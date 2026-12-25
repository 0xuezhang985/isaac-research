# Solo deltas straight from the native runner: for each candidate item, sample the player with only that item and
# record which modelled stats move. This is the input the fitter should use for "what does this item do alone",
# as opposed to the x1/x2 pair states inside evidence.json (which are not solo states).
import sys, os, json, argparse
ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
sys.path.insert(0, os.path.join(ROOT, 'scripts'))
import native_stat_runner as NR

FIELDS = ('damage', 'maxFireDelay', 'range', 'shotSpeed', 'speed', 'luck')


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument('--ids', default='')
    ap.add_argument('--out', default=os.path.join(ROOT, 'qa', 'native-item-stats', 'solo-deltas.json'))
    args = ap.parse_args()
    ids = [int(x) for x in args.ids.split(',') if x.strip()]
    r = NR.Runner()
    base = NR.stats(r.run({}))
    rows = {}
    for item in ids:
        s = NR.stats(r.run({item: 1}))
        rows[str(item)] = {k: [base[k], s[k]] for k in FIELDS if base[k] != s[k]}
    out = dict(base={k: base[k] for k in FIELDS}, deltas=rows)
    os.makedirs(os.path.dirname(args.out), exist_ok=True)
    json.dump(out, open(args.out, 'w', encoding='utf-8'), indent=1)
    moved = sum(1 for v in rows.values() if v)
    print(json.dumps({'sampled': len(ids), 'withDelta': moved, 'out': os.path.normpath(args.out)}))


if __name__ == '__main__':
    main()
