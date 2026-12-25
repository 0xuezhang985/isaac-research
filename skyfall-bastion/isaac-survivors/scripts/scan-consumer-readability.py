# Which event-item consumer functions are actually readable? Decompilation status decides whether a family can be
# ported at all, so this table belongs before any more per-item reading.
import json, os

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
NATIVE = r'F:\xuhuohua\isaac-re-analysis\native_full'
report = json.load(open(os.path.join(ROOT, 'qa', 'event-items', 'report.json'), encoding='utf-8'))

index = {}
for line in open(os.path.join(NATIVE, 'functions.jsonl'), encoding='utf-8'):
    try:
        j = json.loads(line)
    except json.JSONDecodeError:
        continue
    index[j['address'].lower()] = j

rows = []
for entry in report['consumers']:
    addr = entry['consumer'].lower().replace('0x', '').zfill(8)
    j = index.get(addr)
    if not j:
        rows.append(dict(consumer=entry['consumer'], items=entry['items'], known=False))
        continue
    pseudo = j.get('pseudocode') or ''
    rows.append(dict(consumer=entry['consumer'], items=entry['items'], known=True,
                     decompile_complete=bool(j.get('decompile_complete')),
                     body_bytes=j.get('body_bytes'),
                     pseudocode=pseudo,
                     has_file=bool(pseudo) and os.path.exists(os.path.join(NATIVE, pseudo)),
                     diagnostic=(j.get('diagnostic') or '')[:80]))

for r in rows:
    if not r['known']:
        print(f"{r['consumer']}  items {r['items']:>3}  NOT IN FUNCTIONS.JSONL")
        continue
    ok = r['decompile_complete'] and r['has_file']
    print(f"{r['consumer']}  items {r['items']:>3}  bytes {r['body_bytes']:>6}  readable={str(ok):<5} {r['diagnostic']}")

out = os.path.join(ROOT, 'qa', 'event-items', 'consumer-readability.json')
json.dump(rows, open(out, 'w', encoding='utf-8'), indent=1)
print('wrote', os.path.normpath(out))
readable = [r for r in rows if r.get('known') and r['decompile_complete'] and r['has_file']]
print(f'readable families: {len(readable)}/{len(rows)}  items covered: {sum(r["items"] for r in readable)}')
