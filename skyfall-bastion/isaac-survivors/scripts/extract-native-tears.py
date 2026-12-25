"""Evidence for the shared tear mechanics (0.20.0): multishot, luck-based tear effects, tear variants.

Executes three whole native functions of the local isaac-ng.exe (read-only) under unicorn, on
generated inputs, and records inputs and outputs so native-tears.js can be replayed against them:
  * 0x7bf6c0 GetTearHitParams(out, weaponType, damageScale, eye, source)  (thiscall on the player)
  * 0x781b90 GetMultiShotParams(out, weaponType)                          (thiscall on the player)
  * 0x782160 GetMultiShotPositionVelocity(out, i, weaponType, dir, shotSpeed, params by value) (cdecl)
It also reads the tear sprite tables of 0x677780, the TearParams constructor defaults 0x5cd690 and
the entities2.xml tear entries, and asserts every float constant the JS port uses.

Fixture policy (explicit inputs, never claims about a particular run):
  * Player: native Player.Init projection (as scripts/native_stat_runner.py), entity type 1, then the
    fields listed in PLAYER_FIELDS written from each case.
  * Collectibles / trinkets: answered from the case (HasCollectible 0x7706e0, GetCollectibleNum 0x770ca0,
    HasTrinket 0x771550, trinket multiplier 0x7cb6e0).
  * Temporary effects: a real list at player+0x1508 (entries {type, id}; 0 null, 1/3/4 collectible,
    2 trinket), read by the native helpers 0x9305f0 / 0x930640 / 0x930680 / 0x930980 themselves.
  * Player RNG objects (player+0x177c array): seeds and shift triples are case inputs.
  * Global Random() 0x6eef60: answered from the case's uint32 stream; the number consumed is recorded.
  * CRT libm imports (cos, sin, log, sqrt) and the atan2f wrapper 0x499d60 (x87 _CIatan2) are computed
    in double precision by Python, matching their double-in/double-out contract.
  * 0x956780 / 0x92dc30 (sound for one item) are skipped; they do not write the output.
  * Game / App are empty (no challenge, no co-op ghost, no Lua callbacks); Zodiac (392) is excluded.
  * __isa_available is 5 (SSE path of the float->uint helper 0xaefca0).
  * A familiar source never holds trinket 127 together (that path, 0x633ea0, is not ported).
"""
import hashlib, json, math, random, struct, sys
import xml.etree.ElementTree as ET
from pathlib import Path

ROOT = Path(__file__).resolve().parents[1]
sys.path.insert(0, str(ROOT/'scripts'))
import native_stat_runner as R
import unicorn as U
from unicorn import x86_const as X

ASSETS = Path(r'F:\xuhuohua\isaac-re-analysis\resource_work\all_assets_by_pack')
PSEUDO = {'0x7bf6c0': Path(r'F:\xuhuohua\isaac-re-analysis\native_retry\pseudocode\007bf6c0.c'),
          '0x781b90': Path(r'F:\xuhuohua\isaac-re-analysis\native_full\pseudocode\00781b90.c'),
          '0x782160': Path(r'F:\xuhuohua\isaac-re-analysis\native_full\pseudocode\00782160.c'),
          '0x677780': Path(r'F:\xuhuohua\isaac-re-analysis\native_full\pseudocode\00677780.c'),
          '0x790af0': Path(r'F:\xuhuohua\isaac-re-analysis\native_full\pseudocode\00790af0.c'),
          '0xa0a720': Path(r'F:\xuhuohua\isaac-re-analysis\native_full\pseudocode\00a0a720.c'),
          '0x5cd690': Path(r'F:\xuhuohua\isaac-re-analysis\native_full\pseudocode\005cd690.c')}
OUT = ROOT/'qa'/'native-tears'/'evidence.json'
PLAYER = R.PLAYER
TEAR_PARAMS, MULTI_SHOT, MULTI_POS = 0x7bf6c0, 0x781b90, 0x782160

