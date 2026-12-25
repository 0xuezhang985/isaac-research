# Build the item -> tear-flag table from GetTearHitParams (0x7bf6c0). Each HasCollectible(id) guard ORs four mask words
# into the tear-flag struct, so the masks inside a guard belong to that item.
import re, os, json, sys, struct
from pathlib import Path

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
DUMP = r'F:\xuhuohua\isaac-re-analysis\ghidra-dump\first-pass.txt'
text = open(DUMP, encoding='utf-8', errors='replace').read()
section = text.split('// ==== 0x7bf6c0')[1].split('// ==== 0x794e50')[0]
lines = section.split('\n')

A = Path(r'F:\xuhuohua\isaac-re-analysis')
sys.path.insert(0, str(A / 'python_deps'))
import pefile
pe = pefile.PE(str(A / 'native_target/isaac-ng.exe'), fast_load=True)
value = lambda n: struct.unpack('<I', pe.get_data(int(n, 16) - 0x400000, 4))[0]

CONST = re.compile(r'DAT_(00c3[0-9a-f]{4})')
GUARD = re.compile(r'FUN_007706e0\((0x[0-9a-f]+|\d+)\s*,')

rows = {}
i = 0
while i < len(lines):
    m = GUARD.search(lines[i])
    if not m:
        i += 1
        continue
    item = int(m.group(1), 0)
    depth = 0
    consts = []
    j = i
    while j < len(lines) and j < i + 60:
        l = lines[j]
        depth += l.count('{') - l.count('}')
        consts.extend(CONST.findall(l))
        if j > i and depth <= 0:
            break
        j += 1
    if len(consts) >= 4:
        quad = consts[:4]
        rows.setdefault(item, {'item': item, 'consts': quad, 'words': [value(n) & 0xffffffff for n in quad]})
    i = j + 1

print('items with a four-word tear-flag quartet:', len(rows))

# restrict to the items items.xml declares as tearflag
decl = json.load(open(os.path.join(ROOT, 'qa', 'event-items', 'cache-declarations.json'), encoding='utf-8'))['declared']
tearflag_items = sorted(int(k) for k, v in decl.items() if any('tearflag' == f.lower() for f in v))
print('items.xml tearflag items:', len(tearflag_items))

hits = [rows[i] for i in tearflag_items if i in rows]
print('of those, found in GetTearHitParams:', len(hits))
for r in hits:
    print(f"  item {r['item']:>3}: {[hex(w) for w in r['words']]}")

out = os.path.join(ROOT, 'qa', 'tear-flags', 'item-tear-flags.json')
os.makedirs(os.path.dirname(out), exist_ok=True)
json.dump({'declaredTearflag': tearflag_items, 'fromFunction': rows, 'matched': [r['item'] for r in hits]},
          open(out, 'w', encoding='utf-8'), indent=1)
print('wrote', os.path.normpath(out))
