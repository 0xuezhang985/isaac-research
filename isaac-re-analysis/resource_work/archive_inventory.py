"""Read-only ARCH000 index inspector; local analysis, not a game loader.

Header and filename hash logic adapted from Rick Gibbed's Gibbed.Rebirth,
commit 8454c449cc60d680d57e3edb27ea9e56009c024a (zlib license).
The original license is retained in reference-source/LICENSE.txt.
This Python adaptation is not the original software.
"""
import argparse
import hashlib
import json
import struct
from collections import Counter, defaultdict
from pathlib import Path

MASK = 0xffffffff
ROOT = Path(r'D:\Program Files (x86)\Steam\steamapps\common\The Binding of Isaac Rebirth')
WORK = Path(__file__).resolve().parent

def namehash(path):
    a, b = 5381, 0x5bb2220e
    for c in path.lower():
        a = (a * 33 + (ord(c) & 255)) & MASK
        b = ((b ^ ord(c)) * 0x1000193) & MASK
    return a | b << 32

def inspect(pack, names):
    size = pack.stat().st_size
    with pack.open('rb') as f:
        h = f.read(14)
        magic, mode, table, count = struct.unpack('<7sBIH', h)
        assert magic == b'ARCH000', pack
        assert table >= 14 and table + count * 20 <= size, (pack, table, count, size)
        f.seek(table)
        entries = []
        for i in range(count):
            a, b, off, length, checksum = struct.unpack('<IIIII', f.read(20))
            assert 14 <= off < table, (pack, i, off, table)
            key = a | b << 32
            candidates = sorted(names.get(key, ()))
            entries.append(dict(index=i, index_offset=table+i*20, name_hash=f'{key:016x}',
                                hash_a=a, hash_b=b, offset=off, decoded_bytes=length,
                                checksum=f'{checksum:08x}', names=candidates))
        offsets = sorted(set(e['offset'] for e in entries) | {table})
        ends = dict(zip(offsets, offsets[1:]))
        for e in entries:
            e['stored_span_bytes'] = ends[e['offset']] - e['offset']
    with pack.open('rb') as f:
        digest = hashlib.file_digest(f, 'sha256').hexdigest()
    return dict(path=str(pack), bytes=size, sha256=digest, mode=mode,
                table_offset=table, member_count=count, trailing_bytes=size-table-count*20,
                decoded_bytes=sum(e['decoded_bytes'] for e in entries),
                known_names=sum(bool(e['names']) for e in entries), entries=entries)

def main():
    names=defaultdict(set)
    source=ROOT/'tools/ResourceExtractor/filelist.txt'
    for line in source.read_text(encoding='utf-8-sig').splitlines():
        if line:
            names[namehash(line)].add(line)
    packs=[inspect(p,names) for p in sorted((ROOT/'resources/packed').glob('*.a'))]
    result=dict(source='actual archive index tables; names matched against shipped filelist hashes',
                reference_commit='8454c449cc60d680d57e3edb27ea9e56009c024a',
                filename_hash_collisions={f'{k:016x}':sorted(v) for k,v in names.items() if len(v)>1},
                packs=packs,
                limitations=['Names are matched hash candidates, not plaintext names stored in packs.',
                             'No archive precedence inferred from sorted enumeration order.'])
    out=WORK/'actual-archive-inventory.json'
    if out.exists():
        raise FileExistsError(out)
    out.write_text(json.dumps(result,ensure_ascii=False,indent=2),encoding='utf-8')
    for p in packs:
        print(p['path'].split('\\')[-1], 'mode',p['mode'],'members',p['member_count'],
              'named',p['known_names'],'decoded',p['decoded_bytes'],'trailing',p['trailing_bytes'])
    print('TOTAL',sum(p['member_count'] for p in packs),'named',sum(p['known_names'] for p in packs),
          'decoded',sum(p['decoded_bytes'] for p in packs),'collisions',len(result['filename_hash_collisions']))

if __name__ == '__main__':
    main()
