"""Prepared x86 common-familiar shooting control; NOT native gameplay replay.

The original 0x614b10 and two animation selectors execute. Inventory query,
direction input, projectile allocation and Sprite.Play are explicit fixtures.
No original process, install, saves, or prior RE outputs are modified.
"""
from pathlib import Path
import argparse, hashlib, json, runpy, struct, sys

ROOT = Path('F:/xuhuohua/skyfall-bastion/isaac-survivors')
RANGES = {'caller':(0x61ef50,0x61ef99),'ownerPosition':(0x417290,0x4172ab),'subtract':(0xa10480,0xa104a8),'assign':(0x7dd3b0,0x7dd3c6),'shooting': (0x614b10, 0x615030),
          'shootAnimation': (0x614500, 0x6146e0),
          'floatAnimation': (0x613df0, 0x613fe0),
          'mongoSubtype': (0x62d290, 0x62d300)}
VARIANTS = [45,70]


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
    for addr, size in [(0, 0x1000), (FAM, 0x2000), (OWNER, 0x3000), (GAME, 0x30000), (STACK, 0x10000), (STOP, 0x1000)]:
        uc.mem_map(addr, size)
    def put(addr, value): uc.mem_write(addr, struct.pack('<I', value & 0xffffffff))
    def get(addr): return struct.unpack('<i', uc.mem_read(addr, 4))[0]
    def cstr(addr):
        value = bytearray()
        while (b := uc.mem_read(addr + len(value), 1)) != b'\0':
            value += b
            if len(value) > 64: raise RuntimeError('Unexpected native string')
        return value.decode('ascii')
    put(0xc71678, GAME)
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
        if addr == 0x61ef99:
            state['returned'] = True
            uc.emu_stop()
            return
        if addr in allowed:
            state['instructions'] += 1
            return
        sp = uc.reg_read(X.UC_X86_REG_ESP)
        ecx = uc.reg_read(X.UC_X86_REG_ECX)
        state['calls'][hex(addr)] = state['calls'].get(hex(addr), 0) + 1
        if addr == 0x6139b0:
            out=get(sp+4); assert ecx==FAM
            uc.mem_write(out,struct.pack('<ff',*state['orbitTarget']))
            external_return(8,out)
        elif addr == 0x771550:
            assert get(sp + 4) == 141 and get(sp + 8) == 0
            external_return(8, int(state['input']['rateQuery141']))
        elif addr == 0x67f1d0:
            direction = uc.reg_read(X.UC_X86_REG_EDX)
            vector = [(-1., 0.), (0., -1.), (1., 0.), (0., 1.)][direction]
            uc.mem_write(ecx, struct.pack('<ff', *vector))
            external_return()
        elif addr == 0x6146e0:
            # No special targeting items/King Baby; keep prepared owner direction.
            assert get(sp + 12) == 0
            external_return(12, 0)
        elif addr == 0x639750:
            assert ecx == FAM
            state['events'].append({'kind': 'fire', 'vector': list(struct.unpack('<ff', uc.mem_read(get(sp + 4), 8))), 'origin':list(struct.unpack('<ff',uc.mem_read(FAM+0x33c,8))), 'velocity':list(struct.unpack('<ff',uc.mem_read(FAM+0x360,8)))})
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
    cases=[]
    for variant in VARIANTS:
      for old,target in [((10.,20.),(31.,-9.)),((-56.25,41.5),(8.,90.)),((1.25,-1.5),(-2.5,3.75))]:
       for direction in [-1,0,1,2,3]:
        uc.mem_write(FAM,bytes(0x2000));uc.mem_write(OWNER,bytes(0x3000));uc.mem_write(STACK,bytes(0x10000));put(0,0)
        put(FAM+0x2c,variant);put(FAM+0x410,OWNER);put(OWNER+0x162c,direction)
        uc.mem_write(FAM+0x33c,struct.pack('<ff',*old));uc.mem_write(OWNER+0x33c,struct.pack('<ff',100.,200.))
        sp=STACK+0x8000
        for name in ['EAX','EBX','ECX','EDX','ESI']:uc.reg_write(getattr(X,'UC_X86_REG_'+name),0)
        for name,val in [('EDI',FAM),('EBP',STACK+0x7000),('ESP',sp),('EFLAGS',2),('MXCSR',0x1f80),('FPCW',0x37f)]:uc.reg_write(getattr(X,'UC_X86_REG_'+name),val)
        state.update(input={'rateQuery141':False},orbitTarget=target,events=[],returned=False)
        uc.emu_start(0x61ef50,STOP+1,count=3000,timeout=100000)
        assert state['returned'] and uc.reg_read(X.UC_X86_REG_ESP)==sp
        origin=list(struct.unpack('<ff',uc.mem_read(FAM+0x33c,8)));velocity=list(struct.unpack('<ff',uc.mem_read(FAM+0x360,8)))
        assert origin==list(old) and velocity==[target[0]-old[0],target[1]-old[1]]
        cases.append({'input':{'variant':variant,'old':old,'target':target,'direction':direction},'output':{'origin':origin,'velocity':velocity,'events':state['events']}})
    return {'peSha256':pe.sha,'caseCount':len(cases),'cases':cases,'instructions':state['instructions'],'snippets':snippets,'externalCalls':state['calls'],'limits':['Actual 0x61ef50..0x61ef99 caller executes velocity assignment then control before any position integration.','0x6139b0 returns a prepared orbit destination; real orbit formula is separately verified.','FireProjectile intercepted to capture current origin/velocity; full emitter tested in separate factory captures.','Variant switch mapping from 0x61da10 pseudocode, not full Update execution. No original scheduler/collision/input claim.']}


def main():
    ap = argparse.ArgumentParser(description=__doc__)
    ap.add_argument('--analysis-root', type=Path, default=Path(r'F:\xuhuohua\isaac-re-analysis'))
    ap.add_argument('--output', type=Path, required=True)
    args = ap.parse_args()
    if args.output.exists(): raise FileExistsError('Refusing to overwrite prior native evidence')
    result = capture(args.analysis_root)
    result['generatorSha256'] = hashlib.sha256(Path(__file__).read_bytes()).hexdigest()
    args.output.write_text(json.dumps(result, ensure_ascii=False, separators=(',', ':')) + '\n', encoding='utf-8')
    print(json.dumps({k: result[k] for k in ['caseCount', 'instructions', 'externalCalls']}))


if __name__ == '__main__': main()