EXTRA_HOOKS = {0x6eef60: 'random', 0xaf08e7: 'cos', 0xaf0905: 'sin', 0xaf08f9: 'log', 0xaf090b: 'sqrt',
               0x499d60: 'atan2f', 0xa112c0: 'logger', 0x956780: 'skip', 0x92dc30: 'skip'}
SKIP_POP = {0x956780: 0, 0x92dc30: 0x18}


def xmm_double(uc, reg): return struct.unpack('<d', (uc.reg_read(reg) & (2**64-1)).to_bytes(8, 'little'))[0]
def xmm_float(uc, reg): return struct.unpack('<f', (uc.reg_read(reg) & 0xffffffff).to_bytes(4, 'little'))[0]
def f32(v): return struct.unpack('<f', struct.pack('<f', v))[0]


class TearRunner(R.Runner):
    def __init__(self):
        super().__init__()
        R.HOOKS.update(EXTRA_HOOKS)
        self.reads_player = set()

    def hook(self, uc, a):
        name = R.HOOKS[a]
        sp = uc.reg_read(X.UC_X86_REG_ESP); this = uc.reg_read(X.UC_X86_REG_ECX); arg = lambda i: self.ri(sp+4*i)
        if self.stack and self.stack[-1][1] == a: self.stack.pop()
        result = None; pop = 0
        if name == 'count': result = self.case['items'].get(arg(1), 0) if this == PLAYER else 0; pop = 8
        elif name == 'has': result = int(self.case['items'].get(arg(1), 0) > 0) if this == PLAYER else 0; pop = 8
        elif name == 'hasTrinket': result = int(arg(1) in self.case['heldTrinkets']) if this == PLAYER else 0; pop = 8
        elif name == 'trinketMultiplier': result = self.case['trinkets'].get(arg(1), 0) if this == PLAYER else 0; pop = 4
        elif name == 'powf':
            x, y = xmm_float(uc, X.UC_X86_REG_XMM0), xmm_float(uc, X.UC_X86_REG_XMM1)
            uc.reg_write(X.UC_X86_REG_XMM0, struct.unpack('<I', struct.pack('<f', math.pow(x, y)))[0])
        elif name == 'random':
            if self.draw >= len(self.case['random']): raise RuntimeError('random stream exhausted')
            result = self.case['random'][self.draw]; self.draw += 1
        elif name in ('cos', 'sin', 'log', 'sqrt'):
            x = xmm_double(uc, X.UC_X86_REG_XMM0); y = getattr(math, name)(x)
            uc.reg_write(X.UC_X86_REG_XMM0, int.from_bytes(struct.pack('<d', y), 'little'))
            self.libm[name] = self.libm.get(name, 0)+1
        elif name == 'atan2f':
            y, x = xmm_float(uc, X.UC_X86_REG_XMM0), xmm_float(uc, X.UC_X86_REG_XMM1)
            uc.reg_write(X.UC_X86_REG_XMM0, struct.unpack('<I', struct.pack('<f', math.atan2(y, x)))[0])
            self.libm['atan2f'] = self.libm.get('atan2f', 0)+1
        elif name == 'logger': raise RuntimeError('native logger reached (%#x)' % self.ri(sp))
        elif name == 'skip': pop = SKIP_POP[a]; self.skipped.add(hex(a))
        else: raise RuntimeError('unexpected hook '+name)
        if result is not None: uc.reg_write(X.UC_X86_REG_EAX, result & 0xffffffff)
        uc.reg_write(X.UC_X86_REG_ESP, sp+4+pop); uc.reg_write(X.UC_X86_REG_EIP, self.ri(sp))

    def read_hook(self, uc, access, a, size, value, _):
        if PLAYER <= a < PLAYER+0x10000: self.reads_player.update(range(a-PLAYER, a-PLAYER+size))
        return super().read_hook(uc, access, a, size, value, _)

    def prepare(self, case):
        uc = self.uc; self.reset(); self.case = case; self.draw = 0; self.libm = {}; self.skipped = set()
        self.queries = []; self.reads = {}; self.null_sites = {}; self.data_writes = set(); self.checkpoints = {}
        self.instructions = 0; self.done = False; self.error = None; self.last = 0; self.stack = []; self.pending_call = None
        p = PLAYER
        for o, b in self.init_bytes.items(): uc.mem_write(p+o, bytes([b]))
        counts = self.alloc(64*4); self.pi(p+0x16d4, counts); self.pi(p+0x16d8, counts+64*4)
        self.pi(p+0x28, 1)
        s = case['player']
        for o, fmt, key in PLAYER_FIELDS: uc.mem_write(p+o, struct.pack('<'+fmt, *(s[key] if isinstance(s[key], list) else [s[key]])))
        # Temporary effects list (player+0x1508): begin +4, end +8, disabled byte +0x11.
        entries = case['effects']
        buf = self.alloc(16*max(1, len(entries)))
        for i, (kind, ident) in enumerate(entries):
            cfg = self.alloc(16); self.pi(cfg, kind); self.pi(cfg+4, ident); self.pi(buf+16*i, cfg); self.pi(buf+16*i+4, 1)
        self.pi(p+0x150c, buf); self.pi(p+0x1510, buf+16*len(entries)); uc.mem_write(p+0x1519, b'\0')
        # Player RNG objects: seed, then three shift counts, at the offsets the function uses.
        rngs = self.alloc(0x1000); self.pi(p+0x177c, rngs)
        for key, obj in case['rng'].items():
            o = int(key, 16); self.pi(rngs+o, obj['seed'])
            for k, sh in enumerate(obj['shift']): self.pi(rngs+o+4+4*k, sh)
        self.rngs = rngs
        # __isa_available (0xc7162c) fixed to 5: 0xaefca0 takes its SSE path; for the non-negative and <= -1 inputs it
        # sees, the AVX-512 path returns the same values.
        self.pi(0xc7162c, 5)

    def call(self, entry, args, pop):
        uc = self.uc; SP = R.STACK+0x18000; self.pi(SP, R.END); uc.mem_write(SP+4, args); self.pi(0, 0xabcdef01)
        for r in ['EAX', 'EBX', 'EDX', 'ESI', 'EDI', 'EBP']: uc.reg_write(getattr(X, 'UC_X86_REG_'+r), 0)
        for r, v in [('ECX', PLAYER), ('ESP', SP), ('EFLAGS', 2), ('MXCSR', 0x1f80), ('FPCW', 0x37f)]: uc.reg_write(getattr(X, 'UC_X86_REG_'+r), v)
        try: uc.emu_start(entry, R.END+1, timeout=20_000_000, count=2_000_000)
        except U.UcError as e: raise RuntimeError(f'{e} [{self.error}] last {self.last:#x}')
        if self.error: raise RuntimeError(self.error)
        if not self.done: raise RuntimeError(f'did not return, last {self.last:#x}')
        if uc.reg_read(X.UC_X86_REG_ESP) != SP+4+pop: raise RuntimeError('stack imbalance')


