# Find every entity spawn whose first argument is 3 (familiar type): scan the instruction corpus for the PUSH arguments
# that precede CALL 0x6fe410, so item -> familiar-variant call sites can be listed without a decompiler.
import gzip, json, re, os, sys, collections

BASE = r'F:\xuhuohua\isaac-re-analysis\native_full\instructions.jsonl.gz'
ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
TARGET = '6fe410'

rows = []
with gzip.open(BASE, 'rt', encoding='utf-8') as fh:
    for raw in fh:
        o = json.loads(raw)
        ins = o.get('instructions') or []
        if not ins:
            continue
        caller = ins[0].split()[0].lower()
        pend = []
        for line in ins:
            t = line.strip()
            m = re.match(r'^PUSH (0x[0-9a-f]+)$', t)
            if m:
                pend.append(int(m.group(1), 16))
                if len(pend) > 6:
                    pend.pop(0)
                continue
            if re.search(r'CALL (?:0x)?0*%s\b' % TARGET, t):
                args = pend[-8:]
                # x86 pushes right to left, so the last push is the first parameter
                if args and args[-1] == 3:
                    rows.append((caller, args))
                pend = []
                continue
            if t.startswith('CALL'):
                pend = []

print('spawn calls with type 3 (familiar):', len(rows))
by_caller = collections.Counter(c for c, _ in rows)
for caller, n in by_caller.most_common(20):
    print(f'  {caller}  {n}')

detail = []
for caller, args in rows:
    variant = args[-2] if len(args) > 1 else None
    detail.append({'caller': caller, 'args': args, 'variant': variant})
out = os.path.join(ROOT, 'qa', 'familiar-attacks', 'familiar-spawn-sites.json')
json.dump(detail, open(out, 'w', encoding='utf-8'), indent=1)
print('wrote', os.path.normpath(out))
