"""Read-only original Effect 88 Init and bounded subtype-2 Update execution.

Existing warm factory/config/animation binding harness is reused, with all its
output directories redirected here. Update starts AFTER Entity.Update and stops
at Remove entry or common-tail entry: no full physics/GPU/audio parity claim.
"""
from pathlib import Path
import argparse,copy,hashlib,importlib.util,json,random,struct,sys,types

ROOT=Path(r'F:\xuhuohua\skyfall-bastion\isaac-survivors')
A=Path(r'F:\xuhuohua\isaac-re-analysis')
HERE=Path(__file__).resolve().parent
sys.path.insert(0,str(A/'python_deps'))
import pefile,unicorn as U
from unicorn import x86_const as X
from capstone import Cs,CS_ARCH_X86,CS_MODE_32

sha=lambda p:hashlib.sha256(Path(p).read_bytes()).hexdigest()
f32=lambda x:struct.unpack('<f',struct.pack('<f',x))[0]
bits=lambda x:struct.unpack('<I',struct.pack('<f',x))[0]

def init_cases(out):
    spec=importlib.util.spec_from_file_location('smoke_effect_init',ROOT/'scripts/verify-native-effect-init.py')
    m=importlib.util.module_from_spec(spec);spec.loader.exec_module(m)
    seen=set();dependencies={}
    def redirect(mod):
        if id(mod) in seen:return
        seen.add(id(mod));p=Path(getattr(mod,'__file__',''))
        if not str(p).startswith(str(ROOT)):return
        dependencies[str(p)]=sha(p)
        if hasattr(mod,'O'):
            mod.O=out/'harness'/p.stem;mod.O.mkdir(parents=True,exist_ok=True)
        for value in vars(mod).values():
            if isinstance(value,types.ModuleType):redirect(value)
    redirect(m)
    m.EXTRA.append(0x40a2b0);m.ASSETS[88]='1000.088_darksmoke.anm2'
    # Load the original 141 fixture before switching the source root to AB.
    q=m.fixture(141,17,2)
    m.ASSET_ROOT=A/'resource_work/all_assets_by_pack/afterbirth/resources/gfx'
    asset=m.resource(88)
    q['binding']['initSetup']['factorySetup']['factory']['variant']=88
    cfg=q['binding']['initSetup']['configs'][0]
    # Preserve the legacy harness aliases explicitly: its 'friction' writes
    # config+0x24 = shadowSize/100, while 'speed' writes +0x4c = actual friction.
    # These assignments reflect original 1000:88 XML values. Scale1/empty class
    # are explicit prepared defaults; the XML parser is not executed here.
    cfg.update(variant=88,subtype=2,friction=0,contactDamage=0,radius=0,
               scaleX=1,scaleY=1,mass=0,speed=.9,health=0,stageHealth=0,
               vertices=0,loaded=True,gridClass='',heapString=False)
    q['binding']['animations']=asset['animations']
    q['binding']['caches'][0].update(layers=asset['layers'],channels=[],
        defaultAnimation=asset['defaultAnimation'],animationCount=4,eventCount=0)
    h=m.Harness();cases=[]
    for seed in [0,1,2,3,4,5,6,7,8,9,10,11,12,17,42,5489,0x80000000,0xffffffff]:
        v=copy.deepcopy(q);v['globalSeed']=seed
        result=h.run_effect(v)
        assert len(result['native']['draws'])==2
        assert result['native']['phase']=='graphics-load'
        cases.append(result)
    return dict(cases=cases,asset=asset,dependencies=dependencies,
        snippets=h.snippets,instructions=h.instructions,seedInstructions=h.effectSeedInstructions,
        calls=h.effectCalls,services=h.serviceCounts,
        limits=['Warm ANM2/config records, not original XML parser or mounted-package priority.',
                'Global MT seed is explicitly prepared after base Init/bind.',
                'Warm binding prepares some Sprite fields to zero; those zeros are not constructor defaults.',
                'Stops at graphics resource load entry; no GPU or final Init tail claim.'])

