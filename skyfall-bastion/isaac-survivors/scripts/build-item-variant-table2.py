# Full item -> familiar-variant table from the resource tree: every gfx/003.<variant>_<name>.anm2 names a familiar
# variant, and items.xml names its item. No code reading needed for the mapping itself.
import json, os, re, glob

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
RES = r'F:\xuhuohua\isaac-re-analysis\resource_work\all_assets_by_pack'

anm = []
for pack in ('repentance', 'afterbirthp', 'afterbirth'):
    anm += glob.glob(os.path.join(RES, pack, 'resources*', 'gfx', '003.*.anm2'))
    anm += glob.glob(os.path.join(RES, pack, 'resources*', 'gfx', 'familiars', '003.*.anm2'))

variants = {}
for path in anm:
    m = re.search(r'/003\.(\d+)_([^/]+)\.anm2$', path.replace('\\', '/'))
    if not m:
        continue
    variants.setdefault(int(m.group(1)), m.group(2))
print('distinct familiar variants found in assets:', len(variants))

XML = r'F:\xuhuohua\isaac-re-analysis\resource_work\all_assets_by_pack\repentance\resources-dlc3\items.xml'
text = open(XML, encoding='utf-8', errors='replace').read()
items = []
for m in re.finditer(r'<familiar\b([^>]*)/>', text):
    attrs = m.group(1)
    idm = re.search(r'id="(\d+)"', attrs)
    gfx = re.search(r'gfx="([^"]+)"', attrs)
    if idm:
        items.append({'id': int(idm.group(1)), 'gfx': os.path.basename(gfx.group(1)) if gfx else ''})
print('familiar items:', len(items))

def norm(s):
    s = s.lower()
    s = re.sub(r'collectibles_\d+_', '', s)
    s = re.sub(r'\.(png|anm2)$', '', s)
    return re.sub(r'[^a-z0-9]', '', s)

by_name = {norm(n): v for v, n in variants.items()}
matched, unmatched = [], []
for it in items:
    key = norm(it['gfx'])
    hit = by_name.get(key)
    if hit is None:
        for nk, v in by_name.items():
            if nk and (nk.startswith(key) or key.startswith(nk)):
                hit = v
                break
    (matched if hit is not None else unmatched).append({'item': it['id'], 'variant': hit, 'gfx': it['gfx']})

print('matched:', len(matched), 'unmatched:', len(unmatched))
print('unmatched sample:', [u['item'] for u in unmatched[:15]])
for r in matched[:12]:
    print(f'  item {r["item"]:>3} -> variant {r["variant"]:>3}   {r["gfx"]}')

out = os.path.join(ROOT, 'qa', 'familiar-attacks', 'item-variant-table.json')
json.dump({'variants': variants, 'matched': matched, 'unmatched': unmatched,
           'coverage': {'items': len(items), 'matched': len(matched), 'unmatched': len(unmatched)}},
          open(out, 'w', encoding='utf-8'), indent=1)
print('wrote', os.path.normpath(out))
