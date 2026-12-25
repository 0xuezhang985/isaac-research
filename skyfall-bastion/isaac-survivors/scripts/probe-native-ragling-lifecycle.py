"""Execute full 0x526470 for bounded 246:0/1 lifecycle inputs; never skip to the tail.

Non-lifecycle movement/world/Sprite endpoints are declared fixtures. No source
EXE, old analysis, install or save is written. Output must be a new file.
"""
from pathlib import Path
import argparse,hashlib,json,runpy,struct,sys
ROOT=Path(__file__).resolve().parents[1]

def fixtures():
    base=dict(variant=1,state=3,dead=False,parent=True,hp=30.,maxHP=30.,flagsLo=0,flagsHi=0,
              position=[100.,100.],velocity=[1.,-1.],moveTarget=[160.,100.],target=[200.,100.],friction=1.,q=1.,
              counter=3,clockBefore=10.,clockAfter=11.,animation='Idle',playing=True,loop=True,
              blocked=False,gridCollision=5,entityCollision=4,gridIndex=5,gridValue=0,
              rng=[0x12345678,0x34567890,1,1,1,1],cleanupTimers=[10.,11.,12.,13.,14.,15.,16.,17.,18.],
              entityColor=[1.,1.,1.,1.,0.,0.,0.,0.,0.,0.,0.],initColor=[.5,.25,.75,1.,0.,0.,0.,0.,.1,.2,.3])
    out=[]
    def add(label,**kw):out.append(dict(label=label,input={**base,**kw}))
    for variant in [0,1]:add('initial identity',variant=variant,state=0,animation=None)
    for state,anim in [(2,'Regen'),(3,'Idle'),(4,'Hop'),(16,'Die')]:
        for parent in [False,True]:
            for dead in [False,True]:
                for special in [False,True]:
                    for playing in [False,True]:
                        add('lifecycle gates',state=state,animation=anim,loop=state==3,parent=parent,dead=dead,
                            flagsHi=0x10000000 if special else 0,playing=playing,hp=-2. if dead else 30.,blocked=state in [2,16],entityCollision=0 if state in [2,16] else 4)
    for index in [-1,0,447,448]:
        for value in [0,499,500,900]:add('room path cost boundary',state=16,animation='Die',loop=False,gridIndex=index,gridValue=value)
    for before,after in [(0.,0.),(0.,.9),(.9,1.),(10.2,12.9),(-.5,.5)]:
        for friction in [0.,.5,1.,2.]:add('death friction and truncated clock',dead=True,hp=0.,clockBefore=before,clockAfter=after,friction=friction)
    for lo,hi in [(0x1000a00,0),(0x21001fe0,0x015d8004),(0,0xffffffff)]:add('cleanup flag masks',dead=True,hp=-1.,flagsLo=lo,flagsHi=hi)
    add('unowned lethal ragling',variant=0,dead=True,parent=False,hp=-1.)
    add('owned regular variant not revivable',variant=0,dead=True,parent=True,hp=-1.)
    add('regeneration starts new animation',state=2,animation='Die',playing=False,loop=False,blocked=True,entityCollision=0)
    return out

