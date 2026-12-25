# Find functions that both touch the tear-flag field (+0x1488) and mention the bit-24 immediate, which would identify the
# consumer of Pisces' extra flag.
import gzip, json, re

PATH = r'F:\xuhuohua\isaac-re-analysis\native_full\instructions.jsonl.gz'
hits = []
with gzip.open(PATH, 'rt', encoding='utf-8', errors='replace') as f:
    for line in f:
        low = line.lower()
        if '0x1000000' not in low or '0x1488' not in low:
            continue
        try:
            o = json.loads(line)
        except Exception:
            continue
        ins = o.get('instructions', [])
        flagged = [s.strip() for s in ins if '0x1000000' in s.lower()]
        flagfield = [s.strip() for s in ins if '0x1488' in s.lower()]
        hits.append((o.get('address') or '', len(flagged), len(flagfield), flagged[:3], flagfield[:2]))

print('functions touching both:', len(hits))
for addr, n1, n2, sample1, sample2 in hits[:15]:
    print(f'  {addr} immediate={n1} field={n2}')
    for s in sample1: print('    imm:', s[:110])
    for s in sample2: print('    field:', s[:110])
