# Search the per-function instruction dumps for stores to the mask globals. The dump is one JSON object per function with
# an "instructions" array of "addr bytes MNEMONIC operands" strings.
import gzip, json, re

PATH = r'F:\xuhuohua\isaac-re-analysis\native_full\instructions.jsonl.gz'
ADDR_RE = re.compile(r'0x00c34(?:580|584|588|58c|860|864|868|86c|c50|c54|c58|c5c)', re.I)
writes = []
with gzip.open(PATH, 'rt', encoding='utf-8', errors='replace') as f:
    for line in f:
        if '0x00c34' not in line.lower():
            continue
        try:
            o = json.loads(line)
        except Exception:
            continue
        for ins in o.get('instructions', []):
            if not ADDR_RE.search(ins):
                continue
            parts = ins.split(None, 2)
            if len(parts) < 3:
                continue
            addr, byts, rest = parts
            mnem = rest.split(None, 1)[0].upper()
            operands = rest[len(mnem):].strip()
            # A store has the global as the destination: "MOV dword ptr [0x00c34c50],0x400"
            if ADDR_RE.search(operands.split(',')[0]) and mnem in ('MOV', 'AND', 'OR', 'XOR', 'LEA'):
                writes.append((o.get('address') or addr, ins.strip()))
print('store candidates:', len(writes))
for fn, ins in writes[:40]:
    print(' ', fn, '|', ins[:120])
