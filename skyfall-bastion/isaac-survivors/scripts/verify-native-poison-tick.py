"""Prepared AddPoison -> contiguous Entity.Update prefix, in shared memory.

Entry 0x6ae820 stops BEFORE burn at 0x6af9f2, or at the real frozen/type
exits. Actual animation is disabled; unrelated statuses and pending hits are
empty. Only NPC TakeDamage is a request adapter (no HP/queue/world mutation).
These are synthetic caller schedules, not real-time game execution.
"""
from pathlib import Path
import copy,hashlib,importlib.util,json,random,struct
R=Path(__file__).resolve().parents[1];O=R/'qa/native-poison-tick';O.mkdir(exist_ok=True)
s=importlib.util.spec_from_file_location('add_poison_tick',R/'scripts/verify-native-add-poison.py');P=importlib.util.module_from_spec(s);s.loader.exec_module(P)
C,A,U,X=P.C,P.A,P.U,P.X
from capstone import Cs,CS_ARCH_X86,CS_MODE_32
EXTRA=[0x4b6ec0,0x6832e0,0x4071f0,0x4073d0,0x435c70,0x665c60,0x6ac6e0,0x6c1100,0x7579c0]
EXITS={0x6af9f2:'before-burn',0x6afc15:'ineligible-type',0x6b0a5d:'flag-0x4000'}
MOTION={0x33c:'x',0x340:'y',0x360:'vx',0x364:'vy',0x36c:'friction',0x368:'baseFriction',0x39c:'step',0x3a0:'previous',0x3a4:'current'}
def bits(v):return struct.unpack('<I',struct.pack('<f',v))[0]
class Harness(P.Harness):
 def __init__(self):
  super().__init__();self.updating=False;self.tickEntries=0;self.damageCalls=0;self.preparationInstructions=0
  self.tickCode={'entityUpdatePrefix':(0x6ae820,0x6af9f2)}
  for line in (A/'native_full/functions.jsonl').open(encoding='utf8'):
   row=json.loads(line)
   if int(row['address'],16) in EXTRA:
    for i,b in enumerate(row['body']):self.tickCode[row['address']+'_'+str(i)]=(int(b['start'],16),int(b['end'],16)+1)
  cs=Cs(CS_ARCH_X86,CS_MODE_32)
  for name,(lo,hi) in self.tickCode.items():
   raw=self.pe.bytes_at(lo,hi-lo);self.put(lo,raw);self.snippets.append(dict(name=name,start=hex(lo),endExclusive=hex(hi),bytes=len(raw),sha256=hashlib.sha256(raw).hexdigest()))
   for ins in cs.disasm(raw,lo):
    self.pc.add(ins.address)
    if ins.mnemonic.startswith('j') and ins.mnemonic!='jmp':self.branches[ins.address]=dict(address=hex(ins.address),function=name,target=int(ins.op_str,16),fallthrough=ins.address+ins.size,taken=0,notTaken=0)
  for address in [*EXITS,0x6d60a0]:self.put(address,b'\xcc')
  for page in self.pages:self.u.mem_protect(page,4096,U.UC_PROT_READ|U.UC_PROT_EXEC)
 def hook(self,u,a,size,_):
  if self.updating and a in EXITS:
   if self.previous in self.branches:
    b=self.branches[self.previous];assert a in [b['target'],b['fallthrough']];b['taken' if a==b['target'] else 'notTaken']+=1
   self.exit=EXITS[a];self.done=True;u.emu_stop();return
  if self.updating and a==0x6d60a0:
   sp=u.reg_read(X.UC_X86_REG_ESP);actor=u.reg_read(X.UC_X86_REG_ECX);ref=self.ri(sp+16)
   assert self.ri(sp)==0x6af9e2 and actor==P.ACTORS+self.target*P.STRIDE
   self.events.append(dict(kind='damage-request',target=self.target,amountBits=self.ri(sp+4),flagsLo=self.ri(sp+8),flagsHi=self.ri(sp+12),sourceWords=[self.ri(ref+i*4) for i in range(10)],cooldown=self.si(sp+20)))
   self.damageCalls+=1;self.previous=None;self.ret(0,20);return
  if a in [lo for lo,hi in self.tickCode.values()]:self.calls[hex(a)]=self.calls.get(hex(a),0)+1
  super().hook(u,a,size,_)
 def prepare(self,q):
  before=self.instructions;self.updating=False;after=P.Harness.run(self,q['setup']);self.preparationInstructions+=self.instructions-before
  for i,d in enumerate(q['dynamics']):
   a=P.ACTORS+i*P.STRIDE
   for offset,key in MOTION.items():self.pf(a+offset,d['motion'][key]);self.writes.add((a+offset,4))
   self.pf(a+0x14c,1);self.writes.add((a+0x14c,4));self.pi(a+0xc78,-1)
   for j,v in enumerate(d['baseColor']):self.pi(a+0x1b8+j*4,v)
   self.pi(a+0x3f0,d['slowTicks']);self.writes.add((a+0x3f0,4))
   for off in [0xc,0x14,0x18,0x1c]:self.writes.add((a+off,4))
  self.target=q['target'];self.updating=True
  return after['native']
 def snapshot(self):
  entities=[]
  for i in range(len(self.q['entities'])):
   a=P.ACTORS+i*P.STRIDE
   entities.append(dict(flagsLo=self.ri(a+0x168),flagsHi=self.ri(a+0x16c),poisonTicks=self.si(a+0x21c),poisonClock=self.si(a+0x2e0),poisonDamageBits=self.ri(a+0x320),cooldown=self.si(a+0x238),words={str(off):self.ri(a+off) for off in P.WORDS},displayColor=[self.ri(a+0xf0+j*4) for j in range(11)],colors=[self.read_color(b) for b in range(self.ri(a+0x1ac),self.ri(a+0x1b0),60)],motionBits={key:self.ri(a+off) for off,key in MOTION.items()},slowTicks=self.si(a+0x3f0)))
  return dict(entities=entities,events=copy.deepcopy(self.events),exit=self.exit)
 def tick(self):
  self.previous=None;self.done=False;self.events=[];self.exit=None;self.tickEntries+=1
  sp=C.STACK+0x18000;self.pi(sp,P.END)
  for name in ['EAX','EBX','EDX','ESI','EDI']:self.u.reg_write(getattr(X,'UC_X86_REG_'+name),0)
  for i in range(8):self.u.reg_write(getattr(X,'UC_X86_REG_XMM'+str(i)),0)
  for name,value in [('ECX',P.ACTORS+self.target*P.STRIDE),('ESP',sp),('EBP',0x12345678),('EFLAGS',2),('MXCSR',0x1f80),('FPCW',0x37f),('FPSW',0),('FPTAG',0xffff)]:self.u.reg_write(getattr(X,'UC_X86_REG_'+name),value)
  self.u.emu_start(0x6ae820,0x6b0a5e,count=300000)
  assert self.done and self.u.reg_read(X.UC_X86_REG_ESP)==((sp-4)&~15)-0x320 and self.ri(0)==0xabcdef01
  return self.snapshot()
 def run(self,q):
  after=self.prepare(q);steps=[self.tick() for _ in range(q['ticks'])]
  return dict(input=copy.deepcopy(q),native=dict(afterAdd=after,steps=steps))
