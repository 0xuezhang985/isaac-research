# The familiar attack switch in Entity_Familiar::Update (0x610540) branches on param_1[0xc]. Extract every case with
# the entities it spawns, so the demo can describe per-familiar attacks from evidence.
import re, os, json

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
VT = r'F:\xuhuohua\isaac-re-analysis\ghidra-dump\familiar-vtable.txt'
text = open(VT, encoding='utf-8', errors='replace').read()
slot = [p for p in text.split('// ---- slot ')[1:] if p.startswith('9 ')]
body = slot[0].split(' ----\n', 1)[1]
lines = body.split('\n')

sw = next(i for i, l in enumerate(lines) if 'switch(param_1[0xc])' in l)
print('switch at line', sw + 1)

cases = []
cur = None
depth = 0
for i in range(sw, len(lines)):
    l = lines[i]
    m = re.match(r'\s*case (-?\d+|0x[0-9a-fA-F]+):', l)
    if m and depth == 0:
        cur = int(m.group(1), 0)
        cases.append({'case': cur, 'spawns': [], 'calls': [], 'lines': []})
        continue
    if cur is None:
        continue
    if l.strip() == '}' and depth == 0:
        break
    depth += l.count('{') - l.count('}')
    cases[-1]['lines'].append(l.strip())
    for sp in re.findall(r'FUN_006fe410\(([^;]*)\)', l):
        cases[-1]['spawns'].append(re.sub(r'\s+', ' ', sp)[:110])
    for c in re.findall(r'(FUN_[0-9a-f]{6})\(', l):
        if c not in cases[-1]['calls']:
            cases[-1]['calls'].append(c)

print('cases:', len(cases))
for c in cases:
    print(f"  case 0x{c['case']:x} ({c['case']}): spawns={c['spawns']} calls={c['calls'][:5]}")

out = os.path.join(ROOT, 'qa', 'familiar-attacks', 'update-switch.json')
json.dump(cases, open(out, 'w', encoding='utf-8'), indent=1)
print('wrote', os.path.normpath(out))
