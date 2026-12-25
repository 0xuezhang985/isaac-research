"""Evidence for the shared enemy projectile primitives and the Boom Fly family (0.19.0).

Reads the local isaac-ng.exe (read-only), the static decompiler output and the original resources,
checks every constant the runtime uses, and writes qa/native-projectiles/evidence.json.
Nothing here executes game code; values are read from bytes and data files.
"""
import hashlib, json, re, struct, sys
import xml.etree.ElementTree as ET
from pathlib import Path

ROOT = Path(__file__).resolve().parents[1]
PE_PATH = Path(r'F:\xuhuohua\isaac-re-analysis\native_target\isaac-ng.exe')
PE_SHA = '3bdfc8bae0dc7e334b76009d0ad45dfbb16ee5f00c06ffbc3a0094e34d44616b'
PSEUDO = Path(r'F:\xuhuohua\isaac-re-analysis\native_full\pseudocode')
ASSETS = Path(r'F:\xuhuohua\isaac-re-analysis\resource_work\all_assets_by_pack')
OUT = ROOT/'qa'/'native-projectiles'/'evidence.json'

pe = PE_PATH.read_bytes()
assert hashlib.sha256(pe).hexdigest() == PE_SHA, 'unexpected executable'
lfanew = struct.unpack_from('<I', pe, 0x3c)[0]
sections = struct.unpack_from('<H', pe, lfanew+6)[0]
optional = struct.unpack_from('<H', pe, lfanew+20)[0]
image_base = struct.unpack_from('<I', pe, lfanew+24+28)[0]
table = []
for i in range(sections):
    o = lfanew+24+optional+i*40
    vsize, va, rsize, raw = struct.unpack_from('<IIII', pe, o+8)
    table.append((va, max(vsize, rsize), raw, rsize))


def offset(addr):
    rva = addr-image_base
    for va, size, raw, rsize in table:
        if va <= rva < va+size and rva-va < rsize:
            return raw+rva-va
    raise ValueError(hex(addr))


def f32(addr): return struct.unpack_from('<f', pe, offset(addr))[0]
def code(start, end): return pe[offset(start):offset(end)]
def sha(data): return hashlib.sha256(data).hexdigest()


# Float constants the runtime uses, read at the addresses the instructions reference.
CONSTANTS = {
    'heightFriction': (0xbaa3e0, 0.9, '0x65a26c: base passed to 0x684cb0 for the falling-speed damping'),
    'heightGravity': (0xbaa120, 0.1, '0x65a292: q*0.1 added to the falling speed every tick'),
    'landingHeight': (0xbaada0, -5.0, '0x65aafb: height > -5 marks the projectile as landed'),
    'tearIndexScale': (0xbaa6fc, 3.0, '0x6531c3: RegularTear index = trunc(3*scale+3)'),
    'fireWaveStep': (0xbaa8d0, 30.0, '0x5d9201: fire wave step length'),
    'fireWaveScaleLoss': (0xbaa0a0, 0.03, '0x5d92e8: fire jet scale = 1 - 0.03*frame'),
    'fireWaveMinScale': (0xbaa198, 0.2, '0x5d945c: wave removed below this scale'),
    'fireJetRadius': (0xbaa87c, 20.0, '0x5d90f5: fire jet damage radius'),
    'fireJetPlayerThreshold': (0xbaa8d0, 30.0, '0x5d90be: 0x6fed60 player damage is 1 below this, else 2'),
    'explosionWaveStep': (0xbaa950, 60.0, '0x5e3c47: explosion wave step length and blast radius'),
}
constants = {}
for name, (addr, expected, where) in CONSTANTS.items():
    value = f32(addr)
    assert abs(value-expected) < 1e-6, (name, value)
    constants[name] = {'address': hex(addr), 'value': round(value, 6), 'use': where}

# Immediate values inside instructions (checked as raw bytes).
IMMEDIATES = {
    'projectileInitHeight': (0x652b90, 0x652c00, struct.pack('<I', 0xc1b80000), '0x652b90 Init: height = -23'),
    'arcFallingSpeed': (0x6cb2e0, 0x6ccd60, struct.pack('<I', 0xc0400000), '0x6cb2e0: modes 0-5 falling speed -3'),
    'arcFallingAccel': (0x6cb2e0, 0x6ccd60, struct.pack('<I', 0x3dcccccd), '0x6cb2e0: modes 0-5 falling accel 0.1'),
    'fireWaveSpawn': (0x656f5e, 0x657140, bytes.fromhex('6894000000'), '0x656fc0/0x6570aa: spawn effect 1000.148'),
    'explosionWaveSpawn': (0x50f280, 0x510000, bytes.fromhex('68bb000000'), '0x50fa96: Tainted Boom Fly spawns 1000.187'),
}
immediates = {}
for name, (start, end, needle, where) in IMMEDIATES.items():
    found = code(start, end).find(needle)
    assert found >= 0, name
    immediates[name] = {'address': hex(start+found), 'bytes': needle.hex(), 'use': where}

