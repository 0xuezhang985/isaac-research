"""Replay complete PlayerCollideWithGrid with real geometry and explicit lifecycle fixtures.

This does not run a game or implement the external callbacks. Their values,
mutations and traces are intentionally exposed for the JS differential tests.
"""
from pathlib import Path
import argparse,hashlib,importlib.util,json,random,struct,sys
ROOT=Path(__file__).resolve().parents[1]
def module(name,file):
    spec=importlib.util.spec_from_file_location(name,Path(__file__).with_name(file));m=importlib.util.module_from_spec(spec);spec.loader.exec_module(m);return m
BASE=module('movement','verify-native-movement.py');GRID=module('grid','verify-native-player-grid.py');ROOM_BOUNDS=module('bounds','verify-native-room-bounds.py');f=BASE.f32
CODE={'collision':(0x6ab440,0x6ac29f),**GRID.CODE,**ROOM_BOUNDS.CODE,'index':(0x812c90,0x812cfc),'sqrt':(0x435a50,0x435a7c),'temporary':(0x9305f0,0x930637),'crush':(0x7c3380,0x7c3410),'transformation':(0x7aa7c0,0x7aa7f3),'bridge':(0x81e6e0,0x81e929)}
FLOATS={'x':0x33c,'y':0x340,'vx':0x360,'vy':0x364,'normalX':0x19c,'normalY':0x1a0,'oldVx':0x194,'oldVy':0x198}
GRID_FIELDS={'type':4,'variant':8,'stateC':0xc,'seed':0x14,'field18':0x18,'index':0x24,'collisionClass':0x3c,'doorTargetA':0x15c,'doorTargetB':0x160,'field194':0x194,'flags3a0':0x3a0,**{f'field{o:x}':o for o in [0x154,0x164,0x168,0x16c,0x17c,0x180,0x184,0x188,0x18c]}}
def grid_entity(index,typ=2,kind=3,uid='g0'):
    return {**dict.fromkeys(GRID_FIELDS,0),'uid':uid,'index':index,'type':typ,'collisionClass':kind,'seed':123456789}
def base():
    return dict(shape=1,width=15,height=9,left=60,top=140,right=580,bottom=420,definitionField0=0,definitionField8=0,roomType=1,gameField1830c=0,
        x=420,y=360,vx=4,vy=1,normalX=.25,normalY=-.25,oldVx=-3,oldVy=2,neutralX=0,neutralY=0,radius=10,scaleX=1,scaleY=1,
        collisionClass=5,queryOnly=False,collided=True,field3d4=0,field34=0x1234,field38=0x5678,flagsLo=0,flagsHi=0,
        points=[dict(x=10,y=0),dict(x=0,y=10),dict(x=-10,y=0),dict(x=0,y=-10)],grid=[dict(index=100,state=0,entity=grid_entity(100))],
        player=dict(playerType=0,variant=0,flag20a9=False,flag202c=False,hasParent=False,flag172=False,playerIndex=1,partnerIndex=None,partnerIsSelf=False,effectsDisabled=False,effects=[],transformation13=0,field1600=0))
