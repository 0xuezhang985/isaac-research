import json, re, os, glob
ROOT = r'F:\xuhuohua\skyfall-bastion\isaac-survivors'
P = r'F:\xuhuohua\isaac-re-analysis\resource_work\all_assets_by_pack\repentance\resources-dlc3\items.xml'
s = open(P, encoding='utf8').read()
meta = {}
for m in re.finditer(r'<(collectible|active|familiar)\b([^>]*)>', s):
    a = m.group(2)
    i = re.search(r'id="(\d+)"', a)
    if not i: continue
    meta[int(i.group(1))] = {
        'kind': m.group(1),
        'gfx': (re.search(r'gfx="([^"]+)"', a) or [None, None])[1],
        'cache': (re.search(r'cache="([^"]+)"', a) or [None, None])[1],
        'name': (re.search(r'name="([^"]+)"', a) or [None, None])[1],
    }
ev = json.load(open(os.path.join(ROOT, 'qa/native-item-stats/evidence.json'), encoding='utf8'))
data = json.load(open(os.path.join(ROOT, 'assets/data.json'), encoding='utf8'))
shipped = {i['id'] for i in data['items']}
assets = [os.path.basename(p).lower() for p in glob.glob(os.path.join(ROOT, 'assets', '*.png'))]
rows = []
for i in ev['newItems']:
    if i in shipped: continue
    cls = ev['classification'][str(i)]
    if not any(c.startswith('bulk stat item') for c in cls): continue
    m = meta.get(i, {})
    gfx = (m.get('gfx') or '')
    rows.append({'id': i, 'gfx': gfx, 'cache': m.get('cache'), 'icon': bool(gfx) and any(a.endswith('-' + gfx.lower()) for a in assets)})
out = {'schema': 'bulk-items@1', 'rows': rows}
json.dump(out, open(os.path.join(ROOT, 'qa/bulk-stat-items.json'), 'w', encoding='utf8'), indent=1)
for r in rows[:12]:
    print(r['id'], r['gfx'], 'cache=', r['cache'], 'icon=', r['icon'])
print('total', len(rows))
