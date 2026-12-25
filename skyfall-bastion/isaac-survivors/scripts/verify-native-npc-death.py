"""NPC death archive, removal marker and first sound dispatch from original PE.

Direct calls and real lethal Update share memory. Boss/already-marked calls
return; ordinary visuals stop BEFORE audio submission (no fabricated return).
Null EntityRef owner, disabled Lua and empty seed-effect tree are explicit.
"""
from pathlib import Path
import copy,hashlib,importlib.util,json,random,struct
R=Path(__file__).resolve().parents[1];O=R/'qa/native-npc-death';O.mkdir(exist_ok=True)
s=importlib.util.spec_from_file_location('death_damage',R/'scripts/verify-native-damage-queue.py');D=importlib.util.module_from_spec(s);s.loader.exec_module(D)
P,T,C,A,U,X=D.P,D.T,D.C,D.A,D.U,D.X
from capstone import Cs,CS_ARCH_X86,CS_MODE_32
EXTRA=[0x6be6f0,0x4aab30,0x4aac80,0x4aaaf0,0x6ac920,0x6b45c0,0x866140,0x6ac530,0x6b6470,0x956780,0x4288a0,0x6eef20,0x6eef60]
STATE,INDEX,MODE,LOG,HEAP,CAPTURE=0xc7ac70,0xc34f04,0xc7ac68,0xc79864,0x1a000000,0x30002000
SOUND=0x92dc30
class Harness(D.Harness):
 def __init__(self):
  self.deathActive=False;super().__init__();self.deathCode={};self.deathEntries=0;self.seedInstructions=0;self.joinedDamageInstructions=0
  self.rngServices={0xaf05e5:'memset',0xa0f4c0:'allocate',0xaef15c:'free',CAPTURE:'stackTrace'};self.rngServiceCounts={v:0 for v in self.rngServices.values()}
  for line in (A/'native_full/functions.jsonl').open(encoding='utf8'):
   row=json.loads(line)
   if int(row['address'],16) in EXTRA:
    for i,b in enumerate(row['body']):self.deathCode[row['address']+'_'+str(i)]=(int(b['start'],16),int(b['end'],16)+1)
  cs=Cs(CS_ARCH_X86,CS_MODE_32)
  for name,(lo,hi) in self.deathCode.items():
   raw=self.pe.bytes_at(lo,hi-lo);self.put(lo,raw);self.snippets.append(dict(name=name,start=hex(lo),endExclusive=hex(hi),bytes=len(raw),sha256=hashlib.sha256(raw).hexdigest()))
   for ins in cs.disasm(raw,lo):
    self.pc.add(ins.address)
    if ins.mnemonic.startswith('j') and ins.mnemonic!='jmp':self.branches[ins.address]=dict(address=hex(ins.address),function=name,target=int(ins.op_str,16),fallthrough=ins.address+ins.size,taken=0,notTaken=0)
  for a in [SOUND,*self.rngServices]:self.put(a,b'\xcc')
  self.pi(0xb182c8,CAPTURE)
  for a in [STATE,STATE+2492,INDEX,MODE,LOG,LOG+4]:self.put(a,bytes(4))
  for page in self.pages:
   self.u.mem_protect(page,4096,U.UC_PROT_READ|U.UC_PROT_EXEC)
  for page in [0xc34000,0xc79000,0xc7a000,0xc7b000,0xc7f000]:self.u.mem_protect(page,4096,U.UC_PROT_READ|U.UC_PROT_WRITE)
  self.u.mem_map(HEAP,0x10000);self.regions.append((HEAP,0x10000))
 def fault(self,u,access,address,size,value,_):
  (O/'memory-fault.json').write_text(json.dumps(dict(access=access,address=hex(address),size=size,pc=hex(u.reg_read(X.UC_X86_REG_EIP))),indent=2)+'\n',encoding='utf8');return False
 def guard(self,u,access,a,size,value,_):
  if self.deathActive and any(lo<=a and a+size<=hi for lo,hi in [(STATE,STATE+2496),(INDEX,INDEX+4),(LOG+4,LOG+8),(HEAP,self.rngHeap)]):return
  super().guard(u,access,a,size,value,_)
 def raw_queue(self,offset):
  a=P.ACTORS+self.target*P.STRIDE
  return [[self.ri(b+i*4) for i in range(14)] for b in range(self.ri(a+offset),self.ri(a+offset+4),56)]
 def rng_snapshot(self):return dict(words=[self.ri(STATE+i*4) for i in range(624)],index=self.ri(INDEX),randFallback=False)
 def hook(self,u,a,size,_):
  if a in self.rngServices:
   self.previous=None;sp=u.reg_read(X.UC_X86_REG_ESP);name=self.rngServices[a];self.rngServiceCounts[name]+=1
   if name=='allocate':
    assert self.ri(sp+4)==0x114;addr=self.rngHeap;self.rngHeap+=0x120;assert self.rngHeap<HEAP+0x10000;self.rngAllocated[addr]=0x114;self.ret(addr)
   elif name=='memset':
    addr,value,n=[self.ri(sp+i) for i in [4,8,12]];assert value==0 and n in [0x108,0x10c];self.guard(u,0,addr,n,0,None);u.mem_write(addr,bytes(n));self.ret(addr)
   elif name=='free':
    addr,n=[self.ri(sp+i) for i in [4,8]];assert self.rngAllocated.pop(addr)==n==0x114;self.ret()
   else:
    skip,count,buffer,hp=[self.ri(sp+i) for i in [4,8,12,16]];assert (skip,count,hp)==(0,64,0) and HEAP<=buffer<self.rngHeap;self.ret(0,16)
   return
  if self.deathActive and a==self.deathAddress:
   self.deathEntries+=1;self.calls[hex(a)]=self.calls.get(hex(a),0)+1;sp=u.reg_read(X.UC_X86_REG_ESP);ref=self.ri(sp+4)
   if self.joined:
    assert self.ri(sp)==0x6af8c6
    self.events.append(dict(kind='death-boundary',target=self.target,sourceWords=[self.ri(ref+i*4) for i in range(10)]));self.exit='death-boundary'
    self.beforeDeath=dict(status=T.Harness.snapshot(self),damage=self.snapshot_damage())
   self.sourceWords=[self.ri(ref+i*4) for i in range(10)];assert self.sourceWords[9]==0
   self.pendingAtEntry=self.raw_queue(8);self.deathTrace.append('archive')
   return P.Harness.hook(self,u,a,size,_)
  if self.deathActive and a==0x6b45c0:self.deathTrace.append('visual-entry')
  if self.deathActive and a==0x866140:self.deathTrace.append('lua-disabled-dispatch')
  if self.deathActive and a==SOUND:
   sp=u.reg_read(X.UC_X86_REG_ESP);assert u.reg_read(X.UC_X86_REG_ECX)==C.APP+0x2a324
   self.sound=dict(id=self.si(sp+4),volumeBits=self.ri(sp+8),delay=self.si(sp+12),loop=self.ri(sp+16),pitchBits=self.ri(sp+20),panBits=self.ri(sp+24))
   self.phase='sound-entry';self.done=True;u.emu_stop();return
  if self.deathActive and self.joined and a==0x6af8c6:
   self.phase='returned';self.done=True;u.emu_stop();return
  if a in [lo for lo,hi in self.deathCode.values()]:self.calls[hex(a)]=self.calls.get(hex(a),0)+1
  return super().hook(u,a,size,_)
 def registers(self,entry,source):
  self.previous=None;self.done=False;self.sp=C.STACK+0x18000;self.pi(self.sp,P.END);self.pi(self.sp+4,source)
  for name in ['EAX','EBX','EDX','ESI','EDI']:self.u.reg_write(getattr(X,'UC_X86_REG_'+name),0)
  for i in range(8):self.u.reg_write(getattr(X,'UC_X86_REG_XMM'+str(i)),0)
  for name,value in [('ECX',P.ACTORS),('ESP',self.sp),('EBP',0x12345678),('EFLAGS',2),('MXCSR',0x1f80),('FPCW',0x37f),('FPSW',0),('FPTAG',0xffff)]:self.u.reg_write(getattr(X,'UC_X86_REG_'+name),value)
 def run(self,q):
  self.deathActive=False;self.joined=q['entry']=='lethal-update';base=copy.deepcopy(q['damageSetup']) if self.joined else D.fixture();base['ticks']=1
  self.prepare(base);self.deathActive=True;self.rngHeap=HEAP+0x100;self.rngAllocated={};self.pi(MODE,0);self.pi(LOG,HEAP);self.pi(LOG+4,0);self.pi(HEAP,HEAP);self.pi(HEAP+4,HEAP);self.pi(C.APP+0x4b3e4,100);self.pi(C.APP+0x4b3e8,2)
  self.registers(0x6eef20,0);self.u.reg_write(X.UC_X86_REG_ECX,q['seed']);before=self.instructions;self.u.emu_start(0x6eef20,P.END+1,count=100000);assert self.done;self.seedInstructions+=self.instructions-before
  e=q['entity'];a=P.ACTORS;self.target=0
  for off,key in [(0x28,'type'),(0x2c,'variant'),(0x168,'flagsLo'),(0x16c,'flagsHi'),(0x218,'status218'),(0xc64,'stateC64')]:self.pi(a+off,e[key])
  self.pb(a+0xc3d,e['boss']);self.pb(a+0x173,e['removed']);self.writes.add((a+0x173,1))
  cfg=self.allocate(0x80);self.pi(a+0x330,cfg);self.pb(cfg+0x2c,e['configBoss']);self.pi(cfg+0x60,e['configFlags']);self.pi(cfg+0x5c,e['goreCount'])
  archive=self.allocate(q['capacity']*56);self.pi(a+0xb88,archive);self.pi(a+0xb8c,archive+56*len(q['archiveRaw']));self.pi(a+0xb90,archive+56*q['capacity']);self.colorRegions.append((archive,archive+56*q['capacity']))
  for i,row in enumerate(q['archiveRaw']):
   for j,v in enumerate(row):self.pi(archive+i*56+j*4,v)
  for off in [0xb8c,0xb94,0xb98,0xb9c]:self.writes.add((a+off,4))
  self.sound=None;self.phase='returned';self.deathTrace=[];self.beforeDeath=None;self.pendingAtEntry=None;self.exit=None
  if self.joined:
   before=self.instructions
   for request in base['damage']['requests']:self.damage(request)
   self.joinedDamageInstructions+=self.instructions-before
   self.registers(0x6ae820,0);self.events=[];self.exit=None;self.prefixMode=True;self.tickEntries+=1;self.u.emu_start(0x6ae820,0x6b0a5e,count=300000)
  else:
   pending=self.ri(a+8);self.pi(a+0xc,pending+56*len(q['pendingRaw']))
   for i,row in enumerate(q['pendingRaw']):
    for j,v in enumerate(row):self.pi(pending+i*56+j*4,v)
   for off,v in zip([0x14,0x18,0x1c],q['totals']):self.pi(a+off,v)
   ref=C.DATA+0x300
   for i,v in enumerate(q['sourceWords']):self.pi(ref+i*4,v)
   self.registers(self.deathAddress,ref);self.u.emu_start(self.deathAddress,P.END+1,count=300000)
  assert self.done and self.pendingAtEntry is not None
  if self.phase=='returned':
   assert self.ri(0)==0xabcdef01
   assert self.u.reg_read(X.UC_X86_REG_ESP)==(((self.sp-4)&~15)-0x320 if self.joined else self.sp+8)
  archived=self.raw_queue(0xb88);pending=self.raw_queue(8);assert archived==self.pendingAtEntry==pending,'Archive must preserve all 14 words including padding'
  draws=[];node=self.ri(HEAP)
  while node!=HEAP:
   assert node in self.rngAllocated;draws.append(self.ri(node+8));assert self.ri(node+0xc)==100 and self.ri(node+0x110)==0;node=self.ri(node)
  assert len(draws)==self.ri(LOG+4)
  # Damage constructors do not initialize word 1: compare only copied-byte equality
  # above, not a guessed padding value in the independent JS semantic model.
  if self.joined:
   for rows in [pending,archived]:
    for row in rows:row[1]=0
  native=dict(removed=bool(self.u.mem_read(a+0x173,1)[0]),pendingRaw=pending,archiveRaw=archived,archiveTotals=[self.ri(a+off) for off in [0xb94,0xb98,0xb9c]],sourceWords=self.sourceWords,phase=self.phase,trace=self.deathTrace,sound=self.sound,draws=draws,rngFinal=self.rng_snapshot())
  if self.joined:native=dict(beforeDeath=self.beforeDeath,death=native)
  return dict(input=copy.deepcopy(q),native=native)

