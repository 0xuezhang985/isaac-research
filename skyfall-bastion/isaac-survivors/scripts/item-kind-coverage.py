# Item-kind inventory with ElementTree so tag/id pairing cannot drift across namespaces.
import json, os
import xml.etree.ElementTree as ET

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
XML = r'F:\xuhuohua\isaac-re-analysis\resource_work\all_assets_by_pack\repentance\resources-dlc3\items.xml'
tree = ET.parse(XML)
root = tree.getroot()

by_kind = {}
for el in root:
    tag = el.tag
    idm = el.get('id')
    if idm is None:
        continue
    by_kind.setdefault(tag, []).append({
        'id': int(idm),
        'gfx': el.get('gfx', ''),
        'name': el.get('name', '')
    })

for tag, rows in sorted(by_kind.items(), key=lambda kv: -len(kv[1])):
    print(f'{tag}: {len(rows)}')

data = json.load(open(os.path.join(ROOT, 'assets', 'data.json'), encoding='utf-8'))
shipped = {int(r['id']) for r in data['items']}

def ids(tag):
    return {r['id'] for r in by_kind.get(tag, [])}

print('--- demo coverage')
for tag in ('passive', 'active', 'familiar', 'trinket', 'null'):
    s = ids(tag) & shipped
    print(f'{tag}: native {len(ids(tag))}, shipped {len(s)}' + (f', ids {sorted(s)}' if tag in ('active', 'familiar') else ''))

coll = ids('passive') | ids('active') | ids('familiar')
outside = sorted(shipped - coll)
print('demo items:', len(shipped), '| outside the collectible namespaces:', outside)

out = os.path.join(ROOT, 'qa', 'item-kind-coverage.json')
json.dump({'byKind': {k: {'total': len(v), 'ids': sorted(r['id'] for r in v)} for k, v in by_kind.items()},
           'shippedOutsideCollectibles': outside}, open(out, 'w', encoding='utf-8'), indent=1)
print('wrote', os.path.normpath(out))
