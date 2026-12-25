"""Execute full 0x526470 for type246 movement/attack/lifecycle prepared inputs.

Non-lifecycle movement/world/Sprite endpoints are declared fixtures. No source
EXE, old analysis, install or save is written. Output must be a new file.
"""
from pathlib import Path
import argparse,hashlib,json,runpy,struct,sys,math,random
ROOT=Path(__file__).resolve().parents[1]

def fixtures():
    prior=runpy.run_path(str(ROOT/'scripts/probe-native-ragling-lifecycle.py'))['fixtures']()
    extra=dict(triggered=[],occurred=[],candidateCollision=0,candidateIndex=5,gridCenter=[180.,100.],clampTo=None,aimVector=[3.,4.],champion=0)
    out=[dict(label='lifecycle regression: '+r['label'],input={**r['input'],**extra}) for r in prior]
    base={**out[2]['input'], 'dead':False,'parent':True,'state':3,'counter':15,'moveTarget':[0.,0.],'animation':'Idle','playing':True,'loop':True,'rng':[0x12345678,0x34567890,1,1,1,1,1,1]}
    def add(label,**kw):out.append(dict(label=label,input={**base,**kw}))
    for variant in [0,1]:
      for target in [[100.,100.],[150.,100.],[250.,100.],[600.,-300.]]:
       for rng in [[0,0,0,0,0,0],[0,0,1,1,1,1],[0xffffffff,0xffffffff,1,2,3,4],[0x80000000,0x80000000,3,3,3,3]]:
        add('hop versus Appear selection',variant=variant,target=target,rng=rng)
    for counter in [14,15,9998,9999,10000]:
      for collision in [0,1,3]:add('hop wait/grid/fast-start',counter=counter,candidateCollision=collision)
    for index in [-1,0,447,448]:add('candidate grid index',candidateIndex=index)
    for lo in [0x200,0x800,0x1000000,0x400000]:add('attack status gate',flagsLo=lo,rng=[0,0,0,0,0,0])
    for target in [[229.999,100.],[230.,100.],[230.001,100.],[190.999,100.],[191.,100.],[191.001,100.]]:
      for variant in [0,1]:add('distance threshold',variant=variant,target=target,rng=[0,0,1,1,1,1])
    for clamp in [[0.,0.],[101.,100.],[400.,300.]]:add('room clamp endpoint',clampTo=clamp)
    for distance in [0.,9.999,10.,29.999,30.,60.]:
      for events in [([],[]),([],['Jump']),(['Land'],['Jump','Land'])]:
       for loop in [False,True]:
        add('hop collision/movement threshold',state=4,moveTarget=[100.+distance,100.],animation='Idle' if loop else 'Hop',loop=loop,counter=7,triggered=events[0],occurred=events[1])
    for counter in [30,31]:
      for velocity in [[0.,0.],[.749,0.],[.75,0.],[1.,-1.]]:
       for draw in [0,1,10,11]:
        add('stalled hop probabilistic completion',state=4,moveTarget=[160.,100.],animation='Idle',loop=True,counter=counter,velocity=velocity,rng=[0,0,draw,1,1,1])
    for q in [0.,.5,1.,2.]:
      for friction in [0.,.5,1.,2.]:add('hop time and friction',state=4,moveTarget=[160.,120.],animation='Hop',loop=False,occurred=['Jump'],q=q,friction=friction)
    for playing in [False,True]:
      for variant in [0,1]:
       for target in [[100.,100.],[200.,100.],[70.,60.]]:
        for champion in [0,18,19]:add('Appear Shoot and completion',state=8,animation='Appear',loop=False,playing=playing,triggered=['Shoot'],target=target,variant=variant,champion=champion)
    for state in [3,4,8]:add('missing animation',state=state,animation=None,playing=False,loop=False,moveTarget=[160.,100.],counter=3)
    pe=runpy.run_path(str(ROOT/'scripts/verify-native-fire-rate.py'))['PE'](Path(r'F:\xuhuohua\isaac-re-analysis\native_target\isaac-ng.exe'))
    color=list(struct.unpack('<11f',pe.bytes_at(0xc34da4,44)))
    for variant in [0,1]:add('literal PE initialized color',variant=variant,state=0,initColor=color,initColorFromPE=True)
    r=random.Random(20261024)
    for i in range(128):
      state=r.choice([3,4,8]);anim='Idle' if state==3 else 'Hop' if state==4 else 'Appear'
      add('seeded ordinary control',state=state,variant=r.choice([0,1]),animation=anim,loop=state==3,playing=r.choice([True,False]),
          position=[r.uniform(-500,500),r.uniform(-500,500)],target=[r.uniform(-500,500),r.uniform(-500,500)],
          moveTarget=[0.,0.] if state==3 else [r.uniform(-500,500),r.uniform(-500,500)],velocity=[r.uniform(-5,5),r.uniform(-5,5)],
          counter=r.randint(0,65),q=r.choice([.5,1.,2.]),friction=r.choice([0.,.5,1.,2.]),triggered=['Land'] if state==4 else ['Shoot'],
          occurred=r.choice([[],['Jump'],['Jump','Land']]),rng=[r.getrandbits(32) for _ in range(8)])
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
    ranges.update(randomDirection=(0x67f070,0x67f0cf),roomClampWrapper=(0x436090,0x4360be),aimReset=(0x6d9050,0x6d90db),projectileParams=(0x43ef30,0x43f0c0))
    for name,a in [('triggeredQuery',0x40add0),('occurredQuery',0x40ae70)]:
        ins=list(cs.disasm(pe.bytes_at(a,0x100),a));ranges[name]=(a,next(i.address for i in ins if i.mnemonic=='int3'))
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
            if a in [0x40add0,0x40ae70]:
                sp=uc.reg_read(X.UC_X86_REG_ESP);state['queries'].append(dict(kind='triggered' if a==0x40add0 else 'occurred',name=cstr(get(sp+4))))
            state['instructions']+=1;return
        sp=uc.reg_read(X.UC_X86_REG_ESP);q=state['input'];state['calls'][hex(a)]=state['calls'].get(hex(a),0)+1
        if a==0x6eef60:
            i=state['rngIndex'];assert i<len(q['rng']);state['rngIndex']+=1;ret(0,q['rng'][i])
        elif a==0x6bec40:out=get(sp+4);vec(out,q['target']);ret(8,out)
        elif a==0x812c90:
            point=rv(get(sp+4));candidate=get(sp+4)!=NPC+0x33c
            if not candidate:state['gridQueries']+=1
            else:state['queries'].append(dict(kind='gridIndex',position=point))
            ret(4,q['candidateIndex'] if candidate else q['gridIndex'])
        elif a==0x812f50:
            out=get(sp+4);point=rv(get(sp+8));margins=[rf(sp+12),rf(sp+16),rf(sp+20)];state['queries'].append(dict(kind='clamp',position=point,margins=margins));vec(out,q['clampTo'] or point);ret(20,out)
        elif a==0x7f0780:
            point=[rf(sp+4),rf(sp+8)];state['queries'].append(dict(kind='gridCollision',position=point));ret(8,q['candidateCollision'])
        elif a==0x812f00:
            out=get(sp+4);state['queries'].append(dict(kind='gridCenter',index=si(sp+8)));vec(out,q['gridCenter']);ret(8,out)
        elif a==0x40a720:state['events'].append(dict(kind='setFrame',frame=get(sp+4)));ret(4)
        elif a in [0x41d540,0x41d520]:
            x=struct.unpack('<f',struct.pack('<I',uc.reg_read(X.UC_X86_REG_XMM0)&0xffffffff))[0]
            v=math.cos(x) if a==0x41d540 else math.sin(x);uc.reg_write(X.UC_X86_REG_XMM0,struct.unpack('<I',struct.pack('<f',v))[0]);ret()
        elif a==0x6d6ba0:state['events'].append(dict(kind='sound',id=get(sp+4),volume=rf(sp+8),pitch=rf(sp+20)));ret(20)
        elif a==0x956780:ret() # explicit unchanged sound ID, no original sound-manager dispatch
        elif a==0x92dc30:state['events'].append(dict(kind='sound',id=get(sp+4),volume=rf(sp+8),pitch=rf(sp+20)));ret(24)
        elif a==0x6cb2e0:
            params=get(sp+16);state['events'].append(dict(kind='projectile',position=rv(get(sp+4)),velocity=rv(get(sp+8)),mode=get(sp+12),
              params=dict(raw04=si(params+4),raw10=rf(params+0x10),raw18=rf(params+0x18),raw08=rf(params+8),raw0c=rf(params+12),color=list(struct.unpack('<11f',uc.mem_read(params+0x2c,44))),flagsLo=get(params+0x58),flagsHi=get(params+0x5c),targetPosition=rv(params+0x68))))
            ret(16)
        elif a==0x40a5d0:
            name=cstr(get(sp+4));animation(name,True,name=='Idle',uc.reg_read(X.UC_X86_REG_ECX)-0x48);ret(8,1)
        elif a==0x40a1b0:ret()
        elif a in [0x40add0,0x40ae70]:raise AssertionError('event query must execute raw')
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
        # Real PE .data contains this color. Prior lifecycle fixtures replaced
        # it deliberately; that did NOT prove a zero/bootstrap-only global.
        uc.mem_write(0xc34da4,pe.bytes_at(0xc34da4,44) if q.get('initColorFromPE') else struct.pack('<11f',*q['initColor']))
        state.update(input=q,events=[],queries=[],rngIndex=0,gridQueries=0,returned=False);animation(q['animation'],q['playing'],q['loop'])
        metadata=CONFIG+0x1000;names=metadata+0x100;put(NPC+0x78,metadata);put(metadata+0x8c,names);put(metadata+0x90,3)
        for j,name in enumerate(['Jump','Land','Shoot']):
            a=names+j*24;uc.mem_write(a,name.encode()+b'\0');put(a+0x10,len(name));put(a+0x14,15)
        put(NPC+0x90,sum(1<<j for j,n in enumerate(['Jump','Land','Shoot']) if n in q['triggered']));put(NPC+0x94,sum(1<<j for j,n in enumerate(['Jump','Land','Shoot']) if n in q['occurred']))
        vec(NPC+0xf20,q['aimVector']);put(NPC+0xc64,q['champion']);sp=STACK+0x8000;put(sp,STOP)
        for n in ['EAX','EBX','EDX','ESI','EDI','EBP']:uc.reg_write(getattr(X,'UC_X86_REG_'+n),0)
        for n,v in [('ECX',NPC),('ESP',sp),('EFLAGS',2),('MXCSR',0x1f80),('FPCW',0x37f)]:uc.reg_write(getattr(X,'UC_X86_REG_'+n),v)
        try:uc.emu_start(0x526470,STOP+1,count=50000,timeout=100000)
        except Exception as ex:raise RuntimeError(f'case{i} {row["label"]}: {ex}') from ex
        if not state['returned'] or uc.reg_read(X.UC_X86_REG_ESP)!=sp+4:raise RuntimeError('Unbalanced native return')
        result=dict(velocity=rv(NPC+0x360),aimVector=rv(NPC+0xf20),queries=state['queries'],state=si(NPC+0xb64),dead=bool(uc.mem_read(NPC+0x173,1)[0]),hp=rf(NPC+0x380),blocked=bool(uc.mem_read(NPC+0x3b0,1)[0]),
                    flagsLo=get(NPC+0x168),flagsHi=get(NPC+0x16c),friction=rf(NPC+0x36c),counter=si(NPC+0x410),moveTarget=rv(NPC+0x334),
                    gridCollision=si(NPC+0x184),entityCollision=si(NPC+0x188),animation=state['animation'],playing=bool(uc.mem_read(NPC+0x8c,1)[0]),
                    gridValue=si(ROOM+0x76c+q['gridIndex']*4) if 0<=q['gridIndex']<448 else None,gridQueries=state['gridQueries'],rngConsumed=state['rngIndex'],events=state['events'],
                    cleanupTimers=[rf(NPC+n) for n in [0x218,0x21c,0x220,0x224,0x228,0x22c,0x230,0x234,0x23c]],entityColor=list(struct.unpack('<11f',uc.mem_read(NPC+0x1e4,44))))
        cases.append({**row,'output':result})
    return dict(schemaVersion=1,peSha256=pe.sha,initialColor=dict(address='0xc34da4',bytes=pe.bytes_at(0xc34da4,44).hex(),value=list(struct.unpack('<11f',pe.bytes_at(0xc34da4,44)))),caseCount=len(cases),instructions=state['instructions'],externalCalls=state['calls'],snippets=snippets,cases=cases,
      limits=['Uncontrolled type246 variants0/1 states0/2/3/4/8/16, prepared world/event masks. Full Hopper entry, not a full original frame.',
        'Original animation event name lookup/bit queries, PlayAnimation comparison, random direction wrapper, aim reset, projectile params constructor, movement/lifecycle arithmetic execute.',
        'Trig is host math rounded to float32. World clamp/grid queries, RNG returns, Sprite selection/reset, sound and projectile factory are declared endpoints.',
        'No original projectile lifecycle, physics integration, outer damage consumption or natural runtime proven. Literal PE initial color is now verified; full tint rendering is not.'])

if __name__=='__main__':
    ap=argparse.ArgumentParser();ap.add_argument('--analysis-root',type=Path,default=Path(r'F:\xuhuohua\isaac-re-analysis'));ap.add_argument('--output',type=Path,required=True);a=ap.parse_args()
    if a.output.exists():raise FileExistsError('Refusing to overwrite evidence')
    result=capture(a.analysis_root);result['generatorSha256']=hashlib.sha256(Path(__file__).read_bytes()).hexdigest();a.output.write_text(json.dumps(result,separators=(',',':'))+'\n',encoding='utf-8');print(json.dumps({k:result[k] for k in ['caseCount','instructions','externalCalls']}))