def fixture():
 return dict(entry='direct',entity=dict(type=10,variant=0,boss=False,removed=False,flagsLo=0,flagsHi=0,status218=0,stateC64=0,configBoss=False,configFlags=0,goreCount=4),capacity=32,pendingRaw=[[T.bits(3.5),0xa5a5a5a5,0x8000,0,*([0]*10)]],archiveRaw=[],totals=[T.bits(3.5),0x8000,0],sourceWords=[0]*10,seed=5489)
def main():
 h=Harness();cases=[];rng=random.Random(2026101608)
 def add(q,label):
  try:cases.append(dict(label=label,**h.run(q)))
  except Exception:
   (O/'failed-input.json').write_text(json.dumps(dict(index=len(cases),label=label,input=q),indent=2)+'\n',encoding='utf8');raise
 add(fixture(),'ordinary archive and sound submission boundary')
 for boss in [False,True]:
  for removed in [False,True]:
   for count in [0,1,2,8,32]:
    q=fixture();q['entity'].update(boss=boss,removed=removed);q['pendingRaw']=[[rng.getrandbits(32) for _ in range(14)] for _ in range(count)];q['archiveRaw']=[[0xdeadbeef]*14 for _ in range(3)];q['totals']=[rng.getrandbits(32) for _ in range(3)];add(q,'raw 56-byte archive overwrite and removed/Boss dispatch')
 for flags in [0,1,16,128,256,512,1024,2048,8192,512|1024,2048|128,16|8192]:
  for gore in [-1,0,1,8]:
   q=fixture();q['entity'].update(configFlags=flags,goreCount=gore);add(q,'config sound priority and zero-gore fallback volume')
 for typ in [10,19,28,46,47,48,49,50,51,52,61,830,999]:
  for state in [0,12]:
   q=fixture();q['entity'].update(type=typ,variant=10 if typ==830 else 0,stateC64=state,configFlags=16,configBoss=True);add(q,'type override and config boss differs from virtual boss predicate')
 for status in [-1,0,1,20]:
  q=fixture();q['entity'].update(status218=status,configFlags=512);add(q,'positive status precedes later config flags')
 for high in [0x20000,0x40000,0x60000,0x800000]:
  for configBoss in [False,True]:
   for seed in [0,1,5489,0x80000000,0xffffffff]:
    q=fixture();q['entity'].update(flagsHi=high,configBoss=configBoss,configFlags=1);q['seed']=seed;add(q,'special death priority and actual global RNG pitch')
 for count in [0,1,2,8,32]:
  q=fixture();q['capacity']=max(1,count);q['pendingRaw']=[[T.bits(i),i,0,0,*([0]*10)] for i in range(count)];add(q,'no-growth archive exactly at capacity')
 for boss in [False,True]:
  for removed in [False,True]:
   for count in [1,3]:
    q=fixture();q['entry']='lethal-update';q['entity'].update(boss=boss,removed=removed);base=D.fixture();base['damage'].update(health=1,removed=removed,requests=[D.request(i+2) for i in range(count)]);base['setup']['entities'][0]['boss']=boss
    for i,request in enumerate(base['damage']['requests']):request['sourceWords'][0]=10+i
    q['damageSetup']=base;add(q,'actual NPC damage then lethal Update enters and executes death')
 sources=[A/'native_full/pseudocode'/f'{a:08x}.c' for a in EXTRA]+[A/'native_full/functions.jsonl']
 deps=['verify-native-damage-queue.py','verify-native-poison-tick.py','verify-native-add-poison.py','verify-native-poison-cloud.py','verify-native-movement.py','verify-native-inventory.py','verify-native-trinkets.py']
 result=dict(schemaVersion=1,scope=__doc__,peSha256=h.pe.sha,totalCases=len(cases),joinedCases=sum(x['input']['entry']=='lethal-update' for x in cases),deathEntries=h.deathEntries,executedInstructions=h.instructions,preparationInstructions=h.preparationInstructions,seedInstructions=h.seedInstructions,joinedDamageInstructions=h.joinedDamageInstructions,helperCalls=h.calls,environmentCalls=h.environmentCalls,rngServiceCounts=h.rngServiceCounts,gameplayAdapters=[],boundaries=[dict(address=hex(SOUND),reason='Before actual audio submission; never returns a fake result'),dict(address='0x6af8c6',reason='Real death returned to Update; stops before pending-vector clear')],cases=cases,snippets=h.snippets,branches=list(h.branches.values()),generatorSha256=hashlib.sha256(Path(__file__).read_bytes()).hexdigest(),dependencySha256={n:hashlib.sha256((R/'scripts'/n).read_bytes()).hexdigest() for n in deps},sourceFiles=[dict(path=str(p),sha256=hashlib.sha256(p.read_bytes()).hexdigest()) for p in sources],limits=['Null source owner; no score, kill items or active Lua callbacks','No-growth independent pending/archive vectors; direct raw payloads synthetic, not all naturally reachable','Normal death stops at FIRST audio entry; later audio RNG, gore, spawn, Update and removal from world remain unknown','Boss virtual predicate and config boss flag are separate prepared inputs, not recovered Boss death lifecycle','Shared-memory cases preserve real uninitialized padding bytes in archive, but omit its unknown value from JS comparison','Original RNG seed/draw/log execute; explicit standard memory and empty OS stack capture services, no original runtime scheduler','No runtime integration, new content, new version, natural completion, offline acceptance or 1:1 claim'])
 (R/'qa/native-npc-death-evidence.json').write_text(json.dumps(result,indent=2)+'\n',encoding='utf8');print(json.dumps({k:result[k] for k in ['totalCases','joinedCases','deathEntries','executedInstructions','preparationInstructions','seedInstructions','joinedDamageInstructions','rngServiceCounts']}))
if __name__=='__main__':main()
