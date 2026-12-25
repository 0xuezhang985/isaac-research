# Extract "switch case -> four-word flag quartet" from 0x7bf6c0. The quartet is spread over consecutive lines
# (one constant each), so constants are collected per case block rather than per line.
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

rows = []
i = 0
while i < len(lines):
    m = re.match(r'\s*case (\d+):', lines[i])
    if not m:
        i += 1
        continue
    case = int(m.group(1))
    consts = []
    j = i + 1
    while j < len(lines) and len(consts) < 8:
        if re.match(r'\s*(case |default|break;)', lines[j]):
            break
        consts.extend(re.findall(r'DAT_(00c3[0-9a-f]{4})', lines[j]))
        j += 1
    if len(consts) >= 4:
        quad = consts[:4]
        rows.append(dict(case=case, consts=quad, words=[value(n) & 0xffffffff for n in quad]))
    i = j

print('case->quartet rows:', len(rows))
for r in rows[:20]:
    print(f"  case {r['case']:>3}: {[hex(w) for w in r['words']]}")

out = os.path.join(ROOT, 'qa', 'event-items', 'switch-quartets.json')
json.dump(dict(function='007bf6c0', rows=rows), open(out, 'w', encoding='utf-8'), indent=1)
print('wrote', os.path.normpath(out))
