"""Original fire-delay tail with real item/stage queries and no callback stubs.

Entry 0x7655dd -> actual control flow -> final clamp/cache clear -> 0x7705e5.
Only cache flag 2 is supported; live Lua, special-mode hooks and Libra stop at
their original branch entries and are recorded as unsupported, never bypassed.
"""
from pathlib import Path
import argparse,copy,hashlib,importlib.util,json,struct,sys
ROOT=Path(__file__).resolve().parents[1]
def module(name,file):
    s=importlib.util.spec_from_file_location(name,Path(__file__).with_name(file));m=importlib.util.module_from_spec(s);s.loader.exec_module(m);return m
TR=module('finalize_trinkets','verify-native-trinkets.py')
PE=module('finalize_pe','verify-native-fire-rate.py').PE
CODE={**TR.CODE,
 'finalize':(0x7655dd,0x765740),'skipShotSpeed':(0x76732d,0x76733c),'skipRange':(0x767a2e,0x767a37),
 'restorePlayer':(0x76866d,0x76868b),'skipLuck':(0x7692bd,0x7692c6),'skipTearFlags':(0x769c77,0x769c8c),
 'skipFlying':(0x76ac48,0x76ac50),'skipFamiliars':(0x76af1f,0x76af2f),'skipCache400':(0x76f302,0x76f313),
 'skipCache800':(0x76f826,0x76f831),'skipCache1000':(0x76fba6,0x76fbb6),'libraGate':(0x76fff4,0x770025),
 'rockBottom':(0x770116,0x770203),'skipRbRange':(0x770203,0x770207),'skipRbSpeed':(0x77023a,0x77023e),
 'skipRbLuck':(0x770271,0x770278),'skipRbShotSpeed':(0x7702ab,0x7702af),'postRockBottom':(0x7702dc,0x77031a),
 'skipSharedSpeed':(0x77031a,0x77032e),'skipCache2000':(0x770492,0x77049f),'skipSpeedClamp':(0x7704b7,0x7704bb),
 'finalClamps':(0x7704df,0x770564),'skipSpeedBonus':(0x7705a6,0x7705aa),'clearCache':(0x7705db,0x7705e5),
 'maxPointer':(0x41cb70,0x41cb7d),'challengeId':(0x421770,0x421777),'challengeRecord':(0x9569a0,0x9569e5),
 'luaCacheDispatch':(0x863e90,0x863f1e),'modeObject':(0x417850,0x41785b),'modeEnabled':(0x429550,0x429557),
 'parentPlayer':(0x7ce270,0x7ce29a),'parentField1825':(0x7539f0,0x7539f7)}
STATIC=[(0xbf93b4,4),(0xb1f4f8,12),(0xb1f528,12),(0xb1f558,12),(0xb1f57c,12),(0xb6bb10,48),(0xb6bcd0,24),(0x7307fc,208),(0x7dba10,32),(0xb6bad0,40),(0xb1f564,12)]+[(a,4) for a in [0xba9fe4,0xbaa380,0xbaa454,0xbaa8d0,0xb1f480,0xb1f484,0xb1f48c,0xb1f490,0xbaada0]]
UNSUPPORTED={0x863ede:'lua-callback',0x765706:'game-mode-hook',0x770025:'libra-cross-stat'}
FLOATS={'shotSpeed1464':0x1464,'fallingSpeed1474':0x1474,'range1480':0x1480,'damage1470':0x1470}

def base():
    q=TR.base();q['configs']=[TR.INV.item(i) for i in sorted({304,562,633,*[c['id'] for c in q['configs']]})];q['game']['field26614']=0
    for p in q['players']:p['field1825']=False
    return dict(inventory=q,index=0,preparedRate=30/11,multiplier1948=1,historyRate1eb4=0,cacheFlags=2,callbackMask=0,effectsDisabledAtEntry=False,challengeLimits=[0,8,20],stats=dict(shotSpeed1464=1,fallingSpeed1474=-23.75,range1480=260,damage1470=3.5))

