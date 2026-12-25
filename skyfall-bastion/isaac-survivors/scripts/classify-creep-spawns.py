from __future__ import annotations
# Classify every Effect-1000 (creep) spawn site by colour and report the distribution plus its file for traceability.
import os, re, glob, json, collections

ROOT = r'F:\xuhuohua\isaac-re-analysis\native_full\pseudocode'
COLORS = {22: 'red', 23: 'green', 24: 'yellow', 25: 'white', 26: 'black'}
pat = re.compile(r'\(\s*1000\s*,\s*(0x1[6-9a]|0x1a|\d+)\s*,')
rows = []
for path in glob.glob(os.path.join(ROOT, '*.c')):
    text = open(path, encoding='utf-8', errors='replace').read()
    for m in pat.finditer(text):
        raw = m.group(1)
        variant = int(raw, 16) if raw.startswith('0x') else int(raw)
        if variant not in COLORS:
            continue
        line = text.count('\n', 0, m.start()) + 1
        rows.append({'file': os.path.basename(path), 'line': line, 'variant': variant, 'colour': COLORS[variant]})
counts = collections.Counter(r['colour'] for r in rows)
print('creep spawn sites:', len(rows))
for colour, n in counts.most_common():
    print(f'  {colour}: {n}')
print('distinct caller functions:', len({r['file'] for r in rows}))
out = r'F:\xuhuohua\skyfall-bastion\isaac-survivors\qa\creep-spawn-sites.json'
json.dump({'rows': rows, 'counts': dict(counts)}, open(out, 'w', encoding='utf-8'), indent=1)
print('wrote', out)
