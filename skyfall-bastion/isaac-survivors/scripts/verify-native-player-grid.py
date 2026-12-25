"""Replay the complete player grid query with all six original helpers.

All fixtures are non-null Entity_Player snapshots. Grid/effect/partner records
are synthetic; no helper is stubbed and no full original game starts.
"""
from pathlib import Path
import argparse,hashlib,importlib.util,json,math,random,struct,sys
ROOT=Path(__file__).resolve().parents[1]
spec=importlib.util.spec_from_file_location('v',Path(__file__).with_name('verify-native-movement.py'))
BASE=importlib.util.module_from_spec(spec);spec.loader.exec_module(BASE);f=BASE.f32
CODE={'query':(0x6b5fd0,0x6b62a8),'base_class':(0x7f0800,0x7f086b),'door_gate':(0x7103a0,0x7103ba),'obstacle_center':(0x718d20,0x718dce),'type_group':(0x7cafe0,0x7cb017),'effect_gate':(0x7db6b0,0x7db6f5),'paired_gate':(0x7db700,0x7db740)}


def type_group(n):return 1 if n in [4,12,17,24,25,35,36] else 2 if n in [10,31,40] else 3 if n in [14,33] else 4 if n==16 else 0


def index(q):
    x=math.trunc(f(f(f(f(q['x'])-40)/40)+.5));y=math.trunc(f(f(f(f(q['y'])-120)/40)+.5))
    return -1 if x<0 or x>=q['width'] or y<0 or y>=q['height'] else y*q['width']+x


def model(q):
    idx=index(q);r=next((r for r in q['grid'] if r['index']==idx),None);e=r['entity'] if r else None;p=q['player']
    if q['definitionField0']==35 and q['definitionField8']==16:kind=0
    elif idx<0:kind=4
    elif e:kind=e['collisionClass']
    else:
        s=r['state'] if r else 0;kind=0 if s<1000 else 1 if 3000<=s<4000 else 3
    if kind==3 and e and e['type']==14:
        row=math.trunc(e['index']/q['width']);col=e['index']-row*q['width'];cx=f(f(f(col)*40)+40);cy=f(f(f(row)*40)+120);threshold=324
        if 7<=e['variant']<=10:
            ox,oy=[(20,20),(-20,20),(20,-20),(-20,-20)][e['variant']-7];cx=f(cx+ox);cy=f(cy+oy);threshold=1444
        dx=f(f(q['x'])-cx);dy=f(f(q['y'])-cy)
        if f(f(dy*dy)+f(dx*dx))>threshold:kind=0
    if kind==4:
        if not e or e['type']!=16 or not e['flags3a0']&16 or e['stateC']==2:return 4
        special=not p['effectsDisabled'] and any(v['type']==0 and v['id']==112 for v in p['effects']) or p['playerType']==39
        if type_group(p['playerType'])!=2 and not special and q['gameField1830c']!=1:return 4
        kind=5
    elif kind!=5:return kind
    paired=p['flag172'] and p['playerType'] in [29,38] and p['partnerIndex'] is not None and p['partnerIndex']!=-1 and p['partnerIndex']<p['playerIndex'] and not p['partnerIsSelf']
    return 4 if p['variant']!=0 or p['flag20a9'] or p['hasParent'] or paired else 5