# Player fields written from each case (offset, struct format, case key).
PLAYER_FIELDS = [(0x2c, 'i', 'variant'), (0x13c0, 'i', 'type'), (0x1470, 'f', 'damage'), (0x1474, 'f', 'height'),
                 (0x1488, '4I', 'flags'), (0x1498, '11f', 'color'), (0x156c, 'f', 'luck'), (0x13f1, 'B', 'byte13f1'),
                 (0x1aec, 'i', 'babySkin'), (0x1e74, 'i', 'counter1e74'), (0x1804, 'i', 'counter1804'),
                 (0x17f8, 'i', 'counter17f8'), (0x202c, 'B', 'byte202c'), (0x20a9, 'B', 'byte20a9')]
ZERO_COLOR = [1.0, 1.0, 1.0, 1.0, 0, 0, 0, 0, 0, 0, 0]

# Everything 0x7bf6c0 asks about (collectibles, effect-only ids, trinkets, null effects, player types).
TP_ITEMS = [7, 48, 0x30, 0x34, 0x3b, 0x44, 0x45, 0x50, 0x59, 0x5a, 0x67, 0x6e, 0x76, 0x8a, 0x96, 0x9a, 0x9b, 0xb7, 200, 0xc9,
            0xd5, 0xe4, 0xe5, 0xe6, 0xe7, 0xed, 0xf7, 0xfe, 0x103, 0x105, 0x131, 0x132, 0x135, 0x13b, 0x13c, 0x14a, 0x150,
            0x167, 0x176, 0x17b, 0x189, 0x18b, 0x18e, 0x191, 399, 0x1a2, 0x1ad, 0x1b8, 0x1bb, 0x1bc, 0x1c5, 0x1cb, 0x1cc,
            0x1cd, 0x1ce, 0x1cf, 0x1f0, 0x1f7, 0x211, 0x213, 0x214, 0x229, 0x231, 0x23a, 0x250, 0x254, 0x25e, 0x269,
            0x26a, 0x27d, 0x293, 0x2c4, 0x2db, 103, 55, 87, 2, 153, 245, 358]
