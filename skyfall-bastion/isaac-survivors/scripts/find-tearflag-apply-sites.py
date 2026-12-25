# Collect the flag values passed to 0x456490 (the tear-flag apply helper), with the calling function, so known flags can
# name the unknown one (bit 24 = 0x1000000).
import gzip, json, re, collections

PATH = r'F:\xuhuohua\isaac-re-analysis\native_full\instructions.jsonl.gz'
sites = []
with gzip.open(PATH, 'rt', encoding='utf-8', errors='replace') as f:
    for line in f:
        if '0x00456490' not in line.lower():
            continue
        try:
            o = json.loads(line)
        except Exception:
            continue
        ins = o.get('instructions', [])
        for i, s in enumerate(ins):
            if 'CALL 0x00456490' not in s:
                continue
            window = ins[max(0, i - 6):i]
            flags = [w.split('PUSH ')[1].strip() for w in window if 'PUSH ' in w]
            sites.append({'function': o.get('address') or '', 'site': s.split()[0], 'pushes': flags, 'window': [w.strip() for w in window]})

print('call sites:', len(sites))
counts = collections.Counter(s['pushes'][-1] if s['pushes'] else '(none)' for s in sites)
for value, n in counts.most_common(20):
    print(f'  {value}: {n}')
out = r'F:\xuhuohua\skyfall-bastion\isaac-survivors\qa\tearflag-apply-sites.json'
json.dump({'sites': sites, 'counts': dict(counts)}, open(out, 'w', encoding='utf-8'), indent=1)
print('wrote', out)
