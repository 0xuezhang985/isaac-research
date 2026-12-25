# Sample the solo effect of every unshipped item whose only blocker is a foreign consumer, so the next batches are
# chosen from measured data instead of from a 47-item slice. A few inventories make the emulator fault; those are
# recorded as errors and skipped rather than aborting the sweep.
import sys, os, json
ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
sys.path.insert(0, os.path.join(ROOT, 'scripts'))
import native_stat_runner as NR

FIELDS = ('damage', 'maxFireDelay', 'range', 'shotSpeed', 'speed', 'luck')
ev = json.load(open(os.path.join(ROOT, 'qa', 'native-item-stats', 'evidence.json'), encoding='utf-8'))
raw = ev['rawTable']
shipped = set(int(x) for x in ev['demoItems']) | set(int(x) for x in ev['newItems'])
cand = [int(k) for k in raw if int(k) not in shipped and ev['classification'].get(k, [''])[0] == 'queried outside 0x763570']
print(f'candidates: {len(cand)}', flush=True)

r = NR.Runner()
base = NR.stats(r.run({}))
out = {}
errors = []
for i, item in enumerate(cand, 1):
    try:
        s = NR.stats(r.run({item: 1}))
        out[str(item)] = {k: [base[k], s[k]] for k in FIELDS if base[k] != s[k]}
    except Exception as exc:  # noqa: BLE001 - the emulator can fault on a specific inventory
        errors.append({'id': item, 'error': str(exc)[:160]})
    if i % 25 == 0:
        print(f'  {i}/{len(cand)} errors {len(errors)}', flush=True)

dst = os.path.join(ROOT, 'qa', 'native-item-stats', 'unshipped-solo-deltas.json')
json.dump(dict(base={k: base[k] for k in FIELDS}, deltas=out, errors=errors), open(dst, 'w', encoding='utf-8'), indent=1)
single = sorted(int(k) for k, v in out.items() if len(v) == 1)
multi = [k for k, v in out.items() if len(v) > 1]
none = [k for k, v in out.items() if not v]
print(json.dumps({'sampled': len(out), 'errors': len(errors), 'single': len(single), 'multi': len(multi),
                  'none': len(none), 'singleIds': single, 'out': os.path.normpath(dst)}))
