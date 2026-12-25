"""Bounded original Strength producer, temporary heart reclamation and ordinary health helpers.
Prepared ordinary player memory, not Isaac startup or restored engine.
All output is new; original PE and earlier analysis remain read-only.
"""
from pathlib import Path
import hashlib, json, runpy, struct, sys

E=Path(__file__).resolve().parent
R=Path(r'F:\xuhuohua\skyfall-bastion\isaac-survivors')
A=Path(r'F:\xuhuohua\isaac-re-analysis')
sys.path.insert(0,str(A/'python_deps'))
import unicorn as U
from unicorn import x86_const as X
PE=runpy.run_path(str(R/'scripts/verify-native-movement.py'))['PE']
pe=PE(A/'native_target/isaac-ng.exe')
assert pe.sha=='3bdfc8bae0dc7e334b76009d0ad45dfbb16ee5f00c06ffbc3a0094e34d44616b'
manifest={int(x['address'],16):x for x in map(json.loads,(A/'native_full/functions.jsonl').read_text().splitlines())}
entries=[0x7706e0,0x72fd10,0x7db8d0,0x7db860,0x4288a0,0x771200,0x9e0650,0x7307b0,0x7911c0,0x9305f0,0x9302e0,0x930220,0x7ad330,0x9306c0,0x930680,0x758850,0x7588a0,0x758a70,0x7592a0,0x7cae60,0x7cafe0,0x7cb060,0x7dd380,0x7ca7c0,0x7cabc0,0x7cacb0]
ranges=[(0x7b320d,0x7b3256),(0x7907a0,0x790814)]
for address in entries:
    ranges += [(int(b['start'],16),int(b['end'],16)+1) for b in manifest[address]['body']]
P,G,APP,ROOM,POOL,STACK,END=0x10000000,0x14000000,0x15000000,0x11000000,0x17000000,0x20000000,0x30000000
u=U.Uc(U.UC_ARCH_X86,U.UC_MODE_32);pages=set();regions=[(0,4096),(P,0x40000),(G,0x68000),(APP,0x4d000),(ROOM,0x3000),(POOL,0x100000),(STACK,0x20000)]
def mapped(a,data):
    for page in range(a&~4095,(a+len(data)+4095)&~4095,4096):
        if page not in pages:u.mem_map(page,4096);pages.add(page)
    u.mem_write(a,data)
# Original sections supply only original code/constants; instruction execution
# is independently restricted to the exact windows/helpers below.
for address,size,offset in pe.sections:
    mapped(address,pe.data[offset:offset+size])
mapped(END,b'\xcc')
for a,n in regions:u.mem_map(a,n)
def pi(a,v):u.mem_write(a,struct.pack('<I',v&0xffffffff))
def ri(a):return struct.unpack('<I',u.mem_read(a,4))[0]
def pb(a,v):u.mem_write(a,bytes([int(v)]))
def signed(v):return v if v<0x80000000 else v-0x100000000
mapped(0xc71678,struct.pack('<I',G));mapped(0xc7169c,struct.pack('<I',APP))
SP=STACK+0x18000
state={'instructions':0,'helpers':{},'seen':set()}
def alloc(n):
    a=state['heap'];state['heap']=(a+n+15)&~15
    assert state['heap']<POOL+0x100000
    return a
def tree(a):
    h=alloc(64);pb(h+13,1)
    for o in (0,4,8):pi(h+o,h)
    pi(a,h);pi(a+4,0)
def config(kind,id):
    key=(kind,id)
    if key not in state['configs']:
        a=alloc(0x100);pi(a,kind);pi(a+4,id)
        # items.xml cache='damage speed'; original cache bitmask 1 | 16.
        pi(a+0x54,{12:0x819,122:0x11}.get(id,0) if kind==1 else 0)
        pb(a+0xb4,False)
        state['configs'][key]=a
    return state['configs'][key]
