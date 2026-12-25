"""Verify local deliverables without starting the game or reading player saves."""
import ast
import gzip
import hashlib
import json
import os
import re
import struct
from pathlib import Path
import subprocess
import sys
from datetime import datetime, timezone

BASE = Path(__file__).resolve().parent


def digest(path):
    with path.open('rb') as f:
        return hashlib.file_digest(f, 'sha256').hexdigest()


def read(path):
    return json.loads(path.read_text(encoding='utf-8'))


def main():
    if not __debug__:
        raise RuntimeError('Run this validator without Python optimization (-O)')
    native = BASE / 'native_full'
    summary = read(native / 'summary.json')
    target = BASE / 'native_target' / 'isaac-ng.exe'
    target_sha256 = digest(target)
    assert target_sha256 == summary['sha256'].lower()
    pe = target.read_bytes()
    header = struct.unpack_from('<I', pe, 0x3c)[0]
    assert pe[:2] == b'MZ' and pe[header:header + 4] == b'PE\0\0'
    section_count = struct.unpack_from('<H', pe, header + 6)[0]
    opt_size = struct.unpack_from('<H', pe, header + 20)[0]
    opt = header + 24
    assert struct.unpack_from('<H', pe, opt)[0] == 0x10b
    image_base = struct.unpack_from('<I', pe, opt + 28)[0]
    sections = {}
    for index in range(section_count):
        offset = opt + opt_size + index * 40
        name = pe[offset:offset + 8].split(b'\0')[0].decode('ascii')
        virtual, rva, raw_size, raw_offset = struct.unpack_from('<IIII', pe, offset + 8)
        sections[name] = (image_base + rva, max(virtual, raw_size), raw_offset, raw_size)
    functions = [json.loads(line) for line in (native / 'functions.jsonl').read_text(encoding='utf-8').splitlines()]
    addresses = {r['address'] for r in functions}
    assert len(addresses) == len(functions) == summary['functions']
    good = [r for r in functions if r['decompile_complete']]
    bad = [r for r in functions if not r['decompile_complete']]
    assert len(good) == summary['decompile_completed']
    assert len(bad) == summary['decompile_failed']
    assert len(list((native / 'pseudocode').glob('*.c'))) == len(good)
    manifest, warnings = [], []
    for row in good:
        path = native / row['pseudocode']
        assert path.is_file()
        text = path.read_text(encoding='utf-8')
        assert row['address'] in text[:200]
        manifest.append({'path': row['pseudocode'], 'bytes': path.stat().st_size, 'sha256': digest(path)})
        if 'WARNING:' in text:
            warnings.append(row['address'])
    assembly, instruction_count = [], 0
    bodies = {row['address']: [(int(part['start'], 16), int(part['end'], 16))
                              for part in row['body']] for row in functions}
    with gzip.open(native / 'instructions.jsonl.gz', 'rt', encoding='utf-8') as stream:
        for line in stream:
            row = json.loads(line)
            function = row['function']
            assert function in addresses
            assert isinstance(row['instructions'], list) and row['instructions']
            seen = set()
            for instruction in row['instructions']:
                assert isinstance(instruction, str)
                match = re.fullmatch(r'([0-9a-f]{8})  ([0-9a-f]{2,30})  (\S.*)', instruction)
                assert match, instruction
                address = int(match[1], 16)
                data = bytes.fromhex(match[2])
                assert address not in seen
                seen.add(address)
                assert any(start <= address and address + len(data) - 1 <= end
                           for start, end in bodies[function])
                section = next((s for s in sections.values() if s[0] <= address < s[0] + s[1]), None)
                assert section is not None
                start, size, raw_offset, raw_size = section
                delta = address - start
                assert delta + len(data) <= raw_size, 'Instruction outside disk-backed PE data'
                assert pe[raw_offset + delta:raw_offset + delta + len(data)] == data
                instruction_count += 1
            assembly.append(function)
    assert len(assembly) == len(functions) and set(assembly) == addresses
    call_count = 0
    with (native / 'callgraph.jsonl').open(encoding='utf-8') as stream:
        for line in stream:
            row = json.loads(line)
            assert row['function'] in addresses
            assert isinstance(row['computed'], bool) and isinstance(row['targets'], list)
            assert all(isinstance(value, str) and value for value in row['targets'])
            assert re.fullmatch(r'[0-9a-f]{8}', row['instruction'])
            address = int(row['instruction'], 16)
            assert any(start <= address <= end for start, end in bodies[row['function']])
            call_count += 1
    assert call_count > 0
    coverage = []
    with (native / 'executable-coverage.jsonl').open(encoding='utf-8') as stream:
        for line in stream:
            row = json.loads(line)
            start, section_size, _, _ = sections[row['segment']]
            assert 0 <= row['instruction_bytes'] <= row['bytes'] <= section_size
            gap_bytes, previous = 0, start - 1
            for part in row['not_decoded_as_instructions']:
                left, right = int(part['start'], 16), int(part['end'], 16)
                assert previous < left <= right < start + row['bytes']
                previous = right
                gap_bytes += right - left + 1
            assert row['instruction_bytes'] + gap_bytes == row['bytes']
            coverage.append({k: row[k] for k in ('segment', 'bytes', 'instruction_bytes')})
    assert len(coverage) == 2 and {r['segment'] for r in coverage} == {'.text', '.bind'}
    for kind, expected in [('strings', summary['strings']), ('symbols', summary['symbols'])]:
        count = 0
        with (native / (kind + '.jsonl')).open(encoding='utf-8') as stream:
            for line in stream:
                json.loads(line)
                count += 1
        assert count == expected
    assert summary['logger_has_no_return'] is False
    assert summary['no_return_discovered_enabled'] is False
    assert summary['no_return_known_enabled'] is True
    preserved = []
    for row in read(BASE / 'verification.json')['hash_verification']:
        path = Path(row['path'])
        actual = digest(path)
        assert actual == row['sha256'], f'Target changed: {path}'
        preserved.append({'path': str(path), 'sha256': actual, 'unchanged': True})
    archives = read(BASE / 'resource_work' / 'all-member-summary.json')
    assert archives['failed'] == 0 and archives['total_members'] == archives['verified'] == 27236
    for pack in read(BASE / 'resource_work' / 'final-archive-inventory.json')['packs']:
        path = Path(pack['path'])
        actual = digest(path)
        assert actual == pack['sha256'], f'Archive changed: {path}'
        preserved.append({'path': str(path), 'sha256': actual, 'unchanged': True})
    asset_root = (BASE / 'resource_work' / 'all_assets_by_pack').resolve()
    asset_summary = read(BASE / 'resource_work' / 'all_assets_by_pack.summary.json')
    assert asset_summary['status'] == 'complete'
    assert digest(BASE / 'resource_work' / 'all_assets_by_pack.manifest.jsonl') == asset_summary['manifest_sha256']
    asset_count = asset_bytes = 0
    asset_paths, asset_members = set(), set()
    with (BASE / 'resource_work' / 'all_assets_by_pack.manifest.jsonl').open(encoding='utf-8') as stream:
        for line in stream:
            row = json.loads(line)
            path = Path(row['output']).resolve()
            assert path.is_relative_to(asset_root), path
            member = (row['pack'], row['index'])
            assert path not in asset_paths and member not in asset_members
            asset_paths.add(path)
            asset_members.add(member)
            assert row['checksum_verified'] and row['prior_sha256_match'] and row['disk_readback_sha256_match']
            assert path.stat().st_size == row['bytes']
            assert digest(path) == row['sha256'], path
            asset_count += 1
            asset_bytes += row['bytes']
    assert asset_count == asset_summary['written_files'] == 27236
    assert asset_bytes == asset_summary['written_bytes'] == 1707775529
    assert {p.resolve() for p in asset_root.rglob('*') if p.is_file()} == asset_paths
    emulation = read(BASE / 'rng_items_work' / 'native-emulation-results.json')
    assert emulation['status'] == 'passed' and emulation['source_unchanged']
    assert emulation['source_sha256'] == emulation['source_sha256_after'] == summary['sha256'].lower()
    tests = []
    for directory, script in [('resource_work','test_archive.py'),('resource_work','test_export_all.py'),('rng_items_work','test_rng_model.py'),('damage_save_work','checksum_model.py'),('damage_save_work','reader_boundary_tests.py')]:
        path = BASE / directory / script
        env = dict(os.environ, PYTHONIOENCODING='utf-8')
        result = subprocess.run([sys.executable, '-B', str(path)], cwd=path.parent,
            env=env, text=True, encoding='utf-8', capture_output=True, timeout=180)
        assert result.returncode == 0, result.stdout + result.stderr
        tests.append({'script': str(path), 'exit_code': result.returncode, 'stdout': result.stdout, 'stderr': result.stderr})
    own_python = list(BASE.glob('*.py'))
    for directory in ('resource_work','rng_items_work','damage_save_work'):
        own_python.extend((BASE / directory).glob('*.py'))
    for path in own_python:
        ast.parse(path.read_text(encoding='utf-8'), filename=str(path))
    report = {
        'time_utc': datetime.now(timezone.utc).isoformat(),
        'status': 'passed', 'native_summary': summary,
        'failed_functions': bad, 'pseudocode_with_warning_count': len(warnings),
        'pseudocode_with_warning_addresses': warnings,
        'assembly_records': len(assembly), 'original_files_verified': preserved,
        'instruction_records_checked_against_pe_bytes': instruction_count,
        'callgraph_records_validated': call_count, 'executable_coverage_validated': coverage,
        'target_copy_sha256_verified': target_sha256,
        'resource_members_verified': archives['verified'], 'tests': tests,
        'resource_disk_files_rehashed': asset_count, 'resource_disk_bytes': asset_bytes,
        'resource_unique_paths': len(asset_paths), 'resource_unique_members': len(asset_members),
        'emulation_result_sha256': digest(BASE / 'rng_items_work' / 'native-emulation-results.json'),
        'emulation_calls': emulation['execution']['calls'],
        'python_ast_files': len(own_python),
        'limitations': ['Counts verify exported analyzed functions, not undiscovered original functions.',
                       'Decompiler completion does not prove semantic correctness.',
                       'Pure-model tests are not actual game execution.']
    }
    (BASE / 'delivery-validation.json').write_text(json.dumps(report, ensure_ascii=False, indent=2), encoding='utf-8')
    (native / 'pseudocode-manifest.json').write_text(json.dumps(manifest, ensure_ascii=False, indent=2), encoding='utf-8')
    print(json.dumps({k: report[k] for k in ('status','assembly_records','resource_members_verified','python_ast_files','pseudocode_with_warning_count')}, ensure_ascii=False))


if __name__ == '__main__':
    main()
