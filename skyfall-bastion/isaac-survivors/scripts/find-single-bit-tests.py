# Find code that tests individual tear-flag bits as immediates (TEST/AND/OR against the player flag words at
# +0x428..+0x434), which is how a single bit's semantics can be read without the runtime mask table.
import gzip, json, re

PATH = r'F:\xuhuohua\isaac-re-analysis\native_full\instructions.jsonl.gz'
OFFS = ('0x428', '0x42c', '0x430', '0x434')
BITS = {0x1000000: 24, 0x2000000: 25, 0x8000000: 27, 0x80: 7}
hits = []
with gzip.open(PATH, 'rt', encoding='utf-8', errors='replace') as f:
    for line in f:
        low = line.lower()
        if '0x42' not in low:
            continue
        try:
            o = json.loads(line)
        except Exception:
            continue
        for ins in o.get('instructions', []):
            s = ins.strip()
            if not any(off in s for off in OFFS):
                continue
            mnem = s.split(None, 2)[2].split()[0].upper() if len(s.split(None, 2)) > 2 else ''
            if mnem not in ('TEST', 'AND', 'OR', 'CMP'):
                continue
            for val, bit in BITS.items():
                if f'0x{val:x}' in s.lower():
                    hits.append((o.get('address') or '', bit, s[:110]))
print('single-bit test sites:', len(hits))
for addr, bit, ins in hits[:25]:
    print(f'  bit {bit:3d} {addr} | {ins}')