def config():return dict(owned=[],dynamicItem=0,contactReturn=False,contactClears=False,contactMove=None,allocationFails=False,destroyState=None,destroyReplaces=False,initRemoves=False,newRockClass=3,doorOpens=False)
def fixtures():
    rows=[]
    def add(q=None,c=None,label='collision',mode='collision',target=None,source=None):rows.append(dict(input=q or base(),callbackFixture=c or config(),label=label,mode=mode,target=target,source=source))
    for collisionClass in [0,3,5]:
        for queryOnly in [False,True]:
            for reason in ['active','empty','field']:
                q=base();q.update(collisionClass=collisionClass,queryOnly=queryOnly)
                if reason=='empty':q['points']=[]
                if reason=='field':q['field3d4']=1
                add(q,label='early-'+reason)
    for shape in range(13):
        for x,y in [(-50,350),(1200,800),(570,410),(570,430)]:
            for special in [False,True]:
                q=base();q.update(shape=shape,width=28,height=16,right=1100,bottom=700,x=x,y=y)
                if special:q.update(definitionField0=35,definitionField8=16)
                add(q,label='bounds')
    for roomType in [1,16]:
        for queryOnly in [False,True]:
            q=base();q.update(roomType=roomType,x=0,queryOnly=queryOnly);add(q,label='room-type')
    for typ in [2,3,7,10,11,14,16,24,25]:
        for kind in range(6):
            for queryOnly in [False,True]:
                for effect in [False,True]:
                    q=base();q['grid'][0]['entity'].update(type=typ,collisionClass=kind);q['queryOnly']=queryOnly
                    if effect:q['player']['effects']=[dict(type=1,id=0x271)]
                    add(q,label='grid-type-class')
    for typ in [3,11,24]:
        for fail in [False,True]:
            for state in [None,900,901]:
                q=base();q['grid'][0]['entity']['type']=typ;q['player']['effects']=[dict(type=3,id=0x271)]
                c=config();c.update(allocationFails=fail,destroyState=state,contactReturn=True,contactClears=True);add(q,c,'rock-replacement')
    for targetA in [0,7,8,9]:
        for targetB in [0,7,8,9]:
            for field in [0,0x93]:
                q=base();q['grid'][0]['entity'].update(type=16,collisionClass=4,doorTargetA=targetA,doorTargetB=targetB);q['player']['field1600']=field;add(q,label='door-target')
    for flags in range(8):
        for success in [False,True]:
            for move in [None,dict(x=460,y=360),dict(x=440,y=360)]:
                q=base();q.update(flagsLo=(0x100 if flags&1 else 0)|(0x20000000 if flags&2 else 0),flagsHi=0x400000 if flags&4 else 0)
                q['player']['effects']=[dict(type=4,id=0x53)];q['grid'].extend([dict(index=101,state=0,entity=grid_entity(101,7,1,'g1')),dict(index=115,state=0,entity=grid_entity(115,7,1,'g2')),dict(index=99,state=0,entity=grid_entity(99,7,1,'g3'))]);c=config();c.update(contactReturn=success,contactClears=True,contactMove=move);add(q,c,'payload-and-bridge')
    for effect_type in range(5):
        for effect_id in [0x53,0x12e,0x251,0x271]:
            for disabled in [False,True]:
                q=base();q['player'].update(effects=[dict(type=effect_type,id=effect_id)],effectsDisabled=disabled);add(q,label='temporary-types',mode='crush')
    for own in [[],[0x12e],[0x13a]]:
        for dynamic in [0,0x12e,0x13a]:
            for count in [2,3,4]:
                for flag202c,flag20a9 in [(False,False),(True,False),(False,True)]:
                    q=base();q['player'].update(flag202c=flag202c,flag20a9=flag20a9,transformation13=count);c=config();c.update(owned=own,dynamicItem=dynamic);add(q,c,'crush-gates','crush')
    for neighbor_mask in range(16):
        for state in [0,2]:
            for source_type,field194 in [(2,0),(25,0),(25,1)]:
                q=base();q['grid']=[dict(index=100,state=0,entity=grid_entity(100,7,1)),dict(index=80,state=0,entity=grid_entity(80,source_type,3,'g1'))];q['grid'][0]['entity']['stateC']=state;q['grid'][1]['entity']['field194']=field194
                for b,idx in enumerate([101,99,115,85]):
                    if neighbor_mask&(1<<b):q['grid'].append(dict(index=idx,state=0,entity=grid_entity(idx,7,1,f'g{b+2}')))
                add(q,label='pit-topology',mode='bridge',target=100,source=80)
    for target,source,typ in [(None,None,7),(100,None,7),(100,80,2)]:
        q=base();q['grid'][0]['entity']['type']=typ;add(q,label='pit-null-type',mode='bridge',target=target,source=source)
    for width,height in [(1,1),(15,9),(28,16)]:
        for own in [0,width-1,(height-1)*width,width*height-1,447]:
            for mask in range(4):
                q=base();q.update(width=width,height=height);q['grid']=[dict(index=0,state=0,entity=grid_entity(own,7,1))]
                for b,idx in enumerate([1,width]):
                    if mask&(1<<b) and idx<width*height and idx not in [r['index'] for r in q['grid']]:q['grid'].append(dict(index=idx,state=0,entity=grid_entity(idx,7,1,f'g{b+1}')))
                add(q,label='pit-room-edges',mode='bridge',target=0,source=None)
    for definition in [(None,None),(35,0),(0,16),(35,16)]:
        for queryOnly in [False,True]:
            q=base();q.update(definitionField0=definition[0],definitionField8=definition[1],queryOnly=queryOnly);add(q,label='definition-guards')
    for x,y in [(0,120),(620,120),(420,60),(420,480),(20,360)]:
        for kind in [0,4]:
            for queryOnly in [False,True]:
                q=base();q.update(x=x,y=y,roomType=16,queryOnly=queryOnly);q['points']=[dict(x=64,y=0),dict(x=-64,y=0),dict(x=0,y=64),dict(x=0,y=-64)];idx=GRID.index(q);q['grid']=[] if idx<0 else [dict(index=idx,state=0,entity=grid_entity(idx,2,kind))];add(q,label='unclamped-sample-edges')
    for state in [0,999,1000,3000,4000]:
        for flying in [False,True]:
            q=base();q['grid'][0].update(state=state,entity=None);q['collisionClass']=3 if flying else 5;add(q,label='missing-grid-entity')
    for flags in range(8):
        for typ,kind,special in [(3,3,True),(10,3,True),(16,4,False)]:
            q=base();q.update(flagsLo=(0x100 if flags&1 else 0)|(0x20000000 if flags&2 else 0),flagsHi=0x400000 if flags&4 else 0);q['grid'][0]['entity'].update(type=typ,collisionClass=kind,doorTargetA=7);q['player']['field1600']=0x93
            if special:q['player']['effects']=[dict(type=1,id=0x271)]
            add(q,label='payload-all-dispatches')
    for typ,kind in [(16,3),(2,5),(16,5)]:
        q=base();q['collisionClass']=3;q['grid'][0]['entity'].update(type=typ,collisionClass=kind);add(q,label='flying-contact-kind')
    for kind in [0,3,5]:
        q=base();q.update(x=415,vx=12);q['player']['playerType']=10;q['grid'].append(dict(index=99,state=0,entity=grid_entity(99,2,kind,'g1')));add(q,label='mixed-search-kinds')
    for replaces in [False,True]:
        for removes in [False,True]:
            q=base();q['grid'][0]['entity']['type']=3;q['player']['effects']=[dict(type=1,id=0x271)];c=config();c.update(destroyReplaces=replaces,initRemoves=removes);add(q,c,'replacement-callback-reentrancy')
    for typ in [0,1,2,3,4]:
        q=base();q['player']['effects']=[dict(type=typ,id=999),dict(type=1,id=0x53)];add(q,label='effect-vector-search',mode='crush')
    rng=random.Random(2026101606)
    while len(rows)<1536:
        q=base();c=config();q.update(x=f(rng.uniform(410,450)),y=f(rng.uniform(345,375)),vx=f(rng.uniform(-12,12)),vy=f(rng.uniform(-12,12)),queryOnly=rng.choice([False,True]),collisionClass=rng.choice([3,5]),radius=rng.choice([7,10,20]),scaleX=rng.choice([.5,1,2]),scaleY=rng.choice([.5,1,2]))
        q['points']=[dict(x=f(rng.uniform(-20,20)),y=f(rng.uniform(-20,20))) for _ in range(rng.randrange(1,9))];q['player'].update(playerType=rng.randrange(41),field1600=rng.choice([0,0x93]),effects=rng.choice([[],[dict(type=1,id=0x271)],[dict(type=3,id=0x251)],[dict(type=4,id=0x53)]]));q['grid'][0]['entity'].update(type=rng.choice([2,3,7,10,11,14,16,24,25]),collisionClass=rng.randrange(6),doorTargetA=rng.randrange(10),doorTargetB=rng.randrange(10),flags3a0=rng.choice([0,16]),stateC=rng.randrange(3));c.update(owned=rng.choice([[],[0x12e],[0x13a]]),contactReturn=rng.choice([True,False]),contactClears=rng.choice([True,False]),doorOpens=rng.choice([True,False]));add(q,c,'seeded-mixed')
    return rows

