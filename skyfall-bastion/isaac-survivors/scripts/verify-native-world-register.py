"""Original prepared world lists, sorting, query-cache invalidation and factory return.
Preallocated lists and explicit caches are not natural world creation. Original
virtual predicates and pinned CRT floor execute; post-spawn effects/events stop
at their real entries, without fake gameplay returns or immediate Update.
"""
from pathlib import Path
import copy,hashlib,importlib.util,json,struct
R=Path(__file__).resolve().parents[1];O=R/'qa/native-world-register';O.mkdir(exist_ok=True)
s=importlib.util.spec_from_file_location('world_image',R/'scripts/verify-native-image-bind.py');G=importlib.util.module_from_spec(s);s.loader.exec_module(G)
F,B,I,E,S,N,D,P,T,C,A,U,X=G.F,G.B,G.I,G.E,G.S,G.N,G.D,G.P,G.T,G.C,G.A,G.U,G.X
from capstone import Cs,CS_ARCH_X86,CS_MODE_32
import pefile
EXTRA=[0x415f80,0x415fe0,0x757ab0,0x418500,0x417630,0x417670,0x41b570,0x41d390,0x41cc60,0x415d20,0x414a80,0x7078f0,0x7076d0,0x6b1000,0x60dab0,0x60c400,0x6b8450,0x6b8470,0x9665e0,0x96ced0,0x6a8120,0xaefca0,0xaf0917]
STOP={0x7079c0:'post-spawn-effect',0x9e24a0:'active-spawn-event-query',0x9e0680:'active-spawn-event',0xa112c0:'logger',0x6b5b90:'source-predicate'}
LISTS={'ordinary':0x24,'priority':0x34,'updates':0x44,'sorted':0x54,'familiar206':0x94}
VTS={k:v[3] for k,v in E.LAYOUT.items()};VTS[1]=0xb6bdd0
CRT_FLOOR=0x10090de0

