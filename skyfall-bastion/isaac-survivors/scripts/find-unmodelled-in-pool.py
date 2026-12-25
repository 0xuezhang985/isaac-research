# Among the items the demo already ships, which ones declare a cache field we still do not model?
import json, os, collections

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
decl = json.load(open(os.path.join(ROOT, 'qa', 'event-items', 'cache-declarations.json'), encoding='utf-8'))['declared']
import re
content = open(os.path.join(ROOT, 'content.js'), encoding='utf-8').read()
block = re.search(r'ITEMS\s*=\s*\{([\s\S]*?)\n\};', content)
ids = set(int(m.group(1)) for m in re.finditer(r'^\s*(\d+):\{', block.group(1), re.M)) if block else set()
print('content items:', len(ids))

MODELLED = {'damage', 'range', 'speed', 'shotspeed', 'firedelay', 'luck', 'all'}
by_field = collections.defaultdict(list)
for item, fields in decl.items():
    i = int(item)
    if i not in ids:
        continue
    for f in fields:
        f = f.lower()
        if f not in MODELLED:
            by_field[f].append(i)

for f, items in sorted(by_field.items(), key=lambda kv: -len(kv[1])):
    print(f'{f:<12} {len(items):>3} items in the demo: {sorted(items)[:12]}')
