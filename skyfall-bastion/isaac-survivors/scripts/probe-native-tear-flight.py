"""Hash-locked tear Init, gravity/render-height and landing-decision slices.

Prepared entities, not a full Tear.Update replay. External calls fail closed.
"""
from pathlib import Path
import argparse, hashlib, json, random, runpy, struct, sys

ROOT = Path(__file__).resolve().parents[1]
ENTRIES = [0x6660a0, 0x675fc0, 0x676020, 0x684cb0, 0x417170,
           0x4171b0, 0x592230, 0x41cb70, 0xa0fed0]
SLICES = [(0x672df9, 0x673024), (0x66fb1a, 0x66fc4c)]


def capture(analysis):
    sys.path.insert(0, str(analysis / 'python_deps'))
    import unicorn as U
    from unicorn import x86_const as X
    from capstone import Cs, CS_ARCH_X86, CS_MODE_32
    pe = runpy.run_path(str(ROOT / 'scripts/verify-native-fire-rate.py'))['PE'](analysis / 'native_target/isaac-ng.exe')
    uc = U.Uc(U.UC_ARCH_X86, U.UC_MODE_32)
    end = max(pe.base + s + n for s, n, _ in pe.sections)
    uc.mem_map(pe.base, (end - pe.base + 4095) // 4096 * 4096)
    for s, n, o in pe.sections:
        if n:
            uc.mem_write(pe.base + s, pe.data[o:o+n])
    TEAR, GAME, ROOM, STACK, STOP = 0x10000000, 0x11000000, 0x12000000, 0x20000000, 0x30000000
    for a, n in [(0, 4096), (TEAR, 0x4000), (GAME, 0x30000), (ROOM, 0x10000), (STACK, 0x10000), (STOP, 4096)]:
        uc.mem_map(a, n)
    def pi(a, v): uc.mem_write(a, struct.pack('<I', v & 0xffffffff))
    def ri(a): return struct.unpack('<I', uc.mem_read(a, 4))[0]
    def pf(a, v): uc.mem_write(a, struct.pack('<f', v))
    def rf(a): return struct.unpack('<f', uc.mem_read(a, 4))[0]
    pi(0xc71678, GAME); pi(GAME + 0x18300, ROOM)
    manifest = {int(x['address'], 16): x for x in map(json.loads, (analysis / 'native_full/functions.jsonl').open(encoding='utf-8'))}
    ranges = [(int(p['start'], 16), int(p['end'], 16)+1) for e in ENTRIES for p in manifest[e]['body']] + SLICES
    decoder = Cs(CS_ARCH_X86, CS_MODE_32)
    allowed, snippets = set(), []
    for start, end in ranges:
        raw = pe.bytes_at(start, end-start)
        allowed.update(i.address for i in decoder.disasm(raw, start))
        snippets.append({'start': hex(start), 'endExclusive': hex(end), 'sha256': hashlib.sha256(raw).hexdigest()})
    trace = {'instructions': 0, 'calls': {}}
    def ret(args=0, value=0):
        sp = uc.reg_read(X.UC_X86_REG_ESP)
        dest = ri(sp)
        uc.reg_write(X.UC_X86_REG_EAX, value & 0xffffffff)
        uc.reg_write(X.UC_X86_REG_ESP, sp + 4 + args)
        uc.reg_write(X.UC_X86_REG_EIP, dest)
    def hook(_, addr, size, __):
        if addr in trace['stops']:
            trace['stop'] = addr; uc.emu_stop(); return
        if addr in allowed:
            trace['instructions'] += 1; return
        trace['calls'][hex(addr)] = trace['calls'].get(hex(addr), 0) + 1
        q = trace['input']
        if addr == 0x6a93a0: ret(16)  # prepared base Entity.Init; scalar tear Init still executes
        elif addr == 0x6eef60: trace['draws'] += 1; ret(value=q['random'])
        elif addr == 0x8629c0: ret()  # MC_POST_TEAR_INIT dispatch excluded
        elif addr == 0xaef12b: ret()  # stack cookie runtime, not game behavior
        elif addr == 0x456750: ret(4, int(q.get('challenge79', False)))
        elif addr == 0x407480: ret(value=ROOM)
        elif addr == 0x7ea190: ret(value=0)  # ordinary top-down room, never a side-view claim
        else: raise RuntimeError(f'Unmodelled external {addr:#x}; mode={trace["mode"]}')
    def write(_, access, addr, size, value, __):
        if addr == 0 or any(lo <= addr and addr+size <= hi for lo, hi in [(TEAR, TEAR+0x4000), (STACK, STACK+0x10000)]): return
        raise RuntimeError(f'Unexpected native write {addr:#x}+{size}')
    uc.hook_add(U.UC_HOOK_CODE, hook); uc.hook_add(U.UC_HOOK_MEM_WRITE, write)
    fields = {'height': 0x410, 'fallingSpeed': 0x414, 'fallingAcceleration': 0x418,
              'renderHeight': 0x350, 'range': 0x820, 'distance': 0x3a4, 'step': 0x39c,
              'vx': 0x360, 'vy': 0x364, 'scale': 0x420, 'homingFriction': 0x41c}
    def run(mode, q):
        uc.mem_write(TEAR, bytes(0x4000)); uc.mem_write(STACK, bytes(0x10000)); pi(0, 0)
        pi(TEAR, 0xb64eac); pi(TEAR+0x28, 2); pi(TEAR+0x2c, q.get('variant', 0)); pi(ROOM+8, q.get('roomType', 1))
        for key, offset in fields.items(): pf(TEAR+offset, q.get(key, 0))
        uc.mem_write(TEAR+0x428, struct.pack('<4I', *q.get('flags', [0, 0, 0, 0])))
        pi(TEAR+0x438, q.get('waitFrames', 0)); pi(TEAR+0x478, q.get('stickTarget', 0)); pi(TEAR+0x474, q.get('reason', 0))
        uc.mem_write(TEAR+0x173, bytes([q.get('dying', 0)])); uc.mem_write(TEAR+0x7e9, bytes([q.get('heightOverride', 0)]))
        uc.mem_write(TEAR+0x46c, struct.pack('<h', q.get('bounceCount', 0)))
        sp, bp = STACK+0x8000, STACK+0xe000
        pi(sp, STOP); pf(sp+4, q.get('height', -23)); pf(bp-0x8f4, .25); pf(bp-0x884, 0)
        for name in ['EAX', 'EBX', 'EDX', 'ESI']: uc.reg_write(getattr(X, 'UC_X86_REG_'+name), 0)
        for i in range(8): uc.reg_write(getattr(X, f'UC_X86_REG_XMM{i}'), 0)
        for name, val in [('ECX', TEAR), ('EDI', TEAR), ('EBP', bp), ('ESP', sp), ('EFLAGS', 2), ('MXCSR', 0x1f80), ('FPCW', 0x37f)]: uc.reg_write(getattr(X, 'UC_X86_REG_'+name), val)
        entry = {'init': 0x6660a0, 'height': 0x675fc0, 'gravity': 0x672df9, 'landing': 0x66fb1a}[mode]
        stops = {'init': {STOP}, 'height': {STOP}, 'gravity': {0x67314b}, 'landing': {0x66fc9b, 0x66fc45}}[mode]
        trace.update(mode=mode, input=q, stops=stops, stop=None, draws=0)
        uc.emu_start(entry, STOP+1, count=10000, timeout=1_000_000)
        assert trace['stop'] in stops
        assert uc.reg_read(X.UC_X86_REG_ESP) == sp + (20 if mode == 'init' else 8 if mode == 'height' else 0)
        out = {key: rf(TEAR+offset) for key, offset in fields.items()}
        out.update(dying=bool(uc.mem_read(TEAR+0x173, 1)[0]), reason=ri(TEAR+0x474), draws=trace['draws'], stop=hex(trace['stop']))
        return out
    rng = random.Random(20261024)
    base = {'height': -23, 'fallingSpeed': .1, 'fallingAcceleration': 0, 'step': 1, 'range': 260, 'distance': 0, 'renderHeight': -24.2, 'vx': 10, 'vy': 0, 'variant': 0}
    cases = []
    def case(mode, name, q): cases.append({'mode': mode, 'name': name, 'input': q, 'output': run(mode, q)})
    for v in [0, 1, 21, 41]:
        for rand in [0, 1, 0x7fffffff, 0x80000000, 0xffffffff]: case('init', f'variant-{v}-random-{rand}', {'variant': v, 'random': rand})
    for v in [0, 1, 8, 13, 21, 23, 41, 46, 47, 49]:
        for h in [-60, -23.75, -23, -8.5, -5.1, -5, 0]:
            for accel in [0, .001, .00101, .8]:
                for room in [1, 16]: case('height', f'render-{v}-{h}-{accel}-{room}', base | {'variant': v, 'height': h, 'fallingAcceleration': accel, 'roomType': room, 'challenge79': bool(rng.randrange(2))})
    def bits(*values):
        words = [0]*4
        for bit in values: words[bit//32] |= 1 << (bit%32)
        return words
    gates = [('ordinary', {}), ('wait', {'waitFrames': 2}), ('negative-wait', {'waitFrames': -1}), ('dying', {'dying': 1}), ('stuck', {'stickTarget': 1}), ('bit127', {'flags': bits(127)}), ('bit123', {'flags': bits(123)}), ('bit58-fast', {'flags': bits(58)}), ('bit58-slow', {'flags': bits(58), 'vx': .001}), ('bit58-bounces', {'flags': bits(58), 'bounceCount': 9}), ('bit114-before', {'flags': bits(114), 'distance': 64.9}), ('bit114-equal', {'flags': bits(114), 'distance': 65}), ('bit114-after', {'flags': bits(114), 'distance': 65.1})]
    for name, q in gates:
        for step in [0, .125, .5, 1, 1.5, 2]: case('gravity', f'{name}-step-{step}', base | q | {'step': step})
    for i in range(500):
        case('gravity', f'random-{i}', base | {'height': rng.uniform(-80, -5), 'fallingSpeed': rng.uniform(-6, 5), 'fallingAcceleration': rng.uniform(-.4, 1.5), 'step': rng.uniform(0, 2), 'flags': bits(*rng.sample([0, 2, 5, 13, 58, 65, 114, 123, 127], rng.randrange(4))), 'distance': rng.uniform(0, 500), 'range': rng.uniform(40, 600), 'vx': rng.uniform(-10, 10), 'vy': rng.uniform(-10, 10), 'bounceCount': rng.randrange(12), 'heightOverride': rng.randrange(2)})
    for h in [-6, -5.00001, -5, -4.99999, -1]:
        for speed in [-2, 0, 1, 2]:
            for flags in [[], [61], [127], [61, 127]]:
                case('landing', f'{h}-{speed}-{flags}', base | {'height': h, 'fallingSpeed': speed, 'flags': bits(*flags)})
    for fall in [0, .2, -3, -.75, 1.2]:
        state = base | {'fallingSpeed': fall}; frames = []
        for tick in range(1, 180):
            decision = run('landing', state)
            if decision['dying']:
                frames.append({'tick': tick, 'landing': decision}); break
            state = state | run('gravity', state); frames.append({'tick': tick, 'state': state})
        cases.append({'mode': 'trajectory', 'name': f'fall-{fall}', 'input': base | {'fallingSpeed': fall}, 'frames': frames})
    return {'schemaVersion': 1, 'peSha256': pe.sha, 'snippets': snippets, 'cases': cases, 'caseCount': len(cases), 'instructions': trace['instructions'], 'externalCalls': trace['calls'], 'limits': ['Prepared Tear.Init excludes base Entity.Init, sprite config (null) and post-init callback; ordinary variants only.', 'Gravity is 0x672df9..0x673024 with stack locals independently located at zero/.25, top-down room only.', 'Landing decision stops at 0x66fc45 BEFORE Tear.Die 0x676be0; no death effects or collision claim.', 'No complete Tear.Update, movement, distance accumulation, homing, parent callbacks, native scheduling or renderer replay.']}


if __name__ == '__main__':
    ap = argparse.ArgumentParser(description=__doc__)
    ap.add_argument('--analysis-root', type=Path, default=Path(r'F:\xuhuohua\isaac-re-analysis'))
    ap.add_argument('--output', type=Path, required=True)
    args = ap.parse_args()
    if args.output.exists(): raise FileExistsError('Refusing to overwrite evidence')
    result = capture(args.analysis_root)
    result['generatorSha256'] = hashlib.sha256(Path(__file__).read_bytes()).hexdigest()
    args.output.write_text(json.dumps(result, ensure_ascii=False, separators=(',', ':'))+'\n', encoding='utf-8')
    print(json.dumps({k: result[k] for k in ['caseCount', 'instructions', 'externalCalls']}))
