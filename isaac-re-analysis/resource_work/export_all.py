"""Export every verified ARCH000 member, separately by pack; never execute content.

Usage: python -X utf8 export_all.py --output-dir all_assets_by_pack
Use a NEW single directory name for any repeat run. No overwrite or resume.
"""
import argparse
import hashlib
import json
import re
import shutil
import time
from pathlib import Path, PurePosixPath

from archive_inventory import WORK
from extract_arch import decode, safe_path


def digest(path):
    with path.open('rb') as stream:
        return hashlib.file_digest(stream, 'sha256').hexdigest()


def windows_safe_path(root, name):
    if not name or any(ord(c) < 32 or c in '<>"|?*' for c in name):
        raise ValueError(('unsafe filename characters', name))
    for part in PurePosixPath(name).parts:
        if part.endswith((' ', '.')) or re.fullmatch(
                r'(?i)(?:CON|PRN|AUX|NUL|COM[1-9]|LPT[1-9])(?:\..*)?', part):
            raise ValueError(('reserved Windows filename', name))
    return safe_path(root, name)


def export_plan(inventory, verified, root):
    result = []
    seen_paths, seen_members = set(), set()
    for pack in inventory['packs']:
        pname = Path(pack['path']).stem
        for entry in pack['entries']:
            key = (pname, entry['index'])
            if key in seen_members:
                raise ValueError(('duplicate member', key))
            seen_members.add(key)
            prior = verified[key]
            if (not prior['verified'] or prior['name_hash'] != entry['name_hash'] or
                    prior['decoded_bytes'] != entry['decoded_bytes'] or
                    prior['sha256'] != entry['decoded_sha256']):
                raise ValueError(('verification mismatch', key))
            names = entry['names']
            if len(names) > 1:
                raise ValueError(('ambiguous filename', key, names))
            name = names[0] if names else '__UNKNOWN/' + entry['name_hash'] + '.bin'
            # Validate the original member name before prefixing it with its pack;
            # otherwise a leading '/' could be hidden by string concatenation.
            target = windows_safe_path(windows_safe_path(root, pname), name)
            pathkey = str(target).casefold()
            if pathkey in seen_paths:
                raise ValueError(('case-insensitive output collision', target))
            seen_paths.add(pathkey)
            result.append((pack, entry, prior, target))
    if seen_members != set(verified):
        raise ValueError('inventory and verification member sets differ')
    return result


def main():
    ap = argparse.ArgumentParser(description=__doc__)
    ap.add_argument('--output-dir', default='all_assets_by_pack')
    args = ap.parse_args()
    if not re.fullmatch(r'[A-Za-z0-9][A-Za-z0-9_-]*', args.output_dir):
        ap.error('output-dir must be a new single safe directory name')
    root = windows_safe_path(WORK, args.output_dir)
    manifest = WORK / (args.output_dir + '.manifest.jsonl')
    progress = WORK / (args.output_dir + '.progress.json')
    summary_path = WORK / (args.output_dir + '.summary.json')
    for path in (root, manifest, progress, summary_path):
        if path.exists():
            raise FileExistsError(path)
    inventory_path = WORK / 'final-archive-inventory.json'
    verification_path = WORK / 'all-member-verification.jsonl'
    inventory = json.loads(inventory_path.read_text(encoding='utf-8'))
    verified = {}
    with verification_path.open(encoding='utf-8') as stream:
        for line in stream:
            row = json.loads(line)
            key = (row['pack'], row['index'])
            if key in verified:
                raise ValueError(('duplicate verification record', key))
            verified[key] = row
    plan = export_plan(inventory, verified, root)
    expected_bytes = sum(e['decoded_bytes'] for _, e, _, _ in plan)
    if shutil.disk_usage(WORK).free < expected_bytes + 128 * 1024 * 1024:
        raise OSError('insufficient free space for bounded export')
    started = time.monotonic()
    state = dict(status='running', output_root=str(root), expected_files=len(plan),
                 expected_bytes=expected_bytes, written_files=0, written_bytes=0,
                 unknown_names=sum(not e['names'] for _, e, _, _ in plan),
                 source_inventory_sha256=digest(inventory_path),
                 verification_sha256=digest(verification_path), packs=[], errors=[],
                 limitation='Separate pack contents, not runtime override resolution.')

    def checkpoint():
        state['elapsed_seconds'] = round(time.monotonic() - started, 3)
        temp = progress.with_suffix('.tmp')
        temp.write_text(json.dumps(state, ensure_ascii=False, indent=2), encoding='utf-8')
        temp.replace(progress)

    root.mkdir()
    checkpoint()
    current = None
    try:
        with manifest.open('x', encoding='utf-8', newline='\n') as log:
            for pack in inventory['packs']:
                source = Path(pack['path'])
                pname = source.stem
                before = digest(source)
                if before != pack['sha256']:
                    raise ValueError(('archive hash changed before export', str(source)))
                pack_count, pack_bytes = 0, 0
                with source.open('rb') as stream:
                    for p, entry, prior, target in plan:
                        if p is not pack:
                            continue
                        current = dict(pack=pname, index=entry['index'],
                                       name_hash=entry['name_hash'], names=entry['names'],
                                       output=str(target))
                        data, consumed = decode(stream, pack, entry)
                        sha = hashlib.sha256(data).hexdigest()
                        if sha != prior['sha256'] or consumed != prior['consumed_bytes']:
                            raise ValueError(('decoded data differs from prior verification', current))
                        target.parent.mkdir(parents=True, exist_ok=True)
                        # Resolve again after directory creation to guard unexpected reparse points.
                        if target.resolve() != target or not target.resolve().is_relative_to(root):
                            raise ValueError(('output path changed during export', str(target)))
                        with target.open('xb') as out:
                            out.write(data)
                        if target.stat().st_size != len(data) or digest(target) != prior['sha256']:
                            raise ValueError(('disk readback mismatch', current))
                        row = dict(current, bytes=len(data), sha256=sha, consumed_bytes=consumed,
                                   checksum_verified=True, prior_sha256_match=True,
                                   disk_readback_sha256_match=True)
                        log.write(json.dumps(row, ensure_ascii=False) + '\n')
                        state['written_files'] += 1
                        state['written_bytes'] += len(data)
                        pack_count += 1
                        pack_bytes += len(data)
                        if state['written_files'] % 250 == 0:
                            log.flush()
                            checkpoint()
                            print(json.dumps({k: state[k] for k in (
                                'written_files', 'written_bytes', 'elapsed_seconds')}), flush=True)
                after = digest(source)
                if after != before:
                    raise ValueError(('archive hash changed during export', str(source)))
                state['packs'].append(dict(pack=pname, files=pack_count, bytes=pack_bytes,
                                           source_sha256_before=before, source_sha256_after=after,
                                           unchanged=True))
                log.flush()
                checkpoint()
        if state['written_files'] != len(plan) or state['written_bytes'] != expected_bytes:
            raise ValueError('final export totals do not match inventory')
        state['status'] = 'complete'
        state['manifest_sha256'] = digest(manifest)
        checkpoint()
        summary_path.write_text(json.dumps(state, ensure_ascii=False, indent=2), encoding='utf-8')
        print(json.dumps(state, ensure_ascii=False), flush=True)
    except BaseException as exc:
        state['status'] = 'failed'
        state['errors'].append(dict(member=current, error=repr(exc)))
        checkpoint()
        raise


if __name__ == '__main__':
    main()
