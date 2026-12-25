# Which bomb-flag bits are actually tested by the +0x438 readers? A hit means that function branches on that flag.
import os, re, json

PSEUDO = r'F:\xuhuohua\isaac-re-analysis\native_full\pseudocode'
CANDIDATES = ['00453140', '004b7ee0', '004bd2a0', '006a24d0', '006a6910', '0077b020', '007b2230', '007d7290', '007d2170']
BITS = [0x4, 0x8, 0x10, 0x100, 0x200, 0x800, 0x2000, 0x4000, 0x20000, 0x400000, 0x800000, 0x10000000, 0x20000000, 0x40000000, 0x80000000]

rows = []
for addr in CANDIDATES:
    path = os.path.join(PSEUDO, addr + '.c')
    if not os.path.exists(path):
        rows.append(dict(function=addr, available=False))
        continue
    lines = open(path, encoding='utf-8', errors='replace').read().split('\n')
    tested = []
    for i, l in enumerate(lines):
        if '0x438' not in l and '0x43c' not in l and '0x440' not in l and '0x444' not in l:
            continue
        window = '\n'.join(lines[i:i + 6])
        for b in BITS:
            if re.search(r'&\s*%s\b' % hex(b), window) or re.search(r'&\s*0x%08x' % b, window):
                tested.append((i + 1, hex(b)))
    rows.append(dict(function=addr, available=True, tests=tested))

for r in rows:
    if not r['available']:
        print(f"{r['function']}  no pseudocode")
    else:
        print(f"{r['function']}  tests {r['tests']}")

json.dump(rows, open(os.path.join('qa', 'event-items', 'bomb-flag-bit-tests.json'), 'w', encoding='utf-8'), indent=1)
print('wrote qa/event-items/bomb-flag-bit-tests.json')
