# Classify familiar actors against items.xml by name, so a familiar batch can be picked from data instead of by hand.
import json, os, re, xml.etree.ElementTree as ET

GFX = r'F:\xuhuohua\isaac-re-analysis\resource_work\all_assets_by_pack\afterbirthp\resources\gfx'
ITEMS = r'F:\xuhuohua\isaac-re-analysis\resource_work\all_assets_by_pack\repentance\resources-dlc3\items.xml'


def norm(s):
    return re.sub(r'[^a-z0-9]', '', s.lower())


familiar_items = {}
for n in ET.parse(ITEMS).getroot():
    if n.tag == 'familiar':
        name = (n.get('name') or '').strip('#').replace('_NAME', '')
        familiar_items[norm(name)] = dict(id=int(n.get('id')), name=name.replace('_', ' ').title())

actors = []
for f in sorted(os.listdir(GFX)):
    m = re.match(r'003\.(\d+)_(.+)\.anm2$', f)
    if not m:
        continue
    variant, actor_name = int(m.group(1)), m.group(2)
    root = ET.parse(os.path.join(GFX, f)).getroot()
    anims = [c.get('Name') for a in root.iter('Animations') for c in a if c.tag == 'Animation']
    actors.append(dict(variant=variant, file=f, actor=actor_name, anims=anims,
                       shooter=any(a.startswith('Shoot') for a in anims),
                       idle=any(a.startswith('Idle') for a in anims)))

rows = []
for a in actors:
    key = norm(a['actor'])
    hit = familiar_items.get(key)
    if hit is None:
        # tolerate plural/diminutive differences (fly vs flies, baby suffix)
        for k, v in familiar_items.items():
            if k.startswith(key) or key.startswith(k):
                hit = v
                break
    rows.append(dict(item=hit['id'] if hit else None,
                     itemName=hit['name'] if hit else None,
                     actor=a['actor'], variant=a['variant'], file=a['file'],
                     shooter=a['shooter'], idle=a['idle']))

rows.sort(key=lambda r: (r['item'] is None, r['item'] or 0))
matched = [r for r in rows if r['item']]
shooters = [r for r in matched if r['shooter']]

print(f'familiar actors: {len(rows)}; matched to an items.xml familiar: {len(matched)}; shooters: {len(shooters)}')
print('\nshooter familiars (candidate batch):')
for r in shooters:
    print(f"  item {r['item']:>3}  {r['itemName']:<22} actor {r['file']}")
print('\nunmatched actors:')
for r in rows:
    if not r['item']:
        print(f"  variant {r['variant']:>3}  {r['actor']}  shooter={r['shooter']}")

out = os.path.join(os.path.dirname(__file__), '..', 'qa', 'familiar-candidates', 'report.json')
os.makedirs(os.path.dirname(out), exist_ok=True)
with open(out, 'w', encoding='utf-8') as fh:
    json.dump(dict(actors=rows, matched=len(matched), shooters=len(shooters)), fh, indent=1)
print('\nwrote', os.path.normpath(out))