def main():
    ap=argparse.ArgumentParser(description=__doc__);ap.add_argument('--analysis-root',type=Path,default=Path(r'F:\xuhuohua\isaac-re-analysis'));ap.add_argument('--output',type=Path,default=ROOT/'qa/native-player-collision-evidence.json');args=ap.parse_args();sys.path.insert(0,str(args.analysis_root/'python_deps'))
    import unicorn as U
    from unicorn import x86_const as X
    from capstone import Cs,CS_ARCH_X86,CS_MODE_32,CS_OP_MEM
    pe=BASE.PE(args.analysis_root/'native_target/isaac-ng.exe');uc=U.Uc(U.UC_ARCH_X86,U.UC_MODE_32);pages=set();cs=Cs(CS_ARCH_X86,CS_MODE_32);cs.detail=True
    def mapped(a,data):
        for page in range(a&~4095,(a+len(data)+4095)&~4095,4096):
            if page not in pages:uc.mem_map(page,4096);pages.add(page)
        uc.mem_write(a,data)
    snippets=[];constants=set();branches={}
    for name,(start,end) in CODE.items():
        data=pe.bytes_at(start,end-start);mapped(start,data);snippets.append(dict(name=name,start=hex(start),endExclusive=hex(end),bytes=len(data),sha256=hashlib.sha256(data).hexdigest()))
        for ins in cs.disasm(data,start):
            for op in ins.operands:
                if op.type==CS_OP_MEM and op.mem.base==op.mem.index==0 and 0xba0000<=op.mem.disp<0xbb0000:constants.add(op.mem.disp)
            if ins.mnemonic.startswith('j') and ins.mnemonic!='jmp':branches[ins.address]=dict(function=name,taken=int(ins.op_str,16),fallthrough=ins.address+ins.size)
    constants_out=[]
    for a,size in [(x,16) for x in sorted(constants)]+[(0xbf93b4,4),(0x7cb018,57),(0xc5d03c,32),(0xc35ca0,128),(0xb68738,24)]:
        data=pe.bytes_at(a,size);mapped(a,data);constants_out.append(dict(address=hex(a),bytes=data.hex()))
    ENTITY,PARTNER,ROOM,INFO,DEFINITION,POINTS,EFFECTS,GRIDS,GAME,STACK,END,VTABLE,DESTROY,CONTACT=0x10000000,0x10004000,0x11000000,0x11002000,0x11003000,0x11004000,0x12000000,0x13000000,0x14000000,0x20000000,0x30000000,0x31000000,0x31001000,0x31002000
    rock_contact=struct.unpack('<I',pe.bytes_at(0xb68738+0x14,4))[0]
    hooks={0xaf08b1:'cast',0x7706e0:'hasCollectible',0x7c7960:'dynamicCollectible',0xa0f4c0:'allocateRock',0x709c40:'constructGrid',0x709db0:'initRock',0x70fb60:'interactDoor',0x714610:'refreshPit',DESTROY:'destroy',CONTACT:'contact',rock_contact:'contact'}
    for a in [END,*hooks]:mapped(a,b'\xcc')
    mapped(VTABLE,struct.pack('<6I',DESTROY,0,0,0,0,CONTACT));mapped(0xc71678,struct.pack('<I',GAME))
    for page in pages:uc.mem_protect(page,4096,U.UC_PROT_READ|U.UC_PROT_EXEC)
    for a,n in [(0,4096),(0xc7b000,4096),(ENTITY,0x8000),(ROOM,0x5000),(EFFECTS,0x2000),(GRIDS,0x40000),(GAME,0x19000),(STACK,0x10000)]:uc.mem_map(a,n,U.UC_PROT_READ|U.UC_PROT_WRITE)
    SP=STACK+0x8000;state=dict(instructions=0,edges=set(),last=None,helperCounts={})
    def pi(a,v):uc.mem_write(a,struct.pack('<I',v&0xffffffff))
    def pf(a,v):uc.mem_write(a,struct.pack('<f',v))
    def ri(a):return struct.unpack('<I',uc.mem_read(a,4))[0]
    def rf(a):return struct.unpack('<f',uc.mem_read(a,4))[0]
    def signed(v):return v if v<0x80000000 else v-0x100000000
    def uid(a):return state['objects'][a]
    def ret(value=0,args=0):
        sp=uc.reg_read(X.UC_X86_REG_ESP);uc.reg_write(X.UC_X86_REG_EAX,value&0xffffffff);uc.reg_write(X.UC_X86_REG_ESP,sp+4+args);uc.reg_write(X.UC_X86_REG_EIP,ri(sp))
    def fields(a,e):
        for k,o in GRID_FIELDS.items():pi(a+o,e[k])
    def code_hook(emu,a,size,_):
        last=state['last']
        if last in branches:state['edges'].add((last,a))
        state['last']=a
        if a==END:state['done']=True;emu.emu_stop();return
        if a in hooks:
            name=hooks[a];sp=uc.reg_read(X.UC_X86_REG_ESP);this=uc.reg_read(X.UC_X86_REG_ECX);c=state['config'];trace=state['trace'];arg=lambda n:ri(sp+4+n*4)
            if name=='cast':
                ptr=arg(0)
                if ptr!=ENTITY and ptr not in state['objects']:raise RuntimeError('Unexpected RTTI input')
                ret(ptr);return
            if name=='hasCollectible':
                if this!=ENTITY or arg(1)!=0:raise RuntimeError('Collectible callback ABI')
                trace.append([name,arg(0),False]);ret(int(arg(0) in c['owned']),8)
            elif name=='dynamicCollectible':trace.append([name]);ret(c['dynamicItem'])
            elif name=='contact':
                data=arg(1);p=[ri(data+i*4) for i in range(10)]
                if arg(0)!=0 or p[9]!=ENTITY:raise RuntimeError('Contact payload ABI')
                trace.append([name,uid(this),0,dict(type=p[0],variant=p[1],field34=p[2],field38=p[3],bits=p[4:8],flags=p[8])])
                if c['contactClears']:pi(this+0x3c,0)
                if c['contactMove']:
                    for k,o in [('x',0x33c),('y',0x340)]:pf(ENTITY+o,c['contactMove'][k])
                ret(int(c['contactReturn']),8)
            elif name=='destroy':
                trace.append([name,uid(this),arg(0)])
                if c['destroyState'] is not None:pi(ROOM+0x76c+ri(this+0x24)*4,c['destroyState'])
                if c['destroyReplaces'] and not state['replaced']:
                    state['replaced']=True;ptr=GRIDS+31*0x1000;state['objects'][ptr]='replacement0';fields(ptr,grid_entity(ri(this+0x24),1,3,'replacement0'));pi(ptr,VTABLE);pi(ROOM+0x24+ri(this+0x24)*4,ptr)
                ret(0,4)
            elif name=='allocateRock':
                trace.append([name,arg(0)])
                if arg(0)!=0x198:raise RuntimeError('Wrong allocation size')
                if c['allocationFails']:ret()
                else:
                    i=state['allocated'];ptr=GRIDS+(32+i)*0x1000;state['allocated']+=1
                    if i>=32:raise RuntimeError('Allocation fixture capacity exceeded')
                    state['objects'][ptr]=f'new{i}';uc.mem_write(ptr,bytes(4096));ret(ptr)
            elif name=='constructGrid':
                trace.append([name,uid(this)]);fields(this,grid_entity(0,0,0,uid(this)));pi(this,VTABLE);ret()
            elif name=='initRock':
                trace.append([name,uid(this),arg(0)]);pi(this+0x14,arg(0));pi(this+0x3c,c['newRockClass'])
                if c['initRemoves']:pi(ROOM+0x24+ri(this+0x24)*4,0)
                ret(0,4)
            elif name=='interactDoor':
                if arg(1)!=ENTITY:raise RuntimeError('Door actor ABI')
                trace.append([name,uid(this),arg(0)])
                if c['doorOpens']:pi(this+0xc,2);pi(this+0x3c,0)
                ret(0,8)
            elif name=='refreshPit':trace.append([name,uid(this),ri(this+0xc)]);pi(this+0x3c,0);ret()
            return
        if not any(start<=a<end for start,end in CODE.values()):raise RuntimeError(f'Escaped native collision at {a:#x}')
        for name,(start,end) in CODE.items():
            if a==start:
                state['helperCounts'][name]=state['helperCounts'].get(name,0)+1
                if name=='query':state['queries']+=1
        state['instructions']+=1
    def write_hook(emu,access,a,size,value,_):
        if STACK<=a and a+size<=STACK+0x10000:return
        if a==0 and size==4:return
        if any(ENTITY+o<=a and a+size<=ENTITY+o+4 for o in FLOATS.values()) or (a==ENTITY+0x190 and size==1):return
        if ROOM+0x24<=a and a+size<=ROOM+0x24+448*4:return
        if ROOM+0x76c<=a and a+size<=ROOM+0x76c+448*4:return
        if GRIDS<=a and a+size<=GRIDS+0x40000 and (a-GRIDS)%0x1000+size<=0x198:return
        raise RuntimeError(f'Unexpected native mutation {a:#x}+{size}')
    uc.hook_add(U.UC_HOOK_CODE,code_hook);uc.hook_add(U.UC_HOOK_MEM_WRITE,write_hook)
    def run(row):
        q=row['input'];state.update(done=False,queries=0,trace=[],objects={},allocated=0,replaced=False,config=row['callbackFixture'],last=None)
        for a,n in [(ENTITY,0x8000),(ROOM,0x5000),(EFFECTS,0x2000),(GRIDS,0x40000),(STACK,0x10000)]:uc.mem_write(a,bytes(n))
        pi(0,0xabcdef01);pf(0xc7b640,q['neutralX']);pf(0xc7b644,q['neutralY'])
        for r in ['EAX','EBX','ECX','EDX','ESI','EDI','EBP']:uc.reg_write(getattr(X,'UC_X86_REG_'+r),0)
        for i in range(8):uc.reg_write(getattr(X,f'UC_X86_REG_XMM{i}'),0)
        for r,v in [('ECX',ENTITY),('ESP',SP),('EFLAGS',2),('MXCSR',0x1f80),('FPCW',0x37f)]:uc.reg_write(getattr(X,'UC_X86_REG_'+r),v)
        p=q['player'];pi(ENTITY+0x28,1);pi(ENTITY+0x13c0,p['playerType']);pi(ENTITY+0x2c,p['variant']);pi(ENTITY+0x161c,p['playerIndex']);pi(ENTITY+0x1600,p['field1600']);pi(ENTITY+0x17dc+13*4,p['transformation13'])
        for o,k in [(0x20a9,'flag20a9'),(0x202c,'flag202c'),(0x172,'flag172'),(0x1519,'effectsDisabled')]:uc.mem_write(ENTITY+o,bytes([p[k]]))
        pi(ENTITY+0x3bc,PARTNER if p['hasParent'] else 0)
        if p['partnerIndex'] is not None:pi(ENTITY+0x1e68,ENTITY if p['partnerIsSelf'] else PARTNER);pi(PARTNER+0x161c,p['partnerIndex'])
        pi(ENTITY+0x150c,EFFECTS);pi(ENTITY+0x1510,EFFECTS+len(p['effects'])*16)
        for i,e in enumerate(p['effects']):data=EFFECTS+0x800+i*16;pi(EFFECTS+i*16,data);pi(data,e['type']);pi(data+4,e['id'])
        for k,o in {**FLOATS,'radius':0x370,'scaleX':0x374,'scaleY':0x378}.items():pf(ENTITY+o,q[k])
        for o,k in [(0x184,'collisionClass'),(0x3d4,'field3d4'),(0x34,'field34'),(0x38,'field38'),(0x168,'flagsLo'),(0x16c,'flagsHi')]:pi(ENTITY+o,q[k])
        uc.mem_write(ENTITY+0x190,bytes([q['collided']]));pi(ENTITY+0x178,POINTS);pi(ENTITY+0x17c,POINTS+8*len(q['points']))
        for i,point in enumerate(q['points']):pf(POINTS+i*8,point['x']);pf(POINTS+i*8+4,point['y'])
        pi(GAME+0x18300,ROOM);pi(GAME+0x1830c,q['gameField1830c']);pi(ROOM+4,INFO);pi(INFO+0x10,DEFINITION if q['definitionField0'] is not None else 0)
        if q['definitionField0'] is not None:pi(DEFINITION,q['definitionField0']);pi(DEFINITION+8,q['definitionField8']);pi(DEFINITION+0x48,q['shape'])
        pi(ROOM+8,q['roomType']);pi(ROOM+0xc,q['width']);pi(ROOM+0x10,q['height'])
        for o,k in [(0x14,'left'),(0x18,'top'),(0x1c,'right'),(0x20,'bottom')]:pf(ROOM+o,q[k])
        for i,r in enumerate(q['grid']):
            idx=r['index'];pi(ROOM+0x76c+idx*4,r['state'])
            if r['entity']:
                a=GRIDS+i*0x1000;pi(ROOM+0x24+idx*4,a);pi(a,VTABLE);fields(a,r['entity']);state['objects'][a]=r['entity']['uid']
        mode=row['mode'];pi(SP,END);pi(SP+4,int(q['queryOnly']))
        if mode=='bridge':
            uc.reg_write(X.UC_X86_REG_ECX,ROOM)
            for i,key in enumerate(['target','source']):pi(SP+4+i*4,ri(ROOM+0x24+row[key]*4) if row[key] is not None else 0)
        uc.emu_start(CODE[mode][0],END+1,timeout=1000000,count=100000)
        if not state['done'] or uc.reg_read(X.UC_X86_REG_ESP)!=SP+dict(collision=8,bridge=12,crush=4)[mode]:raise RuntimeError('Unexpected collision exit or ABI')
        if ri(0)!=0xabcdef01:raise RuntimeError('Exception chain was not restored')
        grids=[]
        for r in q['grid']:
            a=ri(ROOM+0x24+r['index']*4);e=None if not a else dict(uid=uid(a),**{k:(ri(a+o) if k in ['seed','flags3a0'] else signed(ri(a+o))) for k,o in GRID_FIELDS.items()});grids.append(dict(index=r['index'],state=signed(ri(ROOM+0x76c+r['index']*4)),entity=e))
        native=dict(actorBits={k:ri(ENTITY+o) for k,o in FLOATS.items()},collided=bool(uc.mem_read(ENTITY+0x190,1)[0]),grid=grids,queries=state['queries'],trace=state['trace'])
        if mode!='collision':native['result']=bool(uc.reg_read(X.UC_X86_REG_EAX)&0xff)
        return {**row,'native':native}
    results=[]
    for i,row in enumerate(fixtures()):
        try:results.append(run(row))
        except Exception as error:raise RuntimeError(f'Fixture {i} {row["label"]} {row["mode"]}: {error}') from error
    branches_out=[dict(address=hex(a),function=b['function'],taken=(a,b['taken']) in state['edges'],fallthrough=(a,b['fallthrough']) in state['edges']) for a,b in branches.items()]
    output=dict(schemaVersion=1,peSha256=pe.sha,snippets=snippets,constants=constants_out,totalCases=len(results),codeBytes=sum(s['bytes'] for s in snippets),executedInstructions=state['instructions'],helperCounts=state['helperCounts'],conditionalBranches=branches_out,cases=results,
        scope='Complete player collision orchestration for classes 0/3/5, real geometry/query/response, temporary-effect and crush gates, and pit topology. External lifecycle callbacks are fixture-controlled, NOT recovered game implementations.',
        syntheticBoundaries=['Synthetic player/room/grid/effect snapshots; successful RTTI casts are fixture-supplied','HasCollectible and dynamic collectible provider return explicit fixture values','Virtual grid contact/destructor, allocation/base constructor/rock init, door interaction and pit refresh use exposed fixture callbacks','No live game, no renderer, no original installation writes; native instruction and memory-write allowlists enforced'],generatorSha256=hashlib.sha256(Path(__file__).read_bytes()).hexdigest())
    args.output.write_text(json.dumps(output,indent=2)+'\n',encoding='utf-8');print(json.dumps({k:output[k] for k in ['totalCases','codeBytes','executedInstructions','helperCounts']}))
if __name__=='__main__':main()
