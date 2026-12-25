# Sample 1..3 copies of each candidate item so saturation can be told apart from clamp flattening.
import sys, os, json, argparse
ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
sys.path.insert(0, os.path.join(ROOT, 'scripts'))
import native_stat_runner as NR

FIELDS = ('damage', 'maxFireDelay', 'range', 'shotSpeed', 'speed', 'luck')


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument('--ids', required=True)
    ap.add_argument('--out', default=os.path.join(ROOT, 'qa', 'native-item-stats', 'solo-series.json'))
    args = ap.parse_args()
    ids = [int(x) for x in args.ids.split(',') if x.strip()]
    r = NR.Runner()
    base = NR.stats(r.run({}))
    rows = {}
    for item in ids:
        rows[str(item)] = {str(n): NR.stats(r.run({item: n})) for n in (1, 2, 3)}
    out = dict(base={k: base[k] for k in FIELDS}, series=rows)
    os.makedirs(os.path.dirname(args.out), exist_ok=True)
    json.dump(out, open(args.out, 'w', encoding='utf-8'), indent=1)
    print(json.dumps({'sampled': len(ids), 'copies': 3, 'out': os.path.normpath(args.out)}))


if __name__ == '__main__':
    main()