class Harness(G.Harness):
 def __init__(self):
  self.worldActive=False;super().__init__();self.worldInstructions=0;self.worldCalls={};self.worldCode={'projectilePredicate':(0x652f60,0x652f7c)}
  for line in (A/'native_full/functions.jsonl').open(encoding='utf8'):
   r=json.loads(line)
   if int(r['address'],16) in EXTRA:
    for i,b in enumerate(r['body']):self.worldCode[r['address']+'_'+str(i)]=(int(b['start'],16),int(b['end'],16)+1)
  cs=Cs(CS_ARCH_X86,CS_MODE_32)
  for name,(lo,hi) in self.worldCode.items():
   raw=self.pe.bytes_at(lo,hi-lo);self.put(lo,raw);self.add_code(name,lo,hi,raw,cs)
  crt=pefile.PE(str(S.CRT));raw=crt.get_memory_mapped_image()[CRT_FLOOR-0x10000000:0x90e00];self.add_code('pinned-crt-floor-sse41',CRT_FLOOR,0x10090e00,raw,cs)
  self.pi(0xb18840,CRT_FLOOR);self.pi(0x101042e8,2);self.pi(0xc7162c,0)
  for a in STOP:self.put(a,b'\xcc')
  for page in self.pages:
   if page<0xc00000:self.u.mem_protect(page,4096,U.UC_PROT_READ|U.UC_PROT_EXEC)
 def add_code(self,name,lo,hi,raw,cs):
  self.snippets.append(dict(name=name,start=hex(lo),endExclusive=hex(hi),bytes=len(raw),sha256=hashlib.sha256(raw).hexdigest()));asm=[]
  for x in cs.disasm(raw,lo):
   self.pc.add(x.address);asm.append(f'{x.address:08x}: {x.mnemonic} {x.op_str}')
   if x.mnemonic.startswith('j') and x.mnemonic!='jmp':self.branches[x.address]=dict(address=hex(x.address),function=name,target=int(x.op_str,16),fallthrough=x.address+x.size,taken=0,notTaken=0)
  (O/(name+'.asm.txt')).write_text('\n'.join(asm)+'\n',encoding='utf8')
 def fault(self,u,access,address,size,value,_):
  (O/'memory-fault.json').write_text(json.dumps(dict(address=hex(address),size=size,access=access,pc=hex(u.reg_read(X.UC_X86_REG_EIP))),indent=2)+'\n',encoding='utf8');return False
 def guard(self,u,access,a,size,value,_):
  if self.worldActive and any(lo<=a and a+size<=hi for lo,hi in [(self.world,self.world+0x100),(C.ROOM+0x1214,C.ROOM+0x1218),(0xc7b630,0xc7b638)]):return
  return super().guard(u,access,a,size,value,_)
 def hook(self,u,a,size,_):
  if not self.worldActive:return super().hook(u,a,size,_)
  if a==self.worldReturn:
   self.worldPhase='returned';self.done=True;u.emu_stop();return
  if a in STOP:
   self.worldPhase=STOP[a];self.worldBoundary=hex(a);self.done=True
   if a==0xa112c0:self.message=self.cstr(self.ri(u.reg_read(X.UC_X86_REG_ESP)+8))
   u.emu_stop();return
  if a in EXTRA or a==0x652f60 or a==CRT_FLOOR:self.worldCalls[hex(a)]=self.worldCalls.get(hex(a),0)+1
  if a==0x41cc60:
   node=self.ri(u.reg_read(X.UC_X86_REG_ESP)+8);self.erased.append(self.cacheNodes.index(node))
  before=self.instructions;r=super().hook(u,a,size,_);self.worldInstructions+=self.instructions-before;return r
 def entity(self,p,q):
  self.u.mem_write(p,bytes(0x1000));self.pi(p,VTS[q['vtableType']]);self.colorRegions.append((p,p+0x1000))
  for off,k in [(0x20,'id'),(0x28,'type'),(0x2c,'variant'),(0x30,'subtype'),(0x168,'flagsLo'),(0x354,'sortOffset'),(0x35c,'sortMode'),(0xd7c,'familiarState'),(0x438,'projectileFlags')]:self.pi(p+off,q[k])
  for off,k in [(0x170,'active'),(0x171,'flag171'),(0xc3c,'countAsEnemy'),(0xc3d,'boss')]:self.pb(p+off,q[k])
  for off,k in [(0x340,'y'),(0x358,'yOffset'),(0x434,'bombYOffset')]:self.pf(p+off,q[k])
 def query_cache(self,rows):
  head=self.allocate(44);self.u.mem_write(head,bytes(44));self.pb(head+12,1);self.pb(head+13,1);self.pi(head,head);self.pi(head+4,head);self.pi(head+8,head);self.pi(self.world+0xe0,head);self.pi(self.world+0xe4,len(rows));self.cacheNodes=[];self.cachePayloads=[]
  for row in rows:
   raw=self.owned_alloc(48);self.pi(raw,48);self.pi(0xc7f618,self.ri(0xc7f618)+48);node=raw+4;self.cacheNodes.append(node);self.u.mem_write(node,bytes(44))
   for j,n in enumerate(row['key']):self.pi(node+16+j*4,n)
   self.pb(node+28,not row['owned']);payload=0
   if row['values']:
    size=len(row['values'])*4
    if row['owned']:
     raw=self.owned_alloc(size+4);self.pi(raw,size+4);self.pi(0xc7f618,self.ri(0xc7f618)+size+4);payload=raw+4
    else:payload=self.allocate(size)
    for j,i in enumerate(row['values']):self.pi(payload+j*4,self.addresses[i])
   self.pi(node+32,payload);self.pi(node+36,len(row['values']));self.pi(node+40,len(row['values']));self.cachePayloads.append(payload)
  ordered=sorted(zip([tuple(x['key']) for x in rows],self.cacheNodes));maximum=len(rows).bit_length()-1
  def link(items,parent,depth):
   if not items:return head
   mid=len(items)//2;node=items[mid][1];self.pi(node+4,parent);self.pi(node,link(items[:mid],node,depth+1));self.pi(node+8,link(items[mid+1:],node,depth+1));self.pb(node+12,0 if depth==maximum and depth>0 else 1);return node
  self.pi(head+4,link(ordered,head,0))
  if ordered:self.pi(head,ordered[0][1]);self.pi(head+8,ordered[-1][1])
  self.cacheHead=head
 def setup_world(self,q):
  self.pi(C.GAME+0x26614,q['mode']);self.world=C.ROOM+0x1218;self.u.mem_write(self.world,bytes(0x100));self.pi(C.ROOM+8,q['roomType']);self.pi(C.ROOM+0x1214,q['nextId']);self.pi(C.GAME+0x18300,C.ROOM);self.addresses=[]
  for i,row in enumerate(q['entities']):
   p=self.actor if row is None else self.allocate(0x1000)
   if row is not None:self.entity(p,row)
   self.addresses.append(p)
  self.buffers={}
  for name,offset in LISTS.items():
   row=q['lists'][name];p=self.allocate(max(1,row['capacity'])*4);self.buffers[name]=p;self.pi(self.world+offset,p);self.pi(self.world+offset+4,row['capacity']);self.pi(self.world+offset+8,len(row['values']))
   for j,i in enumerate(row['values']):self.pi(p+j*4,self.addresses[i])
  self.pi(self.world+0xa8,q['enemyCount']);self.pi(self.world+0xb0,q['bossCount']);self.query_cache(q['cache']);self.initialBytes=self.ri(0xc7f618);self.initialFreed=set(self.bindFreed);self.erased=[]
  filters=self.allocate(max(1,len(q['postFilters']))*12);self.pi(C.GAME+0x6774c,filters);self.pi(C.GAME+0x67750,filters+12*len(q['postFilters']))
  for j,key in enumerate(q['postFilters']):
   for k,n in enumerate(key):self.pi(filters+j*12+k*4,n)
  self.pi(C.GAME+0x67758,filters);self.pi(C.GAME+0x6775c,filters+(4 if q['postEvents'] else 0));self.pi(0xc7b630,0);self.pi(0xc7b634,0)
 def snapshot_world(self):
  lists={name:[self.addresses.index(self.ri(self.buffers[name]+j*4)) for j in range(self.ri(self.world+offset+8))] for name,offset in LISTS.items()};cache=[]
  def walk(node):
   if node==self.cacheHead:return
   walk(self.ri(node));cache.append(self.cacheNodes.index(node));walk(self.ri(node+8))
  walk(self.ri(self.cacheHead+4));assert len(cache)==self.ri(self.world+0xe4)
  return dict(phase=self.worldPhase,boundary=self.worldBoundary,message=self.message,lists=lists,enemyCount=self.ri(self.world+0xa8),bossCount=self.ri(self.world+0xb0),entities=[dict(id=self.ri(a+0x20),active=self.u.mem_read(a+0x170,1)[0]) for a in self.addresses],nextId=self.ri(C.ROOM+0x1214),cache=cache,erased=list(self.erased),cacheBytesDelta=self.ri(0xc7f618)-self.initialBytes,freedAllocations=len(self.bindFreed-self.initialFreed))
 def run_world(self,q):
  self.worldActive=False
  if q['entry']=='joined':
   prior=G.Harness.run_images(self,q['image'])['native'];assert prior['steps'][-1]['phase']=='returned';start=0x6fe613;bp=self.u.reg_read(X.UC_X86_REG_EBP);finish=self.ri(bp+4);expectedStack=bp+40;expectedSeh=self.ri(0);beforeRng=self.rng_snapshot()
  else:
   prior=None;B.Harness.run_bind(self,B.fixture());start=0x418500;finish=P.END
  self.setup_world(q);beforeActors=[bytes(self.u.mem_read(a,0x4c0 if q['entities'][i] is None else 0x1000)) for i,a in enumerate(self.addresses)]
  self.worldActive=self.bindActive=True;self.worldReturn=self.bindReturn=finish;steps=[]
  for index in q['calls']:
   if q['entry']=='direct':
    self.registers(start,0);self.pi(self.sp+4,self.addresses[index]);self.u.reg_write(X.UC_X86_REG_ECX,self.world);expectedStack=self.sp+8;expectedSeh=self.ri(0)
   self.worldPhase=self.worldBoundary=self.message=None;self.previous=None;self.done=False;self.u.emu_start(start,0xffffffff,count=600000);assert self.done and self.worldPhase is not None,('Missing explicit world boundary',hex(self.u.reg_read(X.UC_X86_REG_EIP)))
   if self.worldPhase=='returned':
    assert self.u.reg_read(X.UC_X86_REG_ESP)==expectedStack and self.ri(0)==expectedSeh
    if q['entry']=='joined':assert self.u.reg_read(X.UC_X86_REG_EAX)==self.actor
   steps.append(self.snapshot_world())
   if self.worldPhase!='returned':break
  for i,old in enumerate(beforeActors):
   now=bytes(self.u.mem_read(self.addresses[i],len(old)));assert now[:0x20]==old[:0x20] and now[0x24:0x170]==old[0x24:0x170] and now[0x171:]==old[0x171:],'Unrelated entity bytes mutated'
  if q['entry']=='joined':assert self.rng_snapshot()==beforeRng
  for ptr,old in self.immutable:assert bytes(self.u.mem_read(ptr,len(old)))==old
  self.worldActive=self.bindActive=False;return dict(input=copy.deepcopy(q),continuation=dict(factoryReturn=hex(finish),lastPC=hex(self.u.reg_read(X.UC_X86_REG_EIP)),returned=self.worldPhase=='returned') if q['entry']=='joined' else None,native=dict(prior=prior,steps=steps,rngUnchanged=True if q['entry']=='joined' else None))