def setup(q):
    for a,n in regions:u.mem_write(a,bytes(n))
    state.update(heap=POOL,configs={},trace=[],done=False,input=q)
    pi(0,0xabcdef01);tree(G+0x1bbd8);tree(P+0x1fcc);tree(P+0x1f80)
    pi(G+0x18300,ROOM);pi(G+0x26614,q.get('mode',0));pi(G+0x264f8,q.get('frame',100));pi(ROOM+0x11f0,q.get('roomFrame',95));pb(ROOM,q.get('roomFlag',True))
    pi(P+0x28,1);pi(P+0x13c0,q.get('type',0));pi(P+0x1344,q.get('red',1));pi(P+0x134c,q.get('soul',0));pb(P+0x173,q.get('removed',False));pb(P+0x1824,q.get('presentation',True));pb(P+0x1519,q.get('disabled',False))
    for key,offset,default in [('maxRed',0x1340,6),('red',0x1344,3),('soul',0x134c,0),('blackMask',0x1350,0),('strengthCredit',0x18a0,0),('otherCredit',0x1ecc,0)]:pi(P+offset,q.get(key,default))
    configs=alloc(740*4);pi(APP+0x2a404,configs);pi(APP+0x2a408,configs+740*4)
    for id in (12,122,191,619):pi(configs+id*4,config(1,id))
    inventory=alloc(740*4);pi(P+0x16c8,inventory);pi(P+0x16cc,inventory+740*4)
    for id,count in q.get('inventory',{}).items():pi(inventory+int(id)*4,count)
    effects=alloc(32*16);state['effectRegion']=(effects,effects+32*16)
    pi(P+0x150c,effects);pi(P+0x1510,effects+16*len(q.get('effects',[])));pi(P+0x1514,effects+32*16);pi(P+0x151c,P)
    for i,e in enumerate(q.get('effects',[])):
        for j,value in enumerate((config(e.get('kind',1),e['id']),e.get('count',1),e.get('timeout',0),e.get('varData',0))):pi(effects+16*i+4*j,value)
def snapshot():
    effects=[]
    for a in range(ri(P+0x150c),ri(P+0x1510),16):
        c=ri(a);effects.append(dict(kind=ri(c),id=ri(c+4),count=signed(ri(a+4)),timeout=signed(ri(a+8)),varData=ri(a+12),persistent=bool(u.mem_read(c+0xb4,1)[0])))
    return dict(effects=effects,cache=ri(P+0x1508),changed=bool(u.mem_read(P+0x1518,1)[0]),**{key:signed(ri(P+offset)) for key,offset in [('maxRed',0x1340),('red',0x1344),('soul',0x134c),('blackMask',0x1350),('strengthCredit',0x18a0),('otherCredit',0x1ecc)]})