def dynamics():return dict(motion=dict(x=0,y=0,vx=2,vy=-3,friction=.9,baseFriction=.8,step=1,previous=9,current=10),baseColor=[bits(v) for v in [1,1,1,1,0,0,0,0,0,0,0]],slowTicks=0)
def fixture():
 q=P.fixture();q['request']['duration']=0;q['entities'][0].update(flagsLo=0x40,poisonTicks=60,poisonClock=1,poisonDamage=3.5)
 return dict(setup=q,dynamics=[dynamics() for _ in q['entities']],target=0,ticks=1)
def color(remaining=1,duration=10,fade=False,priority=255):
 return dict(priority=priority,bits=[bits(v) for v in [.1,.5,.1,1,0,0,0,0,0,.5,0]],duration=duration,remaining=remaining,fade=fade,propagate=False)
def main():
 h=Harness();cases=[];rng=random.Random(2026101606)
 def add(q,label):
  try:cases.append(dict(label=label,**h.run(q)))
  except Exception:
   (O/'failed-input.json').write_text(json.dumps(dict(index=len(cases),label=label,input=q),indent=2)+'\n',encoding='utf8');raise
 for life in [0,1,2,20,21,22,120]:
  for clock in [-2147483648,-21,-19,-1,0,1,2,19,20,21,2147483647]:
   q=fixture();q['setup']['entities'][0].update(poisonTicks=life,poisonClock=clock);add(q,'duration before signed periodic clock')
 for flag in [0,1,0x40,0x41,0x4000,0x4040,0x20000040]:
  for step in [0,.25,1,2]:
   q=fixture();q['setup']['entities'][0].update(flagsLo=flag,cooldown=1);q['dynamics'][0]['motion']['step']=step;q['dynamics'][0]['slowTicks']=2;add(q,'status skip flag still uses original motion prefix')
 for typ in [1,10,19,28,999,1000]:
  q=fixture();q['setup']['entities'][0]['type']=typ
  if typ==1:q['setup']['entities'][0]['inventoryIndex']=0;q['setup']['entities'][2]['type']=10;q['setup']['entities'][2]['inventoryIndex']=None
  q['setup']['entities'][0]['colors']=[color()];add(q,'real type gate and virtual base color reset')
 for remaining in [-2147483648,-1,0,1,2,10,11,2147483647]:
  for fade in [False,True]:
   for queueSize in [1,2,3]:
    q=fixture();e=q['setup']['entities'][0];e.update(flagsLo=0);e['colors']=[color(remaining,10,fade,200+i*50) for i in range(queueSize)];e['colors'][-1]['bits']=[bits(.03*j) for j in range(11)];add(q,'exact-zero queue expiry and fade to next or base')
 for remaining in [[1,2,1],[2,1,1],[1,1,2],[2,1,2]]:
  q=fixture();q['setup']['entities'][0]['colors']=[color(v,10,i==1,200+i*50) for i,v in enumerate(remaining)];add(q,'native color compaction preserves surviving order')
 for duration in [1,2,3,20,21,22,60,120,-240]:
  for boss in [False,True]:
   q=fixture();q['setup']['entities'][0].update(flagsLo=0,boss=boss,poisonTicks=0,cooldown=0);q['setup']['request']['duration']=duration;q['ticks']=min(abs(duration)+2,65);add(q,'same-memory AddPoison then repeated prefix requests only')
 for friendly in [False,True]:
  q=fixture();q['setup']['entities'][0]['flagsLo']|=0x20000000 if friendly else 0;q['setup']['entities'][0]['colors']=[color()];q['setup']['entities'][0]['poisonClock']=0;add(q,'NPC real base reset and friendly override')
 q=fixture();q['setup']['entities'][0].update(type=19,child=3);q['setup']['entities'].append(P.entity(19));q['setup']['entities'][3].update(parent=0);q['dynamics'].append(dynamics());q['ticks']=3;add(q,'tick flash propagates to prepared segment child')
 for i in range(80):
  q=fixture();e=q['setup']['entities'][0];e.update(poisonTicks=rng.randrange(121),poisonClock=rng.randrange(-100,100),poisonDamage=rng.uniform(-3,20),cooldown=rng.randrange(-2,241),flagsLo=rng.choice([0,0x40,0x41,0x4040]))
  q['dynamics'][0]['motion'].update(x=rng.uniform(-100,100),y=rng.uniform(-100,100),vx=rng.uniform(-8,8),vy=rng.uniform(-8,8),step=rng.uniform(.1,2),friction=rng.uniform(.1,1),baseFriction=rng.uniform(.1,1));q['dynamics'][0]['slowTicks']=rng.randrange(-1,4)
  e['colors']=[color(rng.randrange(-2,8),10,bool(i%2),200+j*40) for j in range(i%3)];q['ticks']=3;add(q,'bounded multi-step state')
 deps=['verify-native-add-poison.py','verify-native-poison-cloud.py','verify-native-movement.py','verify-native-inventory.py','verify-native-trinkets.py']
 sources=[A/'native_full/pseudocode'/f'{a:08x}.c' for a in [0x6ae820,*EXTRA,0x6d60a0,0x6ace60]]+[A/'native_full/functions.jsonl']
 result=dict(schemaVersion=1,scope=__doc__,peSha256=h.pe.sha,totalCases=len(cases),tickEntries=h.tickEntries,damageRequests=h.damageCalls,executedInstructions=h.instructions,preparationInstructions=h.preparationInstructions,helperCalls=h.calls,cases=cases,snippets=h.snippets,constants=h.constants,readonlyData=h.readonlyData,branches=list(h.branches.values()),adapters=[dict(address='0x6d60a0',name='NPC TakeDamage request capture',returnValue=0,mutations='none; HP, queued hits and world effects explicitly excluded')],generatorSha256=hashlib.sha256(Path(__file__).read_bytes()).hexdigest(),dependencySha256={n:hashlib.sha256((R/'scripts'/n).read_bytes()).hexdigest() for n in deps},sourceFiles=[dict(path=str(p),sha256=hashlib.sha256(p.read_bytes()).hexdigest()) for p in sources],limits=['Ordinary mode1; inactive animation; no thrown state, other status timers, seed effects or queued hits','Nonchampion NPC base colors (c63=0,c78=-1), excluding type963 override; spare no-growth color capacity','True contiguous Update prefix only, stops before burn or at actual type/freeze exits; not a complete Update','Same-memory repeated prefix is a fixture schedule with nonmutating damage endpoint, not a live world schedule','No Game/portable integration, HP mutation, natural completion, real-time native period or 1:1 engine claim'])
 (R/'qa/native-poison-tick-evidence.json').write_text(json.dumps(result,indent=2)+'\n',encoding='utf8');print(json.dumps({k:result[k] for k in ['totalCases','tickEntries','damageRequests','executedInstructions','preparationInstructions']}))
if __name__=='__main__':main()