def update_cases(out):
    pe=pefile.PE(str(A/'native_target/isaac-ng.exe'));base=pe.OPTIONAL_HEADER.ImageBase
    blob=pe.get_memory_mapped_image();uc=U.Uc(U.UC_ARCH_X86,U.UC_MODE_32)
    uc.mem_map(base,(len(blob)+4095)&~4095);uc.mem_write(base,blob)
    actor,stack,anim=0x11000000,0x20000000,0x11001000
    uc.mem_map(actor,0x3000);uc.mem_map(stack,0x10000)
    addresses={0x407410,0x407240,0x407250,0x407260,0x407370,0x4e46b0,0x4aad00,
        0x4e46c0,0x4072b0,0x4072c0,0x4072d0,0x5cd370,0x5cd380,0x5cd3a0,
        0x4316c0,0x5cd3c0,0x4aad10,0x4072a0,0x5cd3d0,0x5cd3f0,0x5cd410,
        0x682a20,0x40a550}
    spans=[(0x5ff870,0x5ffc5d)];cs=Cs(CS_ARCH_X86,CS_MODE_32)
    for line in (A/'native_full/functions.jsonl').open(encoding='utf8'):
        r=json.loads(line)
        if int(r['address'],16) in addresses:
            spans.extend((int(b['start'],16),int(b['end'],16)+1) for b in r['body'])
    pcs=set();snippets=[]
    for lo,hi in spans:
        raw=pe.get_data(lo-base,hi-lo);asm=list(cs.disasm(raw,lo));pcs.update(i.address for i in asm)
        (out/f'{lo:08x}.asm.txt').write_text('\n'.join(f'{i.address:08x}: {i.mnemonic} {i.op_str}' for i in asm)+'\n',encoding='utf8')
        snippets.append(dict(start=hex(lo),endExclusive=hex(hi),sha256=hashlib.sha256(raw).hexdigest()))
    total=0;calls={};phase=None
    def hook(u,pc,size,_):
        nonlocal total,phase
        if pc in [0x5d2420,0x606e88]:
            phase='remove-entry' if pc==0x5d2420 else 'common-tail-entry';u.emu_stop();return
        assert pc in pcs,f'unadmitted PC {pc:x}'
        total+=1
        if pc in addresses:calls[hex(pc)]=calls.get(hex(pc),0)+1
    def guard(u,access,addr,size,value,_):
        assert actor<=addr and addr+size<=actor+0x1000 or stack<=addr and addr+size<=stack+0x10000,f'write outside prepared actor/stack {addr:x}'
    uc.hook_add(U.UC_HOOK_CODE,hook);uc.hook_add(U.UC_HOOK_MEM_WRITE,guard)
    def pi(addr,v):uc.mem_write(addr,struct.pack('<I',v))
    def pf(addr,v):uc.mem_write(addr,struct.pack('<f',v))
    def run(q):
        nonlocal phase
        uc.mem_write(actor,bytes(0x3000));uc.mem_write(stack,bytes(0x10000))
        pi(actor,0xb63bdc);pi(actor+0x30,q['subtype']);pf(actor+0x39c,q['q'])
        uc.mem_write(actor+0xf0,struct.pack('<11f',*q['color']))
        pi(actor+0x48+0x34,anim if q['animationPresent'] else 0)
        uc.mem_write(actor+0x48+0x44,bytes([int(q['playing'])]))
        ebp=stack+0xe000;pi(ebp-0xf4c,actor)
        for reg in [X.UC_X86_REG_EAX,X.UC_X86_REG_EBX,X.UC_X86_REG_ECX,X.UC_X86_REG_EDX,X.UC_X86_REG_ESI,X.UC_X86_REG_EDI]:uc.reg_write(reg,0)
        uc.reg_write(X.UC_X86_REG_EBP,ebp);uc.reg_write(X.UC_X86_REG_ESP,ebp-0x5000)
        phase=None;uc.emu_start(0x5ff870,0xffffffff,count=10000);assert phase
        color=list(struct.unpack('<11f',uc.mem_read(actor+0xf0,44)))
        return dict(input=q,native=dict(color=color,colorBits=[bits(v) for v in color],phase=phase))
    cases=[];rng=random.Random(0x5882)
    colors=[[1.3,.8,1.3,1,0,0,0,0,.2,0,.2],
        [1,1,1,.3,0,0,0,0,0,0,0],
        [.99,1.01,1.02,.7,-.01,.01,-.02,.02,-.5,2,0],
        [-2,4,0,-1,-4,4,0,.5,-3,3,.1]]
    for _ in range(24):colors.append([f32(rng.uniform(-3,4)) for _ in range(11)])
    for color in colors:
        for q in [0,.125,.5,1,2,7,100]:
            for subtype in [0,2]:
                for present,playing in [(True,True),(True,False),(False,True),(False,False)]:
                    cases.append(run(dict(color=list(map(f32,color)),q=f32(q),subtype=subtype,animationPresent=present,playing=playing)))
    # A real sequence of this bounded branch: repeated writes must clamp rather
    # than overshoot; no animation or Entity.Update is supplied by this probe.
    trajectories=[]
    for q in [.5,1,2]:
        color=list(map(f32,colors[0]));frames=[]
        for tick in range(45):
            row=run(dict(color=color,q=q,subtype=2,animationPresent=True,playing=True))
            color=row['native']['color'];frames.append(row)
        trajectories.append(dict(q=q,frames=frames))
    return dict(cases=cases,trajectories=trajectories,instructions=total,calls=calls,snippets=snippets,
        limits=['Entry follows general Entity.Update: position/friction/animation/color-duration scheduling are not exercised.',
                'Remove entry is observed, not executed: audio/Lua/ref cleanup remain outside this proof.',
                'Animation present/playing and q are explicit prepared inputs, not observed original frame-loop values.'])

def main():
    ap=argparse.ArgumentParser();ap.add_argument('--out',required=True);args=ap.parse_args()
    out=Path(args.out).resolve();assert out.is_relative_to(HERE)
    out.mkdir(parents=True,exist_ok=True);dest=out/'evidence.json'
    if dest.exists():raise RuntimeError('Refusing to replace completed evidence; use a new output directory')
    ini=init_cases(out);upd=update_cases(out)
    result=dict(schemaVersion=1,pePath=str(A/'native_target/isaac-ng.exe'),peSha256=sha(A/'native_target/isaac-ng.exe'),
        generatorSha256=sha(__file__),init=ini,update=upd)
    dest.write_text(json.dumps(result,indent=2)+'\n',encoding='utf8')
    print(json.dumps(dict(initCases=len(ini['cases']),updateCases=len(upd['cases']),
        trajectoryFrames=sum(len(x['frames']) for x in upd['trajectories']),
        initInstructions=ini['instructions'],updateInstructions=upd['instructions'],sha256=sha(dest))))
if __name__=='__main__':main()
