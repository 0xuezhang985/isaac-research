# Extract the per-familiar projectile parameters from FireProjectile (0x639750). Each `if (variant == N)` block sets
# the projectile variant (local_12c) and speed/scale fields before the shared spawn, so this is the native table the
# demo needs.
import re, os, json

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
SRC = r'F:\xuhuohua\isaac-re-analysis\ghidra-dump\familiar-fireprojectile.txt'
text = open(SRC, encoding='utf-8', errors='replace').read()
body = text.split('// ==== 0x790af0')[0]
lines = body.split('\n')

import struct

def denorm_to_int(raw):
    """Ghidra prints small integer constants as denormal floats; recover the integer from the IEEE-754 bits."""
    try:
        f = float(raw)
    except ValueError:
        return None
    bits = struct.unpack('<I', struct.pack('<f', f))[0]
    return bits if bits < 0x10000 else None

FLOAT_DENORM = {}

def number(raw):
    raw = raw.strip().rstrip(';')
    if raw in FLOAT_DENORM:
        return FLOAT_DENORM[raw]
    d = denorm_to_int(raw)
    if d is not None and ('e-4' in raw or 'e-3' in raw):
        return d
    if raw.startswith('0x'):
        return int(raw, 16)
    try:
        return int(raw, 0)
    except ValueError:
        return raw

rows = []
i = 0
while i < len(lines):
    m = re.search(r'if \(iVar3 (?:==|!=) (0x[0-9a-f]+|\d+)\)', lines[i]) or \
        re.search(r'if \(\(iVar3 == (0x[0-9a-f]+|\d+)\)', lines[i])
    if not m:
        i += 1
        continue
    variant = int(m.group(1), 0)
    entry = {'variant': variant, 'projectileVariant': None, 'speed': None, 'notes': []}
    depth = 0
    j = i
    while j < len(lines):
        l = lines[j]
        depth += l.count('{') - l.count('}')
        mm = re.search(r'local_12c = ([^;]+);', l)
        if mm:
            entry['projectileVariant'] = number(mm.group(1))
        ms = re.search(r'local_148 = ([^;]+);', l)
        if ms:
            entry['speed'] = number(ms.group(1))
        if 'FUN_006fe410' in l:
            entry['notes'].append(re.sub(r'\s+', ' ', l.strip())[:120])
        if j > i and depth == 0 and l.strip() == '}':
            break
        j += 1
    if entry['projectileVariant'] is not None or entry['speed'] is not None:
        rows.append(entry)
    i = j + 1

seen = {}
for r in rows:
    seen.setdefault(r['variant'], r)

print('variant blocks with parameters:', len(seen))
for v, r in sorted(seen.items()):
    print(f"  variant {v:>4} (0x{v:x}): projectile={r['projectileVariant']} speed={r['speed']} {r['notes'][:1]}")

out = os.path.join(ROOT, 'qa', 'familiar-attacks', 'fireprojectile-variants.json')
json.dump(list(seen.values()), open(out, 'w', encoding='utf-8'), indent=1)
print('wrote', os.path.normpath(out))
