"""Prepared native follower chains and FollowParent; not a whole-game replay.

The image is read-only on disk. Query results/RTTI/reference bookkeeping are
explicit host fixtures; native chain writes, predicates and arithmetic execute.
"""
from pathlib import Path
import argparse, hashlib, json, random, runpy, struct, sys

ROOT = Path(r'F:\xuhuohua\skyfall-bastion\isaac-survivors')
RANGES = {'follow': (0x612bb0, 0x61390b), 'eligible': (0x612890, 0x612970),
          'rank': (0x612970, 0x6129b6), 'umbilicalGate': (0x612af0, 0x612b50),
          'clearAnchor': (0x6348d0, 0x634920), 'sqrt': (0x435a50, 0x435a6f),
          'insert': (0x62db20, 0x62e01a), 'position': (0x6aeb95, 0x6aec36)}
FLOATS = {'x': 0x33c, 'y': 0x340, 'vx': 0x360, 'vy': 0x364,
          'baseFriction': 0x368, 'friction': 0x36c, 'step': 0x39c,
          'orbitX': 0xd64, 'orbitY': 0xd68, 'anchorX': 0xd90,
          'anchorY': 0xd94, 'anchorVX': 0xd98, 'anchorVY': 0xd9c}
INTS = {'variant': 0x2c, 'subtype': 0x30, 'state': 0xd4c, 'subtypeLimit': 0xf38,
        'specialCounter': 0xd7c, 'anchorCounter': 0xda0}
BYTES = {'follower': 0xd74, 'active': 0x171, 'alive': 0x172, 'frozen': 0xd77, 'anchorIndex': 0xda4}


