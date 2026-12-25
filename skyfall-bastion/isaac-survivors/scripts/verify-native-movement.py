"""Bounded native arithmetic evidence, not execution of Isaac or its engine.

Read the preserved analysis PE; copy only five whitelisted code fragments and
selected float constants into Unicorn. No PE entry point, DLL, OS interface,
real player memory, file/network syscall or game initialization is executed.
Two external predicates are explicit synthetic test inputs, not recovered game
implementations. Output describes exactly this restricted equivalence claim.
"""
from __future__ import annotations

import argparse
import hashlib
import json
import math
from pathlib import Path
import random
import struct
import sys


EXPECTED_PE_SHA = '3bdfc8bae0dc7e334b76009d0ad45dfbb16ee5f00c06ffbc3a0094e34d44616b'
ROOT = Path(__file__).resolve().parents[1]
CODE = {
    'movement_core': (0x779FAC, 0x77A3A5),
    'sqrt_nonnegative': (0x435A50, 0x435A6F),
    'entity_flag_test': (0x417430, 0x417455),
    'timer_crossings': (0x6AC760, 0x6AC7D2),
    'brimstone_threshold': (0xA00F30, 0xA00F8E),
}
FLOATS = {
    'zero': 0xBA9FE4, 'threshold_epsilon': 0xBAA020,
    'drag_ice_a': 0xBAA180, 'side_ice_a': 0xBAA194,
    'along_b': 0xBAA198, 'gravity': 0xBAA1C4, 'quarter': 0xBAA1D4,
    'gain_scale': 0xBAA280, 'special_drag_b': 0xBAA2B8,
    'half': 0xBAA2D0, 'special_drag_a': 0xBAA2D4,
    'along_a': 0xBAA354, 'input_b': 0xBAA380,
    'drag_normal_b': 0xBAA388, 'side_normal_b': 0xBAA3A4,
    'thrown_special_drag': 0xBAA438, 'one': 0xBAA454,
    'laser_period': 0xBAA630, 'threshold_multiplier': 0xBAA6BC,
    'gain_base': 0xBAA6FC, 'speed_limit': 0xBAA76C, 'ice_divisor': 0xBAA950,
}


def f32(value):
    return struct.unpack('<f', struct.pack('<f', value))[0]


def bits(value):
    return struct.unpack('<I', struct.pack('<f', value))[0]


def movement_model(q, c):
    """All branches of 0x779fac..0x77a3a5, not all of Player.Update.

    Input has ALREADY passed native input preprocessing/scaling. Outside-slice
    effects, collision and position integration are deliberately not invented.
    """
    speed = f32(q['speed'])
    s = f32(q['slipperyTicks'] / c['ice_divisor'])
    ux, uy, vx, vy = [f32(q[k]) for k in ('ux', 'uy', 'vx', 'vy')]
    lo, hi = q['flagsLo'], q['flagsHi']
    special = q['playerType'] == 35 and not q['flag20a9']
    gravity = bool(lo & 0x8000) and not q['canFly']
    if special:
        # This branch bypasses sqrt at 0x77a23b; do not "simplify" it.
        drag = c['one'] if lo & 0x4000 else (
            c['thrown_special_drag'] if hi & 0x4000000 else
            f32(f32(s * c['special_drag_a']) + c['special_drag_b']))
        nx, ny = vx, vy
    else:
        if lo & 0x80:
            s = 0.0
        if (ux != 0.0 or uy != 0.0) and not gravity:
            dot = f32(f32(vx * ux) + f32(vy * uy))
            px, py = f32(ux * dot), f32(uy * dot)
            side = f32(math.sqrt(f32(f32(s * c['side_ice_a']) + c['side_normal_b'])))
            vx = f32(f32(f32(vx - px) * side) + px)
            vy = f32(f32(f32(vy - py) * side) + py)
        dot = f32(f32(vx * ux) + f32(vy * uy))
        positive = max(0.0, f32(f32(f32(s * c['along_a']) - c['along_b']) * dot))
        gain = f32(f32(f32(positive / speed) + c['gain_base']) * c['gain_scale'])
        if hi & 0x4000000:
            drag = c['one']
        elif not q['hasNull63'] and q['movementState'] < 2:
            drag = f32(f32(s * c['drag_ice_a']) + c['drag_normal_b'])
        else:
            drag = f32(f32(s * c['special_drag_a']) + c['special_drag_b'])
        drag = f32(math.sqrt(drag))
        acceleration = f32(f32(f32(f32(gain * c['quarter']) - gain) * s) + gain)
        nx = f32(f32(f32(ux * c['half']) * acceleration) + vx)
        ny = f32(f32(f32(uy * c['half']) * acceleration) + vy)
        n2 = f32(f32(nx * nx) + f32(ny * ny))
        limit = f32(speed * c['speed_limit'])
        if s > 0.0 and n2 > f32(limit * limit):
            old_length = f32(math.sqrt(f32(f32(vx * vx) + f32(vy * vy))))
            new_length = f32(math.sqrt(n2))
            if new_length > 0.0:
                scale = f32(old_length / new_length)
                nx, ny = f32(nx * scale), f32(ny * scale)
    return [f32(nx * drag), f32(ny + c['gravity']) if gravity else f32(ny * drag)]


