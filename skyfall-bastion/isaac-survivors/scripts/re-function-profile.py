# Summarise one function from the instruction corpus: call fan-out and the item ids it queries.
import gzip, json, re, sys, collections, os

TARGET = sys.argv[1].lower() if len(sys.argv) > 1 else '00794e50'
BASE = r'F:\xuhuohua\isaac-re-analysis\native_full\instructions.jsonl.gz'

pat = re.compile(r'^([0-9a-f]{8})\s+([0-9a-f]+)\s+(.*)$')
calls = collections.Counter()
pushed = collections.Counter()
total = 0
with gzip.open(BASE, 'rt', encoding='utf-8') as fh:
    for raw in fh:
        o = json.loads(raw)
        ins = o.get('instructions') or []
        if not ins:
            continue
        first = ins[0].split()[0].lower()
        if first != TARGET:
            continue
        for line in ins:
            m = pat.match(line.strip())
            if not m:
                continue
            total += 1
            asm = m.group(3)
            mc = re.match(r'^CALL (?:0x)?([0-9a-f]+)$', asm)
            if mc:
                calls[mc.group(1)] += 1
            mp = re.match(r'^PUSH 0x([0-9a-f]{1,4})$', asm)
            if mp:
                v = int(mp.group(1), 16)
                if 1 <= v <= 721:
                    pushed[v] += 1
print(f'function {TARGET}: {total} instructions, {len(calls)} distinct call targets')
for addr, n in calls.most_common(12):
    print(f'  call {addr} x{n}')
print(f'push-imm values in the item-id range: {len(pushed)} distinct, {sum(pushed.values())} occurrences')
print('  sample ids:', sorted(pushed)[:20])