def entity(ty=1000):return dict(type=ty,vtableType=ty if ty in VTS else 10,variant=35,subtype=0,id=77,flagsLo=0,active=0,flag171=0,countAsEnemy=0,boss=0,sortMode=0,sortOffset=0,y=10,yOffset=0,bombYOffset=0,familiarState=0,projectileFlags=0)
def fixture():return dict(entry='direct',entities=[entity()],calls=[0],mode=1,roomType=0,nextId=999,enemyCount=4,bossCount=2,lists={k:dict(values=[],capacity=16) for k in LISTS},cache=[],postFilters=[],postEvents=False)
def main():
 h=Harness();cases=[]
 def add(q,label):
  try:cases.append(dict(label=label,**h.run_world(q)))
  except Exception:(O/'failed-input.json').write_text(json.dumps(dict(index=len(cases),label=label,input=q),indent=2)+'\n',encoding='utf8');raise
 add(fixture(),'original ordinary list, active flag, sorted list, update list and empty query cache')
 rows=json.loads((R/'qa/native-image-bind-evidence.json').read_text(encoding='utf8'))['cases']
 for i in [28,29,30,31]:
  q=fixture();q['entry']='joined';q['mode']=0;q['entities']=[None];q['image']=copy.deepcopy(rows[i]['input']);add(q,'original Effect stack continues through world registration to factory return')
 for ty in VTS:
  q=fixture();q['entities']=[entity(ty),entity()];q['entities'][0]['countAsEnemy']=1;q['entities'][0]['boss']=1;q['entities'][1].update(active=1,id=15);q['lists']['sorted']['values']=[1];add(q,'real per-type predicates and sorting virtual methods')
 for subtype in [0,1,0xffffffff]:
  q=fixture();q['entities'][0]=entity(8);q['entities'][0]['subtype']=subtype;add(q,'bomb subtype determines priority versus ordinary registration')
 for ty,variant in [(10,35),(866,0),(3,242),(9,11),(1000,203)]:
  for enabled in [False,True]:
   q=fixture();q['entities'][0]=entity(ty);q['entities'][0].update(variant=variant,countAsEnemy=1,boss=1,familiarState=1,flag171=1)
   if ty in [10,866]:q['entities'][0]['flagsLo']=0x20000000 if not enabled else 0
   if ty==3:q['entities'][0]['flag171']=int(enabled)
   if ty==9:q['entities'][0]['projectileFlags']=0 if enabled else 0x80000000
   if ty==1000:q['entities'][0]['variant']=203 if enabled else 35
   add(q,'enemy and boss counts follow original virtual predicates, not type ranges')
 for active in [0,1,2]:
  for flags in [0,8]:
   q=fixture();q['entities']=[entity(),entity()];q['entities'][0].update(active=active,flagsLo=flags);q['lists']['updates']['values']=[0,1,0,0];q['calls']=[0,0];add(q,'repeated registration removes all previous update occurrences before optional re-add')
 for name in LISTS:
  q=fixture();q['lists'][name]['capacity']=0
  if name=='priority':q['entities'][0]=entity(1)
  if name=='familiar206':q['entities'][0]=entity(3);q['entities'][0]['variant']=206
  add(q,'true capacity log boundary retains already-performed registration mutations: '+name)
 for owned in [False,True]:
  for count in [1,3,7]:
   q=fixture();keys=[[1000,35,0],[1000,35,-1],[1000,-1,-1],[999,35,0],[1000,36,0],[1001,-1,-1],[1000,35,1]][:count]
   q['cache']=[dict(key=key,owned=owned,values=[0,0] if j%2==0 else []) for j,key in enumerate(keys)];q['calls']=[0,0];add(q,'nonempty signed tuple cache deletes exact and wildcard results with real payload ownership')
 for mode in [0,1,2,9]:
  for room in [0,16]:
   for offset in [-300,0,6000]:
    q=fixture();q['roomType']=room;q['entities']=[entity(),entity(),entity()];q['entities'][0].update(sortMode=mode,sortOffset=offset,id=2047,y=-1.005,yOffset=.125);q['entities'][1].update(active=1,id=1,sortMode=0);q['entities'][2].update(active=1,id=900,sortMode=2,y=30);q['lists']['sorted']['values']=[1,2];add(q,'original depth key signed clamps, room-16 path and pinned floor')
 for i in [28,29,30,31]:
  q=fixture();q['entry']='joined';q['mode']=0;q['entities']=[None,entity()];q['entities'][1].update(active=1,id=5);q['lists']['sorted']['values']=[1];q['image']=copy.deepcopy(rows[i]['input']);q['nextId']=0xffffffff;q['cache']=[dict(key=[1000,-1,-1],owned=True,values=[1])];add(q,'same-stack room ID wraps and real cache invalidation/sorting before factory return')
 for filters in [[[1000,35,0]],[[1000,-1,-1]],[[1000,99,0]]]:
  q=fixture();q['entry']='joined';q['mode']=0;q['entities']=[None];q['image']=copy.deepcopy(rows[28]['input']);q['postFilters']=filters;add(q,'matching factory post-filter stops before real additional effect generation')
 q=fixture();q['entry']='joined';q['mode']=0;q['entities']=[None];q['image']=copy.deepcopy(rows[28]['input']);q['postEvents']=True;add(q,'nonempty post-spawn event registry respects actual initialized eligibility flag')
 for mode in [0,1,2,3]:
  q=fixture();q['mode']=mode;q['entities']=[entity(1)];add(q,'player count predicate depends on actual game mode')
 q=fixture();q['entry']='joined';q['mode']=0;q['entities']=[None];q['image']=copy.deepcopy(rows[29]['input']);q['postFilters']=[[1000,99,0]];add(q,'positive Effect subtype normalizes to zero for factory post-filter matching')
 for reverse in [False,True]:
  q=fixture();q['entities']=[entity() for _ in range(7)];q['calls']=list(range(7))[::(-1 if reverse else 1)]
  for i,e in enumerate(q['entities']):e.update(variant=10+i,active=1,flagsLo=8)
  q['cache']=[dict(key=[1000,10+i,0],owned=bool(i%2),values=[i]) for i in range(7)];add(q,'sequential signed-key removal exercises actual red-black deletion rotations')
 q=fixture();q['entities']=[entity(),entity(10),entity(3)];q['entities'][0]['variant']=203;q['entities'][1].update(countAsEnemy=1,boss=1);q['entities'][2]['variant']=206;q['calls']=[0,1,2,0];add(q,'multiple entity registration preserves tie order and separates repeat updates')
 q=fixture();q['entities']=[entity(10)];q['entities'][0].update(countAsEnemy=1,boss=1);q['enemyCount']=q['bossCount']=0xffffffff;add(q,'original enemy and boss counters wrap as unsigned words')
 sources=[A/f'native_full/pseudocode/{a:08x}.c' for a in EXTRA]+[A/'native_full/functions.jsonl'];prev=json.loads((R/'qa/native-image-bind-evidence.json').read_text(encoding='utf8'))
 out=dict(schemaVersion=1,scope=__doc__,peSha256=prev['peSha256'],crtPath=prev['crtPath'],crtSha256=prev['crtSha256'],crtFloor=dict(address=hex(CRT_FLOOR),featureLevel=2,gameConversionFeatureLevel=0),totalCases=len(cases),worldInstructions=h.worldInstructions,executedInstructions=h.instructions,helperCalls=h.worldCalls,gameplayAdapters=[],sourceFiles=[dict(path=str(p),sha256=hashlib.sha256(p.read_bytes()).hexdigest()) for p in sources if p.exists()],snippets=h.snippets,branches=list(h.branches.values()),generatorSha256=hashlib.sha256(Path(__file__).read_bytes()).hexdigest(),dependencySha256={n:hashlib.sha256((R/'scripts'/n).read_bytes()).hexdigest() for n in ['verify-native-image-bind.py']+list(prev['dependencySha256'])},cases=cases)
 (R/'qa/native-world-register-evidence.json').write_text(json.dumps(out,indent=2)+'\n',encoding='utf8');print(json.dumps({k:out[k] for k in ['totalCases','worldInstructions','executedInstructions']}))
if __name__=='__main__':main()
