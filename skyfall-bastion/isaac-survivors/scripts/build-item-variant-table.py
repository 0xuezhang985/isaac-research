# Derive the item -> familiar-variant table from shipped data: familiar anm2 paths are named
# gfx/003.<variant>_<name>.anm2, and items.xml gives each familiar item a gfx Collectibles_<id>_<Name>.png. Matching the
# normalised names yields the variant without reading any code.
import json, os, re

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
REPO = ROOT

# 1. every familiar actor the demo already imported, with the variant embedded in its source path
actors = json.load(open(os.path.join(REPO, 'assets', 'data.json'), encoding='utf-8'))['actors']
variants = {}
for key, a in actors.items():
    src = a.get('source', '').replace('\\', '/')
    m = re.search(r'/003\.(\d+)_([^/]+)\.anm2$', src)
    if not m:
        continue
    variant = int(m.group(1))
    name = m.group(2)
    variants[key] = {'variant': variant, 'name': name}

print('familiar actors with an embedded variant:', len(variants))
for k, v in sorted(variants.items(), key=lambda kv: kv[1]['variant'])[:8]:
    print(f'  {k:<26} variant {v["variant"]:>3}  {v["name"]}')

# 2. familiar-tagged items from items.xml
XML = r'F:\xuhuohua\isaac-re-analysis\resource_work\all_assets_by_pack\repentance\resources-dlc3\items.xml'
text = open(XML, encoding='utf-8', errors='replace').read()
items = []
for m in re.finditer(r'<familiar\b([^>]*)/>', text):
    attrs = m.group(1)
    idm = re.search(r'id="(\d+)"', attrs)
    gfx = re.search(r'gfx="([^"]+)"', attrs)
    if not idm:
        continue
    basename = os.path.basename(gfx.group(1)) if gfx else ''
    items.append({'id': int(idm.group(1)), 'gfx': basename})
print('familiar items:', len(items))

def norm(s):
    s = s.lower()
    s = re.sub(r'collectibles_\d+_', '', s)
    s = re.sub(r'\.png$', '', s)
    return re.sub(r'[^a-z0-9]', '', s)

by_name = {norm(v['name']): (k, v['variant']) for k, v in variants.items()}
matched, unmatched = [], []
for it in items:
    key = norm(it['gfx'])
    hit = by_name.get(key)
    if not hit:
        # allow the item name to be a prefix/suffix of the familiar name and vice versa
        for nk, (ak, av) in by_name.items():
            if nk and (nk.startswith(key) or key.startswith(nk)):
                hit = (ak, av)
                break
    if hit:
        matched.append({'item': it['id'], 'actor': hit[0], 'variant': hit[1], 'gfx': it['gfx']})
    else:
        unmatched.append({'item': it['id'], 'gfx': it['gfx']})

print('matched item -> variant:', len(matched))
print('unmatched familiar items:', len(unmatched))
for r in matched[:10]:
    print(f'  item {r["item"]:>3} -> {r["actor"]:<24} variant {r["variant"]:>3}')
print('unmatched sample:', [u['item'] for u in unmatched[:12]])

out = os.path.join(ROOT, 'qa', 'familiar-attacks', 'item-variant-table.json')
json.dump({'variants': variants, 'matched': matched, 'unmatched': unmatched,
           'coverage': {'items': len(items), 'matched': len(matched), 'unmatched': len(unmatched)}},
          open(out, 'w', encoding='utf-8'), indent=1)
print('wrote', os.path.normpath(out))