def capture(analysis):
    sys.path.insert(0,str(analysis/'python_deps'))
    import unicorn as U
    from unicorn import x86_const as X
    from capstone import Cs,CS_ARCH_X86,CS_MODE_32
    pe=runpy.run_path(str(ROOT/'scripts/verify-native-fire-rate.py'))['PE'](analysis/'native_target/isaac-ng.exe')
    uc=U.Uc(U.UC_ARCH_X86,U.UC_MODE_32);end=max(pe.base+s+n for s,n,o in pe.sections)
    uc.mem_map(pe.base,((end-pe.base+4095)//4096)*4096)
    for s,n,o in pe.sections:
        if n:uc.mem_write(pe.base+s,pe.data[o:o+n])
    NPC,PARENT,ANIM,ROOM,GAME,CONFIG,VT,CHILD=0x10000000,0x10010000,0x10020000,0x10100000,0x10200000,0x10030000,0x10040000,0x10300000
    STACK,STOP,REMOVE,RECOMPUTE=0x20000000,0x30000000,0x30000100,0x30000200
    PILLAR,LIST=0x10050000,0x10310000
    for a,n in [(0,4096),(NPC,0x400000),(STACK,0x10000),(STOP,4096)]:uc.mem_map(a,n)
    def put(a,v):uc.mem_write(a,struct.pack('<I',v&0xffffffff))
    def get(a):return struct.unpack('<I',uc.mem_read(a,4))[0]
    def si(a):return struct.unpack('<i',uc.mem_read(a,4))[0]
    def fp(a,v):uc.mem_write(a,struct.pack('<f',v))
    def rf(a):return struct.unpack('<f',uc.mem_read(a,4))[0]
    def vec(a,v):uc.mem_write(a,struct.pack('<ff',*v))
    def rv(a):return list(struct.unpack('<ff',uc.mem_read(a,8)))
    def cstr(a):return bytes(uc.mem_read(a,64)).split(b'\0')[0].decode('ascii')
    put(0xc71678,GAME);cs=Cs(CS_ARCH_X86,CS_MODE_32)
    ranges={'hopperAI':(0x526470,0x528ea8),'clearStatus':(0x6ae630,0x6ae799),
            'hasFlags':(0x417430,0x417455),'sqrt':(0x435a50,0x435a7c),'normalize':(0xa10030,0xa100a5),
            'colorCopy':(0x4071f0,0x40721e)}
    ranges['ragMegaAI']=(0x495610,0x496f82)
    # Execute the actual no-force comparison/loop restart policy, not a mock.
    anim_ins=list(cs.disasm(pe.bytes_at(0x40a380,0x100),0x40a380))
    ranges['playAnimation']=(0x40a380,next(i.address for i in anim_ins if i.mnemonic=='int3'))
    allowed=set();snippets=[]
    for name,(a,b) in ranges.items():
        raw=pe.bytes_at(a,b-a);allowed.update(i.address for i in cs.disasm(raw,a));snippets.append(dict(name=name,start=hex(a),endExclusive=hex(b),sha256=hashlib.sha256(raw).hexdigest()))
    state={'instructions':0,'calls':{}}
    def ret(args=0,value=0):
        sp=uc.reg_read(X.UC_X86_REG_ESP);dest=get(sp);uc.reg_write(X.UC_X86_REG_EAX,value);uc.reg_write(X.UC_X86_REG_ESP,sp+4+args);uc.reg_write(X.UC_X86_REG_EIP,dest)
    def animation(name,playing,loop,entity=NPC):
        anim=ANIM if entity==NPC else ANIM+0x100
        if entity==NPC:state['animation']=name
        put(entity+0x7c,anim if name else 0);uc.mem_write(entity+0x8c,bytes([int(playing)]));uc.mem_write(anim,bytes(0x40))
        if name:uc.mem_write(anim,name.encode()+b'\0');put(anim+0x10,len(name));put(anim+0x14,15);uc.mem_write(anim+0x34,bytes([int(loop)]))
    def hook(_,a,size,__):
        if a==STOP:state['returned']=True;uc.emu_stop();return
        if a in allowed:
            if a==0x40a380:
                sp=uc.reg_read(X.UC_X86_REG_ESP);event=dict(kind='animationRequest',name=cstr(get(sp+4)),force=bool(get(sp+8)))
                if uc.reg_read(X.UC_X86_REG_ECX)!=NPC+0x48:event['subject']='pillar'
                state['events'].append(event)
            state['instructions']+=1;return
        sp=uc.reg_read(X.UC_X86_REG_ESP);q=state['input'];state['calls'][hex(a)]=state['calls'].get(hex(a),0)+1
        if a==0x6eef60:
            i=state['rngIndex'];assert i<len(q['rng']);state['rngIndex']+=1;ret(0,q['rng'][i])
        elif a==0x6bec40:out=get(sp+4);vec(out,q['target']);ret(8,out)
        elif a==0x812c90:state['gridQueries']+=1;ret(4,q['gridIndex'])
        elif a==0x40a5d0:
            name=cstr(get(sp+4));animation(name,True,name=='Idle',uc.reg_read(X.UC_X86_REG_ECX)-0x48);ret(8,1)
        elif a==0x40a1b0:ret()
        elif a in [0x40add0,0x40ae70]:ret(4,0) # explicit no Jump/Land/Shoot event fixture
        elif a==0x6ae630:raise AssertionError('clearStatus must execute raw')
        elif a==0x6ac2a0:state['events'].append(dict(kind='resetScale'));ret(16)
        elif a==RECOMPUTE:state['events'].append(dict(kind='recomputeStatus'));ret()
        elif a==0x6a8a20:state['events'].append(dict(kind='refreshColor'));ret()
        elif a==0x6d7cf0:
            state['events'].append(dict(kind='gore',count=uc.reg_read(X.UC_X86_REG_ECX),position=rv(uc.reg_read(X.UC_X86_REG_EDX)),offset=rv(get(sp+4))))
            ret(0,CHILD) # caller cleans 12-byte stack; effect lifecycle not run
        elif a==0x428b20:
            state['events'].append(dict(kind='spawn',type=get(sp+4),variant=get(sp+8),position=rv(get(sp+12)),velocity=rv(get(sp+16)),subtype=get(sp+24)))
            ret(28,CHILD)
        elif a==REMOVE:state['events'].append(dict(kind='remove'));ret()
        elif a==0x41af60:
            assert get(sp+8)==246 and get(sp+12)==1
            out=get(sp+4);uc.mem_write(out,b'\x01');put(out+4,LIST);put(out+8,1);put(out+12,1);put(LIST,NPC);ret(24,out)
        elif a==0xaf08b1:
            assert get(sp+4)==NPC;ret(0,NPC) # declared successful RTTI of the queried Ragling
        elif a==0xaef12b:ret()
        else:raise RuntimeError(f'Unexpected dependency {a:#x} from {get(sp):#x}')
    def writes(_,access,a,n,v,__):
        if a==0 or NPC<=a and a+n<=NPC+0x400000 or STACK<=a and a+n<=STACK+0x10000:return
        raise RuntimeError(f'Unexpected write {a:#x}+{n}')
    uc.hook_add(U.UC_HOOK_CODE,hook);uc.hook_add(U.UC_HOOK_MEM_WRITE,writes);cases=[]
    for i,row in enumerate(fixtures()):
        q=row['input'];uc.mem_write(NPC,bytes(0x400000));uc.mem_write(STACK,bytes(0x10000));put(0,0)
        put(NPC,VT);put(VT+0x28,REMOVE);put(VT+0x60,RECOMPUTE);put(NPC+0x330,CONFIG);fp(CONFIG+0x38,1)
        put(GAME+0x18300,ROOM);put(NPC+0x28,246);put(NPC+0x2c,q['variant']);put(NPC+0xb64,q['state']);put(NPC+0x410,q['counter']);put(NPC+0xf1c,0xffffffff)
        put(NPC+0x168,q['flagsLo']);put(NPC+0x16c,q['flagsHi']);put(NPC+0x3bc,PARENT if q['parent'] else 0)
        vec(NPC+0x33c,q['position']);vec(NPC+0x360,q['velocity']);vec(NPC+0x334,q['moveTarget']);fp(NPC+0x36c,q['friction']);fp(NPC+0x39c,q['q']);fp(NPC+0x3a0,q['clockBefore']);fp(NPC+0x3a4,q['clockAfter'])
        fp(NPC+0x380,q['hp']);fp(NPC+0x384,q['maxHP']);uc.mem_write(NPC+0x173,bytes([int(q['dead'])]));uc.mem_write(NPC+0x3b0,bytes([int(q['blocked'])]));put(NPC+0x184,q['gridCollision']);put(NPC+0x188,q['entityCollision'])
        if 0<=q['gridIndex']<448:put(ROOM+0x76c+q['gridIndex']*4,q['gridValue'])
        for n,value in zip([0x218,0x21c,0x220,0x224,0x228,0x22c,0x230,0x234,0x23c],q['cleanupTimers']):fp(NPC+n,value)
        uc.mem_write(NPC+0x1e4,struct.pack('<11f',*q['entityColor']))
        # This global is initialized by native bootstrap, not by loading PE
        # file sections. Treat its value as an explicit input, not zero truth.
        uc.mem_write(0xc34da4,struct.pack('<11f',*q['initColor']))
        state.update(input=q,events=[],rngIndex=0,gridQueries=0,returned=False);animation(q['animation'],q['playing'],q['loop']);sp=STACK+0x8000;put(sp,STOP)
        for n in ['EAX','EBX','EDX','ESI','EDI','EBP']:uc.reg_write(getattr(X,'UC_X86_REG_'+n),0)
        for n,v in [('ECX',NPC),('ESP',sp),('EFLAGS',2),('MXCSR',0x1f80),('FPCW',0x37f)]:uc.reg_write(getattr(X,'UC_X86_REG_'+n),v)
        try:uc.emu_start(0x526470,STOP+1,count=50000,timeout=100000)
        except Exception as ex:raise RuntimeError(f'case{i} {row["label"]}: {ex}') from ex
        if not state['returned'] or uc.reg_read(X.UC_X86_REG_ESP)!=sp+4:raise RuntimeError('Unbalanced native return')
        result=dict(state=si(NPC+0xb64),dead=bool(uc.mem_read(NPC+0x173,1)[0]),hp=rf(NPC+0x380),blocked=bool(uc.mem_read(NPC+0x3b0,1)[0]),
                    flagsLo=get(NPC+0x168),flagsHi=get(NPC+0x16c),friction=rf(NPC+0x36c),counter=si(NPC+0x410),moveTarget=rv(NPC+0x334),
                    gridCollision=si(NPC+0x184),entityCollision=si(NPC+0x188),animation=state['animation'],playing=bool(uc.mem_read(NPC+0x8c,1)[0]),
                    gridValue=si(ROOM+0x76c+q['gridIndex']*4) if 0<=q['gridIndex']<448 else None,gridQueries=state['gridQueries'],rngConsumed=state['rngIndex'],events=state['events'],
                    cleanupTimers=[rf(NPC+n) for n in [0x218,0x21c,0x220,0x224,0x228,0x22c,0x230,0x234,0x23c]],entityColor=list(struct.unpack('<11f',uc.mem_read(NPC+0x1e4,44))))
        cases.append({**row,'output':result})
    case_instructions=state['instructions'];sequence=[]
    # Keep a single live prepared NPC object across BOTH original functions.
    # Only lifecycle external inputs (lethal marker, Sprite-finished flag,
    # parent disappearance) are injected; no native state transition is forced.
    q=dict(fixtures()[-1]['input']);q.update(state=3,animation='Idle',playing=True,loop=True,blocked=False,entityCollision=4,counter=0,dead=True,hp=-2.)
    put(NPC+0xb64,3);put(NPC+0x410,0);uc.mem_write(NPC+0x173,b'\x01');fp(NPC+0x380,-2);fp(NPC+0x36c,1);uc.mem_write(NPC+0x3b0,b'\x00');put(NPC+0x188,4);put(NPC+0x3bc,PARENT);animation('Idle',True,True)
    def input_snapshot():
        p=dict(q)
        for key,off in [('state',0xb64),('counter',0x410),('gridCollision',0x184),('entityCollision',0x188)]:p[key]=si(NPC+off)
        for key,off in [('hp',0x380),('maxHP',0x384),('friction',0x36c)]:p[key]=rf(NPC+off)
        for key,off in [('dead',0x173),('blocked',0x3b0),('playing',0x8c)]:p[key]=bool(uc.mem_read(NPC+off,1)[0])
        p.update(parent=get(NPC+0x3bc)!=0,flagsLo=get(NPC+0x168),flagsHi=get(NPC+0x16c),moveTarget=rv(NPC+0x334),velocity=rv(NPC+0x360),position=rv(NPC+0x33c),
                 animation=state['animation'],loop=bool(uc.mem_read(ANIM+0x34,1)[0]),gridValue=si(ROOM+0x76c+q['gridIndex']*4),
                 cleanupTimers=[rf(NPC+n) for n in [0x218,0x21c,0x220,0x224,0x228,0x22c,0x230,0x234,0x23c]],entityColor=list(struct.unpack('<11f',uc.mem_read(NPC+0x1e4,44))))
        return p
    def invoke(entry,entity):
        state.update(input=q,events=[],rngIndex=0,gridQueries=0,returned=False)
        uc.mem_write(STACK,bytes(0x10000));sp=STACK+0x8000;put(sp,STOP)
        for n in ['EAX','EBX','EDX','ESI','EDI','EBP']:uc.reg_write(getattr(X,'UC_X86_REG_'+n),0)
        for n,v in [('ECX',entity),('ESP',sp),('EFLAGS',2),('MXCSR',0x1f80),('FPCW',0x37f)]:uc.reg_write(getattr(X,'UC_X86_REG_'+n),v)
        uc.emu_start(entry,STOP+1,count=50000,timeout=100000)
        assert state['returned'] and uc.reg_read(X.UC_X86_REG_ESP)==sp+4
    def hopper(label):
        before=input_snapshot();invoke(0x526470,NPC);after=input_snapshot()
        keys=list(cases[-1]['output']);out={k:after[k] for k in keys if k in after}
        out.update(gridQueries=state['gridQueries'],rngConsumed=state['rngIndex'],events=list(state['events']))
        out={k:out[k] for k in keys};sequence.append(dict(kind='hopper',label=label,input=before,output=out))
    def pillar(label,distance):
        before=input_snapshot();put(PILLAR,VT);put(PILLAR+0x28,409);put(PILLAR+0x2c,2);put(PILLAR+0xb64,0);vec(PILLAR+0x33c,[100+distance,100]);animation('Rebirth Pillar',True,False,PILLAR)
        invoke(0x495610,PILLAR);sequence.append(dict(kind='pillar',label=label,distance=distance,before=before,after=input_snapshot(),events=list(state['events'])))
    hopper('lethal marker becomes an untargetable corpse')
    uc.mem_write(NPC+0x8c,b'\x00');hopper('finished Die remains a corpse without replay')
    pillar('exactly 40 does not revive',40)
    pillar('39 revives through the original 409:2 query',39)
    hopper('Regen starts but collision remains disabled')
    hopper('Regen is not restarted while playing')
    uc.mem_write(NPC+0x8c,b'\x00');hopper('Regen completion restores ordinary collision')
    uc.mem_write(NPC+0x173,b'\x01');fp(NPC+0x380,-1);hopper('second death retains the same entity for another revival')
    put(NPC+0x3bc,0);hopper('orphan corpse emits source effect and removes')
    return dict(schemaVersion=1,peSha256=pe.sha,caseCount=len(cases),instructions=state['instructions'],caseInstructions=case_instructions,sequence=sequence,externalCalls=state['calls'],snippets=snippets,cases=cases,
                limits=['Full original Hopper entry, but only bounded Ragling lifecycle states 0/2/3/4/16 and prepared world inputs. Not full Hopper AI.',
                        'No-event Sprite queries, animation selection/frame reset endpoints, target/grid queries, successful queried-Ragling RTTI, RNG draws and spawned effects are explicit fixtures; original PlayAnimation comparison/restart code executes.',
                        'Global 0xc34da4 initColor is an explicit prepared input; native bootstrap value is unknown, not inferred from zeroed PE storage.',
                        'ClearStatus body executes, but scale recalculation, virtual status recomputation and final color refresh are recorded endpoints.',
                        'Damage ingestion, original scheduler/physics, original gore/effect lifecycle and complete Game integration are not proven.'])

if __name__=='__main__':
    ap=argparse.ArgumentParser();ap.add_argument('--analysis-root',type=Path,default=Path(r'F:\xuhuohua\isaac-re-analysis'));ap.add_argument('--output',type=Path,required=True);a=ap.parse_args()
    if a.output.exists():raise FileExistsError('Refusing to overwrite evidence')
    result=capture(a.analysis_root);result['generatorSha256']=hashlib.sha256(Path(__file__).read_bytes()).hexdigest();a.output.write_text(json.dumps(result,separators=(',',':'))+'\n',encoding='utf-8');print(json.dumps({k:result[k] for k in ['caseCount','instructions','externalCalls']}))
