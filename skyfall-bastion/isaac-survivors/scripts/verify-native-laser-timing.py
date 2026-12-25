"""Verify laser temporal/control-flow slices against hash-locked original x86 bytes.

No live game, whole PE mapping, DLL/OS execution, hit-test or animation lifecycle.
Sound/removal calls are recorded explicit boundaries, not mocked completed effects.
Variant 2 stops at its animation branch; no animation query is substituted.
"""
from pathlib import Path
import argparse,hashlib,importlib.util,itertools,json,random,struct,sys
ROOT=Path(__file__).resolve().parents[1]
spec=importlib.util.spec_from_file_location('base',Path(__file__).with_name('verify-native-movement.py'))
BASE=importlib.util.module_from_spec(spec);spec.loader.exec_module(BASE)
CODE={'blocked':(0x6fd350,0x6fd3ea),'blockedVector':(0x9b7650,0x9b767a),'overlay':(0x838210,0x838222),
      'clock':(0x6ac760,0x6ac7d2),'gate':(0x973cce,0x973d2e),'follow':(0x973d2e,0x973d9f),
      'expiry':(0x977beb,0x977c97),'family':(0x96ce30,0x96ce4d),
      'shrinkParent':(0x976d26,0x976d83),'shrinkScale':(0x976e0b,0x976e53),
      'dispatchDelay':(0x97818a,0x9781b7),'dispatchRoute':(0x9784d8,0x9784ea)}
DATA=[(0xbaa630,4),(0xbaa3dc,4),(0xbaa454,4),(0x96ce50,23)]
ENTRY={'blocked':0x6fd350,'gate':0x973cce,'follow':0x973d2e,'expiry':0x977beb,'shrink':0x976d26,'dispatch':0x97818a}
EXIT={'blocked':{0x30000010},'gate':{0x973d2e},'follow':{0x973d9f},'expiry':{0x977c97},'shrink':{0x976d83,0x976e53},'dispatch':{0x9781b7,0x97858b,0x9784ea,0x9784f3}}
INTS={'entityType':0x28,'variant':0x2c,'subtype':0x30,'spawnerType':0x34,'timeout':0x458,'counter520':0x520,'counter524':0x524,'counter52c':0x52c,'delay':0x540}
FLOATS={'x':0x33c,'y':0x340,'previous':0x3a0,'current':0x3a4,'offsetX':0x410,'offsetY':0x414,'angle':0x41c,'lastAngle':0x420,'scaleX':0xe4,'scaleY':0xe8}
FLAGS={'flag171':0x171,'flag173':0x173,'flag175':0x175,'firstUpdate':0x45c,'shrink':0x45e,'disableFollowParent':0x4e4,'oneHit':0x515}
GAME_FIELDS={'field68d78':0x68d78,'field264f4':0x264f4,'field1d520':0x1d520,'field1d654':0x1d654,'field1ba78':0x1ba78,'field1b83c':0x1b83c,'field1c034':0x1c034,'field23a74':0x23a74}
def base():
    return dict(entityType=7,variant=1,subtype=0,spawnerType=0,timeout=9,counter520=123,counter524=9,counter52c=0,delay=0,flagsLo=0,
                x=50.25,y=-12.5,previous=0,current=2,offsetX=3.125,offsetY=-8,angle=45,lastAngle=0,scaleX=1,scaleY=1,
                flag171=False,flag173=False,flag175=False,firstUpdate=False,shrink=False,disableFollowParent=False,oneHit=False,parent=None,
                game={**{k:0 for k in GAME_FIELDS},'vectorCount':2,'mode8':2,'overlayPresent':False,'overlayActive':False,'flag25954':False})
def parent(t=1):return dict(entityType=t,flag172=True,flag173=False,x=100.5,y=-48.25,field164c=.25,field1650=1.5)