TP_EFFECTS = [0x22, 0x53, 0x7a, 0x7e, 0x96, 0xc9, 0xd5, 0xed, 0x103, 0x105, 0x13b, 0x176, 0x18e, 0x19f, 0x1a2, 0x1ad, 0x1c4,
              0x1f0, 0x254, 0x25d, 0x2c0, 0x2d9, 2, 0xf5, 0x166, 0x22b]
TP_NULL = [0x36, 0x37, 0x39, 0x41, 0x7b, 0x7c, 0x81, 0x82, 100]
TP_TRINKET_EFFECTS = [0x28]
TP_TRINKETS = [0x1e, 0x1f, 0x4d, 0x5f, 0x60, 0x62, 0x63, 0x81, 0x82, 0x90]
TP_HELD = [0x7f, 0x4d]
PLAYER_TYPES = [0, 1, 2, 3, 4, 6, 0xb, 0xc, 0xd, 0xe, 0x10, 0x13, 0x14, 0x17, 0x18, 0x1a, 0x20, 0x21, 0x23, 0x24, 0x26]
WEAPONS = [1, 1, 1, 1, 2, 3, 4, 7, 8, 9, 10, 14]
MS_ITEMS = [0x44, 0x72, 0x34, 0xa8, 0x149, 0x18b, 0xe5, 0x99, 2, 0xf5, 0x166, 0x37, 0x57, 0x22e]
SHIFTS = [[1, 3, 10], [1, 5, 16], [3, 5, 7], [5, 9, 7], [2, 7, 9]]


