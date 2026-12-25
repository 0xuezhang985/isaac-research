# Structure of 0x780560 (bomb flag builder): which item sets which global mask, and the mask values themselves.
import re, os, json, sys, struct
from pathlib import Path

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
P = r'F:\xuhuohua\isaac-re-analysis\native_full\pseudocode\00780560.c'
lines = open(P, encoding='utf-8', errors='replace').read().split('\n')

# Walk the function: remember the item id of the enclosing HasCollectible condition, then collect ORed globals.
current = None
table = {}
for l in lines:
    m = re.search(r'FUN_007706e0\((0x[0-9a-f]+|\d+)\s*,', l)
    if m:
        current = int(m.group(1), 0)
        table.setdefault(current, [])
    for g in re.findall(r'\| DAT_([0-9a-f]{8})', l):
        if current is not None:
            table[current].append('DAT_' + g)

print('items with masks:', len(table))
for k in sorted(table):
    print(f'  {k}: {table[k]}')

# read the globals from the PE
A = Path(r'F:\xuhuohua\isaac-re-analysis')
sys.path.insert(0, str(A / 'python_deps'))
import pefile
pe = pefile.PE(str(A / 'native_target/isaac-ng.exe'), fast_load=True)
values = {}
for masks in table.values():
    for name in masks:
        va = int(name[4:], 16)
        values[name] = struct.unpack('<I', pe.get_data(va - 0x400000, 4))[0]
print('mask values:')
for k, v in sorted(values.items()):
    print(f'  {k} = 0x{v:08x}')

out = os.path.join(ROOT, 'qa', 'event-items', 'bomb-flags.json')
json.dump({'function': '00780560', 'items': table, 'maskValues': values}, open(out, 'w', encoding='utf-8'), indent=1)
print('wrote', os.path.normpath(out))
