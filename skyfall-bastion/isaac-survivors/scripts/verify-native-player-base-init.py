"""Same-stack original Player Base.Init with actual config construction.
XML field assignment and warm resources are explicit fixtures, not loading.
Full Player.Init, manager return and normal native world frame remain unknown.
"""
from pathlib import Path
import hashlib,importlib.util,json,struct,xml.etree.ElementTree as ET
R=Path(__file__).resolve().parents[1];O=R/'qa/native-player-base-init';O.mkdir(exist_ok=True)
s=importlib.util.spec_from_file_location('player_rng',R/'scripts/verify-native-player-init-rng.py');Q=importlib.util.module_from_spec(s);s.loader.exec_module(Q)
P,C,A,U,X=Q.P,Q.C,Q.A,Q.U,Q.X
EXTRA=[0x694230,0x7579c0];END=0x3000f000
NORMALIZE=P.I.POINTERS+[0x78,0x98,0x3cc]
XML=Q.RESOURCE/'entities2.xml'
FIELDS={0x24:'shadowScale',0x28:'contactDamage',0x38:'radius',0x3c:'scaleX',0x40:'scaleY',0x44:'mass',0x4c:'friction',0x50:'baseHP',0x54:'stageHP'}

def config():
 row=next(x for x in ET.parse(XML).getroot() if x.get('id')=='1' and x.get('variant','0')=='0' and x.get('subtype','0')=='0')
 return dict(shadowScale=float(row.get('shadowSize'))/100,contactDamage=float(row.get('collisionDamage')),radius=float(row.get('collisionRadius')),scaleX=1,scaleY=1,mass=float(row.get('collisionMass')),friction=float(row.get('friction')),baseHP=float(row.get('baseHP')),stageHP=float(row.get('stageHP')),vertices=int(row.get('numGridCollisionPoints')),filename=row.get('anm2path'))

