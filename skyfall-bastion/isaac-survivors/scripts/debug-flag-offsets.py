# Debug: how many dumped instructions mention 0x428 / 0x430 at all?
import gzip, json
PATH = r'F:\xuhuohua\isaac-re-analysis\native_full\instructions.jsonl.gz'
counts = {'0x428': 0, '0x42c': 0, '0x430': 0, '0x434': 0}
total = 0
samples = []
with gzip.open(PATH, 'rt', encoding='utf-8', errors='replace') as f:
    for line in f:
        if '0x42' not in line.lower():
            continue
        try:
            o = json.loads(line)
        except Exception:
            continue
        for ins in o.get('instructions', []):
            total += 1
            low = ins.lower()
            for k in counts:
                if k in low:
                    counts[k] += 1
                    if len(samples) < 5:
                        samples.append(ins.strip()[:110])
print('instructions scanned:', total, counts)
for s in samples:
    print(' ', s)