def main():
    ap=argparse.ArgumentParser(description=__doc__);ap.add_argument('--analysis-root',type=Path,default=Path(r'F:\xuhuohua\isaac-re-analysis'));ap.add_argument('--output',type=Path,default=ROOT/'qa/native-laser-timing-evidence.json');args=ap.parse_args()
    sys.path.insert(0,str(args.analysis_root/'python_deps'))
    import unicorn as U
    from unicorn import x86_const as X
    from capstone import Cs,CS_ARCH_X86,CS_MODE_32
    pe=BASE.PE(args.analysis_root/'native_target/isaac-ng.exe');uc=U.Uc(U.UC_ARCH_X86,U.UC_MODE_32);pages=set();md=Cs(CS_ARCH_X86,CS_MODE_32)
    def mapped(a,b):
        for page in range(a&~4095,(a+len(b)+4095)&~4095,4096):
            if page not in pages:uc.mem_map(page,4096);pages.add(page)
        uc.mem_write(a,b)
    snippets=[];conditionals={}
    for name,(a,b) in CODE.items():
        raw=pe.bytes_at(a,b-a);mapped(a,raw);snippets.append(dict(name=name,start=hex(a),endExclusive=hex(b),bytes=len(raw),sha256=hashlib.sha256(raw).hexdigest()))
        for i in md.disasm(raw,a):
            if i.mnemonic.startswith('j') and i.mnemonic!='jmp':conditionals[i.address]=(name,i.address+i.size,int(i.op_str,16))
    constants=[]
    for a,n in DATA:
        raw=pe.bytes_at(a,n);mapped(a,raw);constants.append(dict(address=hex(a),bytes=raw.hex(),sha256=hashlib.sha256(raw).hexdigest()))
    for a in [0xc71678,0xc7169c]:mapped(a,bytes(4))
    E,P,G,M,S,V,R=0x10000000,0x10010000,0x11000000,0x12000000,0x20000000,0x30001000,0x30000010
    for a,n in [(E,8192),(P,8192),(G,0x70000),(M,0x4c000),(S,0x10000),(V,4096),(R&~4095,4096),(0x956000,4096)]:uc.mem_map(a,n)
    uc.mem_write(V+0x28,struct.pack('<I',0x30000020));uc.mem_write(0xc71678,struct.pack('<I',G));uc.mem_write(0xc7169c,struct.pack('<I',M))
    for page in pages:uc.mem_protect(page,4096,U.UC_PROT_READ|U.UC_PROT_EXEC)
    context=uc.context_save();state={'instructions':0,'mode':None,'done':False,'effects':[],'exit':0,'last':None};edges=set();helper_counts={}
    def u32(a):return struct.unpack('<I',uc.mem_read(a,4))[0]
    def i32(a):return struct.unpack('<i',uc.mem_read(a,4))[0]
    def f32(a):return struct.unpack('<f',uc.mem_read(a,4))[0]
    def write(a,v):uc.mem_write(a,struct.pack('<I',v&0xffffffff))
    def ret(pop=0):
        sp=uc.reg_read(X.UC_X86_REG_ESP);uc.reg_write(X.UC_X86_REG_EIP,u32(sp));uc.reg_write(X.UC_X86_REG_ESP,sp+4+pop)
    def on_code(emu,a,n,_):
        if state['last'] in conditionals:edges.add((state['last'],a))
        state['last']=a
        if a in EXIT[state['mode']]:state.update(done=True,exit=a);emu.emu_stop();return
        if a==0x9568e0:
            sp=emu.reg_read(X.UC_X86_REG_ESP);xmm2=emu.reg_read(X.UC_X86_REG_XMM2)&0xffffffff
            state['effects'].append(dict(kind='sound',id=i32(sp+4),arg2=i32(sp+8),arg3=i32(sp+12),arg4=f32(sp+16),xmm2=struct.unpack('<f',struct.pack('<I',xmm2))[0]));ret(16);return
        if a==0x30000020:
            assert emu.reg_read(X.UC_X86_REG_ECX)==E;state['effects'].append(dict(kind='remove'));ret();return
        if not any(lo<=a<hi for lo,hi in CODE.values()):raise RuntimeError(f'Execution escaped at {a:#x}')
        state['instructions']+=1
        for name,(lo,_) in CODE.items():
            if a==lo:helper_counts[name]=helper_counts.get(name,0)+1
    def on_write(emu,access,a,n,value,_):
        ranges=[(S,S+0x10000)]+[(E+offset,E+offset+4) for offset in list(INTS.values())+list(FLOATS.values())]+[(E+offset,E+offset+1) for offset in FLAGS.values()]
        if not any(lo<=a and a+n<=hi for lo,hi in ranges):raise RuntimeError(f'Unexpected write {a:#x}+{n}')
    uc.hook_add(U.UC_HOOK_CODE,on_code);uc.hook_add(U.UC_HOOK_MEM_WRITE,on_write)
    def run(mode,q,label):
        uc.context_restore(context);state.update(mode=mode,done=False,effects=[],last=None,exit=0)
        for a,n in [(E,8192),(P,8192),(G,0x70000),(M,0x4c000),(S,0x10000)]:uc.mem_write(a,bytes(n))
        write(E,V);write(E+0x168,q['flagsLo'])
        for k,o in INTS.items():write(E+o,q[k])
        for k,o in FLOATS.items():uc.mem_write(E+o,struct.pack('<f',q[k]))
        for k,o in FLAGS.items():uc.mem_write(E+o,bytes([q[k]]))
        if q['parent']:
            p=q['parent'];write(E+0x3bc,P);write(P+0x28,p['entityType'])
            for k,o in [('x',0x33c),('y',0x340),('field164c',0x164c),('field1650',0x1650)]:uc.mem_write(P+o,struct.pack('<f',p[k]))
            for k,o in [('flag172',0x172),('flag173',0x173)]:uc.mem_write(P+o,bytes([p[k]]))
        g=q['game']
        for k,o in GAME_FIELDS.items():write(G+o,g[k])
        write(M+8,g['mode8']);write(M+0x4b3d8,0x12340000);write(M+0x4b3dc,0x12340000+g['vectorCount']*4)
        write(G+0x267ac,0x12345000 if g['overlayPresent'] else 0);uc.mem_write(G+0x267bc,bytes([g['overlayActive']]));uc.mem_write(G+0x25954,bytes([g['flag25954']]))
        for reg,val in [(X.UC_X86_REG_ECX,G if mode=='blocked' else E),(X.UC_X86_REG_EDI,E),(X.UC_X86_REG_EBP,S+0x9000),(X.UC_X86_REG_ESP,S+0x7000),(X.UC_X86_REG_EAX,int(q['firstUpdate'])),(X.UC_X86_REG_EFLAGS,2),(X.UC_X86_REG_MXCSR,0x1f80)]:uc.reg_write(reg,val)
        write(S+0x7000,R);uc.emu_start(ENTRY[mode],0xffffffff,timeout=100000,count=2000)
        if not state['done']:raise RuntimeError(f'Incomplete {mode} {label}')
        byte=lambda o:bool(uc.mem_read(E+o,1)[0])
        if mode=='blocked':result=bool(uc.reg_read(X.UC_X86_REG_EAX)&255)
        elif mode=='gate':result=dict(damageDue=bool(uc.mem_read(S+0x9000-0xd1,1)[0]),counter524=i32(E+0x524))
        elif mode=='follow':result={k:f32(E+FLOATS[k]) for k in ['x','y']}
        elif mode=='expiry':result=dict(timeout=i32(E+0x458),shrink=byte(0x45e),flag173=byte(0x173),lastAngle=f32(E+0x420),effects=state['effects'])
        elif mode=='shrink':result=dict(timeout=i32(E+0x458),flag173=byte(0x173),scaleX=f32(E+0xe4),scaleY=f32(E+0xe8),effects=state['effects'],continuation='animation-fade' if state['exit']==0x976d83 else 'continue')
        else:result=dict(delay=i32(E+0x540),flag171=byte(0x171),route={0x97858b:'deferred',0x9781b7:'initialize',0x9784ea:'linear',0x9784f3:'circular'}[state['exit']])
        return dict(mode=mode,label=label,input=q,native=result)
    cases=[]
    def add(mode,q,label):cases.append(run(mode,q,label))
    for field in GAME_FIELDS:
        for v,count in itertools.product([-1,0,1,2],[0,1,2,3]):
            q=base();q['game'][field]=v;q['game']['vectorCount']=count;add('blocked',q,f'{field}={v}, count={count}');add('gate',q,f'frame dependency {field}={v}, count={count}')
    for mode,present,active,flag in itertools.product([0,1,2,3],[False,True],[False,True],[False,True]):
        q=base();q['game'].update(mode8=mode,overlayPresent=present,overlayActive=active,flag25954=flag);add('blocked',q,'mode/overlay');add('gate',q,'gate mode/overlay')
    for variant,first,disabled,dead,shrink in itertools.product([0,1,2,6,7,9,13,15,16],[False,True],[False,True],[False,True],[False,True]):
        q=base();q.update(variant=variant,firstUpdate=first,flag175=disabled,flag173=dead,shrink=shrink);add('gate',q,'variant/first/disable/end/shrink')
    for previous,current,flags,one,counter in itertools.product([-2,0,.5,1,1.999,2,2.5,4],[0,.5,1,1.999,2,2.001,4,8],[0,0x4000],[False,True],[0,1]):
        q=base();q.update(previous=previous,current=current,flagsLo=flags,oneHit=one,counter52c=counter);add('gate',q,'clock/source counter')
    for delay,first,subtype,visible in itertools.product([-1,0,1,2,3,2147483647],[False,True],[0,1,2,3,4],[False,True]):
        q=base();q.update(delay=delay,firstUpdate=first,subtype=subtype,flag171=visible);add('dispatch',q,'delay/route')
    for variant,timeout,spawner,disabled,shrink,dead in itertools.product([-1,*range(17)],[-1,0,1,2],[0,1],[False,True],[False,True],[False,True]):
        q=base();q.update(variant=variant,timeout=timeout,spawnerType=spawner,flag175=disabled,shrink=shrink,flag173=dead);add('expiry',q,'timeout/family')
    for variant,timeout,shrink,dead in itertools.product([0,1,2,3,4,6,9,10,13,15,16],[-2147483648,-20,-19,-18,-17,0,1,9],[False,True],[False,True]):
        q=base();q.update(variant=variant,timeout=timeout,shrink=shrink,flag173=dead);add('shrink',q,'decay/removal')
    for typ,dead,exists,variant in itertools.product([1,7,1000],[False,True],[False,True],[1,2,4]):
        q=base();q.update(parent=parent(typ),variant=variant);q['parent'].update(flag173=dead,flag172=exists);add('shrink',q,'parent propagation')
    for typ,disabled,spawner in itertools.product([None,1,3,7],[False,True],[0,1,2,3]):
        q=base();q.update(parent=parent(typ) if typ else None,disableFollowParent=disabled,spawnerType=spawner);add('follow',q,'parent offsets')
    # SubType +0x30 (getter 0x417280) and SpawnerType +0x34 (getter 0x431430) are independent.
    for subtype,spawner in itertools.product([0,1,2,3,4],[0,1,2]):
        q=base();q.update(subtype=subtype,spawnerType=spawner,parent=parent(3),timeout=1,variant=6)
        for mode in ['dispatch','follow','expiry']:add(mode,q,'SubType/SpawnerType independent')
    rng=random.Random(20261016)
    for i in range(128):
        q=base();q.update(parent=parent(rng.choice([1,3,7])),subtype=rng.randrange(3),spawnerType=rng.randrange(3));
        for k in FLOATS:q[k]=BASE.f32(rng.uniform(-10000,10000))
        for k in ['x','y','field164c','field1650']:q['parent'][k]=BASE.f32(rng.uniform(-10000,10000))
        add('follow',q,'float32 ordering');q.update(flag173=True,variant=rng.choice([1,3,6,9,13,15]));add('shrink',q,'float32 decay')
    branches=[dict(address=hex(a),function=name,taken=(a,target) in edges,fallthrough=(a,fall) in edges) for a,(name,fall,target) in conditionals.items()]
    result=dict(schemaVersion=1,peSha256=pe.sha,generatorSha256=hashlib.sha256(Path(__file__).read_bytes()).hexdigest(),snippets=snippets,constants=constants,codeBytes=sum(s['bytes'] for s in snippets),cases=cases,totalCases=len(cases),executedInstructions=state['instructions'],helperCounts=helper_counts,conditionalBranches=branches,
                scope='Laser timing/control-flow slices with real frame-block queries. No complete update, accepted hit, collision, animation, sound or removal implementation.',
                externalBoundaries=['Sound 0x9568e0: capture ABI request only; no audio engine.','Virtual removal +0x28: capture request only; entity lifetime is not simulated.','Variant 2 shrink: stop before animation-dependent fade branch.','FirstUpdate and linear/circular dispatch: stop before delegated update.'])
    args.output.write_text(json.dumps(result,separators=(',',':'))+'\n',encoding='utf-8');print(json.dumps({k:result[k] for k in ['totalCases','codeBytes','executedInstructions','helperCounts']}))
if __name__=='__main__':main()
