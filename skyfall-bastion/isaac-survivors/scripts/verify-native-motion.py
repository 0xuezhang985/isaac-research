"""Differential verification of two bounded Entity.Update machine-code slices.

Copies only 245 bytes of code and one float constant from the hash-locked PE.
No PE initialization, game execution, DLL, OS callback, filesystem/network API
or whole-function equivalence is involved. All entity memory is synthetic.
"""
from __future__ import annotations

import argparse
import hashlib
import importlib.util
import json
from pathlib import Path
import random
import struct
import sys

ROOT = Path(__file__).resolve().parents[1]
SPEC = importlib.util.spec_from_file_location('native_verifier', Path(__file__).with_name('verify-native-movement.py'))
BASE = importlib.util.module_from_spec(SPEC)
SPEC.loader.exec_module(BASE)
CODE = {'clock': (0x6AE842, 0x6AE896), 'position': (0x6AEB95, 0x6AEC36)}
EXITS = {'clock': {0x6AE896, 0x6AE90C}, 'position': {0x6AEC36}}
FIELDS = {'x': 0x33C, 'y': 0x340, 'vx': 0x360, 'vy': 0x364,
          'baseFriction': 0x368, 'friction': 0x36C,
          'step': 0x39C, 'previous': 0x3A0, 'current': 0x3A4}
f = BASE.f32


def position_model(q):
    a = f(q['friction']); step = f(q['step'])
    if step != 1:
        a = f(a / f(f(a + step) - f(a * step)))
    vx, vy = f(f(q['vx']) * a), f(f(q['vy']) * a)
    return dict(x=f(f(q['x']) + f(step * vx)), y=f(f(q['y']) + f(step * vy)),
                vx=vx, vy=vy, friction=f(q['baseFriction']))


def clock_model(q):
    if q['flagsLo'] & 0x4000:
        return dict(previous=f(q['previous']), current=f(q['current']))
    return dict(previous=f(q['current']), current=f(f(q['step']) + f(q['current'])))


