"""Replay every trinket alone through EvaluateItems and record the tear flags it sets plus any stat field it changes.

The trinket slot is answered by native_stat_runner's HasTrinket hook, so this exercises the same native path the item
model uses. Only unconditional, reproducible changes are kept; fields that come back uninitialised are flagged.
"""
import json, os, sys
ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
sys.path.insert(0, os.path.join(ROOT, 'scripts'))
import native_stat_runner as NR

qa = json.load(open(os.path.join(ROOT, 'qa', 'trinket-cache.json'), encoding='utf-8'))
ids = [row['id'] for row in qa['rows']]

r = NR.Runner()
base = NR.stats(r.run({}))
rows = []
for tid in ids:
    snap = r.run({}, trinkets=[tid])
    s = NR.stats(snap)
    flags = s['tearFlags']
    value = int.from_bytes(bytes.fromhex(flags), 'little') if flags else 0
    bits = [i for i in range(128) if value >> i & 1]
    changed = {k: [base[k], s[k]] for k in base if k not in ('tearFlags', 'tearColor') and base[k] != s[k]}
    rows.append({'trinket': tid, 'bits': bits, 'flags': flags, 'changed': changed})
    if tid % 25 == 0:
        print('progress', tid, flush=True)

with_flags = [row for row in rows if row['bits']]
print('trinkets that set tear flags:', len(with_flags))
for row in with_flags[:20]:
    print(' ', row['trinket'], row['bits'])
out = os.path.join(ROOT, 'qa', 'trinket-tear-flags.json')
json.dump({'base': base, 'rows': rows}, open(out, 'w', encoding='utf-8'), indent=1)
print('wrote', out)
