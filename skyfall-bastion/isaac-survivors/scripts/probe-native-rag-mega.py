"""Full Rag Mega AI entry on explicit prepared world endpoints, not full game replay.

409:0/1/2 all execute 0x495610. World/query/factory, RNG, Sprite and trig math
are declared dependencies; native vector/sqrt/color arithmetic executes as-is.
No previous analysis, original executable, saves or install are modified.
"""
from pathlib import Path
import argparse, hashlib, json, math, runpy, struct, sys
ROOT=Path(__file__).resolve().parents[1]

def fixtures():
    base=dict(variant=0,state=4,position=[100.,100.],velocity=[1.,-1.],friction=1.,q=1.,
              animation='Walk',playing=True,frame=10,counter=0,index=0,lastCount=3,fade=0.,
              parent=True,parentCount=3,parentHP=120.,parentMaxHP=120.,parentPosition=[100.,100.],
              target=[200.,150.],age=20,blocked=False,gridHit=False,raglings=[],neighbors=[],rng=[1]*12,
              flagsLo=0,flagsHi=0,subtype=0,roomBossFlag=False,bounds=[0.,0.,600.,400.])
    rows=[]
    def add(label,**changes):rows.append(dict(label=label,input={**base,**changes}))
    add('main init three purple balls',state=0,animation=None)
    for count in [0,1,2,3,4]:
        for dead in [False,True]:
            for rng in [[0]*12,[1,0,1]*4,[1,1,0]*4,[1]*12]:
                add('main selection gates',raglings=[dict(state=16 if dead and i==0 else 3,position=[200.,200.],hp=15.,maxHP=30.) for i in range(count)],rng=rng)
    add('special summon HP override',state=13,counter=20,animation='Attack01',flagsHi=0x10000000)
    add('subtype2 drift',subtype=2,raglings=[dict(state=3,position=[200.,200.],hp=30.,maxHP=30.)])
    add('special room suppresses attacks',flagsHi=0x10000000,roomBossFlag=True)
    for counter in [0,1,2,59,60,89]:
        for anim,playing,frame in [('Cover',True,19),('Cover',False,20),('Covered',True,10),('Uncover',True,20),('Uncover',True,21),('Uncover',False,40)]:
            add('cover/uncover gates',state=8,counter=counter,animation=anim,playing=playing,frame=frame,blocked=True,rng=[29]*12)
    for state in [13,14]:
        for counter in [0,19,20,21,39]:
            for playing in [False,True]:add('attack spawn timing',state=state,counter=counter,animation='Attack01' if state==13 else 'Rebirth',playing=playing,rng=[0x12345678]*12)
    for q in [.5,1.,2.]:
        for friction in [0.,.5,1.]:
            for velocity in [[0.,0.],[-2.,.09],[2.,.1]]:add('main drift',q=q,friction=friction,velocity=velocity,raglings=[dict(state=3,position=[200.,200.],hp=30.,maxHP=30.)])
    for position in [[0.,40.],[600.,400.],[100.,0.],[0.,400.]]:add('room boundary directions',position=position)
    add('orb init',variant=1,state=0,animation=None)
    for ratio in [1.,.75,.749,.5,.499,.25,.249]:
        for index in [0,1,2]:
            for count in [1,2,3]:
                add('orb health threshold and orbit',variant=1,state=3,animation='Idle',position=[150.,100.],index=index,parentHP=ratio*120,parentCount=count)
    for timer in [0,1,14,15,25]:add('orb orbit easing counter',variant=1,state=3,animation='Idle',counter=timer,position=[150.,100.])
    for q in [.5,1.,2.]:
        for fade in [0.,1.,14.,15.,16.,30.,31.]:
            add('released orb pursuit and fade',variant=1,state=4,animation='Idle',q=q,fade=fade,blocked=True,neighbors=[dict(position=[110.,100.])])
    add('orphan orb kill request',variant=1,state=3,animation='Idle',parent=False)
    for playing in [False,True]:
        for hit in [False,True]:
            add('pillar revive heal and remove',variant=2,state=0,animation='Rebirth Pillar',playing=playing,gridHit=hit,
                raglings=[dict(state=16,position=[139.,100.],hp=30.,maxHP=30.),dict(state=3,position=[100.,139.],hp=28.,maxHP=30.),dict(state=3,position=[140.,100.],hp=1.,maxHP=30.)])
    return rows

