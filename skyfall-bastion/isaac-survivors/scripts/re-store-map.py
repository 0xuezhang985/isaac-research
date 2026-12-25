# Which memory offsets does one function write, grouped by base register?
# A store map is the cheapest static fact that says "this function touches fields X and Y", and it needs no
# pseudocode. Run: python scripts/re-store-map.py 00794e50
import gzip, json, re, sys, collections

BASE = r'F:\xuhuohua\isaac-re-analysis\native_full\instructions.jsonl.gz'
TARGET = (sys.argv[1] if len(sys.argv) > 1 else '00794e50').lower()

line_pat = re.compile(r'^([0-9a-f]{8})\s+([0-9a-f]+)\s+(.*)$')
store_pat = re.compile(r'^MOV\s+(?:dword|word|byte)\s+ptr\s+\[([A-Za-z0-9+* ]+)\],')
off_pat = re.compile(r'\+0x([0-9a-f]+)')

stores = collections.Counter()
with gzip.open(BASE, 'rt', encoding='utf-8') as fh:
    for raw in fh:
        o = json.loads(raw)
        ins = o.get('instructions') or []
        if not ins or ins[0].split()[0].lower() != TARGET:
            continue
        for line in ins:
            m = line_pat.match(line.strip())
            if not m:
                continue
            asm = m.group(3)
            sm = store_pat.match(asm)
            if not sm:
                continue
            addr = sm.group(1)
            base = re.split(r'[+*]', addr)[0].strip()
            off = off_pat.search(addr)
            stores[(base, off.group(1) if off else '0')] += 1
        break

print(f'{TARGET}: {len(stores)} distinct store destinations')
for (base, off), n in stores.most_common(25):
    print(f'  [{base}+0x{off}] x{n}')