def fixtures():
    rows=[]
    def add(q,label,expected=None):rows.append(dict(input=copy.deepcopy(q),label=label,expectedRejection=expected))
    for rate in [0,-0.0,.01,.1,1,30/11,5,30,120,160,1000,-1,3.4e38]:
        for multiplier in [.25,1,2]:q=base();q.update(preparedRate=rate,multiplier1948=multiplier);add(q,'conversion and clamp')
    for rate,multiplier in [(1,0),(1,-0.0),(1,-1),(1.401298464324817e-45,1),(1,1.401298464324817e-45),(119.99999237060547,1),(120.00000762939453,1)]:
        q=base();q.update(preparedRate=rate,multiplier1948=multiplier);add(q,'float32 boundary conversion')
    for n in [0,1,2,3,4,5,6,7,8,255]:
        q=base();q['inventory']['game']['seedEffects']=[79];q['inventory']['players'][0]['copyBytes']['values']=[dict(id=143,value=n)];add(q,'real seed-stage query')
    for challenge in [1,2,3,999,-1]:
        for limit in [0,-1,.25,15]:q=base();q['inventory']['game']['challenge']=challenge;q['challengeLimits']=[0,limit,limit];add(q,'real challenge bounds lookup')
    for parent in [None,0,2]:
        for flag in [False,True]:
            q=base();players=[TR.player(i) for i in range(3)]
            for p in players:p['field1825']=flag
            players[1].update(variant=1,parentIndex=parent);players[2]['entityType']=2;q['inventory'].update(players=players,playerOrder=[0,1,2]);q['index']=1;add(q,'variant parent resolution')
    for parent_kind in [1,2]:
        q=base();players=[TR.player(i) for i in range(3)]
        for p in players:p['field1825']=False
        players[1].update(variant=1,parentIndex=2);players[2].update(entityType=parent_kind,field1825=True);q['inventory'].update(players=players,playerOrder=[0,1,2]);q.update(index=1,preparedRate=5);add(q,'parent versus manager property')
    q=base();q['inventory']['players'][0]['variant']=2;q['inventory']['game']['challenge']=1;q['challengeLimits']=[0,50];add(q,'nonzero non-ghost variant skips challenge')
    q=base();q['challengeLimits']=[100];add(q,'zero challenge ignores record zero')
    for history in [-0.0,0,2,5,120,150]:
        for rate in [0,30/11,20]:
            q=base();q['inventory']['players'][0]['counts']=[dict(id=562,value=1)];q.update(historyRate1eb4=history,preparedRate=rate);add(q,'Rock Bottom historical rate')
    for gate in ['entry-disabled','borrowed-item','borrowed-trinket','item-disabled','temporary','copy-byte']:
        q=base();p=q['inventory']['players'][0];p['counts']=[dict(id=562,value=1)];q['historyRate1eb4']=10
        if gate=='entry-disabled':q['effectsDisabledAtEntry']=True
        elif gate=='borrowed-item':p.update(item2ef4=562,flag2ef0=True)
        elif gate=='borrowed-trinket':p['trinkets']['borrowedId']=23
        elif gate=='item-disabled':p['flag202c']=True
        elif gate=='temporary':p['counts']=[];p['temporaryCounts']=[dict(id=562,value=1)]
        elif gate=='copy-byte':p['counts']=[];p['copyBytes']=dict(length=600,values=[dict(id=562,value=1)])
        add(q,'Rock Bottom guard '+gate)
    for value in [-10,0,.5,1,500]:q=base();q['stats']={k:value for k in FLOATS};add(q,'incidental final stat clamps')
    q=base();q['inventory']['players'][0]['counts']=[dict(id=633,value=1)];add(q,'real 633 presence before speed-cache skip')
    q=base();q['inventory']['players'][0]['counts']=[dict(id=562,value=1)];q['inventory']['game']['seedEffects']=[79];q['inventory']['players'][0]['copyBytes']['values']=[dict(id=143,value=4)];q['historyRate1eb4']=3;add(q,'stage conversion before Rock Bottom')
    for mode in [-2147483648,-1,1]:q=base();q['inventory']['game']['field26614']=mode;add(q,'signed ordinary mode branch')
    for mask in [0,1]:
        # Target the real original RNG branches; expected outputs still come only from Unicorn.
        for seed in range(1,1000):
            x=seed;x^=x>>2;x^=(x<<7)&0xffffffff;x^=x>>9
            if (x%12==6)==bool(mask):break
        q=base();q['inventory']['players'][0]['counts']=[dict(id=392,value=1)];q['inventory']['game']['floorSeeds']=[seed]*14
        add(q,'real dynamic floor collectible', 'libra-cross-stat' if mask else None)
    for mask in [1,0x200,0x80000000]:q=base();q['callbackMask']=mask;add(q,'real absent-cache-callback branch')
    q=base();q['callbackMask']=0x100;add(q,'unsupported live Lua','lua-callback')
    q=base();q['inventory']['game']['field26614']=2;add(q,'unsupported mode hook','game-mode-hook')
    q=base();q['inventory']['players'][0]['counts']=[dict(id=304,value=1)];add(q,'unsupported Libra','libra-cross-stat')
    return rows

