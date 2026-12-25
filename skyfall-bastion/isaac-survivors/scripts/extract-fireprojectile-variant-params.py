# Predicate-first extractor for FireProjectile: only branches whose predicate is the familiar variant
# (`iVar3 = *(int *)(param_1 + 0x2c)` and then `iVar3 == N`) are attributed to a variant. Values are reported with the
# field they land in (local_12c projectile selector, local_148 slot 0x40 radius/size, local_144 speed, local_118 height).
import json, os, re, struct, sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
DUMP = r'F:\xuhuohua\isaac-re-analysis\ghidra-dump\familiar-fireprojectile.txt'
sys.path.insert(0, r'F:\xuhuohua\isaac-re-analysis\python_deps')
import pefile
pe = pefile.PE(r'F:\xuhuohua\isaac-re-analysis\native_target\isaac-ng.exe', fast_load=True)

def constant(raw):
    raw = raw.strip().rstrip(';')
    m = re.fullmatch(r'(DAT|_DAT|UNK|_UNK)_([0-9a-f]{8})', raw)
    if m:
        try:
            return round(struct.unpack('<f', pe.get_data(int(m.group(2), 16) - 0x400000, 4))[0], 6)
        except Exception:
            return None
    if re.fullmatch(r'-?\d+(\.\d+)?(e-?\d+)?', raw):
        v = float(raw)
        if v not in (0.0,) and abs(v) < 1e-40:      # denormal spelling of a small integer
            return struct.unpack('<I', struct.pack('<f', v))[0]
        return round(v, 6)
    return None

body = open(DUMP, encoding='utf-8', errors='replace').read().split('// ==== 0x790af0')[0].split('\n')

# locate the familiar-variant region: an assignment of iVar3 from +0x2c
region_start = None
for i, line in enumerate(body):
    if re.search(r'iVar3 = \*\(int \*\)\(param_1 \+ 0x2c\);', line):
        region_start = i
        break
region_end = len(body)
for i in range(region_start + 1, len(body)):
    if re.search(r'iVar3 = \*\(int \*\)\(\*\(int \*\)\(param_1 \+ 0x410\)', body[i]) or 'uVar7 = *(uint *)(param_1 + 0x2c)' in body[i]:
        region_end = i
        break
print('familiar-variant region: lines', region_start + 1, 'to', region_end)

starts = []
for i in range(region_start, region_end):
    m = re.search(r'if \(iVar3 == (0x[0-9a-f]+|\d+)\)', body[i])
    if m:
        starts.append((i, int(m.group(1), 0)))

rows = []
for idx, (start, variant) in enumerate(starts):
    end = starts[idx + 1][0] if idx + 1 < len(starts) else region_end
    block = body[start:min(end, start + 30)]
    row = {'variant': variant, 'hex': hex(variant), 'line': start + 1, 'projectile': None, 'radiusSlot0x40': None, 'speed': None, 'height': None}
    for line in block:
        for var, key in (('local_12c', 'projectile'), ('local_148', 'radiusSlot0x40'), ('local_144', 'speed'), ('local_118', 'height')):
            m = re.search(var + r' = ([^;]+);', line)
            if not m or row[key] is not None:
                continue
            row[key] = {'raw': m.group(1).strip(), 'constant': constant(m.group(1))}
    rows.append(row)

print('variant branches with a variant predicate:', len(rows))
for r in rows:
    def fmt(k):
        v = r[k]
        if not v: return '-'
        return str(v['constant']) if v['constant'] is not None else v['raw'][:40]
    print(f"  v{r['variant']:>4} ({r['hex']:>6})  projectile={fmt('projectile'):>6}  slot40={fmt('radiusSlot0x40'):>10}  speed={fmt('speed'):>10}  height={fmt('height'):>10}")

out = os.path.join(ROOT, 'qa', 'familiar-attacks', 'fireprojectile-variant-params.json')
json.dump({'region': {'start': region_start + 1, 'end': region_end}, 'rows': rows}, open(out, 'w', encoding='utf-8'), indent=1)
print('wrote', os.path.normpath(out))
