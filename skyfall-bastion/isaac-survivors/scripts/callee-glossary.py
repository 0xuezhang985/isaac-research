# Build a semantic glossary for the callees EvaluateCache leans on. Each entry states what the callee's own
# pseudocode shows, so later porting has a checked reference instead of guesses.
import re, os, json

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
PSEUDO = r'F:\xuhuohua\isaac-re-analysis\native_full\pseudocode'
src = open(os.path.join(PSEUDO, '007729d0.c'), encoding='utf-8', errors='replace').read()

calls = re.findall(r'FUN_([0-9a-f]{8})\(', src)
import collections
top = collections.Counter(calls).most_common(14)

rows = []
for addr, n in top:
    path = os.path.join(PSEUDO, addr + '.c')
    if not os.path.exists(path):
        rows.append(dict(address=addr, calls=n, available=False))
        continue
    text = open(path, encoding='utf-8', errors='replace').read()
    sig = next((l.strip() for l in text.split('\n') if l.strip().startswith('undefined') or l.strip().startswith('void') or l.strip().startswith('int')), '')
    body = text.count('if (')
    rows.append(dict(address=addr, calls=n, available=True, signature=sig[:120], ifs=body,
                     bytes=len(text), head=text.split('\n')[:6]))

out = os.path.join(ROOT, 'qa', 'event-items', 'callee-glossary-raw.json')
json.dump(rows, open(out, 'w', encoding='utf-8'), indent=1, default=str)
for r in rows:
    print(f"{r['address']}  calls {r['calls']:>3}  avail {r['available']}  ifs {r.get('ifs','-')}  {r.get('signature','')[:70]}")
print('wrote', os.path.normpath(out))
