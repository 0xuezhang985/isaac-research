# Rank the unshipped items by which unported consumer blocks them, so the next batches are chosen by data.
import json, collections, sys, os

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
EVID = os.path.join(ROOT, 'qa', 'native-item-stats', 'evidence.json')


def main():
    ev = json.load(open(EVID, encoding='utf-8'))
    raw = ev['rawTable']
    shipped = set(int(x) for x in ev['demoItems']) | set(int(x) for x in ev['newItems'])
    unshipped = [k for k in raw if int(k) not in shipped]

    blocked_by = collections.Counter()
    by_signature = collections.Counter()
    examples = collections.defaultdict(list)
    for key in unshipped:
        row = raw[key]
        qs = [q for q in (row.get('queriedBy') or []) if q != '0x763570']
        for q in qs:
            blocked_by[q] += 1
            if len(examples[q]) < 5:
                examples[q].append(int(key))
        by_signature[tuple(sorted(qs))] += 1

    total = len(raw)
    print(f'items in the table: {total}; shipped: {len(shipped)}; unshipped: {len(unshipped)}')
    print(f'distinct blocking consumers: {len(blocked_by)}')
    print('\nbiggest blockers (consumer -> unshipped items):')
    for q, n in blocked_by.most_common(15):
        print(f'  {q}  {n:>4}  e.g. {examples[q]}')

    report = dict(
        tableItems=total, shipped=len(shipped), unshipped=len(unshipped),
        blockers=[dict(consumer=q, items=n, examples=examples[q]) for q, n in blocked_by.most_common()],
        signatures=[dict(consumers=list(sig), items=n) for sig, n in by_signature.most_common(20)],
    )
    out = os.path.join(ROOT, 'qa', 'consumer-blockers', 'report.json')
    os.makedirs(os.path.dirname(out), exist_ok=True)
    json.dump(report, open(out, 'w', encoding='utf-8'), indent=1)
    print('\nwrote', os.path.normpath(out))


if __name__ == '__main__':
    sys.exit(main())
