import re, os, json
ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
P = r'F:\xuhuohua\isaac-re-analysis\native_full\pseudocode\007729d0.c'
text = open(P, encoding='utf-8', errors='replace').read()
lines = text.split('\n')
rows = []
for i, l in enumerate(lines):
    if '007c7960' in l:
        comps = re.findall(r'==\s*(0x[0-9a-fA-F]+)', l)
        rows.append(dict(line=i + 1, compares=[int(c, 16) for c in comps], text=l.strip()[:150]))
print('lines calling zodiacGranted:', len(rows))
for r in rows:
    print(f"  {r['line']:>5}  compares {r['compares']}  {r['text'][:90]}")
json.dump(rows, open(os.path.join(ROOT, 'qa', 'event-items', 'zodiac-compares.json'), 'w', encoding='utf-8'), indent=1)