class PE:
    def __init__(self, path):
        self.data = path.read_bytes()
        self.sha = hashlib.sha256(self.data).hexdigest()
        if self.sha != EXPECTED_PE_SHA:
            raise ValueError('PE SHA-256 differs from the analyzed target; refusing execution')
        pe = struct.unpack_from('<I', self.data, 0x3C)[0]
        count = struct.unpack_from('<H', self.data, pe + 6)[0]
        optional_size = struct.unpack_from('<H', self.data, pe + 20)[0]
        self.base = struct.unpack_from('<I', self.data, pe + 52)[0]
        assert self.base == 0x400000
        self.sections = []
        for i in range(count):
            p = pe + 24 + optional_size + i * 40
            _, va, size, offset = struct.unpack_from('<IIII', self.data, p + 8)
            self.sections.append((self.base + va, size, offset))

    def bytes_at(self, va, size):
        for start, length, offset in self.sections:
            if start <= va and va + size <= start + length:
                off = offset + va - start
                return self.data[off:off + size]
        raise ValueError(f'Unbacked PE range {va:#x}+{size}')


def main():
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument('--analysis-root', type=Path, default=Path(r'F:\xuhuohua\isaac-re-analysis'))
    parser.add_argument('--output', type=Path, default=ROOT / 'qa/native-movement-evidence.json')
    args = parser.parse_args()
    sys.path.insert(0, str(args.analysis_root / 'python_deps'))
    import unicorn as U
    from unicorn import x86_const as X
    pe = PE(args.analysis_root / 'native_target/isaac-ng.exe')
    uc = U.Uc(U.UC_ARCH_X86, U.UC_MODE_32)
    pages = set()

    def map_bytes(va, data):
        for page in range(va & ~4095, (va + len(data) + 4095) & ~4095, 4096):
            if page not in pages:
                uc.mem_map(page, 4096)
                pages.add(page)
        uc.mem_write(va, data)

    snippets = []
    for label, (start, end) in CODE.items():
        data = pe.bytes_at(start, end - start)
        map_bytes(start, data)
        snippets.append({'label': label, 'start': hex(start), 'endExclusive': hex(end),
                         'bytes': len(data), 'sha256': hashlib.sha256(data).hexdigest()})
    constants = {}
    for name, va in FLOATS.items():
        raw = pe.bytes_at(va, 4)
        map_bytes(va, raw)
        constants[name] = struct.unpack('<f', raw)[0]
    # Explicit stub addresses. No original implementation is copied/executed.
    map_bytes(0x930680, b'\xCC')
    map_bytes(0x6FD350, b'\xCC')
    map_bytes(0xC71678, struct.pack('<I', 0x10000000))
    for page in pages:
        uc.mem_protect(page, 4096, U.UC_PROT_READ | U.UC_PROT_EXEC)
    PLAYER, STACK, END = 0x10000000, 0x20000000, 0x30000000
    BP, SP = STACK + 0x8000, STACK + 0x9000
    uc.mem_map(PLAYER, 0x10000, U.UC_PROT_READ | U.UC_PROT_WRITE)
    uc.mem_map(STACK, 0x10000, U.UC_PROT_READ | U.UC_PROT_WRITE)
    uc.mem_map(END, 4096, U.UC_PROT_READ | U.UC_PROT_EXEC)
    state = {'mode': '', 'done': False, 'count': 0, 'stubCalls': 0, 'case': {}}

    def on_code(emu, address, size, _):
        state['count'] += 1
        if address == END or state['mode'] == 'movement' and address == 0x77A3A5:
            state['done'] = True
            emu.emu_stop()
            return
        if address in (0x930680, 0x6FD350):
            esp = emu.reg_read(X.UC_X86_REG_ESP)
            ret = struct.unpack('<I', emu.mem_read(esp, 4))[0]
            if address == 0x930680:
                assert state['mode'] == 'movement'
                assert struct.unpack('<I', emu.mem_read(esp + 4, 4))[0] == 63
                result, stack_delta = state['case']['hasNull63'], 8
            else:
                assert state['mode'] == 'timer'
                result, stack_delta = state['case']['updateBlocked'], 4
            emu.reg_write(X.UC_X86_REG_EAX, int(result))
            emu.reg_write(X.UC_X86_REG_ESP, esp + stack_delta)
            emu.reg_write(X.UC_X86_REG_EIP, ret)
            state['stubCalls'] += 1
            return
        allowed = {'movement': ('movement_core', 'sqrt_nonnegative', 'entity_flag_test'),
                   'timer': ('timer_crossings',), 'charge': ('brimstone_threshold',)}
        if not any(CODE[k][0] <= address < CODE[k][1] for k in allowed[state['mode']]):
            raise RuntimeError(f'Execution escaped the allowed snippet at {address:#x}')

    def on_write(emu, access, address, size, value, _):
        if not (STACK <= address and address + size <= STACK + 0x10000 or
                state['mode'] == 'movement' and PLAYER + 0x360 <= address and address + size <= PLAYER + 0x368):
            raise RuntimeError(f'Write escaped the fixture at {address:#x}+{size}')

    uc.hook_add(U.UC_HOOK_CODE, on_code)
    uc.hook_add(U.UC_HOOK_MEM_WRITE, on_write)

    def reset(mode, case):
        state.update(mode=mode, case=case, done=False)
        uc.mem_write(PLAYER, bytes(0x3000))
        uc.mem_write(STACK, bytes(0x10000))
        for reg, value in [(X.UC_X86_REG_EDI, PLAYER), (X.UC_X86_REG_ESI, PLAYER + 0x1508),
                           (X.UC_X86_REG_ECX, PLAYER), (X.UC_X86_REG_EBP, BP),
                           (X.UC_X86_REG_ESP, BP - 0x100 if mode == 'movement' else SP),
                           (X.UC_X86_REG_EFLAGS, 2), (X.UC_X86_REG_MXCSR, 0x1F80),
                           (X.UC_X86_REG_FPCW, 0x27F), (X.UC_X86_REG_FPSW, 0),
                           (X.UC_X86_REG_FPTAG, 0xFFFF)]:
            uc.reg_write(reg, value)
        for i in range(8):
            uc.reg_write(getattr(X, f'UC_X86_REG_XMM{i}'), 0)
        uc.mem_write(SP, struct.pack('<I', END))

    def pf(offset, value):
        uc.mem_write(PLAYER + offset, struct.pack('<f', value))

    def pi(offset, value):
        uc.mem_write(PLAYER + offset, struct.pack('<I', value))

    def run(entry):
        uc.emu_start(entry, END + 1, timeout=100000, count=2000)
        if not state['done']:
            raise RuntimeError('Snippet did not reach its permitted return boundary')

    rng = random.Random(361)
    cases = []
    default = dict(speed=1.0, slipperyTicks=0, ux=1.0, uy=0.0, vx=0.0, vy=0.0,
                   flagsLo=0, flagsHi=0, playerType=0, flag20a9=0,
                   canFly=False, movementState=0, hasNull63=False)
    for overrides in ({}, dict(ux=0.0, vx=4.0), dict(ux=0.0, uy=1.0, vx=4.0), dict(slipperyTicks=60)):
        cases.append(default | overrides)
    for i in range(1020):
        speed = f32(rng.choice([0.5, 0.8, 1.0, 1.5, 2.0]))
        angle, strength = rng.uniform(-math.pi, math.pi), rng.choice([0.0, 0.25, 0.75, 1.0])
        scale = f32(f32(speed * 0.25) + 0.75)
        cases.append(default | dict(speed=speed, slipperyTicks=rng.choice([0, 1, 15, 30, 59, 60]),
            ux=f32(f32(math.cos(angle) * strength) * scale), uy=f32(f32(math.sin(angle) * strength) * scale),
            vx=f32(rng.uniform(-8, 8)), vy=f32(rng.uniform(-8, 8)),
            flagsLo=rng.choice([0, 0x80, 0x4000, 0x8000, 0x8080, 0xC000]),
            flagsHi=rng.choice([0, 0x4000000]), playerType=rng.choice([0, 35]),
            flag20a9=rng.choice([0, 1]), canFly=rng.choice([False, True]),
            movementState=rng.choice([0, 1, 2]), hasNull63=rng.choice([False, True])))
    movement = []
    for case in cases:
        reset('movement', case)
        for offset, key in [(0x1568, 'speed'), (0x360, 'vx'), (0x364, 'vy')]:
            pf(offset, case[key])
        for offset, key in [(0x165C, 'slipperyTicks'), (0x168, 'flagsLo'), (0x16C, 'flagsHi'),
                            (0x13C0, 'playerType'), (0x1F2C, 'movementState')]:
            pi(offset, case[key])
        uc.mem_write(PLAYER + 0x20A9, bytes([case['flag20a9']]))
        uc.mem_write(PLAYER + 0x1570, bytes([int(case['canFly'])]))
        for reg, key in [(X.UC_X86_REG_XMM5, 'ux'), (X.UC_X86_REG_XMM7, 'uy')]:
            uc.reg_write(reg, bits(case[key]))
        uc.mem_write(BP - 0x58, struct.pack('<f', case['ux']))
        uc.mem_write(BP - 0x64, struct.pack('<f', case['uy']))
        run(0x779FAC)
        native = list(struct.unpack('<ff', uc.mem_read(PLAYER + 0x360, 8)))
        model = movement_model(case, constants)
        movement.append({'input': case, 'native': native, 'model': model,
                         'nativeBits': [f'{bits(v):08x}' for v in native],
                         'modelBits': [f'{bits(v):08x}' for v in model],
                         'equalBits': list(map(bits, native)) == list(map(bits, model))})
    timer = []
    for i in range(128):
        old = f32(rng.uniform(0, 90))
        case = dict(previous=old, current=f32(old + rng.choice([0.5, 1., 1.5, 2., 3.])),
                    period=rng.choice([1., 2., 3., 5.]), phase=rng.choice([0., 0.5, 1.]),
                    interpolationUpdate=i % 7 == 0, updateBlocked=i % 11 == 0)
        reset('timer', case)
        pi(0x168, 0x4000 if case['interpolationUpdate'] else 0)
        pf(0x3A0, case['previous']); pf(0x3A4, case['current'])
        uc.reg_write(X.UC_X86_REG_XMM1, bits(case['period']))
        uc.reg_write(X.UC_X86_REG_XMM2, bits(case['phase']))
        run(0x6AC760)
        native = uc.reg_read(X.UC_X86_REG_EAX)
        model = 0 if case['interpolationUpdate'] or case['updateBlocked'] else (
            math.trunc(f32(f32(case['current'] + case['phase']) / case['period'])) -
            math.trunc(f32(f32(case['previous'] + case['phase']) / case['period'])))
        timer.append({'input': case, 'native': native, 'model': model, 'equal': native == model})
    charge = []
    for flags in [0, 1, 16, 17, 128, 129]:
        for base_delay in [-4., 0., 0.0001, 0.001, 0.5, 1., 10., 42.]:
            case = dict(flags34=flags, baseDelay=base_delay)
            reset('charge', case); pi(0x34, flags); pf(0x10, base_delay)
            run(0xA00F30)
            # Captures the exact float32 stored immediately before x87 FLD.
            native_bits = struct.unpack('<I', uc.mem_read(SP - 8, 4))[0]
            model = 0.0 if flags & 16 else f32(max(f32(base_delay), constants['threshold_epsilon']) *
                (constants['threshold_multiplier'] if flags & 1 else 1.0))
            charge.append({'input': case, 'nativeBits': f'{native_bits:08x}', 'model': model,
                           'equalBits': native_bits == bits(model)})
    failed = sum(not r['equalBits'] for r in movement + charge) + sum(not r['equal'] for r in timer)
    evidence = {
        'schema': 1, 'targetSHA256': pe.sha,
        'scriptSHA256': hashlib.sha256(Path(__file__).read_bytes()).hexdigest(),
        'unicornVersion': U.__version__, 'fixtureSeed': 361,
        'scope': 'Selected original x86 arithmetic only, synthetic state; NOT a game run or full-engine verification.',
        'excluded': ['game startup', 'OS/DLL execution', 'native input preprocessing', 'position/collision pipeline',
                     'outer-loop frequency', 'all weapon/laser updates', 'real player state', 'wall-clock feel'],
        'syntheticStubs': {'0x930680': 'HasNullEffect(63), fixture boolean',
                           '0x6fd350': 'Game update-blocking predicate, fixture boolean'},
        'snippets': snippets, 'nativeCodeBytesMapped': sum(x['bytes'] for x in snippets),
        'constants': {k: {'va': hex(FLOATS[k]), 'float32': v, 'bits': f'{bits(v):08x}'} for k, v in constants.items()},
        'summary': {'movementCases': len(movement), 'timerCases': len(timer), 'chargeCases': len(charge),
                    'mismatches': failed, 'instructionHookVisits': state['count'],
                    'syntheticPredicateCalls': state['stubCalls'], 'osCalls': 0},
        'movementInputCoverage': {
            'hasNull63False': sum(not q['hasNull63'] for q in cases),
            'hasNull63True': sum(q['hasNull63'] for q in cases),
            'specialType35Zero20a9': sum(q['playerType'] == 35 and not q['flag20a9'] for q in cases),
            'gravityNonFlying': sum(bool(q['flagsLo'] & 0x8000) and not q['canFly'] for q in cases),
            'thrownFlag': sum(bool(q['flagsHi'] & 0x4000000) for q in cases),
            'slowFlag': sum(bool(q['flagsLo'] & 0x80) for q in cases),
            'interpolationFlag': sum(bool(q['flagsLo'] & 0x4000) for q in cases),
            'movementStates': sorted(set(q['movementState'] for q in cases)),
            'slipperyCounts': sorted(set(q['slipperyTicks'] for q in cases)),
            'speedsFloat32': sorted(set(q['speed'] for q in cases)),
        },
        'movement': movement, 'timer': timer, 'charge': charge,
    }
    args.output.parent.mkdir(parents=True, exist_ok=True)
    args.output.write_text(json.dumps(evidence, ensure_ascii=False, indent=2) + '\n', encoding='utf-8')
    print(json.dumps(evidence['summary'], ensure_ascii=False))
    if failed:
        raise SystemExit('Differential test mismatch; do not use formulas as validated')


if __name__ == '__main__':
    main()