def main():
    ap=argparse.ArgumentParser(description=__doc__);ap.add_argument('--analysis-root',type=Path,default=Path(r'F:\xuhuohua\isaac-re-analysis'));ap.add_argument('--output',type=Path,default=ROOT/'qa/native-player-grid-evidence.json');args=ap.parse_args()
    sys.path.insert(0,str(args.analysis_root/'python_deps'))
    import unicorn as U
    from unicorn import x86_const as X
    from capstone import Cs,CS_ARCH_X86,CS_MODE_32,CS_OP_MEM
    pe=BASE.PE(args.analysis_root/'native_target/isaac-ng.exe');uc=U.Uc(U.UC_ARCH_X86,U.UC_MODE_32);pages=set();cs=Cs(CS_ARCH_X86,CS_MODE_32);cs.detail=True
    def mapped(a,data):
        for page in range(a&~4095,(a+len(data)+4095)&~4095,4096):
            if page not in pages:uc.mem_map(page,4096);pages.add(page)
        uc.mem_write(a,data)
    snippets=[];constants=set()
    for name,(start,end) in CODE.items():
        data=pe.bytes_at(start,end-start);mapped(start,data);snippets.append(dict(name=name,start=hex(start),endExclusive=hex(end),bytes=len(data),sha256=hashlib.sha256(data).hexdigest()))
        for ins in cs.disasm(data,start):
            for op in ins.operands:
                if op.type==CS_OP_MEM and op.mem.base==op.mem.index==0 and 0xba0000<=op.mem.disp<0xbb0000:constants.add(op.mem.disp)
    data_records=[]
    for a,size in [(x,16) for x in sorted(constants)]+[(0x7cb018,57),(0xc5d03c,32)]:
        data=pe.bytes_at(a,size);mapped(a,data);data_records.append(dict(address=hex(a),bytes=data.hex()))
    if list(struct.unpack('<8f',pe.bytes_at(0xc5d03c,32)))!=[20,20,-20,20,20,-20,-20,-20]:raise ValueError('Obstacle offset table changed')
    ENTITY,PARTNER,ROOM,INFO,DEFINITION,POS,EFFECTS,GRIDS,GAME,STACK,END=0x10000000,0x10004000,0x11000000,0x11002000,0x11003000,0x11004000,0x12000000,0x13000000,0x14000000,0x20000000,0x30000000
    mapped(0xc71678,struct.pack('<I',GAME));mapped(END,b'\xcc')
    for page in pages:uc.mem_protect(page,4096,U.UC_PROT_READ|U.UC_PROT_EXEC)
    for a,n in [(ENTITY,0x8000),(ROOM,0x5000),(EFFECTS,0x2000),(GRIDS,0x20000),(GAME,0x19000),(STACK,0x10000)]:uc.mem_map(a,n,U.UC_PROT_READ|U.UC_PROT_WRITE)
    SP=STACK+0x8000;state=dict(done=False,instructions=0,calls=[])
    def pi(a,v):uc.mem_write(a,struct.pack('<I',v&0xffffffff))
    def pf(a,v):uc.mem_write(a,struct.pack('<f',v))
    def code_hook(emu,a,size,_):
        if a==END:state['done']=True;emu.emu_stop();return
        if not any(start<=a<end for start,end in CODE.values()):raise RuntimeError(f'Unexpected grid query execution {a:#x}')
        for name,(start,end) in CODE.items():
            if a==start:state['calls'].append(name)
        state['instructions']+=1
    def write_hook(emu,access,a,size,value,_):
        if STACK<=a and a+size<=STACK+0x10000:return
        raise RuntimeError(f'Query unexpectedly mutated state {a:#x}+{size}')
    uc.hook_add(U.UC_HOOK_CODE,code_hook);uc.hook_add(U.UC_HOOK_MEM_WRITE,write_hook)
    def run(q,mode='query'):
        state.update(done=False,calls=[])
        for a,n in [(ENTITY,0x8000),(ROOM,0x5000),(EFFECTS,0x2000),(GRIDS,0x20000),(STACK,0x10000)]:uc.mem_write(a,bytes(n))
        for r in ['EAX','EBX','ECX','EDX','ESI','EDI','EBP']:uc.reg_write(getattr(X,'UC_X86_REG_'+r),0)
        for i in range(8):uc.reg_write(getattr(X,f'UC_X86_REG_XMM{i}'),0)
        for r,v in [('ECX',ENTITY),('ESP',SP),('EFLAGS',2),('MXCSR',0x1f80)]:uc.reg_write(getattr(X,'UC_X86_REG_'+r),v)
        p=q['player'];pi(ENTITY+0x28,1);pi(ENTITY+0x13c0,p['playerType']);pi(ENTITY+0x2c,p['variant']);pi(ENTITY+0x161c,p['playerIndex'])
        for o,k in [(0x20a9,'flag20a9'),(0x172,'flag172'),(0x1519,'effectsDisabled')]:uc.mem_write(ENTITY+o,bytes([p[k]]))
        pi(ENTITY+0x3bc,PARTNER if p['hasParent'] else 0)
        if p['partnerIndex'] is not None:pi(ENTITY+0x1e68,ENTITY if p['partnerIsSelf'] else PARTNER);pi(PARTNER+0x161c,p['partnerIndex'])
        pi(ENTITY+0x150c,EFFECTS);pi(ENTITY+0x1510,EFFECTS+len(p['effects'])*16)
        for i,e in enumerate(p['effects']):
            data=EFFECTS+0x800+i*16;pi(EFFECTS+i*16,data);pi(data,e['type']);pi(data+4,e['id'])
        pi(GAME+0x18300,ROOM);pi(GAME+0x1830c,q['gameField1830c']);pi(ROOM+4,INFO);pi(INFO+0x10,DEFINITION if q['definitionField0'] is not None else 0)
        if q['definitionField0'] is not None:pi(DEFINITION,q['definitionField0']);pi(DEFINITION+8,q['definitionField8'])
        pi(ROOM+0xc,q['width']);pi(ROOM+0x10,q['height']);pf(POS,q['x']);pf(POS+4,q['y'])
        for i,r in enumerate(q['grid']):
            idx=r['index'];pi(ROOM+0x76c+idx*4,r['state'])
            if r['entity']:
                a=GRIDS+i*0x1000;pi(ROOM+0x24+idx*4,a);e=r['entity']
                for offset,k in [(4,'type'),(8,'variant'),(0xc,'stateC'),(0x24,'index'),(0x3c,'collisionClass'),(0x3a0,'flags3a0')]:pi(a+offset,e[k])
        pi(SP,END);pi(SP+4,POS)
        uc.emu_start(CODE[mode][0],END+1,timeout=100000,count=2000)
        if not state['done'] or uc.reg_read(X.UC_X86_REG_ESP)!=SP+(8 if mode=='query' else 4):raise RuntimeError('Unexpected player grid exit/ABI')
        actual=uc.reg_read(X.UC_X86_REG_EAX);want=model(q) if mode=='query' else type_group(p['playerType'])
        if actual!=want:raise AssertionError((q,actual,want,state['calls']))
        return dict(input=q,native=actual,helpers=list(state['calls']))
    base=dict(x=440,y=360,width=15,height=9,definitionField0=None,definitionField8=None,gameField1830c=0,grid=[],player=dict(playerType=0,variant=0,flag20a9=False,hasParent=False,flag172=False,playerIndex=1,partnerIndex=None,partnerIsSelf=False,effectsDisabled=False,effects=[]))
    def clone():return json.loads(json.dumps(base))
    door=dict(type=16,variant=0,index=100,collisionClass=4,stateC=1,flags3a0=16)
    cases=[]
    for typ in range(41):
        q=clone();q['player']['playerType']=typ;q['grid']=[dict(index=100,state=0,entity=door.copy())];cases.append(q)
    for kind in range(6):
        for flag in [0,16]:
            for stateC in [1,2]:
                for typ in [0,10,29,38,39,40]:
                    for mirror in [0,1]:
                        q=clone();q['player']['playerType']=typ;q['gameField1830c']=mirror;q['grid']=[dict(index=100,state=0,entity=door|dict(collisionClass=kind,flags3a0=flag,stateC=stateC))];cases.append(q)
    for variant in range(13):
        for dx,dy in [(0,0),(18,0),(18.001,0),(19,19),(-19,-19),(20,20),(58,20),(58.001,20),(-58,-20),(-58.001,-20),(20,58),(20,58.001)]:
            q=clone();q.update(x=f(440+dx),y=f(360+dy));q['grid']=[dict(index=index(q),state=0,entity=door|dict(type=14,variant=variant,collisionClass=3))];cases.append(q)
    for missing in [True,False]:
        for s in [0,999,1000,2999,3000,3999,4000]:
            q=clone();q['grid']=[] if missing else [dict(index=100,state=s,entity=None)];cases.append(q)
    rng=random.Random(2026101605)
    while len(cases)<1024:
        q=clone();p=q['player'];p.update(playerType=rng.choice([0,10,29,38,39,40]),variant=rng.randrange(2),flag20a9=rng.choice([True,False]),hasParent=rng.choice([True,False]),flag172=rng.choice([True,False]),playerIndex=rng.choice([-1,0,1,2]),partnerIndex=rng.choice([None,-1,0,1,2]),partnerIsSelf=rng.choice([True,False]),effectsDisabled=rng.choice([True,False]),effects=rng.choice([[],[dict(type=0,id=112)],[dict(type=1,id=112)],[dict(type=0,id=111),dict(type=0,id=112)]]))
        q['grid']=[dict(index=100,state=0,entity=door|dict(collisionClass=rng.choice([4,5]),flags3a0=rng.choice([0,16]),stateC=rng.choice([0,1,2,3])))];q['gameField1830c']=rng.choice([0,1,2])
        if len(cases)%19==0:q.update(definitionField0=35,definitionField8=16)
        if len(cases)%23==0:q.update(x=-100,y=-100)
        cases.append(q)
    results=[run(q) for q in cases];groups=[]
    for typ in range(41):q=clone();q['player']['playerType']=typ;groups.append(dict(playerType=typ,native=run(q,'type_group')['native']))
    output=dict(schemaVersion=1,peSha256=pe.sha,snippets=snippets,dataRecords=data_records,cases=results,playerTypeGroups=groups,totalCases=len(results)+len(groups),mismatches=0,codeBytes=sum(s['bytes'] for s in snippets),executedInstructions=state['instructions'],
        scope='Complete player-aware grid query for non-null Entity_Player and all six real helpers, plus numeric player-type grouping; not full collision/room lifecycle, health-state lifecycle or other entity callers',
        syntheticBoundaries=['Player/room/grid/effect/partner snapshots and stack supplied; no callback replacements or game initialization'],generatorSha256=hashlib.sha256(Path(__file__).read_bytes()).hexdigest())
    args.output.write_text(json.dumps(output,indent=2)+'\n',encoding='utf-8')
    print(json.dumps({k:output[k] for k in ['totalCases','mismatches','codeBytes','executedInstructions']}))


if __name__=='__main__':main()
