# Group the event-driven items by the consumer function that queries them, so the next system is chosen by count
# rather than by guesswork.
import json, os, collections

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
ev = json.load(open(os.path.join(ROOT, 'qa', 'native-item-stats', 'evidence.json'), encoding='utf-8'))
sweep = json.load(open(os.path.join(ROOT, 'qa', 'native-item-stats', 'unshipped-solo-deltas.json'), encoding='utf-8'))
raw = ev['rawTable']

# items that change no modelled stat at all
silent = {int(k) for k, v in sweep['deltas'].items() if not v}
print(f'event-driven candidates: {len(silent)}')

by_consumer = collections.Counter()
examples = collections.defaultdict(list)
for i in sorted(silent):
    row = raw.get(str(i)) or {}
    qs = [q for q in (row.get('queriedBy') or []) if q != '0x763570']
    for q in qs:
        by_consumer[q] += 1
        if len(examples[q]) < 8:
            examples[q].append(i)

print('\ntop consumers among event-driven items:')
for q, n in by_consumer.most_common(12):
    print(f'  {q}  {n:>3}  e.g. {examples[q]}')

# how many items are explained by the single largest consumer alone?
top = by_consumer.most_common(1)[0] if by_consumer else ('none', 0)
only_top = [i for i in sorted(silent)
            if [q for q in (raw.get(str(i), {}).get('queriedBy') or []) if q != '0x763570'] == [top[0]]]
print(f'\nitems whose ONLY foreign consumer is {top[0]}: {len(only_top)}')
print('  ', only_top[:20])

out = os.path.join(ROOT, 'qa', 'event-items', 'report.json')
os.makedirs(os.path.dirname(out), exist_ok=True)
json.dump(dict(eventDriven=len(silent),
               consumers=[dict(consumer=q, items=n, examples=examples[q]) for q, n in by_consumer.most_common()],
               singleConsumerOnly={top[0]: only_top}),
          open(out, 'w', encoding='utf-8'), indent=1)
print('\nwrote', os.path.normpath(out))
