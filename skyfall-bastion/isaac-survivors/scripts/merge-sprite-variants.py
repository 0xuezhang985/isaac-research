# Second variant source: familiar sprite sheets are named gfx/familiar/familiar_<variant>_<name>.png, which covers the
# items whose anm2 name differs. Merge both sources into the item -> variant table.
import json, os, re, glob

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
RES = r'F:\xuhuohua\isaac-re-analysis\resource_work\all_assets_by_pack'
table_path = os.path.join(ROOT, 'qa', 'familiar-attacks', 'item-variant-table.json')
table = json.load(open(table_path, encoding='utf-8'))

sprites = []
for pack in ('repentance', 'afterbirthp', 'afterbirth'):
    for pattern in ('gfx/familiar/familiar_*.png', 'gfx/familiars/familiar_*.png'):
        sprites += glob.glob(os.path.join(RES, pack, 'resources*', pattern))

by_sprite = {}
for path in sprites:
    m = re.search(r'/familiar_(\d+)_([^/]+)\.png$', path.replace('\\', '/'))
    if m:
        by_sprite.setdefault(int(m.group(1)), m.group(2).lower())
print('familiar sprite variants found:', len(by_sprite))

def norm(s):
    s = s.lower()
    s = re.sub(r'collectibles_\d+_', '', s)
    s = re.sub(r'\.(png|anm2)$', '', s)
    return re.sub(r'[^a-z0-9]', '', s)

sprite_by_name = {norm(n): v for v, n in by_sprite.items()}
still = []
resolved = []
for row in table['unmatched']:
    key = norm(row['gfx'])
    hit = sprite_by_name.get(key)
    if hit is None:
        for nk, v in sprite_by_name.items():
            if nk and (nk.startswith(key) or key.startswith(nk)):
                hit = v
                break
    if hit is None:
        still.append(row)
    else:
        resolved.append({'item': row['item'], 'variant': hit, 'gfx': row['gfx'], 'source': 'sprite'})

print('resolved from sprite names:', len(resolved))
for r in resolved:
    print(f'  item {r["item"]:>3} -> variant {r["variant"]:>3}  {r["gfx"]}')
print('still unmatched:', [r['item'] for r in still])

table['matched'] += resolved
table['unmatched'] = still
table['coverage'] = {'items': table['coverage']['items'], 'matched': len(table['matched']), 'unmatched': len(still)}
json.dump(table, open(table_path, 'w', encoding='utf-8'), indent=1)
print('coverage now:', table['coverage'])
