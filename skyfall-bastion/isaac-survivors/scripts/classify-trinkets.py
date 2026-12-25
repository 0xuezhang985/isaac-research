# Classify the 188 trinkets by the cache tokens items.xml declares, to size the future trinket subsystem.
import collections, json, os
import xml.etree.ElementTree as ET

ROOT = r'F:\xuhuohua\skyfall-bastion\isaac-survivors'
XML = r'F:\xuhuohua\isaac-re-analysis\resource_work\all_assets_by_pack\repentance\resources-dlc3\items.xml'
rows = []
tokens = collections.Counter()
for el in ET.parse(XML).getroot():
    if el.tag != 'trinket':
        continue
    cache = (el.get('cache') or '').split()
    rows.append({'id': int(el.get('id')), 'name': el.get('name'), 'cache': cache})
    for t in cache:
        tokens[t] += 1

print('trinkets:', len(rows))
print('trinkets with any cache token:', sum(1 for r in rows if r['cache']))
for t, n in tokens.most_common():
    print(f'  {t}: {n}')

out = os.path.join(ROOT, 'qa', 'trinket-cache.json')
json.dump({'rows': rows, 'tokens': dict(tokens)}, open(out, 'w', encoding='utf-8'), indent=1)
print('wrote', out)
