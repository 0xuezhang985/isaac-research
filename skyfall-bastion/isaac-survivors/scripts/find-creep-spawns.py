# Find spawn call sites for Effect 1000 (creep) with each colour variant, so we learn which mechanic produces them.
import os, re, glob
ROOT = r'F:\xuhuohua\isaac-re-analysis\native_full\pseudocode'
pat = re.compile(r'\(\s*1000\s*,\s*(0x1[6-9a]|0x1a|22|23|24|25|26)\b')
hits = []
for path in glob.glob(os.path.join(ROOT, '*.c')):
    text = open(path, encoding='utf-8', errors='replace').read()
    for m in pat.finditer(text):
        line = text.count('\n', 0, m.start()) + 1
        hits.append((os.path.basename(path), line, m.group(1)))
print('effect-1000 spawn sites:', len(hits))
for name, line, var in hits[:40]:
    print(f'  {name}:{line} variant {var}')
