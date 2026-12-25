import json, sys
sys.path.insert(0, r'F:\xuhuohua\skyfall-bastion\isaac-survivors\scripts')
import native_stat_runner as NR

qa = json.load(open(r'F:\xuhuohua\skyfall-bastion\isaac-survivors\qa\trinket-cache.json', encoding='utf-8'))
by = {}
for row in qa['rows']:
    for tok in row['cache']:
        by.setdefault(tok, []).append(row['id'])
print('damage trinkets:', by.get('damage'))
print('tearflag trinkets:', by.get('tearflag'))

r = NR.Runner()
base = NR.stats(r.run({}))
def diff(a, b):
    return {k: (a[k], b[k]) for k in a if a[k] != b[k]}
for tok in ('damage', 'tearflag', 'firedelay'):
    ids = by.get(tok, [])[:3]
    for tid in ids:
        s = NR.stats(r.run({}, trinkets=[tid]))
        d = diff(base, s)
        print(f'{tok} trinket {tid}: changed fields', list(d.keys()), d)
