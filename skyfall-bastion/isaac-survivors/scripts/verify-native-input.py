"""Bounded input prefix/clamp/scale replay; action callbacks are synthetic.

No original input provider, game startup, DLL or OS/network/file API executes.
Special-character, seed/mirror and intermediate input effects are NOT covered.
"""
from pathlib import Path
import argparse
import hashlib
import importlib.util
import json
import math
import random
import struct
import sys

ROOT=Path(__file__).resolve().parents[1]
SPEC=importlib.util.spec_from_file_location('motion_verifier',Path(__file__).with_name('verify-native-movement.py'))
BASE=importlib.util.module_from_spec(SPEC);SPEC.loader.exec_module(BASE)
f=BASE.f32
CODE={'prefix':(0x7793F5,0x7794AD),'clamp':(0x779C6C,0x779CAC),
      'scale':(0x779EC2,0x779EEF),'sqrt':(0x435A50,0x435A6F),'normalize':(0xA0FFC0,0xA10028)}


def model(mode,q):
    if mode=='prefix':
        a=list(map(f,q['actions']));x=f(a[1]+f(0-a[0]));y=f(a[3]+f(0-a[2]))
        if q['gameField26614']>=2 and q['flagsLo']&0x200:x=f(x*-1);y=f(y*-1)
        return dict(x=x,y=y)
    x,y=f(q['x']),f(q['y'])
    if mode=='clamp':
        length=f(math.sqrt(f(f(x*x)+f(y*y))))
        if length<=1:return dict(x=x,y=y)
        scale=f(1/length)
    else:scale=f(f(f(q['speed'])*.25)+.75)
    return dict(x=f(x*scale),y=f(y*scale))


