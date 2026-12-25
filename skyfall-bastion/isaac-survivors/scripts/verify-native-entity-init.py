"""Original prepared Base.Init, config/shape production and Effect.Init prefix.

Real config-tree lookup, loaded-resource gate, shape vertices and reference
counts execute. Standard heap and uncontended Windows locks are explicit OS
services. Cold resources, geometry growth, owner/Lua mutation and animation
binding stop at real entries; no fabricated gameplay returns or world spawn.
"""
from pathlib import Path
import copy,hashlib,importlib.util,json,random,struct
R=Path(__file__).resolve().parents[1];O=R/'qa/native-entity-init';O.mkdir(exist_ok=True)
s=importlib.util.spec_from_file_location('init_pool',R/'scripts/verify-native-entity-pool.py');E=importlib.util.module_from_spec(s);s.loader.exec_module(E)
S,N,D,P,T,C,A,U,X=E.S,E.N,E.D,E.P,E.T,E.C,E.A,E.U,E.X
from capstone import Cs,CS_ARCH_X86,CS_MODE_32
import pefile
EXTRA=[0x60c800,0x6a93a0,0x6a98b0,0x694fb0,0x416440,0x69ba90,0x6ac2a0,0x6ac6e0,0x40cae0,0x40cc10,0xa15770,0x4358b0,0x40c5c0,0x40cb50,0xa157f0,0xa159a0,0x4e47c0]
POINTERS=[0,8,12,16,0x178,0x17c,0x180,0x330,0x3c8,0x3d4,0x3d8,0x408,0x4a8,0x4ac,0x4b0,0x4b4,0x4b8]
OS_NAMES=['InitializeCriticalSection','EnterCriticalSection','LeaveCriticalSection','DeleteCriticalSection']
LUA_RELEASE,REF_NOTIFY=0x30005080,0x30005090
BOUNDARIES={0x40ea50:'resource-load',0x42f430:'shape-growth',0x4cf210:'source-release',0x40bd50:'animation-bind',0xa112c0:'logger',LUA_RELEASE:'lua-release',REF_NOTIFY:'reference-notify'}
def key(t,v,s):return (((t<<12)|v)<<8|s)&0xffffffff

