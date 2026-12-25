# Best variant source: entities2.xml lists every familiar as <entity id="3" variant="N" name="...">. Match those names to
# the familiar items' gfx names to complete the item -> variant table.
import json, os, re, glob

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
RES = r'F:\xuhuohua\isaac-re-analysis\resource_work\all_assets_by_pack'
table_path = os.path.join(ROOT, 'qa', 'familiar-attacks', 'item-variant-table.json')
table = json.load(open(table_path, encoding='utf-8'))

entities = []
for pack in ('repentance', 'afterbirthp', 'afterbirth'):
    entities += glob.glob(os.path.join(RES, pack, 'resources*', 'entities2.xml'))
print('entities2 files:', len(entities))

variants = {}
for path in entities:
    text = open(path, encoding='utf-8', errors='replace').read()
    for m in re.finditer(r'<entity\b([^>]*)>', text):
        attrs = m.group(1)
        if not re.search(r'\bid="3"', attrs):
            continue
        vm = re.search(r'\bvariant="(\d+)"', attrs)
        nm = re.search(r'\bname="([^"]*)"', attrs)
        if vm and nm:
            variants.setdefault(int(vm.group(1)), nm.group(1))
print('familiar variants listed in entities2:', len(variants))

def norm(s):
    s = s.lower()
    s = re.sub(r'collectibles_\d+_', '', s)
    s = re.sub(r'\.(png|anm2)$', '', s)
    s = s.replace('familiar', '').replace('familiars', '')
    return re.sub(r'[^a-z0-9]', '', s)

by_name = {}
for v, n in variants.items():
    by_name.setdefault(norm(n), v)

XML = r'F:\xuhuohua\isaac-re-analysis\resource_work\all_assets_by_pack\repentance\resources-dlc3\items.xml'
text = open(XML, encoding='utf-8', errors='replace').read()
items = []
for m in re.finditer(r'<familiar\b([^>]*)/>', text):
    attrs = m.group(1)
    idm = re.search(r'id="(\d+)"', attrs)
    gfx = re.search(r'gfx="([^"]+)"', attrs)
    if idm:
        items.append({'id': int(idm.group(1)), 'gfx': os.path.basename(gfx.group(1)) if gfx else ''})

known = {r['item']: r['variant'] for r in table['matched']}
resolved, still = [], []
for it in items:
    if it['id'] in known and known[it['id']] is not None:
        continue
    key = norm(it['gfx'])
    hit = by_name.get(key)
    if hit is None:
        for nk, v in by_name.items():
            if nk and (nk.startswith(key) or key.startswith(nk)):
                hit = v
                break
    if hit is None:
        still.append({'item': it['id'], 'gfx': it['gfx']})
    else:
        resolved.append({'item': it['id'], 'variant': hit, 'gfx': it['gfx'], 'source': 'entities2'})

print('newly resolved from entities2:', len(resolved))
for r in resolved[:20]:
    print(f'  item {r["item"]:>3} -> variant {r["variant"]:>3}  {r["gfx"]}')
print('still unmatched:', [r['item'] for r in still])

table['matched'] = [r for r in table['matched'] if r['item'] not in {x['item'] for x in resolved}] + resolved
table['matched'].sort(key=lambda r: r['item'])
table['unmatched'] = still
table['coverage'] = {'items': len(items), 'matched': len(table['matched']), 'unmatched': len(still)}
table['variants'] = {str(k): v for k, v in sorted(variants.items())}
json.dump(table, open(table_path, 'w', encoding='utf-8'), indent=1)
print('coverage now:', table['coverage'])