def main():
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument('--analysis-root', type=Path, default=Path(r'F:\xuhuohua\isaac-re-analysis'))
    parser.add_argument('--output', type=Path, default=ROOT/'qa/native-motion-evidence.json')
    parser.add_argument('--time-scale-evidence', type=Path, help='Append verified native time-scale and wide-step arithmetic cases')
    args = parser.parse_args()
    sys.path.insert(0, str(args.analysis_root/'python_deps'))
    import unicorn as U
    from unicorn import x86_const as X
    pe = BASE.PE(args.analysis_root/'native_target/isaac-ng.exe')
    uc = U.Uc(U.UC_ARCH_X86, U.UC_MODE_32)
    pages = set()

    def mapped(address, data):
        for page in range(address & ~4095, (address + len(data) + 4095) & ~4095, 4096):
            if page not in pages:
                uc.mem_map(page, 4096)
                pages.add(page)
        uc.mem_write(address, data)

    snippets = []
    for name, (start, end) in CODE.items():
        data = pe.bytes_at(start, end-start)
        mapped(start, data)
        snippets.append(dict(name=name, start=hex(start), endExclusive=hex(end),
                             bytes=len(data), sha256=hashlib.sha256(data).hexdigest()))
    raw_one = pe.bytes_at(0xBAA454, 4)
    if struct.unpack('<f', raw_one)[0] != 1: raise ValueError('Native constant changed')
    mapped(0xBAA454, raw_one)
    for page in pages: uc.mem_protect(page, 4096, U.UC_PROT_READ | U.UC_PROT_EXEC)
    ENTITY, STACK = 0x10000000, 0x20000000
    uc.mem_map(ENTITY, 4096, U.UC_PROT_READ | U.UC_PROT_WRITE)
    uc.mem_map(STACK, 4096, U.UC_PROT_READ | U.UC_PROT_WRITE)
    state = {'mode': '', 'done': False, 'instructions': 0}

    def on_code(emu, address, size, _):
        if address in EXITS[state['mode']]:
            state['done'] = True
            emu.emu_stop()
        elif CODE[state['mode']][0] <= address < CODE[state['mode']][1]:
            state['instructions'] += 1
        else:
            raise RuntimeError(f'Execution escaped slice: {address:#x}')

    def on_write(emu, access, address, size, value, _):
        names = ['previous', 'current'] if state['mode'] == 'clock' else ['x', 'y', 'vx', 'vy', 'friction']
        allowed = [(ENTITY+FIELDS[n], ENTITY+FIELDS[n]+4) for n in names]
        allowed.append((STACK, STACK+4096))
        if not any(lo <= address and address+size <= hi for lo, hi in allowed):
            raise RuntimeError(f'Write escaped fixture fields: {address:#x}+{size}')

    uc.hook_add(U.UC_HOOK_CODE, on_code)
    uc.hook_add(U.UC_HOOK_MEM_WRITE, on_write)

    def run(mode, q):
        state.update(mode=mode, done=False)
        uc.mem_write(ENTITY, bytes(4096)); uc.mem_write(STACK, bytes(4096))
        for reg in (X.UC_X86_REG_EAX, X.UC_X86_REG_ECX, X.UC_X86_REG_EDX, X.UC_X86_REG_ESI):
            uc.reg_write(reg, 0)
        for i in range(8): uc.reg_write(getattr(X, f'UC_X86_REG_XMM{i}'), 0)
        uc.reg_write(X.UC_X86_REG_EDI, ENTITY)
        uc.reg_write(X.UC_X86_REG_ESP, STACK+0x800)
        uc.reg_write(X.UC_X86_REG_EFLAGS, 2)
        uc.reg_write(X.UC_X86_REG_MXCSR, 0x1F80)
        for name, offset in FIELDS.items():
            if name in q: uc.mem_write(ENTITY+offset, struct.pack('<f', q[name]))
        uc.mem_write(ENTITY+0x168, struct.pack('<I', q.get('flagsLo', 0)))
        uc.emu_start(CODE[mode][0], 0xFFFFFFFF, timeout=100000, count=100)
        if not state['done']: raise RuntimeError('Slice failed to reach its boundary')
        model = clock_model(q) if mode == 'clock' else position_model(q)
        actual = {k: struct.unpack('<f', uc.mem_read(ENTITY+FIELDS[k], 4))[0] for k in model}
        actual_bits = {k: BASE.bits(v) for k, v in actual.items()}
        model_bits = {k: BASE.bits(v) for k, v in model.items()}
        if actual_bits != model_bits: raise AssertionError((mode, q, actual, model))
        return dict(input=q, native=actual, bits=actual_bits)

    rng = random.Random(20261015)
    position_cases = []
    base = dict(x=100.25, y=-200.5, vx=4.25, vy=-2.125, step=1, friction=.9, baseFriction=1)
    for step in (0, .25, .5, 1, 1.5, 2, 4):
        for friction in (0, .05, .5, .9, 1):
            if step == friction == 0: continue
            position_cases.append(base | dict(step=step, friction=friction))
    while len(position_cases) < 512:
        position_cases.append(dict(x=f(rng.uniform(-1000,1000)), y=f(rng.uniform(-1000,1000)),
                                  vx=f(rng.uniform(-64,64)), vy=f(rng.uniform(-64,64)),
                                  step=f(rng.uniform(.001,4)), friction=f(rng.uniform(.001,1)),
                                  baseFriction=f(rng.uniform(0,1))))
    clock_cases = []
    for flags in (0, 0x20, 0x4000, 0x4020, 0xffffffff, 0xffffbfff):
        for step in (0, .25, .5, 1, 2, 4):
            clock_cases.append(dict(previous=4.5, current=5.5, step=step, flagsLo=flags))
    clock_cases += [dict(previous=16777215, current=16777216, step=1, flagsLo=0),
                    dict(previous=0, current=0, step=0, flagsLo=0x4000)]
    while len(clock_cases) < 128:
        current=f(rng.uniform(0,10000))
        clock_cases.append(dict(previous=f(max(0,current-rng.random()*4)), current=current,
                               step=f(rng.uniform(0,4)), flagsLo=rng.getrandbits(32)))
    time_scale_source = None
    if args.time_scale_evidence is not None:
        raw=args.time_scale_evidence.read_bytes();e=json.loads(raw)
        if e['peSha256']!=pe.sha:raise ValueError('Time scale uses another PE')
        time_scale_source=dict(sha256=hashlib.sha256(raw).hexdigest(),totalCases=e['totalCases'])
        selected={row['native']['bits']:(i,row['native']['value']) for i,row in enumerate(e['cases']) if row['query']['mode']=='playerStep'}
        for index,step in selected.values():
            if not 0<=step<=512:raise ValueError('Native time scale exceeds the proposed verified range')
            for friction in (0,.05,.9,1):position_cases.append(base|dict(step=step,friction=friction,timeScaleCase=index))
            for flags in (0,0x4000):clock_cases.append(dict(previous=9,current=10,step=step,flagsLo=flags,timeScaleCase=index))
        for step in (4.01,8,16,32,64,128,256,512):
            for friction in (0,.05,.5,.9,1):position_cases.append(base|dict(step=step,friction=friction,wideStep=True))
            for flags in (0,0x4000):clock_cases.append(dict(previous=9,current=10,step=step,flagsLo=flags,wideStep=True))
    results = {'position':[run('position',q) for q in position_cases],
               'clock':[run('clock',q) for q in clock_cases]}
    # Retain an example where pseudocode's tempting reassociation is incorrect.
    counterexamples=[]
    for row in results['position']:
        q=row['input']; step=f(q['step']); a=f(q['friction'])
        if step != 1: a=f(a/f(f(a+step)-f(a*step)))
        wrong_x=f(f(q['x'])+f(f(step*a)*f(q['vx'])))
        if BASE.bits(wrong_x)!=row['bits']['x']:
            counterexamples.append(dict(input=q,nativeX=row['native']['x'],reassociatedX=wrong_x))
            if len(counterexamples)==3:break
    if not counterexamples: raise AssertionError('Need a rounding-order regression witness')
    output=dict(schemaVersion=1,peSha256=pe.sha,snippets=snippets,
                codeBytes=sum(s['bytes'] for s in snippets),constantBytes=4,
                cases=results,totalCases=sum(map(len,results.values())),mismatches=0,
                executedInstructions=state['instructions'],roundingOrderWitnesses=counterexamples,
                scope='Bounded entity clock and position slices only; no full Entity.Update, input, collision, scheduler, engine or gameplay equivalence',
                timeScaleEvidence=time_scale_source,
                generatorSha256=hashlib.sha256(Path(__file__).read_bytes()).hexdigest())
    args.output.parent.mkdir(parents=True,exist_ok=True)
    args.output.write_text(json.dumps(output,indent=2)+'\n',encoding='utf-8')
    print(json.dumps({k:output[k] for k in ('totalCases','mismatches','codeBytes','executedInstructions')}))


if __name__=='__main__':main()
