"""Original world-step continuation on the existing constructed-effect world.
Unknown original calls stop at entry. Not a complete game scheduler or startup.
"""
from pathlib import Path
import copy,hashlib,importlib.util,json,struct
R=Path(__file__).resolve().parents[1];O=R/'qa/native-world-step';O.mkdir(exist_ok=True)
s=importlib.util.spec_from_file_location('world_remove',R/'scripts/verify-native-effect-remove.py');V=importlib.util.module_from_spec(s);s.loader.exec_module(V)
L,K,J,W,G,F,B,I,E,S,N,D,P,T,C,A,U,X=V.L,V.K,V.J,V.W,V.G,V.F,V.B,V.I,V.E,V.S,V.N,V.D,V.P,V.T,V.C,V.A,V.U,V.X
END=0x3000d000
EXTRA=[0x4186c0,0x41d030,0x6ae7d0,0x60abb0,0x6acb60,0x60c620,0x424540,0x419750]
class Harness(V.Harness):
 def __init__(self):
  self.stepping=False;super().__init__();self.stepInstructions=0;self.stepCode={};self.put(END,b'\xcc')
  for line in (A/'native_full/functions.jsonl').open(encoding='utf8'):
   row=json.loads(line)
   if int(row['address'],16) in EXTRA:
    for i,b in enumerate(row['body']):self.stepCode[row['address']+'_'+str(i)]=(int(b['start'],16),int(b['end'],16)+1)
  cs=L.Cs(L.CS_ARCH_X86,L.CS_MODE_32);calls=set()
  for name,(lo,hi) in self.stepCode.items():
   raw=self.pe.bytes_at(lo,hi-lo);self.put(lo,raw);self.snippets.append(dict(name='world-step-'+name,start=hex(lo),endExclusive=hex(hi),bytes=len(raw),sha256=hashlib.sha256(raw).hexdigest()));asm=[]
   for x in cs.disasm(raw,lo):
    self.pc.add(x.address);asm.append(f'{x.address:08x}: {x.mnemonic} {x.op_str}')
    if x.mnemonic=='call' and x.op_str.startswith('0x'):calls.add(int(x.op_str,16))
    if x.mnemonic.startswith('j') and x.mnemonic!='jmp':self.branches[x.address]=dict(address=hex(x.address),function='world-step-'+name,target=int(x.op_str,16),fallthrough=x.address+x.size,taken=0,notTaken=0)
   (O/(name+'.asm.txt')).write_text('\n'.join(asm)+'\n',encoding='utf8')
  self.allowedServices=set(self.bindApis)|set(self.osAddresses)|set(self.device)|{0xaf05df,0xaf08bd,0xaf05e5,0xa0f4c0,0xaef15c,D.QPC,D.QPF,N.CAPTURE}
  self.unknownTargets=(calls-self.pc-self.allowedServices)|{0x782af0}
  for a in self.unknownTargets:self.put(a,b'\xcc')
  for page in self.pages:
   if page<0xc00000:self.u.mem_protect(page,4096,U.UC_PROT_READ|U.UC_PROT_EXEC)
 def guard(self,u,access,a,size,value,_):
  if self.stepping and any(lo<=a and a+size<=hi for lo,hi in [(self.world,self.world+0x500),(C.GAME+0x22e94,C.GAME+0x22ea0),(0xc7e810,0xc7e814)]):return
  return super().guard(u,access,a,size,value,_)
 def fault(self,u,access,address,size,value,_):
  (O/'memory-fault.json').write_text(json.dumps(dict(address=hex(address),size=size,access=access,pc=hex(u.reg_read(X.UC_X86_REG_EIP))),indent=2)+'\n',encoding='utf8');return False
 def hook(self,u,a,size,_):
  if self.stepping:
   if a==END or a in self.unknownTargets:
    self.stepPhase='returned' if a==END else 'unrecovered-call';self.stepBoundary=hex(a);self.done=True;u.emu_stop();return
   if a in [0x6ae7d0,0x5d4380,0x60abb0]:
    actor=u.reg_read(X.UC_X86_REG_ECX);assert actor in self.stepActors;self.actor=actor;self.sprite=actor+0x48
    self.stepEvents.append(dict(function=hex(a),actor=self.stepActors.index(actor),returnAddress=hex(self.ri(u.reg_read(X.UC_X86_REG_ESP)))))
   if a in self.device:
    self.audioActive=True
    try:return S.Harness.hook(self,u,a,size,_)
    finally:self.audioActive=False
  before=self.instructions;r=super().hook(u,a,size,_)
  if self.stepping:self.stepInstructions+=self.instructions-before
  return r
 def step_snapshot(self):
  old=self.actor;actors=[]
  for a in self.stepActors:
   self.actor=a;self.sprite=a+0x48;q=J.Harness.snapshot_gore(self);q['words'][0x3cc//4]=0;actors.append(q)
  self.actor=old;self.sprite=old+0x48
  lists={name:[self.stepActors.index(self.ri(self.ri(self.world+off)+i*4)) for i in range(self.ri(self.world+off+8))] for name,off in W.LISTS.items()}
  return dict(actors=actors,lists=lists,enemyCount=self.ri(self.world+0xa8),bossCount=self.ri(self.world+0xb0),cacheSize=self.ri(self.world+0xe4))
 def prepare_query(self,q):
  head=self.ri(self.world+0xe0);nodes=[];self.stepCacheAllocations=[]
  for i in range(q['cacheCount']):
   raw=self.owned_alloc(48);self.pi(raw,48);self.pi(0xc7f618,self.ri(0xc7f618)+48);node=raw+4;self.u.mem_write(node,bytes(44));nodes.append(node);self.stepCacheAllocations.append(raw);self.pb(node+28,not q['cacheOwned'])
   if q['cacheOwned']:
    raw=self.owned_alloc(8);self.pi(raw,8);self.pi(0xc7f618,self.ri(0xc7f618)+8);payload=raw+4;self.stepCacheAllocations.append(raw)
   else:payload=self.allocate(4)
   self.pi(payload,self.stepActors[0]);self.pi(node+32,payload);self.pi(node+36,1);self.pi(node+40,1)
  def link(items,parent):
   if not items:return head
   i=len(items)//2;n=items[i];self.pi(n,link(items[:i],n));self.pi(n+4,parent);self.pi(n+8,link(items[i+1:],n));return n
  self.pi(head+4,link(nodes,head));self.pi(head,nodes[0] if nodes else head);self.pi(head+8,nodes[-1] if nodes else head);self.pi(self.world+0xe4,len(nodes))
 def run_step(self,q):
  self.stepping=False;V.Harness.run_remove(self,q['remove']);self.stepActors=[self.poolBase,self.poolBase+self.stride]
  self.pi(self.stepActors[0]+0x168,q['firstFlagsLo']);self.pi(self.stepActors[0]+0x16c,q['firstFlagsHi'])
  players=self.ri(C.GAME+0x1baa8);assert (self.ri(C.GAME+0x1baac)-players)//4==1;self.stepPlayer=self.ri(players);self.pi(self.stepPlayer+0x16c,q['playerFlagsHi'])
  self.prepare_query(q);self.pi(0xc7e810,0) # Per-fixture cold sort cache; original code allocates it.
  self.bindActive=True;self.bindReturn=0xffffffff;self.stepEvents=[];self.stepPhase=self.stepBoundary=None;sp=C.STACK+0x8000;self.pi(sp,END);self.pi(sp+4,q['mode']);self.u.reg_write(X.UC_X86_REG_ESP,sp);self.u.reg_write(X.UC_X86_REG_ECX,self.world)
  bp=self.u.reg_read(X.UC_X86_REG_EBP);seh=self.ri(0);before=self.step_snapshot();before['environment']=dict(challenge22=self.ri(C.GAME+0x26584)==22,roomType=self.ri(C.ROOM+8),roomShape=q['remove']['setup']['gore']['roomShape'],roomSpeedMode=self.ri(C.ROOM+0x1210),extraEntityCount=(self.ri(C.GAME+0x1bb7c)-self.ri(C.GAME+0x1bb78))//4,playerCount=1,profileActive=self.ri(C.APP+0x4b3d8)!=self.ri(C.APP+0x4b3dc),cleanupRefsNull=all(self.ri(self.stepActors[1]+o)==0 for o in [0x310,0x3bc,0x3c0,0x3c4,0x3c8,0x3d0,0x3d4,0x3d8]));before['mode']=q['mode'];before['playerFlags']=[self.ri(self.stepPlayer+0x168),self.ri(self.stepPlayer+0x16c)];rng=self.rng_snapshot();owned=dict(self.owned);freed=set(self.bindFreed);self.previous=None;self.done=False;self.stepping=True
  try:self.u.emu_start(0x4186c0,0xffffffff,count=1200000)
  except Exception:
   (O/'failed-state.json').write_text(json.dumps(dict(events=self.stepEvents,pc=hex(self.u.reg_read(X.UC_X86_REG_EIP)),sp=hex(self.u.reg_read(X.UC_X86_REG_ESP)),previous=hex(self.previous or 0),instructions=self.stepInstructions),indent=2)+'\n',encoding='utf8');raise
  assert self.done and self.stepPhase,(self.bindPhase,self.bindBoundary,hex(self.u.reg_read(X.UC_X86_REG_EIP)))
  state=self.step_snapshot();playerFlags=[self.ri(self.stepPlayer+0x168),self.ri(self.stepPlayer+0x16c)]
  out=dict(phase=self.stepPhase,boundary=self.stepBoundary,events=self.stepEvents,state=state,playerFlags=playerFlags,rngUnchanged=self.rng_snapshot()==rng)
  if self.stepPhase=='returned':assert self.u.reg_read(X.UC_X86_REG_ESP)==sp+8 and self.u.reg_read(X.UC_X86_REG_EBP)==bp and self.ri(0)==seh
  else:assert self.u.reg_read(X.UC_X86_REG_ECX)==self.stepPlayer and self.ri(self.u.reg_read(X.UC_X86_REG_ESP))==0x418e50
  assert out['rngUnchanged'];assert all(a in self.bindFreed for a in self.stepCacheAllocations)
  head=self.ri(self.world+0xe0);assert [self.ri(head+i) for i in [0,4,8]]==[head]*3
  for ptr,raw in self.immutable:assert bytes(self.u.mem_read(ptr,len(raw)))==raw
  resources=dict(cacheFreedSizes=[self.owned[a] for a in self.stepCacheAllocations],newAllocations=[n for a,n in self.owned.items() if a not in owned],allFreedSizes=[self.owned[a] for a in self.bindFreed-freed],sharedDefinitionsUnchanged=True,shapeCounts=[(self.ri(a+0x17c)-self.ri(a+0x178))//8 for a in self.stepActors],originalStackPreserved=self.stepPhase=='returned')
  self.stepping=self.bindActive=False;return dict(input=q,prepared=before,native=out,resources=resources)

def fixture():return dict(remove=V.fixture(),mode=0,firstFlagsLo=0,firstFlagsHi=0,playerFlagsHi=0,cacheCount=0,cacheOwned=False)
def main():
 h=Harness();cases=[]
 def add(q,label):
  try:cases.append(dict(label=label,**h.run_step(q)))
  except Exception:(O/'failed-input.json').write_text(json.dumps(dict(index=len(cases),label=label,input=q),indent=2)+'\n',encoding='utf8');raise
 for mode in [0,1]:
  for first in [0,0x1000]:
   for player in [0,0x1000]:
    for count,owned in [(0,False),(1,False),(1,True),(3,False),(3,True)]:
     q=fixture();q.update(mode=mode,firstFlagsHi=first,playerFlagsHi=player,cacheCount=count,cacheOwned=owned);add(q,'normal or filtered original world dispatch with real query tree cleanup')
 for mode,first,player in [(0,0,0),(1,0,0),(1,0x1000,0),(1,0x1000,0x1000)]:
  q=fixture();q.update(mode=mode,firstFlagsHi=first,playerFlagsHi=player);q['remove']['setup']['gore']['challenge22']=True;add(q,'original outer dispatch preserves accelerated entity clock')
 for mode in [0,1]:
  q=fixture();q.update(mode=mode,firstFlagsHi=0x1000,firstFlagsLo=0x4000);add(q,'existing freeze flag changes inner clock but not outer dispatch predicate')
 for seed in [1,2,7,5489]:
  for mode in [0,1]:
   q=fixture();q.update(mode=mode,firstFlagsHi=0x1000 if mode else 0);q['remove']['setup']['gore']['world']['image']['effect']['binding']['initSetup']['factorySetup']['audio']['death']['seed']=seed;add(q,'distinct original emission states retained through world step')
 prev=json.loads((R/'qa/native-effect-remove-evidence.json').read_text(encoding='utf8'));sources=[A/'native_full/pseudocode'/f'{a:08x}.c' for a in EXTRA+[0x782af0]]
 out=dict(schemaVersion=1,scope=__doc__,peSha256=prev['peSha256'],totalCases=len(cases),stepInstructions=h.stepInstructions,executedInstructions=h.instructions,snippets=h.snippets,branches=list(h.branches.values()),gameplayAdapters=[],generatorSha256=hashlib.sha256(Path(__file__).read_bytes()).hexdigest(),dependencySha256={n:hashlib.sha256((R/'scripts'/n).read_bytes()).hexdigest() for n in ['verify-native-effect-remove.py']+list(prev['dependencySha256'])},sourceFiles=[dict(path=str(p),sha256=hashlib.sha256(p.read_bytes()).hexdigest()) for p in sources],cases=cases)
 (R/'qa/native-world-step-evidence.json').write_text(json.dumps(out,indent=2)+'\n',encoding='utf8');print(json.dumps({k:out[k] for k in ['totalCases','stepInstructions','executedInstructions']}))
if __name__=='__main__':main()
