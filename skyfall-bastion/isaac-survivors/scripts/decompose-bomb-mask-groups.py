# Decompose each AND-mask group: which of the fifteen bomb items fall inside it? A group is four constants
# (one per word), and an item belongs to the group when its words AND the group is non-zero.
import re, os, json, sys, struct
from pathlib import Path

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
A = Path(r'F:\xuhuohua\isaac-re-analysis')
sys.path.insert(0, str(A / 'python_deps'))
import pefile
pe = pefile.PE(str(A / 'native_target/isaac-ng.exe'), fast_load=True)
value = lambda n: struct.unpack('<I', pe.get_data(int(n, 16) - 0x400000, 4))[0]

words = json.load(open(os.path.join(ROOT, 'qa', 'event-items', 'bomb-flags-words.json'), encoding='utf-8'))['words']

tests = open(os.path.join(ROOT, 'qa', 'event-items', 'bomb-mask-tests.txt'), encoding='utf-8').read().split('\n')
conts = []
for line in tests:
    for n in re.findall(r'DAT_(00c3[0-9a-f]{4})', line):
        conts.append(n)

# reconstruct groups of four consecutive constants (stride 4)
conts = sorted(set(conts), key=lambda n: int(n, 16))
groups = []
cur = []
for n in conts:
    v = int(n, 16)
    if cur and v - int(cur[-1], 16) == 4:
        cur.append(n)
    else:
        if cur:
            groups.append(cur)
        cur = [n]
if cur:
    groups.append(cur)

NAMES = {125: 'Bobby Bomb', 140: "Bob's Curse", 209: 'Butt Bombs', 220: 'Sad Bombs', 256: 'Hot Bombs',
         315: 'Strange Attractor', 353: 'Bomber Boy', 366: 'Scatter Bombs', 367: 'Sticky Bombs',
         432: 'Glitter Bombs', 517: 'Fast Bombs', 563: 'Nancy Bombs', 614: 'Blood Bombs',
         646: 'Brimstone Bombs', 727: 'Ghost Bombs'}

print('candidate groups:', len(groups))
rows = []
for g in groups:
    if len(g) < 4:
        continue
    quad = [value(n) for n in g[:4]]
    members = []
    for item, ws in sorted(words.items(), key=lambda kv: int(kv[0])):
        if any((ws[i] & quad[i]) for i in range(4)):
            members.append(int(item))
    rows.append(dict(first=g[0], quad=[q & 0xffffffff for q in quad], members=members,
                     names=[NAMES[m] for m in members]))
    print(f"  {g[0]}: words {[hex(q & 0xffffffff) for q in quad]} -> {[(m, NAMES[m]) for m in members]}")

out = os.path.join(ROOT, 'qa', 'event-items', 'bomb-categories.json')
json.dump(dict(groups=rows), open(out, 'w', encoding='utf-8'), indent=1)
print('wrote', os.path.normpath(out))