class Harness(Q.Harness):
 def __init__(self):
  self.baseActive=False;self.configActive=False;super().__init__();self.baseInstructions=0;self.configInstructions=0;self.baseCode={};self.put(END,b'\xcc')
  for line in (A/'native_full/functions.jsonl').open(encoding='utf8'):
   row=json.loads(line)
   if int(row['address'],16) in EXTRA:
    for i,b in enumerate(row['body']):self.baseCode[row['address']+'_'+str(i)]=(int(b['start'],16),int(b['end'],16)+1)
  cs=P.L.Cs(P.L.CS_ARCH_X86,P.L.CS_MODE_32)
  for name,(lo,hi) in self.baseCode.items():
   raw=self.pe.bytes_at(lo,hi-lo);self.put(lo,raw);self.snippets.append(dict(name='player-base-'+name,start=hex(lo),endExclusive=hex(hi),bytes=len(raw),sha256=hashlib.sha256(raw).hexdigest()));asm=[]
   for x in cs.disasm(raw,lo):
    self.pc.add(x.address);asm.append(f'{x.address:08x}: {x.mnemonic} {x.op_str}')
    if x.mnemonic=='call':raise RuntimeError('New constructor/color dependency requires explicit audit')
   (O/(name+'.asm.txt')).write_text('\n'.join(asm)+'\n',encoding='utf8')
  for page in self.pages:
   if page<0xc00000:self.u.mem_protect(page,4096,U.UC_PROT_READ|U.UC_PROT_EXEC)
 def guard(self,u,access,a,size,value,_):
  if self.configActive:
   if self.cfg<=a and a+size<=self.cfg+0x168:return
   if not C.STACK<=a<C.STACK+0x20000:raise RuntimeError(f'Unexpected config constructor write {a:#x}')
  if self.baseActive and a<P.PLAYER+P.SIZE and a+size>P.PLAYER:
   if not (P.PLAYER<=a and a+size<=P.PLAYER+0x41c):raise RuntimeError(f'Base.Init player-specific write {a:#x}')
  return super().guard(u,access,a,size,value,_)
 def guard_low_read(self,u,access,a,size,value,_):
  if self.baseActive:
   if any(a<start+len(raw) and a+size>start for start,raw in self.configTables):raise RuntimeError('Unparsed item/player config record read')
   if a<self.cfg+0x168 and a+size>self.cfg:
    off=a-self.cfg
    allowed=[(o,o+4) for o in FIELDS]+[(0x48,0x4c),(0xb0,0xb1),(0xc4,0xc8),(0x74,0x8c)]
    if not any(lo<=off and off+size<=hi for lo,hi in allowed):raise RuntimeError(f'Unproven entity config read +{off:#x} at {u.reg_read(X.UC_X86_REG_EIP):#x}')
    self.configReads.add((off,size))
  return super().guard_low_read(u,access,a,size,value,_)
 def owned_alloc(self,n):
  addr=super().owned_alloc(n)
  if self.baseActive:self.baseAllocations.append(dict(address=hex(addr),bytes=n))
  return addr
 def heap_free(self,addr,n=None):
  if self.baseActive:self.baseFrees.append(dict(address=hex(addr),bytes=self.owned[addr]))
  return super().heap_free(addr,n)
 def fault(self,u,access,address,size,value,_):
  (O/'memory-fault.json').write_text(json.dumps(dict(address=hex(address),size=size,access=access,pc=hex(u.reg_read(X.UC_X86_REG_EIP))),indent=2)+'\n',encoding='utf8');return False
 def hook(self,u,a,size,_):
  if self.configActive and a==END:self.done=True;u.emu_stop();return
  if self.baseActive:
   if a in [0x755b16,0x40ea50,0xa112c0]:
    self.basePhase={0x755b16:'returned-to-player-init',0x40ea50:'cold-resource',0xa112c0:'logger'}[a];self.baseBoundary=hex(a);self.done=True;u.emu_stop();return
   if a in [0x6a93a0,0x6a98b0,0x694fb0,0x69ba90,0x6ac2a0,0x7579c0]:
    sp=u.reg_read(X.UC_X86_REG_ESP);self.baseCalls.append(dict(function=hex(a),returnAddress=hex(self.ri(sp)),receiver=hex(u.reg_read(X.UC_X86_REG_ECX))))
   if a==0x42f430:
    ptr=u.reg_read(X.UC_X86_REG_ECX);assert ptr==P.PLAYER+0x178
    begin,end,cap=[self.ri(ptr+i) for i in [0,4,8]];self.baseGrowth.append(dict(size=(end-begin)//8,capacity=(cap-begin)//8))
  before=self.instructions;r=super().hook(u,a,size,_)
  if self.baseActive:self.baseInstructions+=self.instructions-before
  if self.configActive:self.configInstructions+=self.instructions-before
  return r
 def normalized(self):
  raw=bytearray(self.u.mem_read(P.PLAYER,0x4c0))
  for off in NORMALIZE:raw[off:off+4]=bytes(4)
  return list(struct.unpack('<304I',raw))
 def prepare_config(self,q):
  # Original map allocation is 0x180 (0x69ea30), payload starts +0x18.
  # Replace the older deliberately partial constructor fixture, not its cache.
  head=self.ri(C.APP+0x2a670);old=self.ri(head+4);node=self.allocate(0x180);self.cfg=node+0x18
  self.u.mem_write(node,b'\xa5'*0x180);self.u.mem_write(node,bytes(self.u.mem_read(old,0x18)))
  saved=self.u.context_save();sp=C.STACK+0x18000;self.pi(sp,END);self.u.reg_write(X.UC_X86_REG_ESP,sp);self.u.reg_write(X.UC_X86_REG_ECX,self.cfg)
  self.configActive=True;self.done=False;self.previous=None;before=self.instructions
  self.u.emu_start(0x694230,0xffffffff,count=10000)
  assert self.done and self.u.reg_read(X.UC_X86_REG_ESP)==sp+4
  constructor=[self.ri(self.cfg+i*4) for i in range(90)];self.configActive=False;self.u.context_restore(saved)
  self.configCtorDelta=self.instructions-before
  for off in [0,4,8]:self.pi(head+off,node)
  self.pi(self.cfg,1);self.pi(self.cfg+4,0);self.pi(self.cfg+8,0)
  for off,k in FIELDS.items():self.pf(self.cfg+off,q['config'][k])
  self.pi(self.cfg+0x48,q['config']['vertices']);self.pb(self.cfg+0xb0,q['loaded']);self.bstring(self.cfg+0x74,q['config']['filename'])
  return constructor
 def run_base(self,q):
  prefix=Q.Harness.run_init(self,dict(seed=q['seed'],counts=q['counts']))
  assert prefix['native']['phase']=='base-init'
  sp=self.u.reg_read(X.UC_X86_REG_ESP);bp=self.u.reg_read(X.UC_X86_REG_EBP);seh=self.ri(0);args=[self.ri(sp+i) for i in [4,8,12,16]]
  assert self.ri(sp)==0x755b16 and self.u.reg_read(X.UC_X86_REG_ECX)==P.PLAYER
  protected=[]
  for off in Q.VECTORS:
   begin,cap=self.ri(P.PLAYER+off),self.ri(P.PLAYER+off+8);protected.append((begin,bytes(self.u.mem_read(begin,cap-begin))))
  constructor=self.prepare_config(q);self.pi(C.GAME+0x264f8,q['frame']);self.pi(C.GAME,q['stage'])
  initial=bytes(self.u.mem_read(P.PLAYER,P.SIZE));q=dict(q,baseSeed=args[3],beforeWords=self.normalized());rng=self.rng_snapshot();cfgRaw=bytes(self.u.mem_read(self.cfg,0x168))
  assert all(self.ri(P.PLAYER+o)==0 for o in [0x178,0x17c,0x180,0x3d4,0x3d8,0x408])
  self.baseCalls=[];self.baseGrowth=[];self.baseAllocations=[];self.baseFrees=[];self.configReads=set();self.basePhase=self.baseBoundary=None
  self.baseActive=self.playerActive=self.bindActive=self.imageActive=True;self.initActive=False;self.done=False;self.previous=None;before=self.instructions
  self.u.emu_start(0x6a93a0,0xffffffff,count=100000)
  assert self.done and self.basePhase,(self.playerPhase,self.bindPhase,hex(self.u.reg_read(X.UC_X86_REG_EIP)))
  final=bytes(self.u.mem_read(P.PLAYER,P.SIZE));changed=[i for i,(a,b) in enumerate(zip(initial,final)) if a!=b]
  assert final[0x41c:]==initial[0x41c:]
  for ptr,raw in protected+self.configTables+self.immutable:assert bytes(self.u.mem_read(ptr,len(raw)))==raw
  assert bytes(self.u.mem_read(self.cfg,0x168))==cfgRaw and self.rng_snapshot()==rng
  assert bytes(self.u.mem_read(P.PLAYER-32,28))==b'\xcd'*28 and bytes(self.u.mem_read(P.PLAYER+P.SIZE,32))==b'\xdc'*32
  returned=self.basePhase=='returned-to-player-init'
  if returned:assert self.u.reg_read(X.UC_X86_REG_ESP)==sp+20 and self.u.reg_read(X.UC_X86_REG_EBP)==bp and self.ri(0)==seh
  shape=P.L.Harness.snapshot_shape(self,P.PLAYER)
  projection=dict(words=self.normalized(),shape=shape,growthTrace=self.baseGrowth,allocations=[x['bytes'] for x in self.baseAllocations],frees=[x['bytes'] for x in self.baseFrees],configConstructorWords=constructor) if returned else None
  out=dict(phase=self.basePhase,boundary=self.baseBoundary,projection=projection,instructions=self.instructions-before,configInstructions=self.configCtorDelta,calls=self.baseCalls,configReads=[dict(offset=o,bytes=n) for o,n in sorted(self.configReads)],allocations=self.baseAllocations,frees=self.baseFrees,changedOffsets=changed,rngVectorsUnchanged=True,playerTailUnchanged=True,globalRngUnchanged=True,configAndTablesUnchanged=True,sharedDefinitionsUnchanged=True,redzonesUnchanged=True,stackRestored=returned,baseArguments=args,managerCount=1,originalPlayerInitReturn='0x9b9035',shape=shape)
  self.baseActive=self.playerActive=self.bindActive=self.imageActive=False
  return dict(input=q,native=out)

def fixture():return dict(**Q.fixture(),frame=0,stage=1,loaded=True,config=config())
def main():
 h=Harness();cases=[]
 def add(q,label):
  try:cases.append(dict(label=label,**h.run_base(q)))
  except Exception:(O/'failed-input.json').write_text(json.dumps(dict(input=q,pc=hex(h.u.reg_read(X.UC_X86_REG_EIP))),indent=2)+'\n',encoding='utf8');raise
 for seed in [1,42,5489,0x7fffffff,0x80000000,0xffffffff]:
  q=fixture();q['seed']=seed;add(q,'selected Player XML fields after original config construction and original RNG prefix')
 for frame,stage in [(1,1),(257,5),(2147483647,10)]:
  q=fixture();q.update(frame=frame,stage=stage);add(q,'explicit frame/stage counterfactual; not an outer native clock')
 q=fixture();q['config'].update(shadowScale=.32,friction=.5);add(q,'synthetic independent shadow/friction counterfactual, not original Player data')
 for seed in [1,42]:
  q=fixture();q.update(seed=seed,loaded=False);add(q,'actual cold-resource entry; no fabricated resource success')
 prev=json.loads((R/'qa/native-player-init-rng-evidence.json').read_text(encoding='utf8'))
 source=[A/'native_full/pseudocode'/f'{a:08x}.c' for a in EXTRA+[0x6950c0,0x698b40,0x69ea30,0x69d8f0,0x6a93a0,0x6a98b0,0x69ba90]]+[XML]
 out=dict(schemaVersion=1,scope=__doc__,peSha256=prev['peSha256'],totalCases=len(cases),baseInstructions=h.baseInstructions,configInstructions=h.configInstructions,executedInstructions=h.instructions,selectedConfig=config(),normalizationOffsets=NORMALIZE,gameplayAdapters=[],generatorSha256=hashlib.sha256(Path(__file__).read_bytes()).hexdigest(),dependencySha256={n:hashlib.sha256((R/'scripts'/n).read_bytes()).hexdigest() for n in ['verify-native-player-init-rng.py']+list(prev['dependencySha256'])},sourceFiles=[dict(path=str(p),sha256=hashlib.sha256(p.read_bytes()).hexdigest()) for p in source],snippets=h.snippets,branches=list(h.branches.values()),cases=cases)
 (R/'qa/native-player-base-init-evidence.json').write_text(json.dumps(out,indent=2)+'\n',encoding='utf8')
 print(json.dumps({k:out[k] for k in ['totalCases','baseInstructions','configInstructions','executedInstructions']}));print(json.dumps(dict(phases={x:sum(c['native']['phase']==x for c in cases) for x in set(c['native']['phase'] for c in cases)})))
if __name__=='__main__':main()
