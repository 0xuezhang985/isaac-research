# Build a parameter table for every variant branch of FireProjectile, with each value resolved to what it actually sets:
#   local_12c -> projectile variant, local_148 -> radius (vtable slot 0x40 writes +0x388/+0x454),
#   local_144 -> speed (FUN_00676150), local_118 -> height (projectile field 0x105).
import json, os, re, struct, sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
DUMP = r'F:\xuhuohua\isaac-re-analysis\ghidra-dump\familiar-fireprojectile.txt'
sys.path.insert(0, r'F:\xuhuohua\isaac-re-analysis\python_deps')
import pefile
pe = pefile.PE(r'F:\xuhuohua\isaac-re-analysis\native_target\isaac-ng.exe', fast_load=True)

def const(name):
    m = re.fullmatch(r'(DAT|_DAT|UNK|_UNK)_([0-9a-f]{8})', name)
    if not m:
        return None
    try:
        return struct.unpack('<f', pe.get_data(int(m.group(2), 16) - 0x400000, 4))[0]
    except Exception:
        return None

text = open(DUMP, encoding='utf-8', errors='replace').read()
body = text.split('// ==== 0x790af0')[0].split('\n')

starts = [(i, int(re.search(r'iVar3 == (0x[0-9a-f]+|\d+)', l).group(1), 0))
          for i, l in enumerate(body) if re.search(r'if \(iVar3 == (0x[0-9a-f]+|\d+)\)', l)]
rows = []
for idx, (start, variant) in enumerate(starts):
    end = starts[idx + 1][0] if idx + 1 < len(starts) else len(body)
    block = body[start:min(end, start + 40)]
    row = {'variant': variant, 'line': start + 1, 'projectile': None, 'radius': None, 'speed': None, 'height': None, 'notes': []}
    for line in block:
        for var, key in (('local_12c', 'projectile'), ('local_148', 'radius'), ('local_144', 'speed'), ('local_118', 'height')):
            m = re.search(var + r' = ([^;]+);', line)
            if not m or row[key] is not None:
                continue
            raw = m.group(1).strip()
            if raw in ('1.4013e-45', '2.8026e-45', '4.2039e-45'):
                row[key] = {'literal': raw, 'value': None, 'denormal_int': struct.unpack('<I', struct.pack('<f', float(raw)))[0]}
            elif re.fullmatch(r'-?[0-9.]+(e-?[0-9]+)?', raw):
                row[key] = {'literal': raw, 'value': float(raw)}
            else:
                c = const(raw)
                row[key] = {'literal': raw, 'value': c}
        if 'FUN_006eef60' in line:
            row['notes'].append('rng')
    rows.append(row)

print('variant branches:', len(rows))
for r in rows:
    def fmt(k):
        v = r[k]
        if not v: return '-'
        if v.get('denormal_int') is not None: return f"{v['denormal_int']}"
        if v.get('value') is not None: return f"{v['value']:.3f}"
        return v['literal']
    print(f"  v{r['variant']:>4}  projectile={fmt('projectile'):>4}  radius={fmt('radius'):>7}  speed={fmt('speed'):>7}  height={fmt('height'):>7}")

out = os.path.join(ROOT, 'qa', 'familiar-attacks', 'fireprojectile-params.json')
json.dump({'rows': rows}, open(out, 'w', encoding='utf-8'), indent=1)
print('wrote', os.path.normpath(out))
