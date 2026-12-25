"""Original shape vector growth and newly constructed second Effect.Init.

Heap/OS and warm resource fixtures remain explicit. No engine startup claim.
"""
from pathlib import Path
import copy,hashlib,importlib.util,json,random,struct
R=Path(__file__).resolve().parents[1];O=R/'qa/native-shape-growth';O.mkdir(exist_ok=True)
s=importlib.util.spec_from_file_location('shape_construct',R/'scripts/verify-native-effect-construction.py');K=importlib.util.module_from_spec(s);s.loader.exec_module(K)
J,W,G,F,B,I,E,S,N,D,P,T,C,A,U,X=K.J,K.W,K.G,K.F,K.B,K.I,K.E,K.S,K.N,K.D,K.P,K.T,K.C,K.A,K.U,K.X
from capstone import Cs,CS_ARCH_X86,CS_MODE_32
EXTRA=[0x42f430,0x4268e0]
END=0x3000a000

class Harness(K.Harness):
 def __init__(self):
  self.shapeActive=self.measuring=self.joinedShape=False;self.shapeCases=[];super().__init__();self.shapeInstructions=0;self.shapeCalls={};self.shapeCode={};self.put(END,b'\xcc')
  for line in (A/'native_full/functions.jsonl').open(encoding='utf8'):
   row=json.loads(line)
   if int(row['address'],16) in EXTRA:
    for i,b in enumerate(row['body']):self.shapeCode[row['address']+'_'+str(i)]=(int(b['start'],16),int(b['end'],16)+1)
  cs=Cs(CS_ARCH_X86,CS_MODE_32)
  for name,(lo,hi) in self.shapeCode.items():
   raw=self.pe.bytes_at(lo,hi-lo);self.put(lo,raw);self.snippets.append(dict(name='shape-growth-'+name,start=hex(lo),endExclusive=hex(hi),bytes=len(raw),sha256=hashlib.sha256(raw).hexdigest()));asm=[]
   for x in cs.disasm(raw,lo):
    self.pc.add(x.address);asm.append(f'{x.address:08x}: {x.mnemonic} {x.op_str}')
    if x.mnemonic.startswith('j') and x.mnemonic!='jmp':self.branches[x.address]=dict(address=hex(x.address),function='shape-growth-'+name,target=int(x.op_str,16),fallthrough=x.address+x.size,taken=0,notTaken=0)
   (O/(name+'.asm.txt')).write_text('\n'.join(asm)+'\n',encoding='utf8')
  self.shapeStops={0x415bc0:'length-error',0x40cee0:'allocation-error',self.ri(0xb18894):'invalid-parameter'}
  for page in self.pages:
   if page<0xc00000:self.u.mem_protect(page,4096,U.UC_PROT_READ|U.UC_PROT_EXEC)
 def fault(self,u,access,address,size,value,_):
  (O/'memory-fault.json').write_text(json.dumps(dict(address=hex(address),size=size,access=access,pc=hex(u.reg_read(X.UC_X86_REG_EIP))),indent=2)+'\n',encoding='utf8');return False
 def guard(self,u,access,a,size,value,_):
  if self.shapeActive and self.joinedShape and any(lo<=a and a+size<=hi for lo,hi in [(N.STATE,N.STATE+2496),(N.INDEX,N.INDEX+4),(N.LOG+4,N.LOG+8),(N.HEAP,self.rngHeap),(self.world,self.world+0x100),(C.ROOM+0x1214,C.ROOM+0x1218),(0xc7b630,0xc7b638)]):return
  return super().guard(u,access,a,size,value,_)
 def owned_alloc(self,n):
  address=super().owned_alloc(n)
  if self.measuring:self.measuredAllocations.append(n)
  return address
 def heap_free(self,addr,n=None):
  if self.measuring:self.measuredFrees.append(self.owned[addr])
  return super().heap_free(addr,n)
 def begin_measure(self,q,ret):
  assert not self.measuring
  self.measuring=True;self.measuredInput=q;self.measureReturn=ret;self.measuredAllocations=[];self.measuredFrees=[];self.measuredGrowth=[]
 def end_measure(self):
  self.measuring=False;snapshot=self.snapshot_shape(self.actor)
  if snapshot['capacity']*8>=4096:assert self.ri(self.actor+0x178)%32==0
  result=dict(shape=snapshot,growthTrace=self.measuredGrowth,allocations=self.measuredAllocations,frees=self.measuredFrees,insertedIndex=(self.u.reg_read(X.UC_X86_REG_EAX)-self.ri(self.actor+0x178))//8 if self.measuredInput['entry']=='insert' else None)
  self.shapeCases.append(dict(prepared=self.measuredInput,native=result))
 def hook(self,u,a,size,_):
  if self.shapeActive:
   if self.measuring and a==self.measureReturn:self.end_measure()
   if a==0x6ac2a0:
    sp=u.reg_read(X.UC_X86_REG_ESP);actor=u.reg_read(X.UC_X86_REG_ECX);assert actor==self.actor;config=self.ri(actor+0x330)
    q=dict(entry='shape',initial=self.snapshot_shape(actor),request=dict(bits=[self.ri(sp+i) for i in [4,8,12]],vertices=self.si(sp+16)),config=dict(scaleBits=[self.ri(config+i) for i in [0x3c,0x40]],vertices=self.si(config+0x48)))
    self.begin_measure(q,self.ri(sp))
   if a in self.shapeStops or a==self.shapeReturn:
    self.shapePhase=self.shapeStops.get(a,'returned');self.shapeBoundary=hex(a);self.done=True;u.emu_stop();return
   if a==N.CAPTURE:
    sp=u.reg_read(X.UC_X86_REG_ESP);skip,count,buffer,hp=[self.ri(sp+i) for i in [4,8,12,16]];assert (skip,count,hp)==(0,64,0) and C.DATA<=buffer<self.heap
    self.serviceCounts['RtlCaptureStackBackTrace']=self.serviceCounts.get('RtlCaptureStackBackTrace',0)+1;self.previous=None;self.ret(0,16);return
   if a in EXTRA+[0x6ac2a0,0x40cf00,0xaef15c]:self.shapeCalls[hex(a)]=self.shapeCalls.get(hex(a),0)+1
   if a==0x42f430:
    ptr=u.reg_read(X.UC_X86_REG_ECX);begin=self.ri(ptr);row=dict(size=(self.ri(ptr+4)-begin)//8,capacity=(self.ri(ptr+8)-begin)//8);self.growthTrace.append(row)
    if self.measuring:self.measuredGrowth.append(row)
  before=self.instructions;r=super().hook(u,a,size,_)
  if self.shapeActive:self.shapeInstructions+=self.instructions-before
  return r
 def snapshot_shape(self,actor):
  begin,end,cap=[self.ri(actor+off) for off in [0x178,0x17c,0x180]]
  return dict(size=(end-begin)//8,capacity=(cap-begin)//8,points=[self.vec(a) for a in range(begin,end,8)],shapeBits=[self.ri(actor+off) for off in [0x370,0x374,0x378]],tailWords=[self.ri(a) for a in range(end,cap,4)])
 def invoke(self,entry,ecx,args):
  context=self.u.context_save();stack=bytes(self.u.mem_read(C.STACK+0x10000,0x10000));seh=self.ri(0);sp=C.STACK+0x8000;self.pi(sp,END)
  for i,v in enumerate(args):self.pi(sp+4+i*4,v)
  self.u.reg_write(X.UC_X86_REG_ESP,sp);self.u.reg_write(X.UC_X86_REG_ECX,ecx);self.bindActive=self.shapeActive=True;self.imageActive=False;self.bindReturn=0xffffffff;self.shapeReturn=END;self.shapePhase=self.shapeBoundary=None;self.previous=None;self.done=False
  self.u.emu_start(entry,0xffffffff,count=500000)
  assert self.done and self.shapePhase=='returned',(hex(entry),self.shapePhase,self.bindPhase,self.bindBoundary)
  assert self.u.reg_read(X.UC_X86_REG_ESP)==sp+4+len(args)*4 and self.ri(0)==seh
  value=self.u.reg_read(X.UC_X86_REG_EAX);self.u.context_restore(context);assert bytes(self.u.mem_read(C.STACK+0x10000,0x10000))==stack
  self.shapeActive=self.bindActive=False;self.previous=None;return value
 def run_direct(self,q):
  self.shapeActive=self.measuring=self.joinedShape=False;B.Harness.run_bind(self,B.fixture());self.actor=E.POOL;K.Harness.construct(self,self.actor,[0]*304);self.growthTrace=[]
  old=q['initial'];capacity=old['capacity'];begin=self.invoke(0x40cf00,capacity*8,[]) if capacity else 0
  for off,value in [(0x178,begin),(0x17c,begin+old['size']*8),(0x180,begin+capacity*8)]:self.pi(self.actor+off,value)
  words=[v[k] for v in old['points'] for k in ['x','y']]+old['tailWords'];assert len(words)==capacity*2
  if words:self.u.mem_write(begin,struct.pack('<'+'I'*len(words),*words))
  for i,v in enumerate(old['shapeBits']):self.pi(self.actor+0x370+i*4,v)
  rng=self.rng_snapshot();no=len(self.shapeCases)
  if q['entry']=='insert':
   source=begin+q['sourceIndex']*8 if q['sourceIndex'] is not None else self.allocate(8)
   if q['sourceIndex'] is None:
    for i,k in enumerate(['x','y']):self.pi(source+i*4,q['point'][k])
   self.begin_measure(q,END);self.invoke(0x42f430,self.actor+0x178,[begin+8*q['index'],source])
  else:
   config=self.allocate(0x100);self.pi(self.actor+0x330,config)
   for off,v in zip([0x3c,0x40,0x48],[*q['config']['scaleBits'],q['config']['vertices']]):self.pi(config+off,v)
   self.invoke(0x6ac2a0,self.actor,[*q['request']['bits'],q['request']['vertices']])
  assert len(self.shapeCases)==no+1 and self.rng_snapshot()==rng
  assert self.shapeCases[-1]['prepared']==q
  return self.shapeCases[-1]
 def snapshot_update(self):
  value=self.snapshot_gore();head=self.ri(self.actor+0x3cc);assert head-4 in self.owned and head-4 not in self.bindFreed
  value['words'][0x3cc//4]=0;return value
 def snapshot_membership(self,actor):
  names={a:'fixture-'+str(i) for i,a in enumerate(self.addresses)};names[self.poolBase]='first';names[actor]='second';lists={}
  for name,offset in W.LISTS.items():
   start=self.ri(self.world+offset);count=self.ri(self.world+offset+8);values=[self.ri(start+i*4) for i in range(count)];assert all(a in names for a in values);lists[name]=[names[a] for a in values]
  return dict(lists=lists,nextId=self.ri(C.ROOM+0x1214),firstId=self.ri(self.poolBase+0x20),secondId=self.ri(actor+0x20),enemyCount=self.ri(self.world+0xa8),bossCount=self.ri(self.world+0xb0))
 def run_joined(self,q):
  self.shapeActive=False;prior=K.Harness.run_construct(self,q);actor=self.poolBase+self.stride;first=bytes(self.u.mem_read(self.poolBase,0x4c0));beforeRng=self.rng_snapshot();sp=self.u.reg_read(X.UC_X86_REG_ESP)
  worldBefore=self.snapshot_membership(actor)
  self.joinedShape=True;self.loopActive=False;self.shapeActive=self.bindActive=self.imageActive=True;self.bindReturn=0xffffffff;self.shapeReturn=0x7033db;self.shapePhase=self.shapeBoundary=None;self.growthTrace=[];self.previous=None;self.done=False
  self.actor=actor;self.sprite=actor+0x48
  self.u.emu_start(0x5cdb20,0xffffffff,count=500000)
  assert self.done and self.shapePhase=='returned',(self.shapePhase,self.shapeBoundary,self.bindPhase,self.bindBoundary,hex(self.u.reg_read(X.UC_X86_REG_EIP)))
  assert self.u.reg_read(X.UC_X86_REG_EAX)==actor and bytes(self.u.mem_read(self.poolBase,0x4c0))==first
  out=dict(phase=self.shapePhase,boundary=self.shapeBoundary,shape=self.snapshot_shape(actor),growthTrace=self.growthTrace,rngBefore=beforeRng,rngAfter=self.rng_snapshot(),firstUnchanged=True,stackDelta=self.u.reg_read(X.UC_X86_REG_ESP)-sp)
  assert self.u.reg_read(X.UC_X86_REG_ESP)==self.expectedStack and self.u.reg_read(X.UC_X86_REG_EBP)==self.originalBP and self.ri(0)==self.expectedSeh
  self.shapeActive=self.imageActive=False;self.goreActive=self.bindActive=True;self.goreReturn=0x70344e;self.phase=self.boundary=None;self.previous=None;self.done=False;self.castResult=None;self.colorReturned=False
  g=q['gore'];bp=self.u.reg_read(X.UC_X86_REG_EBP);color=self.ri(bp+0x18);updatePrepared=dict(state=self.snapshot_update(),animationOwner=True,animationEnabled=bool(self.u.mem_read(actor+0x151,1)[0]),color=[self.ri(color+i*4) for i in range(11)],heightArgumentBits=self.ri(bp+0x1c),roomShape=g['roomShape'],bounds=g['bounds'],roomType=g['world']['roomType'],roomSpeedMode=g['roomSpeedMode'],challenge22=g['challenge22'],worldFlag=g['worldFlag'],animations=copy.deepcopy(g['world']['image']['effect']['binding']['animations']))
  assert self.ri(actor+0x78)==self.sprite and self.ri(actor+0x98)==self.sprite
  updateRng=self.rng_snapshot();updateStack=self.u.reg_read(X.UC_X86_REG_ESP);seh=self.ri(0)
  self.u.emu_start(0x7033db,0xffffffff,count=600000);assert self.done and self.phase=='returned',(self.phase,self.boundary)
  assert self.u.reg_read(X.UC_X86_REG_ESP)==updateStack and self.ri(0)==seh and self.rng_snapshot()==updateRng
  assert bytes(self.u.mem_read(self.poolBase,0x4c0))==first
  worldAfter=self.snapshot_membership(actor);assert worldAfter['nextId']==((worldBefore['nextId']+1)&0xffffffff) and worldAfter['secondId']==worldBefore['nextId'] and worldAfter['firstId']==worldBefore['firstId']
  assert worldAfter['enemyCount']==worldBefore['enemyCount'] and worldAfter['bossCount']==worldBefore['bossCount'] and self.u.mem_read(actor+0x170,1)[0]==1
  for name,values in worldBefore['lists'].items():assert worldAfter['lists'][name].count('second')==int('first' in values) and len(worldAfter['lists'][name])==len(values)+int('first' in values)
  for ptr,old in self.immutable:assert bytes(self.u.mem_read(ptr,len(old)))==old,'Borrowed animation definition changed'
  out['worldBefore']=worldBefore;out['worldAfter']=worldAfter;out['sharedDefinitionsUnchanged']=True
  out['update']=dict(prepared=updatePrepared,native=dict(phase=self.phase,boundary=self.boundary,castResult='effect',colorReturned=self.colorReturned,state=self.snapshot_update(),rngUnchanged=True))
  self.goreActive=self.bindActive=False;return dict(input=q,native=out)

def main():
 h=Harness();joined=[];rng=random.Random(2026101628)
 def initial(capacity,size):
  return dict(size=size,capacity=capacity,points=[dict(x=rng.getrandbits(32),y=rng.getrandbits(32)) for _ in range(size)],shapeBits=[0,0,0],tailWords=[0xa5a5a5a5]*((capacity-size)*2))
 def add(q,label):
  try:
   c=h.run_direct(q);c['label']=label
  except Exception:(O/'failed-input.json').write_text(json.dumps(dict(label=label,input=q),indent=2)+'\n',encoding='utf8');raise
 for cap in [0,1,2,3,4,6,9,16,511,512]:
  for index in sorted(set([0,cap//2,cap])):
   for alias in ([None,cap//2] if cap else [None]):
    q=dict(entry='insert',initial=initial(cap,cap),index=index,sourceIndex=alias,point=dict(x=0x80000000,y=0x7fc01234));add(q,'raw full-vector insertion with external or aliased element')
 for cap in [4,16,512]:
  q=dict(entry='insert',initial=initial(cap,2),index=1,sourceIndex=1,point=None);add(q,'explicit spare-capacity call still reallocates with native growth policy')
 for cap in [0,1,4,9,16]:
  for count in [-2,0,1,2,3,8,9,16,31]:
   q=dict(entry='shape',initial=initial(cap,cap),request=dict(bits=[T.bits(3.125),T.bits(.7),T.bits(1.3)],vertices=count),config=dict(scaleBits=[T.bits(1),T.bits(.6)],vertices=8));add(q,'shape generation from explicit initial capacity, even indices before odd')
 for r,verts in [([8,-1,-1],-1),([8,-1,.5],3),([0,0,0],16),([0,0,0],-1),([3.125,.7,1.3],31)]:
  q=dict(entry='shape',initial=initial(9,3),request=dict(bits=[T.bits(x) for x in r],vertices=verts),config=dict(scaleBits=[T.bits(.8),T.bits(.6)],vertices=8))
  if r[0]==3.125:q['initial']['shapeBits']=list(q['request']['bits'])
  add(q,'configuration sentinels and unchanged dimensions do not rebuild for count alone')
 rows=json.loads((R/'qa/native-effect-construction-evidence.json').read_text(encoding='utf8'))['cases']
 for row in rows:
  if row['input']['entry']!='joined':continue
  q=row['input'];n=len(h.shapeCases)
  try:joined.append(h.run_joined(q));assert len(h.shapeCases)==n+1;h.shapeCases[-1]['label']='actual constructed second Effect.Init shape before full factory return and Update'
  except Exception:(O/'failed-input.json').write_text(json.dumps(dict(label='joined',input=q),indent=2)+'\n',encoding='utf8');raise
 prev=json.loads((R/'qa/native-effect-construction-evidence.json').read_text(encoding='utf8'));sources=[A/'native_full/pseudocode'/f'{a:08x}.c' for a in EXTRA+[0x40cf00,0xaef15c,0x6ac2a0]]
 out=dict(schemaVersion=1,scope=__doc__,peSha256=prev['peSha256'],totalCases=len(h.shapeCases),joinedCases=len(joined),shapeInstructions=h.shapeInstructions,executedInstructions=h.instructions,helperCalls=h.shapeCalls,snippets=h.snippets,branches=list(h.branches.values()),gameplayAdapters=[],generatorSha256=hashlib.sha256(Path(__file__).read_bytes()).hexdigest(),dependencySha256={n:hashlib.sha256((R/'scripts'/n).read_bytes()).hexdigest() for n in ['verify-native-effect-construction.py']+list(prev['dependencySha256'])},sourceFiles=[dict(path=str(p),sha256=hashlib.sha256(p.read_bytes()).hexdigest()) for p in sources if p.exists()],cases=h.shapeCases,joined=joined)
 (R/'qa/native-shape-growth-evidence.json').write_text(json.dumps(out,indent=2)+'\n',encoding='utf8');print(json.dumps({k:out[k] for k in ['totalCases','joinedCases','shapeInstructions','executedInstructions']}))
if __name__=='__main__':main()