class Unsupported(RuntimeError):
    def __init__(self,branch,address):super().__init__(branch);self.branch=branch;self.address=address

def capture(analysis_root):
    sys.path.insert(0,str(analysis_root/'python_deps'))
    import unicorn as U
    from unicorn import x86_const as X
    from capstone import Cs,CS_ARCH_X86,CS_MODE_32
    pe=PE(analysis_root/'native_target/isaac-ng.exe');uc=U.Uc(U.UC_ARCH_X86,U.UC_MODE_32);pages=set();allowed=set();branches={};decoder=Cs(CS_ARCH_X86,CS_MODE_32)
    def mapped(a,data):
        for pg in range(a&~4095,(a+len(data)+4095)&~4095,4096):
            if pg not in pages:uc.mem_map(pg,4096);pages.add(pg)
        uc.mem_write(a,data)
    snippets=[]
    for name,(start,end) in CODE.items():
        raw=pe.bytes_at(start,end-start);mapped(start,raw);snippets.append(dict(name=name,start=hex(start),endExclusive=hex(end),bytes=len(raw),sha256=hashlib.sha256(raw).hexdigest()))
        for ins in decoder.disasm(raw,start):
            allowed.add(ins.address)
            if ins.mnemonic.startswith('j') and ins.mnemonic!='jmp':branches[ins.address]=(int(ins.op_str,16),ins.address+ins.size)
    constants=[]
    for a,size in STATIC:
        raw=pe.bytes_at(a,size);mapped(a,raw);constants.append(dict(address=hex(a),bytes=raw.hex()))
    PLAYERS,ROOM,GAME,APP,POOL,TLS,LUA,STACK=0x10000000,0x11000000,0x14000000,0x15000000,0x17000000,0x18000000,0x19000000,0x20000000
    globals_=[(0xc71678,GAME),(0xc7169c,APP),(0xc71690,LUA)]
    for a,v in globals_:mapped(a,struct.pack('<I',v))
    for pg in pages:uc.mem_protect(pg,4096,U.UC_PROT_READ|U.UC_PROT_EXEC)
    regions=[(0,4096),(PLAYERS,0x40000),(ROOM,0x3000),(GAME,0x68000),(APP,0x4d000),(POOL,0x100000),(TLS,0x1000),(0xc81000,0x1000),(LUA,0x2000),(STACK,0x20000)]
    for a,n in regions:uc.mem_map(a,n,U.UC_PROT_READ|U.UC_PROT_WRITE)
    BP=STACK+0x18000;SP=BP-0x800;END=0x7705e5;state=dict(total=0,helpers={},edges=set(),reads=set())
    def put(a,data):
        uc.mem_write(a,data);state['initialized'].update(range(a,a+len(data)))
    def pi(a,v):put(a,struct.pack('<I',v&0xffffffff))
    def ri(a):return struct.unpack('<I',uc.mem_read(a,4))[0]
    def pb(a,v):put(a,bytes([int(v)]))
    def pf(a,v):put(a,struct.pack('<f',v))
    def allocate(n,zero=False):
        a=state['heap'];state['heap']=(a+n+15)&~15
        if state['heap']>POOL+0x100000:raise RuntimeError('Snapshot pool exhausted')
        if zero:put(a,bytes(n))
        return a
    def tree(container,entries,wide=False):
        entries=sorted(entries,key=lambda e:(e['key'][1],e['key'][0]) if wide else e['id']);head=allocate(0x40);pb(head+0xd,1);nodes=[allocate(0x1000 if wide else 0x40) for _ in entries]
        def build(lo,hi,parent):
            if lo>=hi:return head
            mid=(lo+hi)//2;a=nodes[mid];e=entries[mid];pb(a+0xd,0);pi(a+4,parent);pi(a,build(lo,mid,a));pi(a+8,build(mid+1,hi,a))
            if wide:pi(a+0x10,e['key'][0]);pi(a+0x14,e['key'][1]);pb(a+0x18+0x132,e['flag132']);pb(a+0x18+0x183,e['flag183'])
            else:pi(a+0x10,e['id']);pi(a+0x14,e.get('value',0))
            return a
        pi(head+4,build(0,len(entries),head));pi(head,nodes[0] if nodes else head);pi(head+8,nodes[-1] if nodes else head);pi(container,head);pi(container+4,len(entries))
    def build_snapshot(q):
        # Self-contained fixture layout, not a runtime dependency on shared harness.
        g=q['game'];cfg=allocate(q['configLength']*4,True);pi(APP+0x2a404,cfg);pi(APP+0x2a408,cfg+q['configLength']*4)
        neg=allocate(q['negativeConfigLength']*4);pi(GAME+0x67758,neg);pi(GAME+0x6775c,neg+q['negativeConfigLength']*4);holders=[allocate(4) for _ in range(q['negativeConfigLength'])]
        for i,a in enumerate(holders):pi(neg+i*4,a)
        for rows,negative in [(q['configs'],False),(q['negativeConfigs'],True)]:
            for c in rows:
                a=allocate(0x100);pi(a,c['type']);pi(a+4,c['itemId']);pi(a+0xb8,c['tagsLo']);pi(a+0xbc,c['tagsHi']);pi(holders[c['id']] if negative else cfg+c['id']*4,a)
        pi(APP+8,g['mode']);pb(APP+0x14+0x132,g['defaultUnlocks']['flag132']);pb(APP+0x14+0x183,g['defaultUnlocks']['flag183']);pi(APP+0x4b3d8,int(bool(g['profiles'])));pi(APP+0x4b3dc,0);tree(APP+0x4c440,g['profiles'],True)
        for o,k in [(0,'floor'),(0x1bb88,'startSeed'),(0x264f8,'frame'),(0x26614,'field26614'),(0x26584,'challenge'),(0x26630,'field26630')]:pi(GAME+o,g[k])
        pb(GAME+0x26589,g['flag26589'])
        for i,seed in enumerate(g['floorSeeds']):pi(GAME+0x1bb9c+i*4,seed)
        tree(GAME+0x1bbd8,[dict(id=i) for i in g['seedEffects']]);pi(GAME+0x18300,ROOM);pi(ROOM+4,ROOM+0x1000 if g['hasRoomDescriptor'] else 0);pi(ROOM+0x1058,g['roomSeed'])
        rooms=g['levelRooms'];pi(0x2c,TLS);pi(TLS,TLS+0x100);pi(TLS+0x10c,0);pi(0xc8108c,0);pi(0xc81090+0x5c,rooms['fallbackSeed5c'])
        pi(GAME+0x2663c,g['field2663c']);pi(GAME+0x18304,rooms['currentIndex']);pi(GAME+0x1830c,rooms['dimension']);pi(GAME+0x182cc,rooms['descriptorCount']);put(GAME+0x17adc,b'\xff'*(507*4))
        for r in rooms['mappings']:pi(GAME+0x17adc+(r['dimension']*169+r['index'])*4,r['slot'])
        for r in rooms['descriptors']:
            a=GAME+0x14+r['slot']*0xb8;pi(a+0xc,r['fieldC']);pi(a+0x5c,r['seed5c'])
            if r['definition'] is not None:
                d=allocate(0x20);pi(a+0x10,d);pi(d+8,r['definition']['field8']);pi(d+0x10,r['definition']['field10'])
        order=allocate(len(q['playerOrder'])*4);pi(GAME+0x1baa8,order);pi(GAME+0x1baac,order+len(q['playerOrder'])*4)
        for i,index in enumerate(q['playerOrder']):pi(order+i*4,PLAYERS+index*0x10000)
        for p in q['players']:
            a=PLAYERS+p['index']*0x10000
            for o,k in [(0x28,'entityType'),(0x2c,'variant'),(0x13c0,'playerType'),(0x2ef4,'item2ef4'),(0x1fb8,'copiedItem1fb8'),(0x1390,'item1390'),(0x1388,'item1388'),(0x1810,'transformation13')]:pi(a+o,p[k])
            for o,k in [(0x20a9,'flag20a9'),(0x202c,'flag202c'),(0x170,'flag170'),(0x2ef0,'flag2ef0'),(0x2028,'field2028'),(0x1519,'effectsDisabled'),(0x1825,'field1825')]:pb(a+o,p[k])
            for o,k in [(0x3bc,'parentIndex'),(0x1e6c,'otherIndex')]:pi(a+o,0 if p[k] is None else PLAYERS+p[k]*0x10000)
            if p['profileKey'] is not None:
                key=allocate(16);pi(a+0x1e50,key);pi(key+8,p['profileKey'][0]);pi(key+12,p['profileKey'][1])
            counts=allocate(q['configLength']*4,True);pi(a+0x16c8,counts)
            for r in p['counts']:pi(counts+r['id']*4,r['value'])
            tree(a+0x1fcc,p['negativeCounts']);tree(a+0x1f80,p['temporaryCounts']);cp=allocate(p['copyBytes']['length'],True);pi(a+0x1fd4,cp);pi(a+0x1fd8,cp+p['copyBytes']['length'])
            for r in p['copyBytes']['values']:pb(cp+r['id'],r['value'])
            for i,id in enumerate(p['activeItems']):pi(a+0x1580+i*32,id)
            effects=allocate(len(p['effects'])*16);pi(a+0x150c,effects);pi(a+0x1510,effects+len(p['effects'])*16)
            for i,e in enumerate(p['effects']):
                d=allocate(8);pi(effects+i*16,d);pi(d,e['type']);pi(d+4,e['id']);pi(effects+i*16+4,e['count'])
            t=p['trinkets'];pi(a+0x16c0,t['slots'][0]);pi(a+0x16c4,t['slots'][1]);pi(a+0x2ef8,t['borrowedId']);pi(a+0x18dc,t['counter18dc']);pi(a+0x18e0,t['counter18e0']);pi(a+0x17c4,0);pb(a+0x17cc,0)
            if t['held'] is not None:
                d=allocate(8);pi(a+0x17c4,d);pi(d,t['held']['type']);pi(d+4,t['held']['id']);pb(a+0x17cc,t['held']['flags'])
            stored=allocate(t['stored']['length']*4,True);pi(a+0x1748,stored);pi(a+0x174c,stored+t['stored']['length']*4)
            for r in t['stored']['values']:put(stored+r['id']*4,struct.pack('<hh',r['normal'],r['golden']))
            cp=allocate(t['copies']['length'],True);pi(a+0x1fe0,cp);pi(a+0x1fe4,cp+t['copies']['length'])
            for r in t['copies']['values']:pb(cp+r['id'],r['value'])
    def code_hook(_,a,size,__):
        if state['last'] in branches:state['edges'].add((state['last'],a))
        state['last']=a
        if a==END:state['done']=True;uc.emu_stop();return
        if a in UNSUPPORTED:raise Unsupported(UNSUPPORTED[a],a)
        if a not in allowed:raise RuntimeError(f'Unrecovered execution {a:#x}')
        if a==0x7655e8:
            value=uc.reg_read(X.UC_X86_REG_EAX);state['stage']=value if value<0x80000000 else value-0x100000000
        if a==0x770198:state['rockBottom']=True
        for name,(start,end) in CODE.items():
            if a==start:state['helpers'][name]=state['helpers'].get(name,0)+1
        state['total']+=1
    def read_hook(_,access,a,size,value,__):
        if any(start<=a and a+size<=start+length for start,length in regions):
            if any(x not in state['initialized'] for x in range(a,a+size)):raise RuntimeError(f'Uninitialized snapshot read {a:#x}+{size} at {uc.reg_read(X.UC_X86_REG_EIP):#x}')
            return
        if any(start<=a and a+size<=start+length for start,length in STATIC+[(x,4) for x,_ in globals_]):state['reads'].add((a,size));return
        raise RuntimeError(f'Non-whitelisted static read {a:#x}+{size}')
    def write_hook(_,access,a,size,value,__):
        state['initialized'].update(range(a,a+size))
        if STACK<=a and a+size<=STACK+0x20000:return
        if a==0 and size==4:return
        if size==4 and a-state['player'] in {0x1460,0x1464,0x1470,0x1474,0x1480,0x1574,0x1eb4}:return
        raise RuntimeError(f'Unrecovered external write {a:#x}+{size}')
    uc.hook_add(U.UC_HOOK_CODE,code_hook);uc.hook_add(U.UC_HOOK_MEM_READ,read_hook);uc.hook_add(U.UC_HOOK_MEM_WRITE,write_hook)
    cases=[]
    for row in fixtures():
        for a,n in regions:uc.mem_write(a,bytes(n))
        q=row['input'];state.update(heap=POOL,done=False,last=None,stage=None,rockBottom=False,player=PLAYERS+q['index']*0x10000,initialized=set());p=state['player'];build_snapshot(q['inventory']);pi(0,0xabcdef01)
        pi(LUA,LUA+0x1000);pi(LUA+0x10,0);pi(LUA+0x1000,q['callbackMask'])
        records=allocate(len(q['challengeLimits'])*0xa4);pi(APP+0x2a664,records);pi(APP+0x2a668,records+len(q['challengeLimits'])*0xa4)
        for i,value in enumerate(q['challengeLimits']):pf(records+i*0xa4+0x78,value)
        pi(BP-0x458,p);pi(BP-0x464,p+0x1508);pf(BP-0x460,q['preparedRate']);pb(BP-0x478,q['effectsDisabledAtEntry']);pf(p+0x1948,q['multiplier1948']);pf(p+0x1eb4,q['historyRate1eb4']);pi(p+0x1574,q['cacheFlags'])
        for k,o in FLOATS.items():pf(p+o,q['stats'][k])
        for r in ['EAX','EBX','ECX','EDX','ESI','EDI']:uc.reg_write(getattr(X,'UC_X86_REG_'+r),0)
        for i in range(8):uc.reg_write(getattr(X,'UC_X86_REG_XMM'+str(i)),0)
        for r,v in [('EBP',BP),('ESP',SP),('EDI',p+0x1508),('EFLAGS',2),('MXCSR',0x1f80),('FPCW',0x37f)]:uc.reg_write(getattr(X,'UC_X86_REG_'+r),v)
        before=state['total'];reject_pc=None
        try:
            uc.emu_start(CODE['finalize'][0],END+1,timeout=1000000,count=100000)
            if not state['done'] or uc.reg_read(X.UC_X86_REG_ESP)!=SP or ri(0)!=0xabcdef01:raise RuntimeError('Final tail boundary/stack/FS mismatch')
            native=dict(stage=state['stage'],maxFireDelayBits=ri(p+0x1460),historyRate1eb4Bits=ri(p+0x1eb4),rockBottomApplied=state['rockBottom'],cacheFlags=ri(p+0x1574),statsBits={k:ri(p+o) for k,o in FLOATS.items()})
        except Unsupported as e:native=dict(rejected=e.branch);reject_pc=hex(e.address)
        if native.get('rejected')!=row['expectedRejection']:raise RuntimeError(f'Unexpected rejection {row["label"]}: {native}')
        cases.append({**row,'native':native,'instructions':state['total']-before,'rejectionAddress':reject_pc})
    return dict(schemaVersion=1,peSha256=pe.sha,scope='Prepared-rate final tail for cacheFlags=2; real queries, no live callbacks/mode hook/Libra, not full MFD production.',validation=dict(entry=hex(CODE['finalize'][0]),exit=hex(END),codeWriteProtected=True,staticReadsExact=True,dynamicReadsRequireInitialization=True,noProgramCounterRewrites=True,noCallbackStubs=True,stackAndFsRestored=True),snippets=snippets,constants=constants,totalCases=len(cases),completedCases=sum('rejected' not in r['native'] for r in cases),codeBytes=sum(r['bytes'] for r in snippets),executedInstructions=state['total'],helperCounts=state['helpers'],staticReads=[dict(address=hex(a),size=n) for a,n in sorted(state['reads'])],conditionalBranches=[dict(address=hex(a),taken=(a,t) in state['edges'],fallthrough=(a,f) in state['edges']) for a,(t,f) in branches.items()],cases=cases)

def main():
    ap=argparse.ArgumentParser(description=__doc__);ap.add_argument('--analysis-root',type=Path,default=Path(r'F:\xuhuohua\isaac-re-analysis'));ap.add_argument('--output',type=Path,default=ROOT/'qa/native-fire-delay-finalize-evidence.json');args=ap.parse_args()
    result=capture(args.analysis_root);result['generatorSha256']=hashlib.sha256(Path(__file__).read_bytes()).hexdigest();result['dependencySha256']={p:hashlib.sha256(Path(__file__).with_name(p).read_bytes()).hexdigest() for p in ['verify-native-fire-rate.py','verify-native-trinkets.py','verify-native-inventory.py','verify-native-movement.py']}
    args.output.write_text(json.dumps(result,separators=(',',':'))+'\n',encoding='utf-8');print(json.dumps({k:result[k] for k in ['totalCases','completedCases','codeBytes','executedInstructions','helperCounts']}))
if __name__=='__main__':main()