def main():
    parser=argparse.ArgumentParser(description=__doc__)
    parser.add_argument('--analysis-root',type=Path,default=Path(r'F:\xuhuohua\isaac-re-analysis'))
    parser.add_argument('--output',type=Path,default=ROOT/'qa/native-input-evidence.json')
    args=parser.parse_args();sys.path.insert(0,str(args.analysis_root/'python_deps'))
    import unicorn as U
    from unicorn import x86_const as X
    pe=BASE.PE(args.analysis_root/'native_target/isaac-ng.exe');uc=U.Uc(U.UC_ARCH_X86,U.UC_MODE_32)
    pages=set()
    def mapped(address,data):
        for page in range(address&~4095,(address+len(data)+4095)&~4095,4096):
            if page not in pages:uc.mem_map(page,4096);pages.add(page)
        uc.mem_write(address,data)
    snippets=[]
    for name,(start,end) in CODE.items():
        data=pe.bytes_at(start,end-start);mapped(start,data)
        snippets.append(dict(name=name,start=hex(start),endExclusive=hex(end),bytes=len(data),sha256=hashlib.sha256(data).hexdigest()))
    constants={}
    for address,expected in [(0xBAA454,1),(0xBA9FE4,0),(0xBAAD50,-1),(0xBAA1D4,.25),(0xBAA380,.75)]:
        data=pe.bytes_at(address,4);actual=struct.unpack('<f',data)[0]
        if actual!=expected:raise ValueError('Native float constant mismatch')
        mapped(address,data);constants[hex(address)]=actual
    ENTITY,GAME,STACK=0x10000000,0x11000000,0x20000000
    mapped(0xC71678,struct.pack('<I',GAME));mapped(0x9562D0,b'\xcc')
    for page in pages:uc.mem_protect(page,4096,U.UC_PROT_READ|U.UC_PROT_EXEC)
    uc.mem_map(ENTITY,0x3000,U.UC_PROT_READ|U.UC_PROT_WRITE)
    uc.mem_map(GAME,0x27000,U.UC_PROT_READ|U.UC_PROT_WRITE)
    uc.mem_map(STACK,0x10000,U.UC_PROT_READ|U.UC_PROT_WRITE)
    SP,BP=STACK+0x8000,STACK+0x9000
    state={'mode':'','q':{},'done':False,'calls':[],'instructions':0}
    def on_code(emu,address,size,_):
        mode=state['mode']
        if address==CODE[mode][1]:state['done']=True;emu.emu_stop();return
        if address==0x9562D0:
            if mode!='prefix':raise RuntimeError('Unexpected action provider')
            esp=emu.reg_read(X.UC_X86_REG_ESP)
            ret,action,controller,owner=struct.unpack('<IIII',emu.mem_read(esp,16))
            if action not in range(4) or controller!=7 or owner!=ENTITY:raise RuntimeError('Unexpected callback arguments')
            state['calls'].append(action)
            emu.reg_write(X.UC_X86_REG_XMM0,BASE.bits(state['q']['actions'][action]))
            emu.reg_write(X.UC_X86_REG_ESP,esp+20);emu.reg_write(X.UC_X86_REG_EIP,ret);return
        allowed=[mode]+(['sqrt','normalize'] if mode=='clamp' else [])
        if not any(CODE[k][0]<=address<CODE[k][1] for k in allowed):raise RuntimeError(f'Escaped whitelist {address:#x}')
        state['instructions']+=1
    def on_write(emu,access,address,size,value,_):
        if STACK<=address and address+size<=STACK+0x10000:return
        if state['mode']=='scale' and address==ENTITY+0x1624 and size==4:return
        raise RuntimeError(f'Unexpected write {address:#x}+{size}')
    uc.hook_add(U.UC_HOOK_CODE,on_code);uc.hook_add(U.UC_HOOK_MEM_WRITE,on_write)
    def pf(address,value):uc.mem_write(address,struct.pack('<f',value))
    def run(mode,q):
        state.update(mode=mode,q=q,done=False,calls=[])
        uc.mem_write(STACK,bytes(0x10000));uc.mem_write(ENTITY,bytes(0x3000))
        for reg in [X.UC_X86_REG_EAX,X.UC_X86_REG_ECX,X.UC_X86_REG_EDX]:uc.reg_write(reg,0)
        for i in range(8):uc.reg_write(getattr(X,f'UC_X86_REG_XMM{i}'),0)
        for reg,val in [(X.UC_X86_REG_ESP,SP),(X.UC_X86_REG_EBP,BP),(X.UC_X86_REG_ESI,ENTITY),
                        (X.UC_X86_REG_EDI,ENTITY),(X.UC_X86_REG_EFLAGS,2),(X.UC_X86_REG_MXCSR,0x1f80)]:uc.reg_write(reg,val)
        if mode=='prefix':
            uc.mem_write(ENTITY+0x1618,struct.pack('<I',7));uc.mem_write(ENTITY+0x168,struct.pack('<I',q['flagsLo']))
            uc.mem_write(GAME+0x26614,struct.pack('<I',q['gameField26614']))
        elif mode=='clamp':
            for offset,value in [(-0x50,q['y']),(-0x58,q['x']),(-0x28,q['x']),(-0x24,q['y'])]:pf(BP+offset,value)
        else:
            pf(ENTITY+0x1568,q['speed']);uc.reg_write(X.UC_X86_REG_XMM5,BASE.bits(q['x']));uc.reg_write(X.UC_X86_REG_XMM6,BASE.bits(q['y']))
        uc.emu_start(CODE[mode][0],0xffffffff,timeout=100000,count=300)
        if not state['done']:raise RuntimeError('Did not reach expected slice boundary')
        if mode=='prefix':
            if state['calls']!=[0,1,2,3]:raise AssertionError('Unexpected action query order')
            actual=dict(x=struct.unpack('<f',uc.mem_read(SP+0xc,4))[0],y=struct.unpack('<f',uc.mem_read(SP+0x14,4))[0])
        elif mode=='clamp':actual=dict(x=struct.unpack('<f',uc.mem_read(BP-0x58,4))[0],y=struct.unpack('<f',uc.mem_read(BP-0x50,4))[0])
        else:
            if bytes(uc.mem_read(ENTITY+0x1624,4))!=b'\xff'*4:raise AssertionError('Direction reset side effect changed')
            actual={k:struct.unpack('<f',struct.pack('<I',uc.reg_read(reg)&0xffffffff))[0] for k,reg in [('x',X.UC_X86_REG_XMM5),('y',X.UC_X86_REG_XMM7)]}
        expected=model(mode,q);actual_bits={k:BASE.bits(v) for k,v in actual.items()}
        if actual_bits!={k:BASE.bits(v) for k,v in expected.items()}:raise AssertionError((mode,q,actual,expected))
        return dict(input=q,native=actual,bits=actual_bits)
    rng=random.Random(20261016);cases={k:[] for k in ['prefix','clamp','scale']}
    for mask in range(16):
        for inverted in [False,True]:cases['prefix'].append(dict(actions=[int(bool(mask&(1<<i))) for i in range(4)],flagsLo=0x200 if inverted else 0,gameField26614=2))
    for x,y in [(0,0),(1,0),(-1,0),(0,1),(0,-1),(1,1),(-1,-1),(.3,.4),(.6,.8),(1.0000001,0),(-0.0,0.0)]:cases['clamp'].append(dict(x=x,y=y))
    for speed in [.5,.8,1,1.5,2]:
        for x,y in [(0,0),(1,0),(-1,0),(0,-1),(.70710677,.70710677)]:cases['scale'].append(dict(x=x,y=y,speed=speed))
    while len(cases['prefix'])<128:cases['prefix'].append(dict(actions=[f(rng.random()) for _ in range(4)],flagsLo=rng.choice([0,0x200,0xffffffff]),gameField26614=rng.choice([0,1,2,3,4])))
    while len(cases['clamp'])<256:cases['clamp'].append(dict(x=f(rng.uniform(-2,2)),y=f(rng.uniform(-2,2))))
    while len(cases['scale'])<128:cases['scale'].append(dict(x=f(rng.uniform(-1,1)),y=f(rng.uniform(-1,1)),speed=f(rng.uniform(.5,2))))
    results={mode:[run(mode,q) for q in rows] for mode,rows in cases.items()}
    output=dict(schemaVersion=1,peSha256=pe.sha,snippets=snippets,constants=constants,cases=results,
                totalCases=sum(map(len,results.values())),mismatches=0,executedInstructions=state['instructions'],
                codeBytes=sum(s['bytes'] for s in snippets),
                syntheticBoundaries=['0x9562d0 action callbacks return supplied float32 values, not OS/device input'],
                excluded=['special-character preconditions before 0x7793f5','seed/axis/mirror handling after 0x7794ad','intermediate effects before speed scaling','full player update and real keyboard-to-motion trajectory'],
                scaleSideEffect='Native slice also resets direction field +0x1624 to -1; scalar helper models only vector scaling, not final facing',
                generatorSha256=hashlib.sha256(Path(__file__).read_bytes()).hexdigest())
    args.output.write_text(json.dumps(output,indent=2)+'\n',encoding='utf-8')
    print(json.dumps({k:output[k] for k in ['totalCases','mismatches','executedInstructions','codeBytes']}))


if __name__=='__main__':main()