class Harness(E.Harness):
 def __init__(self):
  self.initActive=False;super().__init__();self.initCode={'effectPrefix':(0x5cdb20,0x5cdbb8)};self.initInstructions=0;self.initCrtInstructions=0;self.initCalls={};self.osCounts={n:0 for n in OS_NAMES}
  for line in (A/'native_full/functions.jsonl').open(encoding='utf8'):
   r=json.loads(line)
   if int(r['address'],16) in EXTRA:
    for i,b in enumerate(r['body']):self.initCode[r['address']+'_'+str(i)]=(int(b['start'],16),int(b['end'],16)+1)
  cs=Cs(CS_ARCH_X86,CS_MODE_32)
  for name,(lo,hi) in self.initCode.items():
   raw=self.pe.bytes_at(lo,hi-lo);self.put(lo,raw);self.snippets.append(dict(name=name,start=hex(lo),endExclusive=hex(hi),bytes=len(raw),sha256=hashlib.sha256(raw).hexdigest()))
   for i in cs.disasm(raw,lo):
    self.pc.add(i.address)
    if i.mnemonic.startswith('j') and i.mnemonic!='jmp':self.branches[i.address]=dict(address=hex(i.address),function=name,target=int(i.op_str,16),fallthrough=i.address+i.size,taken=0,notTaken=0)
  self.payloadDestructor=self.ri(0xb63c50);BOUNDARIES[self.payloadDestructor]='extra-payload-destroy'
  self.osAddresses={};self.osIat=[]
  for lib in pefile.PE(str(A/'native_target/isaac-ng.exe')).DIRECTORY_ENTRY_IMPORT:
   for imp in lib.imports:
    name=imp.name.decode() if imp.name else ''
    if name in OS_NAMES:
     target=0x30005000+16*OS_NAMES.index(name);self.osAddresses[target]=name;self.put(target,b'\xcc');self.pi(imp.address,target);self.osIat.append(dict(address=hex(imp.address),name=name,target=hex(target)))
  assert set(self.osAddresses.values())==set(OS_NAMES)
  self.pi(0xb1831c,LUA_RELEASE)
  for a in BOUNDARIES:self.put(a,b'\xcc')
  self.put(0xc3793c,self.pe.bytes_at(0xc3793c,8))
  for a,n in [(0xc7b640,8),(0xc7e854,4)]:self.put(a,bytes(n)) # Explicit prepared BSS, not file-backed bytes.
  for page in self.pages:self.u.mem_protect(page,4096,U.UC_PROT_READ|U.UC_PROT_EXEC)
  for page in [0xc34000,0xc79000,0xc7a000,0xc7b000,0xc7e000,0xc7f000,0xc5d000]:self.u.mem_protect(page,4096,U.UC_PROT_READ|U.UC_PROT_WRITE)
 def fault(self,u,access,address,size,value,_):
  (O/'memory-fault.json').write_text(json.dumps(dict(address=hex(address),size=size,access=access,pc=hex(u.reg_read(X.UC_X86_REG_EIP))),indent=2)+'\n',encoding='utf8');return False
 def hook(self,u,a,size,_):
  if self.initActive:
   if a==P.END:self.initPhase='returned';self.done=True;u.emu_stop();return
   if a in BOUNDARIES:self.initPhase=BOUNDARIES[a];self.initBoundary=hex(a);self.done=True;u.emu_stop();return
   if a in [0xa0f4c0,0xaef15c]:
    self.previous=None;sp=u.reg_read(X.UC_X86_REG_ESP)
    if a==0xa0f4c0:
     n=self.ri(sp+4);assert n in [24,28];kind='new-ref' if n==24 else 'new-lock';addr=self.allocate(n);self.allocKinds[addr]=(kind,n);self.colorRegions.append((addr,addr+n));self.heapEvents.append(dict(action='allocate',kind=kind,bytes=n));self.newRef=addr if n==24 else self.newRef;self.ret(addr)
    else:
     addr,n=self.ri(sp+4),self.ri(sp+8);kind,expected=self.allocKinds[addr];assert n==expected and addr not in self.freed;self.freed.add(addr);self.heapEvents.append(dict(action='free',kind=kind,bytes=n));self.ret()
    return
   if a in self.osAddresses:
    self.previous=None;name=self.osAddresses[a];self.osCounts[name]+=1;sp=u.reg_read(X.UC_X86_REG_ESP);ptr=self.ri(sp+4);kind,n=self.allocKinds[ptr];assert n==28 and ptr not in self.freed
    if name=='InitializeCriticalSection':self.locked[ptr]=False
    elif name=='EnterCriticalSection':assert self.locked[ptr] is False;self.locked[ptr]=True
    elif name=='LeaveCriticalSection':assert self.locked[ptr] is True;self.locked[ptr]=False
    else:assert self.locked.pop(ptr) is False
    self.lockEvents.append(dict(api=name,kind=kind));self.ret(0,4);return
   if a==0x416440:
    sp=u.reg_read(X.UC_X86_REG_ESP);self.lookupKeys.append(self.ri(self.ri(sp+8)))
   if a==0x69ba90:self.preloadCalls+=1
   if a in EXTRA or a==0x5cdb20:self.initCalls[hex(a)]=self.initCalls.get(hex(a),0)+1
   if any(lo<=a<hi for lo,hi in S.CRANGES.values()):self.initCrtInstructions+=1
   # Parent pool's stop at Init must not replace the newly restored prefix.
   if a in [0x5cdb20,0x4e47c0,0x60c800]:return S.Harness.hook(self,u,a,size,_)
  return super().hook(u,a,size,_)
 def string(self,a,text,heap=False):
  raw=text.encode('ascii');dest=self.allocate(len(raw)+1) if heap else a;self.u.mem_write(dest,raw+b'\0')
  if heap:self.pi(a,dest)
  self.pi(a+16,len(raw));self.pi(a+20,max(16,len(raw)) if heap else 15)
 def setup_init(self,q,actor,prior):
  self.actor=actor;self.initQ=q;self.allocKinds={};self.freed=set();self.locked={};self.heapEvents=[];self.lockEvents=[];self.newRef=0;self.oldRef=0;self.lookupKeys=[];self.preloadCalls=0
  self.u.mem_write(actor,struct.pack('<I',q['fillWord'])*304);self.pi(actor,0xb63bdc if q['entry'] in ['effect','joined'] else 0xb6730c);self.colorRegions.append((actor,actor+0x4c0))
  for off,value in q['overrides']:self.pi(actor+off,value)
  for off,k in [(0x28,'type'),(0x2c,'variant'),(0x30,'subtype')]:self.pi(actor+off,q['request'][k])
  for off,v in [(0x33c,q['position']['x']),(0x340,q['position']['y']),(0x360,q['velocity']['x']),(0x364,q['velocity']['y'])]:self.pf(actor+off,v)
  if prior:
   r=prior['steps'][0]['init'];assert r and r['type']==1000
   self.pb(actor+0x170,r['active'])
   for off,k in [(0x28,'type'),(0x2c,'variant'),(0x30,'subtype'),(0x34,'spawnerType'),(0x38,'spawnerVariant')]:self.pi(actor+off,r[k])
   for off,v in [(0x33c,r['positionBits']['x']),(0x340,r['positionBits']['y']),(0x360,r['velocityBits']['x']),(0x364,r['velocityBits']['y'])]:self.pi(actor+off,v)
  self.pi(C.GAME,q['stage']);self.pi(C.GAME+0x264f8,q['frame']);self.pi(C.GAME+0x26548,q['gameFlags']);self.pi(0xc7b640,0);self.pi(0xc7b644,0)
  self.pending=self.allocate(224);self.pi(actor+8,self.pending);self.pi(actor+12,self.pending+56*q['pendingCount']);self.pi(actor+16,self.pending+224)
  self.points=self.allocate(max(1,q['shapeCapacity'])*8);self.pi(actor+0x178,self.points);self.pi(actor+0x17c,self.points+8*len(q['points']));self.pi(actor+0x180,self.points+8*q['shapeCapacity']);self.colorRegions.append((self.points,self.points+8*q['shapeCapacity']))
  for i,v in enumerate(q['points']):self.pf(self.points+8*i,v['x']);self.pf(self.points+8*i+4,v['y'])
  for off,key_ in [(0x370,'radius'),(0x374,'scaleX'),(0x378,'scaleY')]:self.pf(actor+off,q['oldShape'][key_])
  for off,present in [(0x3d4,q['references'][0]),(0x3d8,q['references'][1]),(0x408,q['luaReference'])]:
   pointer=self.allocate(16) if present else 0;self.pi(actor+off,pointer)
  self.pi(actor+0x3c8,0)
  n=4*len(q['temporaryVector']);self.temp=self.allocate(max(1,n));self.pi(actor+0x4a8,self.temp if n else 0);self.pi(actor+0x4ac,self.temp+n if n else 0);self.pi(actor+0x4b0,self.temp+n if n else 0)
  if n:self.allocKinds[self.temp]=('old-vector',n)
  for i,v in enumerate(q['temporaryVector']):self.pi(self.temp+4*i,v)
  self.configs=[];nodes=[];keys=[]
  for i,c in enumerate(q['configs']):
   node=self.allocate(0xf0);cfg=node+24;nodes.append(node);self.configs.append(cfg);keys.append(key(c['type'],c['variant'],c['subtype']));self.pi(node+16,keys[-1])
   for off,k in [(0x24,'friction'),(0x28,'contactDamage'),(0x38,'radius'),(0x3c,'scaleX'),(0x40,'scaleY'),(0x44,'mass'),(0x4c,'speed'),(0x50,'health'),(0x54,'stageHealth')]:self.pf(cfg+off,c[k])
   self.pi(cfg+0x48,c['vertices']);self.pb(cfg+0xb0,c['loaded']);self.string(cfg+0x74,'fixture.anm2');self.string(cfg+0xb4,c['gridClass'],c['heapString'])
  assert len(keys)==len(set(keys));head=self.allocate(32);self.pb(head+13,1);self.pi(head,head);self.pi(head+8,head);order=sorted(range(len(nodes)),key=lambda i:keys[i])
  def tree(indices,parent):
   if not indices:return head
   mid=len(indices)//2;node=nodes[indices[mid]];self.pi(node+4,parent);self.pi(node,tree(indices[:mid],node));self.pi(node+8,tree(indices[mid+1:],node));return node
  self.pi(head+4,tree(order,head));self.pi(C.APP+0x2a670,head);self.pi(C.APP+0x2a674,len(nodes));self.pi(actor+0x330,self.configs[q['shapeConfig']] if q['shapeConfig'] is not None else 0)
  x=q['oldExtra'];self.pi(actor+0x4b4,0);self.pi(actor+0x4b8,0);self.pi(0xc7e854,REF_NOTIFY if q['referenceNotify'] else 0)
  if x:
   self.oldRef=self.allocate(24);lock=self.allocate(28);self.allocKinds[self.oldRef]=('old-ref',24);self.allocKinds[lock]=('old-lock',28);self.locked[lock]=False;self.colorRegions.extend([(self.oldRef,self.oldRef+24),(lock,lock+28)])
   self.pi(self.oldRef,0xb63a64);self.pi(self.oldRef+4,x['strong']|(x['weak']<<16));self.pi(self.oldRef+8,0xb81c0c);self.pi(self.oldRef+12,1);self.pi(self.oldRef+16,lock);self.pi(self.oldRef+20,0)
   if x['payload']:
    payload=self.allocate(16);self.pi(payload,0xb63c50);self.pi(self.oldRef+20,payload);self.pi(actor+0x4b4,payload)
   self.pi(actor+0x4b8,self.oldRef)
 def snapshot_init(self):
  a=self.actor;raw=bytearray(self.u.mem_read(a,0x4c0))
  for off in POINTERS:raw[off:off+4]=bytes(4)
  config=self.ri(a+0x330);holder=self.ri(a+0x4b8)
  def ref(ptr):
   if not ptr:return None
   counts=self.ri(ptr+4);return dict(strong=counts&65535,weak=counts>>16,mutexFlag=self.u.mem_read(ptr+12,1)[0],mutexPointer=bool(self.ri(ptr+16)),payload=bool(self.ri(ptr+20)),freed=ptr in self.freed)
  return dict(phase=self.initPhase,boundary=self.initBoundary,words=list(struct.unpack('<304I',raw)),pointers=dict(config=self.configs.index(config) if config else None,pendingCount=(self.ri(a+12)-self.pending)//56,shapeCount=(self.ri(a+0x17c)-self.points)//8,references=[bool(self.ri(a+off)) for off in [0x3d4,0x3d8]],luaReference=bool(self.ri(a+0x408)),temporaryCount=(self.ri(a+0x4ac)-self.ri(a+0x4a8))//4,extraHolder='old' if holder==self.oldRef and holder else 'new' if holder else None,extraPayload=bool(self.ri(a+0x4b4))),points=[self.vec(b) for b in range(self.points,self.ri(a+0x17c),8)],oldRef=ref(self.oldRef),newRef=ref(self.newRef),heapEvents=self.heapEvents,lockEvents=self.lockEvents,lookupKeys=self.lookupKeys,preloadCalls=self.preloadCalls,globalRngUnchanged=self.rngUnchanged)
 def run_init(self,q):
  self.initActive=False;self.poolActive=False;prior=None
  if q['entry']=='joined':
   prior=E.Harness.run_entity(self,q['factorySetup'])['native'];assert prior['steps'][0]['phase']=='init-entry';actor=self.u.reg_read(X.UC_X86_REG_ECX);start=self.u.reg_read(X.UC_X86_REG_EIP)
  else:
   self.deathActive=False;D.Harness.prepare(self,D.fixture());actor=P.ACTORS;start={'base':0x6a93a0,'config':0x6a98b0,'shape':0x6ac2a0,'effect':0x5cdb20}[q['entry']]
  self.setup_init(q,actor,prior);self.done=False;self.previous=None;self.initPhase=None;self.initBoundary=None
  if q['entry']!='joined':
   self.registers(start,0);sp=self.sp;self.u.reg_write(X.UC_X86_REG_ECX,actor)
   if q['entry'] in ['base','effect']:
    for i,k in enumerate(['type','variant','subtype','seed']):self.pi(sp+4+i*4,q['request'][k])
   elif q['entry']=='shape':
    for i,k in enumerate(['radius','scaleX','scaleY']):self.pf(sp+4+i*4,q['shapeRequest'][k])
    self.pi(sp+16,q['shapeRequest']['vertices'])
  rngBefore=self.rng_snapshot() if q['entry']=='joined' and q['factorySetup']['entry']=='death' else None
  self.initActive=True;before=self.instructions;self.u.emu_start(start,0xffffffff,count=500000);self.initInstructions+=self.instructions-before;self.initActive=False;assert self.done
  self.rngUnchanged=self.rng_snapshot()==rngBefore if rngBefore else None
  if rngBefore:assert self.rngUnchanged
  if self.initPhase=='returned':assert self.u.reg_read(X.UC_X86_REG_ESP)==self.sp+(4 if q['entry']=='config' else 20) and self.ri(0)==0xabcdef01
  return dict(input=copy.deepcopy(q),native=dict(prior=prior,result=self.snapshot_init()))

def config():return dict(type=1000,variant=99,subtype=1,friction=.875,contactDamage=1,radius=8,scaleX=1,scaleY=.6,mass=10,speed=2.5,health=20,stageHealth=2,vertices=8,loaded=True,gridClass='',heapString=False)
def fixture():return dict(entry='base',request=dict(type=1000,variant=99,subtype=1,seed=17),fillWord=0xa5a5a5a5,overrides=[],position=dict(x=10.25,y=-8.5),velocity=dict(x=-2.25,y=3.5),stage=1,frame=100,gameFlags=0,pendingCount=2,points=[dict(x=2,y=3)],shapeCapacity=64,oldShape=dict(radius=3,scaleX=1,scaleY=1),shapeRequest=dict(radius=8,scaleX=1,scaleY=.6,vertices=8),configs=[config()],shapeConfig=0,references=[False,False],luaReference=False,temporaryVector=[3,7],oldExtra=None,referenceNotify=False)
def main():
 h=Harness();cases=[]
 def add(q,label):
  try:cases.append(dict(label=label,**h.run_init(q)))
  except Exception:
   (O/'failed-input.json').write_text(json.dumps(dict(index=len(cases),label=label,input=q),indent=2)+'\n',encoding='utf8');raise
 for entry in ['base','config','effect']:
  for stage in [-3,0,1,4,5,9,10,20]:
   for growth in [0,.001,.0010001,2]:
    q=fixture();q.update(entry=entry,stage=stage);q['configs'][0]['stageHealth']=growth;add(q,'actual preloaded config HP production and common initialization')
 for n in [-2,0,1,2,3,4,7,8,16,32,64]:
  for radius,sx,sy in [(8,1,.6),(0,1,1),(-3,.5,2),(1.25,-1,3)]:
   q=fixture();q['entry']='shape';q['shapeRequest'].update(radius=radius,scaleX=sx,scaleY=sy,vertices=n);add(q,'even-then-odd vertex ordering and float32 product order with pinned CRT')
 for axes in [(-1,-1),(-1,2),(2,-1)]:
  q=fixture();q['entry']='shape';q['shapeRequest'].update(scaleX=axes[0],scaleY=axes[1],vertices=-1);add(q,'size sentinel resolves both axes together and vertex count independently')
 q=fixture();q['entry']='shape';q['shapeRequest'].update(**q['oldShape'],vertices=32);add(q,'same radius and axes skip rebuilding even when count differs')
 for cap in [0,1,2,7]:
  q=fixture();q['shapeCapacity']=cap;q['points']=[];add(q,'vertex growth stops before real vector reallocation')
 for text in ['', 'none','walls','ground','nopits','WALLS','missing-class']:
  for heap in [False,True]:
   q=fixture();q['configs'][0].update(gridClass=text,heapString=heap);add(q,'real string comparison determines grid collision or stops at diagnostic')
 for lookup in ['exact','subtype','variant','missing','cold']:
  q=fixture();q['request'].update(variant=141,subtype=7);q['configs']=[dict(config(),variant=0,subtype=0),dict(config(),variant=141,subtype=0),dict(config(),variant=141,subtype=7)]
  if lookup=='subtype':q['configs'].pop()
  elif lookup=='variant':q['configs']=q['configs'][:1]
  elif lookup=='missing':q['configs']=[];q['shapeConfig']=None
  elif lookup=='cold':q['configs'][2]['loaded']=False
  add(q,'real ordered tree fallback '+lookup)
 for ty,flag in [(271,0),(271,0x2000000),(272,0),(272,0x4000000),(1000,0x6000000)]:
  q=fixture();q['request']['type']=ty;q['configs'][0]['type']=ty;q['gameFlags']=flag;add(q,'base-class virtual config fixture and type-specific +404 flag, not full NPC Init')
 for fill in [0,0x12345678,0xffffffff]:
  q=fixture();q['fillWord']=fill;q['frame']=-7;q['request']['seed']=0xffffffff;add(q,'whole actor image including byte-sized reset and untouched fields')
 for refs,lua in [([True,False],False),([False,True],False),([False,False],True)]:
  q=fixture();q.update(references=refs,luaReference=lua);add(q,'owner and Lua release stop at true dependency entry')
 for strong in [0,1,2,65535]:
  for weak in [1,2]:
   for notify in [False,True]:
    q=fixture();q.update(entry='effect',oldExtra=dict(strong=strong,weak=weak,payload=False),referenceNotify=notify);add(q,'actual shared reference count release, uncontended locks and cleanup')
 q=fixture();q.update(entry='effect',oldExtra=dict(strong=1,weak=1,payload=True));add(q,'non-null ExtraData stops before actual payload destructor')
 for variant in [35,99,141]:
  q=fixture();setup=E.fixture();setup['entry']='factory';setup['factory']['variant']=variant;q.update(entry='joined',factorySetup=setup);q['configs'][0]['variant']=variant;add(q,'same original factory stack continues through Effect common Init to animation binding')
 setup=E.fixture();setup['entry']='death';audio=S.fixture();death=N.fixture();death['entity']['flagsHi']=0x40000;audio.update(entry='death',death=death,soundId=496,tableSize=497);audio['requests'][0]['id']=496;setup['audio']=audio;q=fixture();q.update(entry='joined',factorySetup=setup);q['configs'][0].update(variant=35,subtype=0);add(q,'death/audio/gore/pool original stack now continues through Effect common Init')
 deps=['verify-native-entity-pool.py','verify-native-sound-submit.py','verify-native-npc-death.py','verify-native-damage-queue.py','verify-native-poison-tick.py','verify-native-add-poison.py','verify-native-poison-cloud.py','verify-native-movement.py','verify-native-inventory.py','verify-native-trinkets.py']
 sources=[A/'native_full/pseudocode'/f'{a:08x}.c' for a in EXTRA+[0x5cdb20]]+[A/'native_full/functions.jsonl',A/'native_full/symbols.jsonl']
 result=dict(schemaVersion=1,scope=__doc__,peSha256=h.pe.sha,crtPath=str(S.CRT),crtSha256=S.CRT_SHA,totalCases=len(cases),executedInstructions=h.instructions,initInstructions=h.initInstructions,initCrtInstructions=h.initCrtInstructions,preparationInstructions=h.preparationInstructions,seedInstructions=h.seedInstructions,inheritedAudioInstructions=h.audioInstructions,inheritedPoolInstructions=h.poolInstructions,helperCalls=h.initCalls,osCalls=h.osCounts,osImports=h.osIat,gameplayAdapters=[],cases=cases,snippets=h.snippets,branches=list(h.branches.values()),generatorSha256=hashlib.sha256(Path(__file__).read_bytes()).hexdigest(),dependencySha256={n:hashlib.sha256((R/'scripts'/n).read_bytes()).hexdigest() for n in deps},sourceFiles=[dict(path=str(p),sha256=hashlib.sha256(p.read_bytes()).hexdigest()) for p in sources],limits=['Prepared loaded config fixtures and finite geometry with spare capacity; cold resources and growth stop before execution','Uncontended standard Windows lock operations and successful standard heap are explicit environment services, not native kernel or concurrent thread proof','Base Init is not NPC/player subclass initialization; Effect prefix stops at actual animation binding, before variant dispatch or registration','Owner release, Lua unref, reference observer and payload destructor stop at true entry without fake returns','Four factory continuations retain native stack but install explicit previously unmodeled pre-Init state, not a recorded live world','No Game integration, new content, natural run, offline acceptance or 1:1 claim'])
 (R/'qa/native-entity-init-evidence.json').write_text(json.dumps(result,indent=2)+'\n',encoding='utf8');print(json.dumps({k:result[k] for k in ['totalCases','executedInstructions','initInstructions','initCrtInstructions','osCalls']}))
if __name__=='__main__':main()
