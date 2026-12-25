# Find consumers that test the tear-flag word at +0x438 for the bit-24 immediate.
import gzip, json

PATH = r'F:\xuhuohua\isaac-re-analysis\native_full\instructions.jsonl.gz'
hits = []
with gzip.open(PATH, 'rt', encoding='utf-8', errors='replace') as f:
    for line in f:
        low = line.lower()
        if '0x1000000' not in low:
            continue
        try:
            o = json.loads(line)
        except Exception:
            continue
        ins = o.get('instructions', [])
        for i, s in enumerate(ins):
            if '0x1000000' not in s.lower():
                continue
            window = ins[max(0, i - 4):i + 2]
            if any('0x438' in w.lower() or '0x43c' in w.lower() for w in window):
                hits.append({'function': o.get('address') or '', 'site': s.split()[0],
                             'window': [w.strip() for w in window]})
print('consumer candidates:', len(hits))
for h in hits[:12]:
    print(' ', h['function'], h['site'])
    for w in h['window']:
        print('    ', w[:110])
out = r'F:\xuhuohua\skyfall-bastion\isaac-survivors\qa\bit24-consumers.json'
json.dump({'hits': hits}, open(out, 'w', encoding='utf-8'), indent=1)
print('wrote', out)
