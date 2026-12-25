# Rank the 20 exclusive EvaluateCache items by block complexity so the readable ones get ported first.
import re, os, json

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
P = r'F:\xuhuohua\isaac-re-analysis\native_full\pseudocode\007729d0.c'
lines = open(P, encoding='utf-8', errors='replace').read().split('\n')
IDS = [156, 162, 180, 204, 211, 219, 227, 301, 371, 448, 449, 457, 538, 549, 560, 658, 675, 695, 702, 724]

rows = []
for item in IDS:
    pat = re.compile(r'FUN_007706e0\(0x%x,' % item)
    idx = next((i for i, l in enumerate(lines) if pat.search(l)), None)
    if idx is None:
        rows.append(dict(item=item, found=False))
        continue
    block = lines[idx:idx + 30]
    text = '\n'.join(block)
    calls = sorted(set(re.findall(r'FUN_([0-9a-f]{8})\(', text)))
    mults = re.findall(r'\* (0x[0-9a-fA-F]+|\d+\.\d+)', text)
    rows.append(dict(item=item, line=idx + 1, calls=len(calls), distinctCalls=calls,
                     multiplies=mults[:8], text=text))

rows.sort(key=lambda r: (r.get('calls', 99), r.get('item', 0)))
out = os.path.join(ROOT, 'qa', 'event-items', 'cache-blocks.json')
json.dump(rows, open(out, 'w', encoding='utf-8'), indent=1)
for r in rows:
    if r.get('found') is False:
        print(f"{r['item']:>4}  NOT FOUND")
    else:
        print(f"{r['item']:>4}  line {r['line']:>5}  calls {r['calls']:>2}  mult {len(r['multiplies'])}")
