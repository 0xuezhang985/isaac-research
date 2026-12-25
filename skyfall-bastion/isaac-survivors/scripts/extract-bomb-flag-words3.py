# Per-word bomb flag masks. Fixtures run first; the parser handles both `*param_1` and `param_1[N]` writes, writes
# that OR several constants, and constants pre-combined into a local variable.
import re, os, json, sys, struct
from pathlib import Path

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
P = r'F:\xuhuohua\isaac-re-analysis\native_full\pseudocode\00780560.c'

STAR = re.compile(r'^\s*\*param_1\s*=\s*\*param_1\s*\|(.+);')
IDX = re.compile(r'^\s*param_1\[(\d)\]\s*=\s*param_1\[\1\]\s*\|(.+);')
VARDEF = re.compile(r'^\s*([A-Za-z_][A-Za-z0-9_]*)\s*=\s*(.+);')
DATRE = re.compile(r'DAT_([0-9a-f]{8})')


def resolve(tail, variables):
    consts = list(DATRE.findall(tail))
    for name in re.findall(r'\b([A-Za-z_][A-Za-z0-9_]*)\b', tail):
        consts.extend(variables.get(name, []))
    return consts


def word_and_const(line, variables):
    m = STAR.match(line)
    if m:
        return 0, resolve(m.group(1), variables)
    m = IDX.match(line)
    if m:
        return int(m.group(1)), resolve(m.group(2), variables)
    return None


def self_test():
    variables = {'uVar2': ['00c34934', '00c34a44']}
    cases = [
        ('*param_1 = *param_1 | DAT_00c34ba0;', (0, ['00c34ba0'])),
        ('  param_1[1] = param_1[1] | DAT_00c34ba4;', (1, ['00c34ba4'])),
        ('*param_1 = *param_1 | DAT_00c34640 | DAT_00c34bb0;', (0, ['00c34640', '00c34bb0'])),
        ('param_1[2] = param_1[2] | DAT_00c34bb8;', (2, ['00c34bb8'])),
        ('*param_1 = *param_1 | uVar2;', (0, ['00c34934', '00c34a44'])),
        ('*param_1 = 0;', None),
    ]
    for text, expected in cases:
        got = word_and_const(text, variables)
        assert got == expected, f'fixture failed: {text!r} -> {got!r} != {expected!r}'
    print('fixture ok:', len(cases), 'cases')


self_test()

lines = open(P, encoding='utf-8', errors='replace').read().split('\n')
variables = {}
for l in lines:
    mv = VARDEF.match(l)
    if mv and 'param_1' not in l:
        consts = DATRE.findall(mv.group(2))
        if consts:
            variables[mv.group(1)] = consts

current = None
table = {}
order = []
for l in lines:
    m = re.search(r'FUN_007706e0\((0x[0-9a-f]+|\d+)\s*,', l)
    if m:
        current = int(m.group(1), 0)
        if current not in table:
            table[current] = [[], [], [], []]
            order.append(current)
    hit = word_and_const(l, variables)
    if hit and current is not None:
        word, consts = hit
        for c in consts:
            table[current][word].append('DAT_' + c)

A = Path(r'F:\xuhuohua\isaac-re-analysis')
sys.path.insert(0, str(A / 'python_deps'))
import pefile
pe = pefile.PE(str(A / 'native_target/isaac-ng.exe'), fast_load=True)


def value(n):
    return struct.unpack('<I', pe.get_data(int(n[4:], 16) - 0x400000, 4))[0]


words = {}
for item in order:
    ws = []
    for names in table[item]:
        v = 0
        for n in names:
            v |= value(n)
        ws.append(v & 0xffffffff)
    words[item] = ws

for item in order:
    print(f'{item}: {[hex(w) for w in words[item]]}')

out = os.path.join(ROOT, 'qa', 'event-items', 'bomb-flags-words.json')
json.dump({'function': '00780560', 'words': words, 'perWord': {k: table[k] for k in order}}, open(out, 'w', encoding='utf-8'), indent=1)
print('wrote', os.path.normpath(out))
missing = [i for i in order if not any(words[i])]
print('items with no bit at all:', missing)
