# Exact-match 0x1000000 (bit 24) sites only: 0x10000000 (bit 28) must not match.
import gzip, json, re

PATH = r'F:\xuhuohua\isaac-re-analysis\native_full\instructions.jsonl.gz'
EXACT = re.compile(r'0x01000000\b|0x1000000\b', re.I)
hits = []
with gzip.open(PATH, 'rt', encoding='utf-8', errors='replace') as f:
    for line in f:
        if '0x1000000' not in line.lower():
            continue
        try:
            o = json.loads(line)
        except Exception:
            continue
        ins = o.get('instructions', [])
        for i, s in enumerate(ins):
            # reject a longer hex literal containing our prefix
            for m in re.finditer(r'0x[0-9a-fA-F]+', s):
                if m.group(0).lower() not in ('0x1000000', '0x01000000'):
                    continue
                hits.append({'function': o.get('address') or '', 'site': s.split()[0], 'ins': s.strip()[:90],
                             'window': [w.strip()[:70] for w in ins[max(0, i - 3):i + 3]]})
                break
print('exact bit-24 sites:', len(hits))
for h in hits:
    print(f"  fn {h['function']} site {h['site']}: {h['ins']}")
out = r'F:\xuhuohua\skyfall-bastion\isaac-survivors\qa\bit24-tests.json'
json.dump({'sites': hits}, open(out, 'w', encoding='utf-8'), indent=1)
print('wrote', out)
