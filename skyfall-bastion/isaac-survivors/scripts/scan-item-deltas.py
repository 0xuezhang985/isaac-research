# Do the unshipped items change any of the eight measured stats? If a row shows no delta, the item's effect lives
# in an event path the stats snapshot cannot see, so no amount of stat modelling will ship it.
import json, os, sys, collections

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
ev = json.load(open(os.path.join(ROOT, 'qa', 'native-item-stats', 'evidence.json'), encoding='utf-8'))
raw = ev['rawTable']
shipped = set(int(x) for x in ev['demoItems']) | set(int(x) for x in ev['newItems'])

rows = []
for key, row in raw.items():
    if int(key) in shipped:
        continue
    a, b = row.get('x1') or {}, row.get('x2') or {}
    diff = {k: (a[k], b[k]) for k in a if json.dumps(a[k]) != json.dumps(b[k])}
    rows.append((int(key), row.get('tag'), len(row.get('queriedBy') or []), diff))

with_delta = [r for r in rows if r[3]]
without = [r for r in rows if not r[3]]
print(f'unshipped rows: {len(rows)}')
print(f'  with a stat delta: {len(with_delta)}')
print(f'  with no stat delta at all: {len(without)}')
print('\nfield frequency among the rows that do change:')
freq = collections.Counter()
for _, _, _, d in with_delta:
    for k in d:
        freq[k] += 1
for k, n in freq.most_common():
    print(f'  {k}: {n}')
print('\nexamples with a delta:')
for r in with_delta[:10]:
    print(f"  {r[0]:>3} {r[1]:<8} {json.dumps(r[3])[:110]}")

out = os.path.join(ROOT, 'qa', 'consumer-blockers', 'stat-delta-scan.json')
json.dump(dict(unshipped=len(rows), withDelta=len(with_delta), withoutDelta=len(without),
               fields=dict(freq),
               rows=[dict(id=r[0], tag=r[1], queries=r[2], delta=r[3]) for r in rows]),
          open(out, 'w', encoding='utf-8'), indent=1)
print('\nwrote', os.path.normpath(out))
