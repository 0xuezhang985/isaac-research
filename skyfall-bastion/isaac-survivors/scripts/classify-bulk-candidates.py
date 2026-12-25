import json, re, os, glob
ROOT = r'F:\xuhuohua\skyfall-bastion\isaac-survivors'
P = r'F:\xuhuohua\isaac-re-analysis\resource_work\all_assets_by_pack\repentance\resources-dlc3\items.xml'
s = open(P, encoding='utf8').read()
rows = {}
for m in re.finditer(r'<(collectible|active|familiar)\b([^>]*)>', s):
    attrs = m.group(2)
    i = re.search(r'id="(\d+)"', attrs)
    g = re.search(r'gfx="([^"]+)"', attrs)
    n = re.search(r'name="([^"]+)"', attrs)
    if i:
        rows[int(i.group(1))] = {'kind': m.group(1), 'gfx': g.group(1) if g else None, 'name': n.group(1) if n else None}

ev = json.load(open(os.path.join(ROOT, 'qa/native-item-stats/evidence.json'), encoding='utf8'))
assets = {os.path.basename(p).lower(): p for p in glob.glob(os.path.join(ROOT, 'assets', '*.png'))}
data = json.load(open(os.path.join(ROOT, 'assets/data.json'), encoding='utf8'))
shipped = {i['id'] for i in data['items']}

cands = []
for i in ev['newItems']:
    if i in shipped:
        continue
    cls = ev['classification'][str(i)]
    if not any(c.startswith('bulk stat item') for c in cls):
        continue
    meta = rows.get(i, {})
    gfx = (meta.get('gfx') or '').lower()
    icon = next((v for k, v in assets.items() if k.endswith('-' + gfx) or k == gfx), None)
    cands.append({'id': i, 'name': meta.get('name'), 'gfx': meta.get('gfx'), 'icon': bool(icon), 'cls': cls[:2]})

withicon = [c for c in cands if c['icon']]
out = {'schema': 'bulk-import-candidates@1', 'candidates': len(cands), 'withIcon': len(withicon), 'sample': withicon[:8]}
json.dump(out, open(os.path.join(ROOT, 'qa/bulk-import-candidates.json'), 'w', encoding='utf8'), ensure_ascii=False, indent=1)
print('candidates', len(cands), 'with icon', len(withicon))
for c in withicon[:8]:
    print(c['id'], c['name'], c['gfx'])
