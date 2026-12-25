# Map the four-word mask groups that 0x794e50 / 0x7bf6c0 test against the bomb flag words, and read each group's
# constants from the executable so a later step can name the categories.
import re, os, json, sys, struct
from pathlib import Path

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
DUMP = r'F:\xuhuohua\isaac-re-analysis\ghidra-dump\first-pass.txt'
text = open(DUMP, encoding='utf-8', errors='replace').read()
sections = {}
for chunk in text.split('// ==== 0x')[1:]:
    addr = chunk[:6]
    sections[addr] = chunk

MASK = re.compile(r'DAT_(00c3[0-9a-f]{4})')

A = Path(r'F:\xuhuohua\isaac-re-analysis')
sys.path.insert(0, str(A / 'python_deps'))
import pefile
pe = pefile.PE(str(A / 'native_target/isaac-ng.exe'), fast_load=True)


def value(name):
    return struct.unpack('<I', pe.get_data(int(name, 16) - 0x400000, 4))[0]


for addr, text in sections.items():
    refs = sorted(set(MASK.findall(text)))
    # group by 4-word runs
    groups = []
    cur = []
    for name in refs:
        v = int(name, 16)
        if cur and v - int(cur[-1], 16) == 4:
            cur.append(name)
        else:
            if len(cur) >= 4:
                groups.append(cur)
            cur = [name]
    if len(cur) >= 4:
        groups.append(cur)
    print(f'== 0x{addr}: {len(refs)} mask constants, {len(groups)} four-word groups')
    for g in groups[:8]:
        vals = [(n, value(n)) for n in g]
        nonzero = [(n, v) for n, v in vals if v]
        print('   group', g[0], '->', [hex(v) for _, v in vals], 'nonzero', [(n, hex(v)) for n, v in nonzero])