adapters={0xaef12b:('securityCookie',0),0x75d1d0:('addCostumeRequest',8),0x75d850:('removeCostumeRequest',4),0x793970:('effectRemovedRequest',8),0x9ad210:('presentationRequestUnknown',12),0xaf08bd:('memmove',0),0x929a20:('achievementRequest',4),0x9a90b0:('redHealPresentationRequest',4),0x7ce420:('containerItemSyncExcluded',0),0x7c9ea0:('healthCacheEffectsExcluded',0)}
def hook(emu,a,size,_):
    if a in (END,0x7b3256,0x790814):state['done']=True;emu.emu_stop();return
    state['last']=hex(a);state['seen'].add(a);state['instructions']+=1
    if a in adapters:
        name,pop=adapters[a];sp=ri_reg('ESP');args=[ri(sp+4+i*4) for i in range(pop//4)]
        if name=='securityCookie':
            assert ri_reg('ECX')==ri(0xbf93b4)
        elif name=='memmove':
            dest,src,n=(ri(sp+o) for o in (4,8,12));lo,hi=state['effectRegion'];assert lo<=dest<=hi and lo<=src<=hi and src+n<=hi and dest+n<=hi
            if n:u.mem_write(dest,bytes(u.mem_read(src,n)))
            u.reg_write(X.UC_X86_REG_EAX,dest)
        else:
            if 'Costume' in name or name=='effectRemovedRequest':
                c=args[0];assert c in state['configs'].values();args=[{'kind':ri(c),'id':ri(c+4)},*args[1:]]
            state['trace'].append(dict(request=name,args=args))
        u.reg_write(X.UC_X86_REG_ESP,sp+4+pop);u.reg_write(X.UC_X86_REG_EIP,ri(sp));return
    if not any(lo<=a<hi for lo,hi in ranges):raise RuntimeError(f'Unrecovered native call {a:#x}')
    if a in entries:state['helpers'][hex(a)]=state['helpers'].get(hex(a),0)+1
def ri_reg(name):return u.reg_read(getattr(X,'UC_X86_REG_'+name))
def write_hook(emu,access,a,n,value,_):
    lo,hi=state['effectRegion']
    if STACK<=a and a+n<=STACK+0x20000:return
    if a==0 and n==4:return
    if lo<=a and a+n<=hi:return
    if a-P in (0x1508,0x1510,0x1340,0x1344,0x134c,0x1350,0x168,0x16c,0x138c,0x1d88,0x1d8c,0x18a0,0x1ecc) and n==4:return
    if a==P+0x1518 and n==1:return
    raise RuntimeError(f'Unexpected original write {a:#x}+{n}')
u.hook_add(U.UC_HOOK_CODE,hook);u.hook_add(U.UC_HOOK_MEM_WRITE,write_hook)
def execute(mode,delta=0):
    state['trace']=[];state['done']=False
    for reg in ('EAX','EBX','ECX','EDX','ESI','EDI','EBP'):u.reg_write(getattr(X,'UC_X86_REG_'+reg),0)
    u.reg_write(X.UC_X86_REG_ESP,SP);u.reg_write(X.UC_X86_REG_EFLAGS,2);pi(SP,END);pi(SP+4,0)
    if mode=='clear':u.reg_write(X.UC_X86_REG_ECX,P);start=0x7907a0;expected=SP-0x30
    elif mode=='max':
        u.reg_write(X.UC_X86_REG_ECX,P);pi(SP+4,delta);pi(SP+8,0);start=0x7588a0;expected=SP+12
    else:
        u.reg_write(X.UC_X86_REG_EDI,P);u.reg_write(X.UC_X86_REG_EBP,SP+0x800);pi(SP+0x800-0x2a4,1);start=0x7b320d;expected=SP
    try:u.emu_start(start,END+1,count=100000)
    except Exception as err:raise RuntimeError(f'{mode} PC={ri_reg("EIP"):#x} SP={ri_reg("ESP"):#x} regs ECX={ri_reg("ECX"):#x} EDX={ri_reg("EDX"):#x}; input={state["input"]}; last={state.get("last")}; {err}') from err
    assert state['done'] and ri_reg('ESP')==expected and ri(0)==0xabcdef01,(mode,hex(ri_reg('EIP')),hex(ri_reg('ESP')))
    return dict(**snapshot(),requests=list(state['trace']))


def run_sequence(q,actions):
    setup(q);steps=[]
    for action in actions:
        if action['action']=='setRed':
            pi(P+0x1344,action['value']); result=snapshot()
        else: result=execute(action['action'],action.get('delta',0))
        steps.append(dict(**action,native=result))
    return steps

def main():
    out=E/'native-strength-health.json';assert not out.exists()
    specs=[]
    common=[dict(action='use'),dict(action='use'),dict(action='clear'),dict(action='clear')]
    for hero in (0,1,2,3,6):
        for maximum in (0,2,6,22,23,24):
            for soul in sorted({0,min(3,24-maximum),24-maximum}):
                for red in sorted({0,maximum//2,maximum}):
                    slots=(soul+1)//2
                    q=dict(type=hero,maxRed=maximum,red=red,soul=soul,blackMask=(1<<slots)-1)
                    specs.append((q,common))
    for other in (0,1,2):
        for strength in (0,1,2):
            for delta in (-1,-2,-3,-4,2,24):
                q=dict(maxRed=8,red=7,soul=5,blackMask=5,otherCredit=other,strengthCredit=strength,effects=[dict(id=12,count=strength)] if strength else [])
                specs.append((q,[dict(action='max',delta=delta),dict(action='clear')]))
    for q in [dict(maxRed=0,red=0),dict(maxRed=0,red=0,soul=1),dict(maxRed=0,red=0,soul=2),dict(maxRed=6,red=1,disabled=True),dict(maxRed=6,red=1,effects=[dict(id=12,count=0)]),dict(maxRed=6,red=1,effects=[dict(id=12,kind=2)]),dict(maxRed=6,red=1,effects=[dict(id=122,count=1),dict(id=192,kind=3,count=1)])]:
        specs.append((q,[dict(action='use'),dict(action='setRed',value=0),dict(action='clear')]))
    cases=[]
    for index,(q,actions) in enumerate(specs):
        first=run_sequence(q,actions);second=run_sequence(q,actions)
        assert first==second,('nondeterministic',index,q)
        cases.append(dict(input=q,steps=first))
    report=dict(targetSHA256=pe.sha,scope='Prepared original Strength branch, original effect add/clear and ordinary max/red health plus credit-loss and room-clear prefix. Five current ordinary character types, no bone/broken/rotten/golden hearts, no Birthright, mode zero. Not full UseCard, room entry, health side-effect/cache callbacks, rendering or original clock.',adapters={hex(k):v for k,v in adapters.items()},ranges=[dict(start=hex(a),endExclusive=hex(b),sha256=hashlib.sha256(pe.bytes_at(a,b-a)).hexdigest()) for a,b in ranges],cases=cases,instructions=state['instructions'],helperCalls=state['helpers'],uniqueInstructions=len(state['seen']),doubleRunEqual=True,scriptSHA256=hashlib.sha256(Path(__file__).read_bytes()).hexdigest(),complete=False)
    with out.open('x',encoding='utf8') as f:json.dump(report,f,ensure_ascii=False,indent=2)
    print(json.dumps(dict(cases=len(cases),stateObservations=sum(len(x['steps']) for x in cases),instructions=state['instructions'],doubleRunEqual=True,out=str(out))))
if __name__=='__main__':main()
