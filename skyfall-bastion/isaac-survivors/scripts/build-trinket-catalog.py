# Rebuild the catalogue from every trinket sprite in every pack (293 files), keeping the first id match and noting packs.
import glob, json, os, re

BASE = r'F:\xuhuohua\isaac-re-analysis\resource_work\all_assets_by_pack'
pat = re.compile(r'trinket_(\d+)_(.+)\.png$', re.I)
rows = {}
dupes = 0
for path in glob.glob(os.path.join(BASE, '**', 'trinket_*.png'), recursive=True):
    m = pat.search(os.path.basename(path))
    if not m:
        continue
    tid, slug = int(m.group(1)), m.group(2)
    if tid in rows:
        dupes += 1
        continue
    rows[tid] = {'id': tid, 'slug': slug, 'file': os.path.basename(path)}
print('trinkets with sprites:', len(rows), 'duplicates skipped:', dupes)
missing = [i for i in range(188) if i not in rows]
print('missing ids:', missing)
extra = sorted(i for i in rows if i >= 188)
print('ids >= 188 (trinket-namespace overflow or other):', extra[:10], '...' if len(extra) > 10 else '')
out = os.path.join(r'F:\xuhuohua\skyfall-bastion\isaac-survivors', 'qa', 'trinket-catalog.json')
json.dump({'rows': [rows[i] for i in sorted(rows)]}, open(out, 'w', encoding='utf-8'), indent=1)
print('wrote', out)
for tid in (9, 12, 77, 96, 144):
    print(tid, rows.get(tid))
