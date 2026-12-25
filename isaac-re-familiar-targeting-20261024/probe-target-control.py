"""Prepared x86 common-familiar shooting control; NOT native gameplay replay.

The original 0x614b10 and two animation selectors execute. Inventory query,
direction input, projectile allocation and Sprite.Play are explicit fixtures.
No original process, install, saves, or prior RE outputs are modified.
"""
from pathlib import Path
import argparse, hashlib, json, runpy, struct, sys

ROOT = Path('F:\\xuhuohua\\skyfall-bastion\\isaac-survivors')
RANGES = {'shooting': (0x614b10, 0x615030),
          'shootAnimation': (0x614500, 0x6146e0),
          'floatAnimation': (0x613df0, 0x613fe0),
          'mongoSubtype': (0x62d290, 0x62d300), 'targetDirection':(0x6146e0,0x614b10), 'sqrt':(0x435a50,0x435a80), 'dominant':(0x67f260,0x67f2a0), 'gate':(0x612af0,0x612b50)}
VARIANTS = [1, 4, 5, 7, 9, 10, 11, 81, 92, 209, 45, 70]


def capture(analysis):
    sys.path.insert(0, str(analysis / 'python_deps'))
    import unicorn as U
    from unicorn import x86_const as X
    from capstone import Cs, CS_ARCH_X86, CS_MODE_32
    pe = runpy.run_path(str(ROOT / 'scripts/verify-native-fire-rate.py'))['PE'](analysis / 'native_target/isaac-ng.exe')
    uc = U.Uc(U.UC_ARCH_X86, U.UC_MODE_32)
    # Read-only original sections; only the one prepared game pointer is replaced.
    image_end = max(pe.base + start + length for start, length, offset in pe.sections)
    uc.mem_map(pe.base, ((image_end - pe.base + 4095) // 4096) * 4096)
    for start, length, offset in pe.sections:
        if length: uc.mem_write(pe.base + start, pe.data[offset:offset + length])
    FAM, OWNER, GAME, STACK, STOP = 0x10000000, 0x10010000, 0x10100000, 0x20000000, 0x30000000
    for addr, size in [(0, 0x1000), (FAM, 0x2000), (OWNER, 0x3000), (GAME, 0x30000), (STACK, 0x10000), (STOP, 0x1000), (0x10020000,0x4000), (0x10200000,0x50000)]:
        uc.mem_map(addr, size)
    def put(addr, value): uc.mem_write(addr, struct.pack('<I', value & 0xffffffff))
    def get(addr): return struct.unpack('<i', uc.mem_read(addr, 4))[0]
    def cstr(addr):
        value = bytearray()
        while (b := uc.mem_read(addr + len(value), 1)) != b'\0':
            value += b
            if len(value) > 64: raise RuntimeError('Unexpected native string')
        return value.decode('ascii')
    put(0xc71678, GAME);put(0xc7169c,0x10200000)
    decoder = Cs(CS_ARCH_X86, CS_MODE_32)
    allowed = set()
    snippets = []
    for name, (start, end) in RANGES.items():
        raw = pe.bytes_at(start, end - start)
        allowed.update(i.address for i in decoder.disasm(raw, start))
        snippets.append({'name': name, 'start': hex(start), 'endExclusive': hex(end), 'sha256': hashlib.sha256(raw).hexdigest()})
    state = {'instructions': 0, 'calls': {}, 'ticks': 0}
    def external_return(args=0, value=0):
        sp = uc.reg_read(X.UC_X86_REG_ESP)
        dest = get(sp) & 0xffffffff
        uc.reg_write(X.UC_X86_REG_EAX, value)
        uc.reg_write(X.UC_X86_REG_ESP, sp + 4 + args)
        uc.reg_write(X.UC_X86_REG_EIP, dest)
    def hook(_, addr, size, __):
        if addr == STOP:
            state['returned'] = True
            uc.emu_stop()
            return
        if addr in allowed:
            state['instructions'] += 1
            return
        sp = uc.reg_read(X.UC_X86_REG_ESP)
        ecx = uc.reg_read(X.UC_X86_REG_ECX)
        state['calls'][hex(addr)] = state['calls'].get(hex(addr), 0) + 1
        if addr == 0x771550:
            assert get(sp + 4) == 141 and get(sp + 8) == 0
            external_return(8, int(state['input']['rateQuery141']))
        elif addr == 0x67f1d0:
            direction = uc.reg_read(X.UC_X86_REG_EDX)
            vector = [(-1., 0.), (0., -1.), (1., 0.), (0., 1.)][direction]
            uc.mem_write(ecx, struct.pack('<ff', *vector))
            external_return()
        elif addr == 0x7706e0:
            assert get(sp+4) in [394,572];external_return(8,0)
        elif addr == 0x639750:
            assert ecx == FAM
            state['events'].append({'kind': 'fire', 'vector': list(struct.unpack('<ff', uc.mem_read(get(sp + 4), 8))), **({'ignoreVelocity':True} if get(sp+8)&255 else {})})
            external_return(8)
        elif addr == 0x40a380:
            assert ecx == FAM + 0x48 and get(sp + 8) == 0
            state['events'].append({'kind': 'animation', 'name': cstr(get(sp + 4)), 'force': False})
            external_return(8)
        else:
            raise RuntimeError(f'Unmodelled external call {addr:#x}')
    def writes(_, access, addr, size, value, __):
        if (STACK <= addr and addr + size <= STACK + 0x10000) or (FAM <= addr and addr + size <= FAM + 0x2000) or addr == 0:
            return
        raise RuntimeError(f'Unexpected write {addr:#x}+{size}')
    uc.hook_add(U.UC_HOOK_CODE, hook)
    uc.hook_add(U.UC_HOOK_MEM_WRITE, writes)
    cases = []
    for variant in VARIANTS:
        for scenario in ['king-target', 'turn-release-resume', 'king-empty']:
            uc.mem_write(FAM, bytes(0x2000)); uc.mem_write(OWNER, bytes(0x3000))
            put(FAM + 0x2c, variant); put(FAM + 0x410, OWNER);put(FAM+0x28,3);put(FAM+0x3bc,0x10020000);uc.mem_write(FAM+0xd74,bytes([variant not in [45,70]]));put(0x10020000+0x28,3);put(0x10020000+0x2c,109);put(0x10020000+0x3c4,0 if scenario=='king-empty' else 0x10022000)
            initial = {'variant': variant, 'fireDelay': -2 if scenario == 'negative-delay' else 0,
                       'shootTimer': -1 if scenario == 'negative-delay' else 0, 'flip': False}
            put(FAM + 0xd4c, initial['fireDelay']); put(FAM + 0xd50, initial['shootTimer'])
            rows = []
            for tick in range(96):
                direction = -1 if scenario == 'turn-release-resume' and 12 <= tick < 40 else (tick // 24) % 4
                q = {'direction': direction, 'slowFlag': scenario == 'slow-flag',
                     'rateQuery141': scenario == 'rate-query-true',
                     'ownerDisabled': scenario == 'owner-disabled' and 6 <= tick < 36}
                target=[30.-tick*1.25,40.+tick*.75];uc.mem_write(0x10022000+0x38c,struct.pack('<ff',*target));q['target']=target;q['kingTarget']=scenario!='king-empty' and variant not in [45,70];put(OWNER + 0x162c, direction); put(FAM + 0x168, 0x100 if q['slowFlag'] else 0)
                uc.mem_write(OWNER + 0x173, bytes([int(q['ownerDisabled'])]))
                sp = STACK + 0x8000
                uc.mem_write(STACK, bytes(0x10000)); put(sp, STOP); put(0, 0)
                for name in ['EAX', 'EBX', 'EDX', 'ESI', 'EDI', 'EBP']:
                    uc.reg_write(getattr(X, 'UC_X86_REG_' + name), 0)
                for name, value in [('ECX', FAM), ('ESP', sp), ('EFLAGS', 2), ('MXCSR', 0x1f80), ('FPCW', 0x37f)]:
                    uc.reg_write(getattr(X, 'UC_X86_REG_' + name), value)
                state.update(input=q, events=[], returned=False)
                uc.emu_start(0x614b10, STOP + 1, count=3000, timeout=100000)
                if not state['returned'] or uc.reg_read(X.UC_X86_REG_ESP) != sp + 4:
                    raise RuntimeError('Native function did not return with a balanced stack')
                rows.append({'input': q, 'output': {'fireDelay': get(FAM + 0xd4c), 'shootTimer': get(FAM + 0xd50),
                             'flip': bool(uc.mem_read(FAM + 0x148, 1)[0]), 'events': state['events']}})
                state['ticks'] += 1
            cases.append({'scenario': scenario, 'initial': initial, 'ticks': rows})
    return {'schemaVersion': 1, 'peSha256': pe.sha, 'scope': 'Actual common/orbital control calls actual target helper then records emitter ignoreVelocity argument. Prepared King target; no natural scheduler.',
            'variants': VARIANTS, 'snippets': snippets, 'cases': cases, 'caseCount': len(cases), 'tickCount': state['ticks'],
            'instructions': state['instructions'], 'externalCalls': state['calls'],
            'limits': ['Owner/input/inventory are prepared; 0x771550 return value is injected, not a recovered trinket effect.',
                       'Direction initializer is a cardinal fixture. Target helper executes; King parent target/position are prepared, not produced by this control probe.',
                       'FireProjectile allocation/tear behavior and Sprite.Play implementation are intercepted, not executed.',
                       'No original Update scheduler, following/collision, RNG, damage, Boss behavior or complete engine validation.']}


def main():
    ap = argparse.ArgumentParser(description=__doc__)
    ap.add_argument('--analysis-root', type=Path, default=Path(r'F:\xuhuohua\isaac-re-analysis'))
    ap.add_argument('--output', type=Path, required=True)
    args = ap.parse_args()
    if args.output.exists(): raise FileExistsError('Refusing to overwrite prior native evidence')
    result = capture(args.analysis_root)
    result['generatorSha256'] = hashlib.sha256(Path(__file__).read_bytes()).hexdigest()
    args.output.write_text(json.dumps(result, ensure_ascii=False, separators=(',', ':')) + '\n', encoding='utf-8')
    print(json.dumps({k: result[k] for k in ['caseCount', 'tickCount', 'instructions', 'externalCalls']}))


if __name__ == '__main__': main()
