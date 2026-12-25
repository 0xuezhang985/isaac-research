# Cross-check every address our docs mention against the official API name table, so stale labels get caught
# mechanically instead of surviving in prose.
import json, os, re, collections

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
NAMES = r'F:\xuhuohua\isaac-re-analysis\ghidra-dump\familiar-api-names.json'

raw = json.load(open(NAMES, encoding='utf-8'))
official = {}
for name, addr in raw.items():
    try:
        official[int(str(addr).replace('FUN_', ''), 16)] = name
    except ValueError:
        pass
print('official names:', len(official))

ADDR = re.compile(r'0x([0-9a-f]{5,8})\b')
rows = []
for dirpath, _, files in os.walk(os.path.join(ROOT, 'docs')):
    for f in files:
        if not f.endswith('.md'):
            continue
        path = os.path.join(dirpath, f)
        for i, line in enumerate(open(path, encoding='utf-8', errors='replace'), 1):
            for hexa in ADDR.findall(line):
                v = int(hexa, 16)
                if v not in official:
                    continue
                rows.append({'file': f, 'line': i, 'addr': '0x%x' % v,
                             'official': official[v], 'text': line.strip()[:140]})

print('address mentions that have an official name:', len(rows))
by_addr = collections.Counter((r['addr'], r['official']) for r in rows)
for (addr, name), n in by_addr.most_common(20):
    print(f'  {addr} = {name}  ({n} mentions)')

out = os.path.join(ROOT, 'qa', 'event-items', 'address-name-crosscheck.json')
json.dump(rows, open(out, 'w', encoding='utf-8'), indent=1)
print('wrote', os.path.normpath(out))