def gen_tear_case(rng):
    items = {i: rng.choice([1, 1, 2]) for i in TP_ITEMS if rng.random() < 0.07}
    effects = [(rng.choice([1, 3, 4]), i) for i in TP_EFFECTS if rng.random() < 0.04]
    effects += [(0, i) for i in TP_NULL if rng.random() < 0.03] + [(2, i) for i in TP_TRINKET_EFFECTS if rng.random() < 0.03]
    rng.shuffle(effects)
    trinkets = {t: rng.choice([1, 1, 2, 3]) for t in TP_TRINKETS if rng.random() < 0.06}
    held = [t for t in TP_HELD if rng.random() < 0.05]
    flags = [0, 0, 0, 0]
    if rng.random() < 0.4:
        for _ in range(rng.randint(1, 4)): bit = rng.randrange(128); flags[bit//32] |= 1 << (bit % 32)
    color = ZERO_COLOR if rng.random() < 0.7 else [f32(rng.uniform(0, 2)) for _ in range(4)]+[f32(rng.uniform(0, 1)) for _ in range(7)]
    player = {'variant': 1 if rng.random() < 0.05 else 0, 'type': rng.choice(PLAYER_TYPES), 'damage': f32(rng.uniform(0.3, 30)),
              'height': f32(rng.choice([-23.75, rng.uniform(-40, -10)])), 'flags': flags, 'color': color,
              'luck': f32(rng.choice([0, 0, 1, -1, 2, 3, 5, 7, 10, 13]) + rng.choice([0, 0, 0.5, rng.uniform(-1, 1)])),
              'byte13f1': rng.choice([1, 1, 1, 0]), 'babySkin': rng.choice([0, 0, 0, 8, 0xd, 0x15, 0x36, 0x41]),
              'counter1e74': rng.choice([0, 0, 50, 91, 120]), 'counter1804': 0, 'counter17f8': 0, 'byte202c': 0, 'byte20a9': 0}
    source = None
    if rng.random() < 0.12:
        source = {'variant': rng.choice([1, 0xeb, 0xee, 0xee, 0xee]), 'subtype': rng.randrange(8), 'byteDc8': rng.choice([0, 0, 1])}
    if source: held = [t for t in held if t != 0x7f]
    return {'items': items, 'effects': effects, 'trinkets': trinkets, 'heldTrinkets': held, 'player': player,
            'rng': {k: {'seed': rng.randrange(1, 2**32), 'shift': rng.choice(SHIFTS)} for k in ('0x1e0', '0x1f0', '0x900')},
            'random': [rng.randrange(2**32) for _ in range(48)], 'weaponType': rng.choice(WEAPONS),
            'damageScale': f32(rng.choice([1, 1, 1, rng.uniform(0.2, 3)])), 'eye': rng.choice([-1, 0, 0, 1]), 'source': source}


def gen_multi_case(rng):
    items = {i: rng.choice([1, 1, 2, 3]) for i in MS_ITEMS if rng.random() < 0.18}
    effects = [(rng.choice([1, 3, 4]), i) for i in [2, 0xf5, 0x166] if rng.random() < 0.05] + [(0, 0x41)] * (rng.random() < 0.04)
    player = {'variant': 0, 'type': rng.choice([0, 0, 0, 3, 0xe, 0x21]), 'damage': 3.5, 'height': -23.75, 'flags': [0, 0, 0, 0],
              'color': ZERO_COLOR, 'luck': f32(rng.choice([0, 0, 1, -2, 3, 5, 10]) + rng.choice([0, 0.5])), 'byte13f1': 1,
              'babySkin': rng.choice([0, 0, 0, 0x41]), 'counter1e74': 0, 'counter1804': rng.choice([0, 0, 2, 3, 4]),
              'counter17f8': rng.choice([0, 0, 2, 3, 5]), 'byte202c': int(rng.random() < 0.05), 'byte20a9': int(rng.random() < 0.05)}
    return {'items': items, 'effects': effects, 'trinkets': {}, 'heldTrinkets': [], 'player': player,
            'rng': {'0x1e0': {'seed': 1, 'shift': [1, 3, 10]}}, 'random': [rng.randrange(2**32) for _ in range(16)],
            'weaponType': rng.choice([1, 1, 1, 2, 3, 4, 5, 6, 8, 9, 10])}


def run_tear(r, case):
    r.prepare(case)
    out = r.alloc(0x80); r.uc.mem_write(out, b'\xa5'*0x80)
    src = 0
    if case['source']:
        src = r.alloc(0x1000); s = case['source']
        r.pi(src+0x28, 3); r.pi(src+0x2c, s['variant']); r.pi(src+0x30, s['subtype']); r.uc.mem_write(src+0xdc8, bytes([s['byteDc8']]))
    args = struct.pack('<IIfiI', out, case['weaponType'], case['damageScale'], case['eye'], src)
    r.call(TEAR_PARAMS, args, 0x14)
    raw = bytes(r.uc.mem_read(out, 0x64))
    w = list(struct.unpack('<25I', raw)); f = list(struct.unpack('<25f', raw))
    seeds = {k: r.ri(r.rngs+int(k, 16)) for k in case['rng']}
    return {'variant': w[0], 'word1': w[1], 'color': [f[i] for i in range(2, 13)], 'word13': w[13], 'flags': w[14:18],
            'damage': f[0x12], 'scale': f[0x13], 'height': f[0x14], 'field15': f[0x15], 'field16': f[0x16], 'velocity': f[0x17],
            'eye': struct.unpack('<i', raw[0x60:0x64])[0], 'draws': r.draw, 'rngAfter': seeds, 'libm': dict(r.libm), 'skipped': sorted(r.skipped)}


def run_multi(r, case):
    r.prepare(case)
    out = r.alloc(0x40); r.uc.mem_write(out, b'\xa5'*0x40)
    r.call(MULTI_SHOT, struct.pack('<Ii', out, case['weaponType']), 8)
    raw = bytes(r.uc.mem_read(out, 0x24))
    tears, lanes = struct.unpack_from('<hh', raw, 0); a, b, c, d = struct.unpack_from('<4f', raw, 4)
    eyes = struct.unpack_from('<i', raw, 0x14)[0]; angle = struct.unpack_from('<f', raw, 0x18)[0]
    return {'raw': raw.hex(), 'numTears': tears, 'lanes': lanes, 'spread': [a, b, c, d], 'eyes': eyes, 'eyeAngle': angle,
            'crossEyed': raw[0x1c], 'backwards': raw[0x1d], 'sideways': raw[0x1e], 'randomTears': struct.unpack_from('<h', raw, 0x20)[0],
            'draws': r.draw}


def run_position(r, raw, i, weapon, d, speed):
    out = r.alloc(0x20); r.uc.mem_write(out, b'\xa5'*0x20)
    r.call(MULTI_POS, struct.pack('<Iiifff', out, i, weapon, d[0], d[1], speed)+bytes.fromhex(raw), 0)
    return list(struct.unpack('<4f', bytes(r.uc.mem_read(out, 16))))


def main(n_tear=1800, n_multi=900, out=OUT):
    r = TearRunner()
    rf = lambda a: struct.unpack('<f', bytes(r.uc.mem_read(a, 4)))[0]
    # Float constants used by the JS port, read where the instructions reference them.
    constants = {hex(a): rf(a) for a in [0xba9ff4, 0xbaa06c, 0xbaa0d0, 0xbaa10c, 0xbaa120, 0xbaa154, 0xbaa198, 0xbaa1c8, 0xbaa1d4,
                                         0xbaa1f8, 0xbaa234, 0xbaa244, 0xbaa2d0, 0xbaa2e4, 0xbaa304, 0xbaa354, 0xbaa380, 0xbaa3a4,
                                         0xbaa3e0, 0xbaa454, 0xbaa490, 0xbaa4a0, 0xbaa4b0, 0xbaa4c0, 0xbaa4c8, 0xbaa4cc, 0xbaa4f0,
                                         0xbaa528, 0xbaa584, 0xbaa630, 0xbaa6fc, 0xbaa70c, 0xbaa75c, 0xbaa784, 0xbaa7a4, 0xbaa81c,
                                         0xbaa82c, 0xbaa948, 0xbaa088, 0xbaaa78, 0xbaa9b4]}
    flagConstants = {}
    for a in [0xc34bd0, 0xc34be0, 0xc34ab0, 0xc34c30, 0xc34ad0, 0xc34c10, 0xc34bf0, 0xc34b50, 0xc34bb0, 0xc346a0, 0xc34580,
              0xc34bc0, 0xc34c50, 0xc34880, 0xc34b30, 0xc34920, 0xc34c40, 0xc34960, 0xc34b80, 0xc34ba0, 0xc34c20,
              0xc34a90, 0xc34990, 0xc34560, 0xc34b90, 0xc34570]:
        words = struct.unpack('<4I', bytes(r.uc.mem_read(a, 16))); v = sum(w << (32*k) for k, w in enumerate(words))
        flagConstants[hex(a)] = [i for i in range(128) if v >> i & 1]
    sprite = {'thresholds_0xb64e30': list(struct.unpack('<12f', bytes(r.uc.mem_read(0xb64e30, 48)))),
              'scytheThresholds_0xb64e90': list(struct.unpack('<5f', bytes(r.uc.mem_read(0xb64e90, 20)))),
              'pad_0xbaa0d0': rf(0xbaa0d0), 'largeDivisor': 2.75}
    assert bytes(r.uc.mem_read(0x6777d5, 8)).hex() == 'f30f1015d0a0ba00', 'sprite pad is a float32 load'
    tear_cfg = {}
    ent = ASSETS/'repentance/resources-dlc3/entities2.xml'
    for node in ET.parse(ent).getroot():
        if node.get('id') == '2':
            tear_cfg[node.get('variant', '0')] = {k: node.get(k) for k in ('name', 'anm2path', 'collisionRadius', 'shadowSize')}
    rng = random.Random(20201018)
    tear_cases = []
    for n in range(n_tear):
        case = gen_tear_case(rng)
        try: case['native'] = run_tear(r, case)
        except RuntimeError as e: case['native'] = {'error': str(e)}
        tear_cases.append(case)
    multi_cases = []
    for n in range(n_multi):
        case = gen_multi_case(rng)
        case['native'] = run_multi(r, case)
        positions = []
        for i in range(case['native']['numTears']):
            ang = rng.uniform(-math.pi, math.pi); mag = rng.choice([10, 10, rng.uniform(6, 14)])
            d = [f32(math.cos(ang)*mag), f32(math.sin(ang)*mag)]; speed = f32(rng.choice([1, 1, rng.uniform(0.6, 2.2)]))
            positions.append({'i': i, 'dir': d, 'shotSpeed': speed, 'native': run_position(r, case['native']['raw'], i, case['weaponType'], d, speed)})
        case['positions'] = positions
        multi_cases.append(case)
    errors = [c['native']['error'] for c in tear_cases if 'error' in c['native']]
    sha = lambda b: hashlib.sha256(b).hexdigest()
    evidence = {'pe': {'path': str(R.PE_PATH), 'sha256': R.PE_SHA}, 'generatorSha256': sha(Path(__file__).read_bytes()),
                'runnerSha256': sha((ROOT/'scripts'/'native_stat_runner.py').read_bytes()),
                'functions': {'tearHitParams': hex(TEAR_PARAMS), 'multiShotParams': hex(MULTI_SHOT), 'multiShotPositionVelocity': hex(MULTI_POS)},
                'hooks': {hex(k): v for k, v in sorted(R.HOOKS.items())}, 'constants': constants, 'flagConstants': flagConstants,
                'sprite': sprite, 'tearEntities': tear_cfg, 'entitiesSha256': sha(ent.read_bytes()),
                'pseudocodeSha256': {k: sha(p.read_bytes()) for k, p in PSEUDO.items()},
                'playerFieldsRead': sorted({hex(o & ~3) for o in r.reads_player}),
                'tearCases': tear_cases, 'multiShotCases': multi_cases, 'errors': errors}
    out.parent.mkdir(parents=True, exist_ok=True)
    out.write_bytes(json.dumps(evidence, separators=(',', ':')).encode('utf-8')+b'\n')
    print(json.dumps({'tearCases': len(tear_cases), 'errors': len(errors), 'firstErrors': errors[:5], 'multiCases': len(multi_cases),
                      'positions': sum(len(c['positions']) for c in multi_cases), 'bytes': out.stat().st_size}))


if __name__ == '__main__':
    if len(sys.argv) > 1: main(int(sys.argv[1]), int(sys.argv[2]), Path(sys.argv[3]))  # debug run to another path
    else: main()