def capture(analysis):
    sys.path.insert(0, str(analysis / 'python_deps'))
    import unicorn as U
    from unicorn import x86_const as X
    from capstone import Cs, CS_ARCH_X86, CS_MODE_32
    pe = runpy.run_path(str(ROOT / 'scripts/verify-native-fire-rate.py'))['PE'](analysis / 'native_target/isaac-ng.exe')
    uc = U.Uc(U.UC_ARCH_X86, U.UC_MODE_32)
    end = max(pe.base + start + length for start, length, _ in pe.sections)
    uc.mem_map(pe.base, ((end-pe.base+4095)//4096)*4096)
    for start, length, offset in pe.sections:
        if length: uc.mem_write(pe.base+start, pe.data[offset:offset+length])
    ENT, OWNER, GAME, ARRAY, STACK, STOP = 0x10000000, 0x10080000, 0x10100000, 0x10200000, 0x20000000, 0x30000000
    for addr, size in [(0,4096),(ENT,0x90000),(GAME,0x30000),(ARRAY,4096),(STACK,0x10000),(STOP,4096)]: uc.mem_map(addr,size)
    def put(addr,v): uc.mem_write(addr,struct.pack('<I',v&0xffffffff))
    def get(addr): return struct.unpack('<I',uc.mem_read(addr,4))[0]
    def set_entity(addr,q):
        uc.mem_write(addr,bytes(0x2000));put(addr+0x28,q.get('type',3));put(addr+0x410,OWNER)
        for name,off in FLOATS.items(): uc.mem_write(addr+off,struct.pack('<f',q.get(name,1 if name in ['friction','baseFriction','step'] else 0)))
        for name,off in INTS.items(): put(addr+off,q.get(name,0))
        for name,off in BYTES.items(): uc.mem_write(addr+off,bytes([int(q.get(name,name in ['follower','active','alive']))]))
    def fields(addr):
        names=['x','y','vx','vy','friction','orbitX','orbitY','anchorX','anchorY','anchorVX','anchorVY']
        return {name:struct.unpack('<f',uc.mem_read(addr+FLOATS[name],4))[0] for name in names} | {'anchorCounter':get(addr+0xda0),'anchorIndex':uc.mem_read(addr+0xda4,1)[0]}
    put(0xc71678,GAME)
    decoder=Cs(CS_ARCH_X86,CS_MODE_32);allowed=set();snippets=[]
    for name,(start,end) in RANGES.items():
        raw=pe.bytes_at(start,end-start);allowed.update(i.address for i in decoder.disasm(raw,start))
        snippets.append(dict(name=name,start=hex(start),endExclusive=hex(end),sha256=hashlib.sha256(raw).hexdigest()))
    trace={'instructions':0,'calls':{},'mode':'','query':[],'leash':False}
    def ret(args=0,value=0):
        sp=uc.reg_read(X.UC_X86_REG_ESP);dest=get(sp)
        uc.reg_write(X.UC_X86_REG_EAX,value);uc.reg_write(X.UC_X86_REG_ESP,sp+4+args);uc.reg_write(X.UC_X86_REG_EIP,dest)
    def hook(_,addr,size,__):
        if addr==STOP or (trace['mode']=='position' and addr==0x6aec36):
            trace['done']=True;uc.emu_stop();return
        if addr in allowed: trace['instructions']+=1;return
        sp=uc.reg_read(X.UC_X86_REG_ESP);trace['calls'][hex(addr)]=trace['calls'].get(hex(addr),0)+1
        if addr==0x771550:
            item=get(sp+4);assert item in [179,109,148,89] and get(sp+8)==0
            ret(8,int(item==89 and trace['leash']))
        elif addr==0xaf08b1:
            entity=get(sp+4);ret(value=entity if entity and get(entity+0x28)==3 else 0)
        elif addr==0x41af60:
            out=get(sp+4);variant=get(sp+12)
            assert get(sp+8)==3 and variant in [0xffffffff,109]
            entities=[a for a in trace['query'] if variant==0xffffffff or get(a+0x2c)==variant]
            uc.mem_write(out,bytes(16));uc.mem_write(out,b'\x01');put(out+4,ARRAY);put(out+8,len(entities));put(out+12,len(entities))
            for i,a in enumerate(entities):put(ARRAY+i*4,a)
            ret(24,out)
        elif addr==0x4175b0: ret()
        elif addr in [0x4cdcf0,0x4cf210]: ret(4)
        elif addr==0xa112c0: ret()  # duplicate registration warning, cdecl
        else: raise RuntimeError(f'Unmodelled external {addr:#x} in {trace["mode"]}')
    def writes(_,access,addr,size,value,__):
        if addr==0 or any(lo<=addr and addr+size<=hi for lo,hi in [(ENT,ENT+0x90000),(STACK,STACK+0x10000)]):return
        raise RuntimeError(f'Unexpected native write {addr:#x}+{size}')
    uc.hook_add(U.UC_HOOK_CODE,hook);uc.hook_add(U.UC_HOOK_MEM_WRITE,writes)
    def run(mode,addr=ENT):
        sp=STACK+0x8000;uc.mem_write(STACK,bytes(0x10000));put(sp,STOP);put(0,0)
        for name in ['EAX','EBX','EDX','ESI','EDI','EBP']:uc.reg_write(getattr(X,'UC_X86_REG_'+name),0)
        for i in range(8):uc.reg_write(getattr(X,f'UC_X86_REG_XMM{i}'),0)
        for name,value in [('ECX',addr),('EDI',addr),('ESP',sp),('EFLAGS',2),('MXCSR',0x1f80),('FPCW',0x37f)]:uc.reg_write(getattr(X,'UC_X86_REG_'+name),value)
        trace.update(mode=mode,done=False)
        uc.emu_start(RANGES[mode][0],STOP+1,count=15000,timeout=500000)
        assert trace['done'],f'No return {mode}'
        if mode!='position':assert uc.reg_read(X.UC_X86_REG_ESP)==sp+4
        return uc.reg_read(X.UC_X86_REG_EAX)
    ranks=[];eligibility=[]
    for variant in list(range(256))+[900]:
        set_entity(ENT,{'variant':variant});ranks.append({'variant':variant,'rank':run('rank')})
    for variant in [1,3,25,59,93,100,104,124,129,130,209,223,232,242]:
        for follower in [False,True]:
            for state in [-1,0,1]:
                for active in [False,True]:
                    for subtypeLimit in [0,1]:
                        q=dict(variant=variant,follower=follower,state=state,active=active,subtypeLimit=subtypeLimit,subtype=0,specialCounter=subtypeLimit)
                        set_entity(ENT,q);eligibility.append({'input':q,'eligible':bool(run('eligible')&255)})
    rng=random.Random(20261024);chains=[]
    sequences=[[1,4,5,7,9,10,11,81,92,209],[209,109,100,80,61,51,1,232], [1,1,4,4]]
    for _ in range(24):sequences.append(rng.sample([1,4,5,7,9,10,11,81,92,209,109,100,80,61,51,232],12))
    for seq in sequences:
        set_entity(OWNER,{'type':1});trace['query']=[];rows=[]
        for i,variant in enumerate(seq):
            addr=ENT+i*0x2000;set_entity(addr,{'variant':variant,'follower':False});put(addr+0x3bc,OWNER)
            trace['query'].append(addr);run('insert',addr)
            def index(pointer):return 'owner' if pointer==OWNER else None if not pointer else (pointer-ENT)//0x2000
            rows.append([dict(parent=index(get(a+0x3bc)),child=index(get(a+0x3c0)),follower=bool(uc.mem_read(a+0xd74,1)[0])) for a in trace['query']])
        chains.append({'variants':seq,'steps':rows})
    cases=[]
    for variant in [108]:
        for scenario in ['far','inside-inertia','edge','zero','leash','frozen','clear-anchor','skip-ineligible','orphan','king-fallback']:
            q=dict(variant=variant,x=0,y=0,vx=2.25,vy=-1.125,friction=.75,orbitX=17,orbitY=-12,anchorIndex=4)
            if scenario in ['frozen','clear-anchor']:q.update(anchorX=21,anchorY=-12,anchorVX=3,anchorVY=-2,anchorCounter=5)
            q['frozen']=scenario=='frozen';trace['leash']=scenario=='leash'
            set_entity(ENT,q);set_entity(OWNER,dict(type=1,x=120,y=60));parent=ENT+0x2000;king=ENT+0x4000
            set_entity(parent,dict(variant=3,state=1 if scenario=='skip-ineligible' else 0));put(parent+0x3bc,OWNER)
            set_entity(king,dict(variant=109,x=77,y=-35));trace['query']=[king] if scenario=='king-fallback' else []
            put(ENT+0x3bc,0 if scenario in ['orphan','king-fallback'] else parent)
            rows=[]
            for tick in range(24):
                target=(120+tick*2,60-tick) if scenario not in ['zero','edge','inside-inertia'] else {'zero':(0,0),'edge':(20,0),'inside-inertia':(5,3)}[scenario]
                for name,value in zip(['x','y'],target):uc.mem_write(parent+FLOATS[name],struct.pack('<f',value))
                run('follow');following=fields(ENT);run('position');motion=fields(ENT)
                rows.append({'parent':dict(x=target[0],y=target[1]),'follow':following,'motion':motion})
            cases.append({'scenario':scenario,'initial':q,'leash':trace['leash'],'ticks':rows})
    wide=[]
    for _ in range(300):
        q={k:rng.uniform(-1000000,1000000) for k in ['x','y','vx','vy']};q.update(step=rng.choice([0,.25,1,2,16,512]),friction=rng.uniform(.01,1),baseFriction=rng.random())
        set_entity(ENT,q);run('position');wide.append({'input':q,'output':{k:v for k,v in fields(ENT).items() if k in ['x','y','vx','vy','friction']}})
    return dict(schemaVersion=1,peSha256=pe.sha,snippets=snippets,ranks=ranks,eligibility=eligibility,chains=chains,cases=cases,wideMotion=wide,instructions=trace['instructions'],externalCalls=trace['calls'],
        limits=['Prepared object fields, player type 0, challenge 0, no original scheduler or collision.',
                'Inventory queries are fixture returns; only Child Leash true is covered, no actual inventory engine.',
                'RTTI uses prepared Entity type; registry enumeration and reference bookkeeping are host adapters.',
                'FollowParent, eligibility, rank and AddToFollowers ordinary branch execute original instructions; variant 235 insertion excluded.',
                'Position window is bounded 0x6aeb95..0x6aec36, not full Entity.Update; base friction 1 is a prepared input.'])


if __name__=='__main__':
    ap=argparse.ArgumentParser(description=__doc__);ap.add_argument('--analysis-root',type=Path,default=Path(r'F:\xuhuohua\isaac-re-analysis'));ap.add_argument('--output',type=Path,required=True);args=ap.parse_args()
    if args.output.exists():raise FileExistsError('Refusing to overwrite prior evidence')
    result=capture(args.analysis_root);result['generatorSha256']=hashlib.sha256(Path(__file__).read_bytes()).hexdigest()
    args.output.write_text(json.dumps(result,ensure_ascii=False,separators=(',',':'))+'\n',encoding='utf-8')
    print(json.dumps({k:len(result[k]) for k in ['ranks','eligibility','chains','cases','wideMotion']}|{'instructions':result['instructions'],'externalCalls':result['externalCalls']}))
