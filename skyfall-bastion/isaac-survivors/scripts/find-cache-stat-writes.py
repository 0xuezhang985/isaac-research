# Which EvaluateCache item blocks write the stat fields we already model? A hit here is a conditional stat modifier we
# can implement directly, verified by the field map (index*4 = byte offset).
import re, os, json

P = r'F:\xuhuohua\isaac-re-analysis\native_full\pseudocode\007729d0.c'
lines = open(P, encoding='utf-8', errors='replace').read().split('\n')
STAT_INDEX = {
    'maxFireDelay': 0x518,
    'shotSpeed': 0x519,
    'damage': 0x51c,
    'range': 0x520,
    'speed': 0x55a,
    'luck': 0x55b,
}

current = None
hits = []
for i, l in enumerate(lines):
    m = re.search(r'FUN_007706e0\((0x[0-9a-f]+|\d+)\s*,', l)
    if m:
        current = int(m.group(1), 0)
    for name, idx in STAT_INDEX.items():
        pat = r'in_ECX\[0x%x\]\s*=' % idx
        if re.search(pat, l):
            hits.append(dict(line=i + 1, item=current, field=name, text=l.strip()[:120]))

print('stat-field writes:', len(hits))
seen = set()
for h in hits:
    key = (h['item'], h['field'])
    if key in seen:
        continue
    seen.add(key)
    print(f"  item {h['item']:>4}  {h['field']:<13} line {h['line']:>5}  {h['text'][:80]}")

json.dump(hits, open(os.path.join('qa', 'event-items', 'cache-stat-writes.json'), 'w', encoding='utf-8'), indent=1)
print('wrote qa/event-items/cache-stat-writes.json')