# Native colours (tint RGBA, colorize RGBA, offset RGB) in .data.
COLORS = {'bone': 0xc5c7d4, 'sickProjectile': 0xc34ed8, 'sickSplat': 0xc34e80}
colors = {k: [round(v, 6) for v in struct.unpack_from('<11f', pe, offset(a))] for k, a in COLORS.items()}

# Byte-range fingerprints of every routine the port relies on.
RANGES = {
    'boomFlyAI_0x50f280': (0x50f280, 0x50fe40), 'fireProjectiles_0x6cb2e0': (0x6cb2e0, 0x6ccd60),
    'projectileParams_0x43ef30': (0x43ef30, 0x43f020), 'projectileInit_0x652b90': (0x652b90, 0x652df0),
    'projectileHeight_0x65a25e': (0x65a25e, 0x65a2cc), 'projectileLanding_0x65aaf3': (0x65aaf3, 0x65ab1d),
    'projectileAnimation_0x6534d5': (0x6534d5, 0x6534f3), 'fireWaveFlags_0x656f5e': (0x656f5e, 0x657140),
    'fireWave_0x5d9154': (0x5d9154, 0x5d949a), 'fireJet_0x5d8f47': (0x5d8f47, 0x5d9154),
    'explosionWave_0x5e3bcc': (0x5e3bcc, 0x5e3dd8), 'frictionScale_0x684cb0': (0x684cb0, 0x684cda),
}
ranges = {k: {'start': hex(a), 'end': hex(b), 'sha256': sha(code(a, b))} for k, (a, b) in RANGES.items()}

pseudocode = {f: sha((PSEUDO/f).read_bytes()) for f in ['0050f280.c', '006cb2e0.c', '0043ef30.c', '00652b90.c', '0052db50.c',
                                                        '006fed60.c', '006d8240.c', '0067f260.c', '006ac710.c', '00812f50.c']}

# entities2.xml values for the new enemies.
ent_file = ASSETS/'repentance/resources-dlc3/entities2.xml'
entities = {}
for node in ET.parse(ent_file).getroot():
    key = (node.get('id'), node.get('variant', '0'), node.get('subtype', '0'))
    if key[0] == '25' or (key[0] == '23' and key[1] == '1'):
        entities[f'{key[0]}.{key[1]}.{key[2]}'] = {k: node.get(k) for k in ('name', 'anm2path', 'baseHP', 'collisionRadius', 'collisionDamage', 'stageHP', 'shieldStrength') if node.get(k) is not None}

# Where the original rooms place each variant (repentance dlc3 room files).
sys.path.insert(0, str(ROOT/'scripts'))
importer = {'__file__': str(ROOT/'scripts'/'import-assets.py')}
exec((ROOT/'scripts'/'import-assets.py').read_text(encoding='utf-8').split('def main():')[0], importer)
rooms = {}
for stb in sorted((ASSETS/'repentance/resources-dlc3/rooms').glob('*.stb')):
    counts = {}
    for room in importer['read_rooms'](stb):
        for spawn in room['spawns']:
            for e in spawn['entities']:
                if e[0] == 25 or (e[0] == 23 and e[1] == 1):
                    counts[f'{e[0]}.{e[1]}'] = counts.get(f'{e[0]}.{e[1]}', 0)+1
    if counts:
        rooms[stb.name] = counts

generator = Path(__file__).read_bytes()
evidence = {'pe': {'path': str(PE_PATH), 'sha256': PE_SHA}, 'generatorSha256': sha(generator),
            'constants': constants, 'immediates': immediates, 'colors': colors, 'ranges': ranges,
            'pseudocodeSha256': pseudocode, 'entities': entities,
            'entitiesSource': {'path': str(ent_file.relative_to(ASSETS)).replace('\\', '/'), 'sha256': sha(ent_file.read_bytes())},
            'roomPlacement': rooms}
OUT.parent.mkdir(parents=True, exist_ok=True)
OUT.write_bytes(json.dumps(evidence, ensure_ascii=False, indent=1).encode('utf-8')+b'\n')
print(json.dumps({'constants': len(constants), 'immediates': len(immediates), 'ranges': len(ranges), 'entities': len(entities), 'roomFiles': len(rooms)}))
