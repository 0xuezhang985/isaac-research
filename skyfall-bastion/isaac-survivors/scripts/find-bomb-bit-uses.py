# For every bit the 15 bomb items set, find the code that tests it: scan the dumps for DAT_ constants whose value
# equals that bit and print the guarding line with context.
import re, os, json, sys, struct
from pathlib import Path

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
DUMPS = [r'F:\xuhuohua\isaac-re-analysis\ghidra-dump\first-pass.txt',
         r'F:\xuhuohua\isaac-re-analysis\ghidra-dump\bomb-callers.txt']

A = Path(r'F:\xuhuohua\isaac-re-analysis')
sys.path.insert(0, str(A / 'python_deps'))
import pefile
pe = pefile.PE(str(A / 'native_target/isaac-ng.exe'), fast_load=True)
value = lambda n: struct.unpack('<I', pe.get_data(int(n, 16) - 0x400000, 4))[0]

words = json.load(open(os.path.join(ROOT, 'qa', 'event-items', 'bomb-flags-words.json'), encoding='utf-8'))['words']
bits = {}
for item, ws in words.items():
    for wi, w in enumerate(ws):
        if not w:
            continue
        for bit in range(32):
            if w & (1 << bit):
                bits.setdefault(1 << bit, []).append(f'{item}/w{wi}')

CONST = re.compile(r'DAT_(00c3[0-9a-f]{4})')
rows = []
for path in DUMPS:
    text = open(path, encoding='utf-8', errors='replace').read()
    for chunk in text.split('// ==== 0x')[1:]:
        addr = chunk[:6]
        lines = chunk.split('\n')
        for i, l in enumerate(lines):
            for name in CONST.findall(l):
                v = value(name)
                if v in bits:
                    ctx = '\n'.join(x.strip() for x in lines[max(0, i - 2):i + 3])
                    rows.append(dict(function=addr, line=i + 1, const='DAT_' + name, bit=hex(v),
                                     items=bits[v], text=l.strip()[:120], context=ctx[:400]))

print('constant hits matching a bomb bit:', len(rows))
seen = set()
for r in rows:
    key = (r['function'], r['const'])
    if key in seen:
        continue
    seen.add(key)
    print(f"  {r['function']} {r['const']} = {r['bit']}  items {','.join(r['items'])}")
    print(f"      {r['text']}")

out = os.path.join(ROOT, 'qa', 'event-items', 'bomb-bit-uses.json')
json.dump(rows, open(out, 'w', encoding='utf-8'), indent=1)
print('wrote', os.path.normpath(out))
