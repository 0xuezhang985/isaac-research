"""Actual Effect/Entity/Sprite construction and contiguous second-emitter entry.

Raw object storage, heap/OS adapters and warm resource world are explicit fixtures.
No original engine startup, renderer or full entity-world lifecycle claim.
"""
from pathlib import Path
import copy,hashlib,importlib.util,json,random,struct
R=Path(__file__).resolve().parents[1];O=R/'qa/native-effect-construction';O.mkdir(exist_ok=True)
s=importlib.util.spec_from_file_location('construct_gore',R/'scripts/verify-native-gore-update.py');J=importlib.util.module_from_spec(s);s.loader.exec_module(J)
W,G,F,B,I,E,S,N,D,P,T,C,A,U,X=J.W,J.G,J.F,J.B,J.I,J.E,J.S,J.N,J.D,J.P,J.T,J.C,J.A,J.U,J.X
from capstone import Cs,CS_ARCH_X86,CS_MODE_32
EXTRA=[0x5cd960,0x6a8290,0x4074c0,0x407f10]
END=0x30009000
STOP={0x5cdb20:'second-effect-init'}

class Harness(J.Harness):
 def __init__(self):
  self.constructActive=self.loopActive=False;super().__init__();self.constructInstructions=0;self.loopInstructions=0;self.constructCalls={};self.codeConstruct={};self.put(END,b'\xcc')
  for line in (A/'native_full/functions.jsonl').open(encoding='utf8'):
   row=json.loads(line)
   if int(row['address'],16) in EXTRA:
    for i,b in enumerate(row['body']):self.codeConstruct[row['address']+'_'+str(i)]=(int(b['start'],16),int(b['end'],16)+1)
  cs=Cs(CS_ARCH_X86,CS_MODE_32)
  for name,(lo,hi) in self.codeConstruct.items():
   raw=self.pe.bytes_at(lo,hi-lo);self.put(lo,raw);self.snippets.append(dict(name='construction-'+name,start=hex(lo),endExclusive=hex(hi),bytes=len(raw),sha256=hashlib.sha256(raw).hexdigest()));asm=[]
   for x in cs.disasm(raw,lo):
    self.pc.add(x.address);asm.append(f'{x.address:08x}: {x.mnemonic} {x.op_str}')
    if x.mnemonic.startswith('j') and x.mnemonic!='jmp':self.branches[x.address]=dict(address=hex(x.address),function='construction-'+name,target=int(x.op_str,16),fallthrough=x.address+x.size,taken=0,notTaken=0)
   (O/(name+'.asm.txt')).write_text('\n'.join(asm)+'\n',encoding='utf8')
  for page in self.pages:
   if page<0xc00000:self.u.mem_protect(page,4096,U.UC_PROT_READ|U.UC_PROT_EXEC)
 def fault(self,u,access,address,size,value,_):
  (O/'memory-fault.json').write_text(json.dumps(dict(address=hex(address),size=size,access=access,pc=hex(u.reg_read(X.UC_X86_REG_EIP))),indent=2)+'\n',encoding='utf8');return False
 def guard(self,u,access,a,size,value,_):
  if self.loopActive and any(lo<=a and a+size<=hi for lo,hi in [(N.STATE,N.STATE+2496),(N.INDEX,N.INDEX+4),(N.LOG+4,N.LOG+8),(N.HEAP,self.rngHeap),(self.world,self.world+0x100),(C.ROOM+0x1214,C.ROOM+0x1218),(0xc7b630,0xc7b638)]):return
  return super().guard(u,access,a,size,value,_)
 def hook(self,u,a,size,_):
  if self.constructActive:
   if a==END:self.done=True;self.constructReturned=True;u.emu_stop();return
   if a in EXTRA:self.constructCalls[hex(a)]=self.constructCalls.get(hex(a),0)+1
  if self.loopActive:
   if a==N.CAPTURE:
    sp=u.reg_read(X.UC_X86_REG_ESP);skip,count,buffer,hp=[self.ri(sp+i) for i in [4,8,12,16]];assert (skip,count,hp)==(0,64,0) and C.DATA<=buffer<self.heap
    self.serviceCounts['RtlCaptureStackBackTrace']=self.serviceCounts.get('RtlCaptureStackBackTrace',0)+1;self.previous=None;self.ret(0,16);return
   if a in STOP:self.loopPhase=STOP[a];self.loopBoundary=hex(a);self.done=True;u.emu_stop();return
   if self.drawReturns and a==self.drawReturns[-1]:self.drawReturns.pop();self.draws.append(u.reg_read(X.UC_X86_REG_EAX))
   if a==0x6eef60:self.drawReturns.append(self.ri(u.reg_read(X.UC_X86_REG_ESP)))
   if a==0x6fe410:
    sp=u.reg_read(X.UC_X86_REG_ESP);self.request=dict(type=self.si(sp+4),variant=self.si(sp+8),positionBits=self.vec(self.ri(sp+12)),velocityBits=self.vec(self.ri(sp+16)),parent=bool(self.ri(sp+20)),subtype=self.si(sp+24),seed=self.ri(sp+28),flags=self.ri(sp+32)&255)
  before=self.instructions;r=super().hook(u,a,size,_)
  if self.constructActive:self.constructInstructions+=self.instructions-before
  if self.loopActive:self.loopInstructions+=self.instructions-before
  return r
 def snapshot_constructor(self,actor):
  raw=bytearray(self.u.mem_read(actor,0x4c0));head=self.ri(actor+0x3cc)
  expected={0x78:actor+0x48,0x98:actor+0x48,0x3cc:head}
  for off,value in expected.items():assert self.ri(actor+off)==value;raw[off:off+4]=bytes(4)
  assert head in [a+4 for a in self.owned] and self.owned[head-4]==24
  assert [self.ri(head+i*4) for i in range(3)]==[head]*3
  return dict(words=list(struct.unpack('<304I',raw)),spriteOwners=['self','self'],tree=dict(links=['self','self','self'],flags=self.ri(head+12),tail=self.ri(head+16),allocationBytes=self.owned[head-4]))
 def guard_low_read(self,u,access,a,size,value,_):
  if (self.constructActive or self.loopActive) and 0x100<=a<0x1000:raise RuntimeError(f"Invalid low-page read {a:#x}")
  return super().guard_low_read(u,access,a,size,value,_)
 def construct(self,actor,storageWords):
  context=self.u.context_save();stack=bytes(self.u.mem_read(C.STACK+0x10000,0x10000));seh=self.ri(0);self.u.mem_write(actor,struct.pack('<304I',*storageWords));self.colorRegions.append((actor,actor+0x4c0));self.pi(C.STACK+0x8000,END)
  self.u.reg_write(X.UC_X86_REG_ESP,C.STACK+0x8000);self.u.reg_write(X.UC_X86_REG_ECX,actor);self.bindActive=True;self.bindReturn=0xffffffff;self.constructActive=True;self.constructReturned=False;self.previous=None;self.done=False
  allocatedBefore=dict(self.owned);before=self.rng_snapshot();self.u.emu_start(0x5cd960,0xffffffff,count=100000);assert self.done and self.constructReturned
  assert self.u.reg_read(X.UC_X86_REG_ESP)==C.STACK+0x8004 and self.u.reg_read(X.UC_X86_REG_EAX)==actor and self.ri(0)==seh
  assert self.rng_snapshot()==before and bytes(self.u.mem_read(C.STACK+0x10000,0x10000))==stack
  added={a:n for a,n in self.owned.items() if a not in allocatedBefore};assert len(added)==1 and list(added.values())==[24] and all(self.owned[a]==n for a,n in allocatedBefore.items())
  out=self.snapshot_constructor(actor);self.constructActive=False;self.u.context_restore(context);self.previous=None;return out
 def run_construct(self,q):
  self.constructActive=self.loopActive=False
  if q['entry']=='joined':
   prior=J.Harness.run_gore(self,q['gore']);assert prior['native']['phase']=='returned';self.firstActor=self.actor;first=bytes(self.u.mem_read(self.firstActor,0x4c0));actor=self.poolBase+self.stride
  else:
   prior=None;B.Harness.run_bind(self,B.fixture());actor=E.POOL
  for address,value in zip([0xc7b640,0xc7b644,0xc3793c,0xc37940],q['globals']):self.pi(address,value)
  prepared=dict(construction=dict(storageWords=q['storageWords'],globals=q['globals']),continuation=None)
  constructed=self.construct(actor,q['storageWords']);result=dict(constructed=constructed,continuation=None)
  if q['entry']=='joined':
   self.bindActive=self.loopActive=True;self.bindReturn=0xffffffff;self.goreActive=False;self.previous=None;self.done=False;self.loopPhase=self.loopBoundary=None;self.draws=[];self.drawReturns=[];self.request=None;rngBefore=self.rng_snapshot();bp=self.u.reg_read(X.UC_X86_REG_EBP)
   emitter=dict(positionBits=self.vec(self.ri(bp+8)),variant=self.si(bp+12),speedBits=self.ri(bp+20),subtype=self.si(bp+32),remaining=self.u.reg_read(X.UC_X86_REG_EDI))
   pool=dict(cursor=self.si(self.cursorAddress),slot0Active=bool(self.u.mem_read(self.poolBase+0x170,1)[0]),slot1Active=bool(self.u.mem_read(actor+0x170,1)[0]),mode=self.si(C.GAME+0x26614),luaEnabled=bool(self.ri(C.LUA+0x100)&0x1000000))
   assert pool==dict(cursor=0,slot0Active=True,slot1Active=False,mode=0,luaEnabled=False),pool
   prepared['continuation']=dict(emitter=emitter,rngBefore=rngBefore,pool=pool)
   self.u.emu_start(0x70344e,0xffffffff,count=200000);assert self.done and self.loopPhase is not None and not self.drawReturns
   assert bytes(self.u.mem_read(self.firstActor,0x4c0))==first
   result['continuation']=dict(phase=self.loopPhase,boundary=self.loopBoundary,emitter=emitter,request=self.request,draws=self.draws,rngBefore=rngBefore,rngAfter=self.rng_snapshot(),selectedSlot=(self.u.reg_read(X.UC_X86_REG_ECX)-self.poolBase)//self.stride,cursor=self.si(self.cursorAddress),secondState=self.snapshot_constructor(actor),firstEffectUnchanged=True)
  self.loopActive=self.bindActive=False;return dict(input=copy.deepcopy(q),prepared=prepared,native=result)

def fixture():return dict(entry='direct',storageWords=[0xa5a5a5a5]*304,globals=[0,0,0x3f800000,0x3f800000])
def main():
 h=Harness();cases=[];rng=random.Random(2026101627)
 def add(q,label):
  try:cases.append(dict(label=label,**h.run_construct(q)))
  except Exception:(O/'failed-input.json').write_text(json.dumps(dict(index=len(cases),label=label,input=q),indent=2)+'\n',encoding='utf8');raise
 for fill in [0,0xffffffff,0xa5a5a5a5,0x12345678,0x00ff00ff,0xff00ff00]:
  q=fixture();q['storageWords']=[fill]*304;add(q,'direct constructor with explicit raw storage fill')
 for i in range(16):
  q=fixture();q['storageWords']=[rng.getrandbits(32) for _ in range(304)];add(q,'direct constructor with distinct per-member storage')
 for globals in [[0x3f800000,0xbf800000,0x40000000,0x3f000000],[0x80000000,0,0,0],[0x7fc00001,0x7f800000,0xff800000,0xffffffff]]:
  q=fixture();q['globals']=globals;add(q,'synthetic static globals copied without arithmetic or interpretation')
 for seed in [0,1,2,3,4,7,11,17,42,99,255,5489,0x80000000,0xffffffff]:
  q=fixture();q['entry']='joined';q['storageWords']=[rng.getrandbits(32) for _ in range(304)];q['gore']=J.fixture();q['gore']['world']['image']['effect']['binding']['initSetup']['factorySetup']['audio']['death']['seed']=seed
  add(q,'same-stack next emission after first Update with actual second construction')
 prev=json.loads((R/'qa/native-gore-update-evidence.json').read_text(encoding='utf8'))
 sources=[A/'native_full/pseudocode'/f'{a:08x}.c' for a in EXTRA+[0x408830,0x703330,0x6fe410,0x6f0090]]+[A/'native_full/functions.jsonl']
 out=dict(schemaVersion=1,scope=__doc__,peSha256=prev['peSha256'],totalCases=len(cases),constructInstructions=h.constructInstructions,loopInstructions=h.loopInstructions,executedInstructions=h.instructions,helperCalls=h.constructCalls,snippets=h.snippets,branches=list(h.branches.values()),gameplayAdapters=[],platformAdapters=['existing bounded malloc/free and CRT string services','RtlCaptureStackBackTrace writes zero frames'],generatorSha256=hashlib.sha256(Path(__file__).read_bytes()).hexdigest(),dependencySha256={n:hashlib.sha256((R/'scripts'/n).read_bytes()).hexdigest() for n in ['verify-native-gore-update.py']+list(prev['dependencySha256'])},sourceFiles=[dict(path=str(p),sha256=hashlib.sha256(p.read_bytes()).hexdigest()) for p in sources if p.exists()],cases=cases)
 (R/'qa/native-effect-construction-evidence.json').write_text(json.dumps(out,indent=2)+'\n',encoding='utf8');print(json.dumps({k:out[k] for k in ['totalCases','constructInstructions','loopInstructions','executedInstructions']}))
if __name__=='__main__':main()