def capture(analysis):
    sys.path.insert(0,str(analysis/'python_deps'))
    import unicorn as U
    from unicorn import x86_const as X
    from capstone import Cs,CS_ARCH_X86,CS_MODE_32
    pe=runpy.run_path(str(ROOT/'scripts/verify-native-fire-rate.py'))['PE'](analysis/'native_target/isaac-ng.exe')
    uc=U.Uc(U.UC_ARCH_X86,U.UC_MODE_32);end=max(pe.base+s+n for s,n,_ in pe.sections)
    uc.mem_map(pe.base,((end-pe.base+4095)//4096)*4096)
    for s,n,o in pe.sections:
        if n:uc.mem_write(pe.base+s,pe.data[o:o+n])
    NPC,PARENT,TARGET,ANIM,LAYER,GAME,ROOM,POOL,LIST=0x10000000,0x10010000,0x10020000,0x10030000,0x10040000,0x10100000,0x10200000,0x10300000,0x10210000
    STACK,STOP,VT,UPDATE,COLOR,REMOVE,KILL=0x20000000,0x30000000,0x10220000,0x30000100,0x30000200,0x30000300,0x30000400
    for a,n in [(0,4096),(NPC,0x400000),(STACK,0x10000),(STOP,4096)]:uc.mem_map(a,n)
    def put(a,v):uc.mem_write(a,struct.pack('<I',v&0xffffffff))
    def get(a):return struct.unpack('<I',uc.mem_read(a,4))[0]
    def si(a):return struct.unpack('<i',uc.mem_read(a,4))[0]
    def fp(a,v):uc.mem_write(a,struct.pack('<f',v))
    def rf(a):return struct.unpack('<f',uc.mem_read(a,4))[0]
    def vec(a,v):uc.mem_write(a,struct.pack('<ff',*v))
    def rv(a):return list(struct.unpack('<ff',uc.mem_read(a,8)))
    def cstr(a):return bytes(uc.mem_read(a,64)).split(b'\0')[0].decode('ascii')
    put(0xc71678,GAME)
    ranges={'ai':(0x495610,0x496f82),'normalize':(0xa10030,0xa100a5),'resize':(0xa10100,0xa1015e),'sqrt':(0x435a50,0x435a7c)}
    cs=Cs(CS_ARCH_X86,CS_MODE_32)
    for name,a in [('colorDefault',0x407170),('colorCopy',0x4071f0),('colorLerp',0x6832e0)]:
        instructions=list(cs.disasm(pe.bytes_at(a,0x400),a));last=next(i for i in instructions if i.mnemonic=='ret');ranges[name]=(a,last.address+last.size)
    allowed=set();snippets=[]
    for name,(a,b) in ranges.items():
        raw=pe.bytes_at(a,b-a);allowed.update(i.address for i in cs.disasm(raw,a));snippets.append(dict(name=name,start=hex(a),endExclusive=hex(b),sha256=hashlib.sha256(raw).hexdigest()))
    state={'instructions':0,'calls':{}}
    def ret(args=0,value=0):
        sp=uc.reg_read(X.UC_X86_REG_ESP);dest=get(sp);uc.reg_write(X.UC_X86_REG_EAX,value);uc.reg_write(X.UC_X86_REG_ESP,sp+4+args);uc.reg_write(X.UC_X86_REG_EIP,dest)
    def animation(name,playing=True):
        state['animation']=name;put(NPC+0x7c,ANIM if name else 0);uc.mem_write(NPC+0x8c,bytes([int(playing)]));uc.mem_write(ANIM,bytes(0x40))
        if name:uc.mem_write(ANIM,name.encode()+b'\0');put(ANIM+0x10,len(name));put(ANIM+0x14,15);uc.mem_write(ANIM+0x34,bytes([int(name in ['Idle','Walk','Covered'])]))
    def hook(_,a,size,__):
        if a==STOP:state['returned']=True;uc.emu_stop();return
        if a in allowed:state['instructions']+=1;return
        sp=uc.reg_read(X.UC_X86_REG_ESP);ecx=uc.reg_read(X.UC_X86_REG_ECX);q=state['input'];state['calls'][hex(a)]=state['calls'].get(hex(a),0)+1
        if a==0x812f50:
            out=get(sp+4);vec(out,q['position']);ret(20,out) # explicit unclipped room query fixture
        elif a==0x41af60:
            out=get(sp+4);typ=get(sp+8);variant=get(sp+12);rows=q['raglings'] if typ==246 else q['neighbors']
            assert typ in [246,409] and variant==1
            uc.mem_write(out,b'\x01');put(out+4,LIST);put(out+8,len(rows));put(out+12,len(rows))
            for i,r in enumerate(rows):
                addr=POOL+0x80000+i*0x2000;put(LIST+i*4,addr);vec(addr+0x33c,r['position']);put(addr+0xb64,r.get('state',4));fp(addr+0x380,r.get('hp',10));fp(addr+0x384,r.get('maxHP',10))
            state['queryType']=typ;ret(24,out)
        elif a==0x6eef60:
            if state['rngIndex']>=len(q['rng']):raise RuntimeError('RNG fixture exhausted')
            v=q['rng'][state['rngIndex']];state['rngIndex']+=1;ret(0,v)
        elif a in [0x40a380,0x40a5d0]:
            name=cstr(get(sp+4));state['events'].append(dict(kind='animation',name=name));animation(name);ret(8,1)
        elif a==0x40a1b0:ret()
        elif a==0x40a780:ret(0,q['frame'])
        elif a==0x6d6ba0:state['events'].append(dict(kind='sound',id=get(sp+4)));ret(20)
        elif a in [0x41d520,0x41d540]:
            value=struct.unpack('<f',struct.pack('<I',uc.reg_read(X.UC_X86_REG_XMM0)&0xffffffff))[0]
            result=(math.sin if a==0x41d520 else math.cos)(value);bits=struct.unpack('<I',struct.pack('<f',result))[0];uc.reg_write(X.UC_X86_REG_XMM0,bits);ret()
        elif a==0x428b20:
            addr=POOL+len(state['spawns'])*0x2000;put(addr,VT);put(addr+0x28,get(sp+4));put(addr+0x2c,get(sp+8));vec(addr+0x33c,rv(get(sp+12)));vec(addr+0x360,rv(get(sp+16)));fp(addr+0x36c,1);fp(addr+0x39c,1)
            state['spawns'].append(addr);state['events'].append(dict(kind='spawn',type=get(sp+4),variant=get(sp+8),subtype=get(sp+24),position=rv(get(sp+12)),velocity=rv(get(sp+16))))
            ret(28,addr)
        elif a==0xaf08b1:ret(0,get(sp+4)) # prepared successful RTTI casts; cdecl
        elif a==0x4cdcf0:ret(4) # reference registration, no world owner destruction in fixture
        elif a==0x447770:ret(0,PARENT)
        elif a==0x6bec40:out=get(sp+4);vec(out,q['target']);ret(8,out)
        elif a==0x40b220:assert get(sp+4)==0;ret(4,LAYER)
        elif a==UPDATE:state['events'].append(dict(kind='childUpdate',index=state['spawns'].index(ecx)));ret()
        elif a==COLOR:ret(20) # color command; data writes remain in allocated effect
        elif a==REMOVE:state['events'].append(dict(kind='remove'));ret()
        elif a==KILL:state['events'].append(dict(kind='kill'));ret(4)
        elif a==0x435c70:ret(0,0) # absent parent source reference
        elif a==0xaef12b:ret()
        else:raise RuntimeError(f'Unexpected dependency {a:#x} from {get(sp):#x}')
    def writes(_,access,a,n,v,__):
        if a==0 or NPC<=a and a+n<=NPC+0x400000 or STACK<=a and a+n<=STACK+0x10000:return
        raise RuntimeError(f'Unexpected external write {a:#x}+{n}')
    uc.hook_add(U.UC_HOOK_CODE,hook);uc.hook_add(U.UC_HOOK_MEM_WRITE,writes)
    cases=[]
    for row in fixtures():
        q=row['input'];uc.mem_write(NPC,bytes(0x400000));uc.mem_write(STACK,bytes(0x10000));put(0,0);put(NPC,VT);put(VT+12,UPDATE);put(VT+0x24,KILL);put(VT+0x28,REMOVE);put(VT+0x3c,COLOR)
        put(GAME+0x18300,ROOM);put(ROOM+4,ROOM+0x100);uc.mem_write(ROOM+0x144,bytes([int(q['roomBossFlag'])]))
        for i,v in zip([0x14,0x18,0x1c,0x20],q['bounds']):fp(ROOM+i,v)
        put(NPC+0x28,409);put(NPC+0x2c,q['variant']);put(NPC+0x30,q['subtype']);put(NPC+0xb64,q['state']);put(NPC+0x410,q['counter']);put(NPC+0xbc0,q['index']);put(NPC+0xbc4,q['lastCount']);fp(NPC+0xbbc,q['fade'])
        put(NPC+0x168,q['flagsLo']);put(NPC+0x16c,q['flagsHi']);vec(NPC+0x33c,q['position']);vec(NPC+0x360,q['velocity']);fp(NPC+0x36c,q['friction']);fp(NPC+0x39c,q['q']);vec(PARENT+0x33c,q['parentPosition']);fp(PARENT+0x380,q['parentHP']);fp(PARENT+0x384,q['parentMaxHP']);put(PARENT+0xbc0,q['parentCount']);put(NPC+0x3bc,PARENT if q['parent'] else 0);put(GAME+0x264f8,1000);put(NPC+0x328,1000-q['age']);uc.mem_write(NPC+0x3b0,bytes([int(q['blocked'])]));uc.mem_write(NPC+0x190,bytes([int(q['gridHit'])]))
        for addr in [LAYER+0x48,NPC+0x1e4]:
            uc.mem_write(addr,struct.pack('<11f',1,1,1,1,0,0,0,0,0,0,0))
        state.update(input=q,events=[],spawns=[],rngIndex=0,returned=False,queryType=None);animation(q['animation'],q['playing']);sp=STACK+0x8000;put(sp,STOP)
        for n in ['EAX','EBX','EDX','ESI','EDI','EBP']:uc.reg_write(getattr(X,'UC_X86_REG_'+n),0)
        for n,v in [('ECX',NPC),('ESP',sp),('EFLAGS',2),('MXCSR',0x1f80),('FPCW',0x37f)]:uc.reg_write(getattr(X,'UC_X86_REG_'+n),v)
        try:uc.emu_start(0x495610,STOP+1,count=30000,timeout=100000)
        except Exception as ex:raise RuntimeError(f'{row["label"]} variant{q["variant"]} state{q["state"]}: {ex}') from ex
        if not state['returned'] or uc.reg_read(X.UC_X86_REG_ESP)!=sp+4:raise RuntimeError('Unbalanced raw return')
        out=dict(state=si(NPC+0xb64),position=rv(NPC+0x33c),velocity=rv(NPC+0x360),friction=rf(NPC+0x36c),counter=si(NPC+0x410),index=si(NPC+0xbc0),lastCount=si(NPC+0xbc4),fade=rf(NPC+0xbbc),blocked=bool(uc.mem_read(NPC+0x3b0,1)[0]),animation=state['animation'],parentCount=si(PARENT+0xbc0),rngConsumed=state['rngIndex'],events=state['events'],spriteOffset=rv(NPC+0x34c))
        out['layerColor']=list(struct.unpack('<11f',uc.mem_read(LAYER+0x48,44)))
        out['entityColor']=list(struct.unpack('<11f',uc.mem_read(NPC+0x1e4,44)))
        out['raglings']=[{'state':si(POOL+0x80000+i*0x2000+0xb64),'hp':rf(POOL+0x80000+i*0x2000+0x380)} for i in range(len(q['raglings']))] if state['queryType']==246 else []
        out['spawnResults']=[dict(type=get(a+0x28),variant=get(a+0x2c),position=rv(a+0x33c),velocity=rv(a+0x360),index=si(a+0xbc0),parent=get(a+0x3bc)==NPC,blocked=bool(uc.mem_read(a+0x3b0,1)[0]),entityCollision=si(a+0x188),gridCollision=si(a+0x184),spriteOffset=rv(a+0x34c),rotation=rf(a+0x474),hp=rf(a+0x380)) for a in state['spawns']]
        cases.append({**row,'output':out})
    return dict(schemaVersion=1,peSha256=pe.sha,caseCount=len(cases),instructions=state['instructions'],externalCalls=state['calls'],snippets=snippets,cases=cases,
                scope='Full 0x495610 entry, ordinary 409:0/1/2 prepared cases; not full original gameplay.',
                limits=['World query, unclipped room query, RNG draws, successful casts/reference registration, animation playback, sounds and allocation are explicit fixtures.',
                        'Sin/cos wrappers use host math rounded to float32; not original CRT bitwise parity.',
                        'Factory returns zero-filled prepared child objects, not original constructors or Init; unchanged zeros are not native defaults. Child Update/color/lifecycle requests are recorded but not executed. Actual particles, spawned Ragling AI and queued damage consumption are not proven here.',
                        'No original process, native input, normal scheduler, Entity integration, collision solver or complete engine recovery.'])

if __name__=='__main__':
    ap=argparse.ArgumentParser(description=__doc__);ap.add_argument('--analysis-root',type=Path,default=Path(r'F:\xuhuohua\isaac-re-analysis'));ap.add_argument('--output',type=Path,required=True);args=ap.parse_args()
    if args.output.exists():raise FileExistsError('Refusing to overwrite existing evidence')
    result=capture(args.analysis_root);result['generatorSha256']=hashlib.sha256(Path(__file__).read_bytes()).hexdigest();args.output.write_text(json.dumps(result,separators=(',',':'))+'\n',encoding='utf-8');print(json.dumps({k:result[k] for k in ['caseCount','instructions','externalCalls']}))
