"""Actual count-vector allocation and same-stack Player.Init continuation.
Stops BEFORE unknown BSS color read; no full Init, XML loader or Game integration.
"""
from pathlib import Path
import hashlib,importlib.util,json,struct
R=Path(__file__).resolve().parents[1];O=R/'qa/native-player-inventory-init';O.mkdir(exist_ok=True)
s=importlib.util.spec_from_file_location('shoot_gate',R/'scripts/verify-native-player-shoot-gate.py');G=importlib.util.module_from_spec(s);s.loader.exec_module(G)
P,Q,C,A,U,X=G.P,G.Q,G.C,G.A,G.U,G.X
EXTRA=[0x7310e0,0x732240,0x7de9f0,0x41d150];END=0x30013000;VECTORS=[0x16c8,0x1748,0x16d4]

class Harness(G.Harness):
 def __init__(self):
  self.inventoryActive=self.inventorySetup=False;super().__init__();self.inventoryInstructions=0;self.inventoryCode={};self.put(END,b'\xcc')
  for line in (A/'native_full/functions.jsonl').open(encoding='utf8'):
   row=json.loads(line)
   if int(row['address'],16) in EXTRA:
    for i,b in enumerate(row['body']):self.inventoryCode[row['address']+'_'+str(i)]=(int(b['start'],16),int(b['end'],16)+1)
  cs=P.L.Cs(P.L.CS_ARCH_X86,P.L.CS_MODE_32);calls=set()
  for name,(lo,hi) in self.inventoryCode.items():
   raw=self.pe.bytes_at(lo,hi-lo);self.put(lo,raw);self.snippets.append(dict(name='inventory-'+name,start=hex(lo),endExclusive=hex(hi),bytes=len(raw),sha256=hashlib.sha256(raw).hexdigest()));asm=[]
   for i in cs.disasm(raw,lo):
    self.pc.add(i.address);asm.append(f'{i.address:08x}: {i.mnemonic} {i.op_str}')
    if i.mnemonic=='call' and i.op_str.startswith('0x'):calls.add(int(i.op_str,16))
    if i.mnemonic.startswith('j') and i.mnemonic!='jmp':self.branches[i.address]=dict(address=hex(i.address),function='inventory-'+name,target=int(i.op_str,16),fallthrough=i.address+i.size,taken=0,notTaken=0)
   (O/(name+'.asm.txt')).write_text('\n'.join(asm)+'\n',encoding='utf8')
  self.inventoryUnknown=calls-self.pc-self.allowedServices
  for a in self.inventoryUnknown:self.put(a,b'\xcc')
  for page in self.pages:
   if page<0xc00000:self.u.mem_protect(page,4096,U.UC_PROT_READ|U.UC_PROT_EXEC)
 def fault(self,u,access,address,size,value,_):
  (O/'memory-fault.json').write_text(json.dumps(dict(address=hex(address),size=size,access=access,pc=hex(u.reg_read(X.UC_X86_REG_EIP))),indent=2)+'\n',encoding='utf8');return False
 def guard_low_read(self,u,access,a,size,value,_):
  if self.inventoryActive:
   if any(a<start+len(raw) and a+size>start for start,raw in self.configTables+self.configBaseline):raise RuntimeError('Unparsed config content read')
   if a<0xc79110 and a+size>0xc79100:raise RuntimeError('Unknown BSS color was consumed')
  return super().guard_low_read(u,access,a,size,value,_)
 def hook(self,u,a,size,_):
  if (self.inventoryActive or self.inventorySetup) and a==END:self.inventoryPhase='returned';self.done=True;u.emu_stop();return
  if self.inventoryActive:
   stops={0x756350:'uninitialized-color',0x415bc0:'length-error'}
   if a in stops or a in self.inventoryUnknown:self.inventoryPhase=stops.get(a,'unrecovered-call');self.inventoryBoundary=hex(a);self.done=True;u.emu_stop();return
   if a in EXTRA+[0x40cf00,0xaef15c,0xaf05e5,0xaf08bd]:
    sp=u.reg_read(X.UC_X86_REG_ESP);self.inventoryCalls.append(dict(function=hex(a),returnAddress=hex(self.ri(sp)),ecx=hex(u.reg_read(X.UC_X86_REG_ECX))))
  before=self.instructions;result=super().hook(u,a,size,_)
  if self.inventoryActive:self.inventoryInstructions+=self.instructions-before
  return result
 def allocate_words(self,count):
  if not count:return 0
  context=self.u.context_save();stack=bytes(self.u.mem_read(C.STACK,0x20000));sp=C.STACK+0x1c000
  self.pi(sp,END);self.u.reg_write(X.UC_X86_REG_ESP,sp);self.u.reg_write(X.UC_X86_REG_ECX,count*4)
  self.inventorySetup=self.bindActive=True;self.done=False;self.previous=None;self.u.emu_start(0x40cf00,0xffffffff,count=10000)
  assert self.done and self.u.reg_read(X.UC_X86_REG_ESP)==sp+4;ptr=self.u.reg_read(X.UC_X86_REG_EAX)
  self.inventorySetup=False;self.u.context_restore(context);self.u.mem_write(C.STACK,stack);return ptr
 def prepare_vector(self,address,size,capacity):
  ptr=self.allocate_words(capacity);storage=[(0x9e3779b9*(i+1))&0xffffffff for i in range(capacity)]
  if ptr:self.u.mem_write(ptr,struct.pack('<'+'I'*capacity,*storage))
  for off,v in [(0,ptr),(4,ptr+size*4),(8,ptr+capacity*4)]:self.pi(address+off,v)
  return dict(size=size,capacity=capacity,storage=storage)
 def snapshot_vector(self,address):
  begin,end,cap=[self.ri(address+i) for i in [0,4,8]];assert begin<=end<=cap and (cap-begin)%4==0
  capacity=(cap-begin)//4;assert capacity<=1800
  return dict(size=(end-begin)//4,capacity=capacity,storage=list(struct.unpack('<'+'I'*capacity,bytes(self.u.mem_read(begin,capacity*4)))) if capacity else [])
 def normalized_player(self):
  words=list(struct.unpack('<'+str(P.SIZE//4)+'I',bytes(self.u.mem_read(P.PLAYER,P.SIZE))))
  for off in VECTORS:
   begin,end,cap=[self.ri(P.PLAYER+off+d) for d in [0,4,8]];words[off//4:off//4+3]=[0,(end-begin)//4,(cap-begin)//4]
  return words
 def assert_unchanged(self):
  assert self.rng_snapshot()==self.rngBaseline and P.L.Harness.snapshot_shape(self,P.PLAYER)==self.shapeBaseline
  for ptr,raw in self.configBaseline+self.rngBuffers+self.immutable+self.configTables:assert bytes(self.u.mem_read(ptr,len(raw)))==raw
 def execute(self,start):
  self.inventoryCalls=[];self.inventoryBoundary=None;self.inventoryPhase=None;self.done=False;self.previous=None
  self.inventoryActive=self.playerActive=self.bindActive=self.imageActive=True;before=self.instructions
  self.u.emu_start(start,0xffffffff,count=200000)
  assert self.done and self.inventoryPhase,(self.playerPhase,self.bindPhase,hex(self.u.reg_read(X.UC_X86_REG_EIP)))
  self.inventoryActive=self.playerActive=self.bindActive=self.imageActive=False;self.assert_unchanged();return self.instructions-before
 def run_vector(self,q):
  address=self.allocate(24);self.u.mem_write(address,b'\x6d'*24);vector=address+4
  initial=self.prepare_vector(vector,q['size'],q['capacity']);old=self.ri(vector);oldRaw=(self.ri(old-4) if q['capacity']>=1024 else old)-4 if old else None
  originalPlayer=bytes(self.u.mem_read(P.PLAYER,P.SIZE));owned=set(self.owned);freed=set(self.bindFreed);seh=self.ri(0);sp=C.STACK+0x1c000
  argc=1 if q['kind']=='resize' else 2;self.pi(sp,END);self.pi(sp+4,q['target']);self.pi(sp+8,q['size'])
  self.u.reg_write(X.UC_X86_REG_ESP,sp);self.u.reg_write(X.UC_X86_REG_ECX,vector)
  instructions=self.execute({'resize':0x7310e0,'grow':0x732240,'trinketGrow':0x7de9f0}[q['kind']])
  projection=None
  if self.inventoryPhase=='returned':
   assert self.u.reg_read(X.UC_X86_REG_ESP)==sp+4+argc*4
   projection=self.snapshot_vector(vector);new=self.ri(vector);alloc=[self.owned[a] for a in self.owned if a not in owned]
   projection.update(reallocated=old!=new,freedOld=oldRaw in self.bindFreed-freed,allocationBytes=sum(alloc))
   assert len(alloc)==int(old!=new) and len(self.bindFreed-freed)==int(projection['freedOld'])
  assert bytes(self.u.mem_read(P.PLAYER,P.SIZE))==originalPlayer and self.ri(0)==seh
  assert bytes(self.u.mem_read(address,4))==b'\x6d'*4 and bytes(self.u.mem_read(address+16,8))==b'\x6d'*8
  return dict(input=dict(q,**initial),native=dict(phase=self.inventoryPhase,boundary=self.inventoryBoundary,projection=projection,calls=self.inventoryCalls,instructions=instructions,playerRngShapeConfigAndSharedUnchanged=True,guardBytesIntact=True))
 def run_joined(self,preload):
  q=G.fixture();q['entry']='joined';assert self.run_gate(q)['native']['phase']=='inventory-resize'
  if preload:
   for off,(size,cap) in zip(VECTORS,preload):self.prepare_vector(P.PLAYER+off,size,cap)
  initialVectors=[self.snapshot_vector(P.PLAYER+o) for o in VECTORS];words=self.normalized_player();initial=bytes(self.u.mem_read(P.PLAYER,P.SIZE))
  sp=self.u.reg_read(X.UC_X86_REG_ESP);bp=self.u.reg_read(X.UC_X86_REG_EBP);frame=bytes(self.u.mem_read(bp,64));seh=self.ri(0);owned=set(self.owned);freed=set(self.bindFreed)
  instructions=self.execute(0x7310e0);assert self.inventoryPhase=='uninitialized-color'
  assert self.u.reg_read(X.UC_X86_REG_ESP)==sp+8 and self.u.reg_read(X.UC_X86_REG_EBP)==bp and self.ri(0)==seh and bytes(self.u.mem_read(bp,64))==frame
  after=bytes(self.u.mem_read(P.PLAYER,P.SIZE));changed=[i for i,(a,b) in enumerate(zip(initial,after)) if a!=b]
  ranges=[(0x16c0,0x170c),(0x1748,0x1754),(0x17a0,0x17c0),(0x17c4,0x17cc),(0x17d8,0x17d9),(0x17dc,0x1820),(0x1460,0x146c),(0x1470,0x1480)]
  assert all(any(lo<=i<hi for lo,hi in ranges) for i in changed),[hex(i) for i in changed if not any(lo<=i<hi for lo,hi in ranges)]
  return dict(input=dict(beforeWords=words,vectors=initialVectors),native=dict(phase=self.inventoryPhase,boundary=self.inventoryBoundary,projection=dict(words=self.normalized_player(),vectors=[self.snapshot_vector(P.PLAYER+o) for o in VECTORS]),calls=self.inventoryCalls,instructions=instructions,allocations=[self.owned[a] for a in self.owned if a not in owned],frees=len(self.bindFreed-freed),changedOffsets=changed,rngShapeConfigAndSharedUnchanged=True,callerFrameAndSehPreserved=True,otherPlayerBytesPreserved=True,stackDelta=8,colorReadExecuted=False))

def main():
 h=Harness();h.prepare_gate();cases=[];joined=[]
 shapes=[(0,0,0),(0,0,1),(1,1,2),(3,4,2),(3,4,3),(3,4,4),(3,4,5),(6,6,7),(6,10,16),(1000,1023,1024),(1024,1024,1025),(512,1025,1026)]
 for kind in ['resize','grow','trinketGrow']:
  for size,cap,target in shapes:
   if kind!='resize' and target<=cap:continue
   q=dict(kind=kind,size=size,capacity=cap,target=target)
   try:cases.append(h.run_vector(q))
   except Exception:(O/'failed-input.json').write_text(json.dumps(q)+'\n',encoding='utf8');raise
  cases.append(h.run_vector(dict(kind=kind,size=0,capacity=0,target=0x40000000)))
 for label,preload in [('actual constructed empty vectors',None),('explicit smaller nonempty inventory counterfactual',[(3,4),(7,8),(1,2)]),('explicit larger inventory; shrink and clear live range',[(734,740),(191,196),(51,56)])]:
  joined.append(dict(label=label,**h.run_joined(preload)))
 prev=json.loads((R/'qa/native-player-shoot-gate-evidence.json').read_text(encoding='utf8'))
 sources=[A/'native_full/pseudocode'/f'{a:08x}.c' for a in EXTRA+[0x40cf00,0xa0f4c0,0xaef15c,0x755470]]
 out=dict(schemaVersion=1,scope=__doc__,peSha256=prev['peSha256'],generatorSha256=hashlib.sha256(Path(__file__).read_bytes()).hexdigest(),dependencySha256={n:hashlib.sha256((R/'scripts'/n).read_bytes()).hexdigest() for n in ['verify-native-player-shoot-gate.py']+list(prev['dependencySha256'])},sourceFiles=[dict(path=str(p),sha256=hashlib.sha256(p.read_bytes()).hexdigest()) for p in sources],prefixEvidence=h.prefixEvidence,gameplayAdapters=[],systemAdapters=['Prior explicit warm resource, host CRT and malloc/free environment retained','Target 0x40cf00/a0f4c0/aef15c wrappers execute; bounded malloc/free and byte-copy CRT imports adapted'],snippets=h.snippets,branches=list(h.branches.values()),totalCases=len(cases)+len(joined),vectorCases=cases,joinedCases=joined,inventoryInstructions=h.inventoryInstructions,executedInstructions=h.instructions,unknownCalls=[hex(a) for a in sorted(h.inventoryUnknown)])
 (R/'qa/native-player-inventory-init-evidence.json').write_text(json.dumps(out,indent=2)+'\n',encoding='utf8')
 print(json.dumps(dict(totalCases=out['totalCases'],vectors=len(cases),joined=len(joined),inventoryInstructions=h.inventoryInstructions,executedInstructions=h.instructions,unknown=out['unknownCalls'])))
if __name__=='__main__':main()
