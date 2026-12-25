"""Original HP_DROP window -> NPC damage/update/archive, then death-drop prefix.

The first chain shares the original call stack and memory. The death-drop
prefix is a separate invocation on that memory: Entity.Die/world/finalizer
between them is NOT executed. Stop before the first real entity factory.
Null EntityRef, empty inventories, spare queues, disabled Lua are explicit.
"""
from pathlib import Path
import argparse, copy, hashlib, importlib.util, json, struct

R=Path('F:/xuhuohua/skyfall-bastion/isaac-survivors')
B=Path(__file__).resolve().parent
spec=importlib.util.spec_from_file_location('prior_death',R/'scripts/verify-native-npc-death.py')
N=importlib.util.module_from_spec(spec);spec.loader.exec_module(N)
D,P,T,C,A,U,X=N.D,N.P,N.T,N.C,N.A,N.U,N.X
# Redirect inherited diagnostic destinations; never write previous RE outputs.
for module in [N,D,T,P,C]:module.O=B
from capstone import Cs,CS_ARCH_X86,CS_MODE_32

class Harness(N.Harness):
 def __init__(self):
  self.mode='setup';self.drawReturns=[];self.draws=[];self.nativeRequests=[]
  super().__init__()
  manifest={int(x['address'],16):x for x in map(json.loads,(A/'native_full/functions.jsonl').open(encoding='utf8'))}
  ranges=[('hp-drop-window',0x67c59a,0x67c5fe)]
  for entry in [0x417170,0x431310,0x6bbdc0,0x428b20]:
   for part in manifest[entry]['body']:ranges.append((hex(entry),int(part['start'],16),int(part['end'],16)+1))
  decoder=Cs(CS_ARCH_X86,CS_MODE_32)
  for name,lo,hi in ranges:
   raw=self.pe.bytes_at(lo,hi-lo);self.put(lo,raw)
   self.snippets.append(dict(name=name,start=hex(lo),endExclusive=hex(hi),bytes=len(raw),sha256=hashlib.sha256(raw).hexdigest()))
   for ins in decoder.disasm(raw,lo):self.pc.add(ins.address)
  self.put(0xc34af0,struct.pack('<4I',1<<15,0,0,0))
  self.put(0x6fe410,b'\xcc')
  for page in self.pages:self.u.mem_protect(page,4096,U.UC_PROT_READ|U.UC_PROT_EXEC)
  for page in [0xc34000,0xc79000,0xc7a000,0xc7b000,0xc7f000]:self.u.mem_protect(page,4096,U.UC_PROT_READ|U.UC_PROT_WRITE)
 def hook(self,u,a,size,_):
  if self.drawReturns and a==self.drawReturns[-1]:
   self.drawReturns.pop();self.draws.append(dict(phase=self.mode,value=u.reg_read(X.UC_X86_REG_EAX),returnAddress=hex(a)))
  if a==0x6eef60:self.drawReturns.append(self.ri(u.reg_read(X.UC_X86_REG_ESP)))
  if self.mode=='hit' and a==0x6d60a0:
   sp=u.reg_read(X.UC_X86_REG_ESP);ref=self.ri(sp+16)
   self.nativeRequests.append(dict(amountBits=self.ri(sp+4),flagsLo=self.ri(sp+8),flagsHi=self.ri(sp+12),sourceWords=[self.ri(ref+4*i) for i in range(10)],cooldown=self.ri(sp+20)))
  stop=None
  if self.mode=='hit' and a==0x67c5fe:stop='hit-window-end'
  if self.mode=='archive' and a==0x6ac920:stop='before-Entity.Die'
  if self.mode=='drops' and a in [0x6bc0b4,0x6bcf3f,0x6be6d5]:stop={0x6bc0b4:'before-card-rune',0x6bcf3f:'no-drop-flag',0x6be6d5:'excluded-entity'}[a]
  if self.mode=='drops' and a==0x6fe410:
   sp=u.reg_read(X.UC_X86_REG_ESP);args=[self.ri(sp+i*4) for i in range(1,9)]
   self.factory=dict(type=args[0],variant=args[1],positionBits=self.vec(args[2]),velocityBits=self.vec(args[3]),spawner=args[4],subtype=args[5],seed=args[6],lastArg=args[7],returnAddress=hex(self.ri(sp)))
   stop='before-real-factory'
  if stop:
   self.previous=None;self.done=True;self.stop=stop;u.emu_stop();return
  if self.mode=='archive' and a==self.deathAddress:return P.Harness.hook(self,u,a,size,_)
  return super().hook(u,a,size,_)
 def initialize(self,q):
  self.mode='setup';self.deathActive=False;self.exit=None;self.drawReturns=[];self.draws=[];self.nativeRequests=[]
  base=D.fixture();base['damage'].update(health=q['health'],maxHealth=q['maxHealth'],blocked=q['blocked'],requests=[])
  base['setup']['entities'][0].update(type=q['type'],variant=q['variant'],flagsHi=q['entityFlagsHi'])
  for d in base['dynamics']:d['motion'].update(vx=0,vy=0,x=q['x'],y=q['y'])
  self.prepare(base);self.deathActive=True;self.joined=False;self.rngHeap=N.HEAP+0x100;self.rngAllocated={}
  for address,value in [(N.MODE,0),(N.LOG,N.HEAP),(N.LOG+4,0),(N.HEAP,N.HEAP),(N.HEAP+4,N.HEAP),(C.APP+0x4b3e4,100),(C.APP+0x4b3e8,2)]:self.pi(address,value)
  self.registers(0x6eef20,0);before=self.instructions;self.u.reg_write(X.UC_X86_REG_ECX,q['seed']);self.u.emu_start(0x6eef20,P.END+1,count=100000);assert self.done;self.seedInstructions+=self.instructions-before
  self.draws=[]
  a=P.ACTORS;archive=self.allocate(32*56)
  for off,value in [(0xb88,archive),(0xb8c,archive),(0xb90,archive+32*56),(0xb94,0),(0xb98,0),(0xb9c,0)]:self.pi(a+off,value);self.writes.add((a+off,4))
  self.colorRegions.append((archive,archive+32*56));self.pi(a+0x3bc,P.ACTORS+P.STRIDE if q['parent'] else 0)
  return base
 def hit(self,flags):
  self.mode='hit';self.previous=None;self.done=False;self.deathActive=True
  bp=C.STACK+0x1c000;sp=bp-0x400;self.pi(bp-0xac,0)
  for i,value in enumerate(flags):self.pi(bp+8+4*i,value)
  for name,value in [('EBP',bp),('ESP',sp),('EDI',P.ACTORS),('EFLAGS',2)]:self.u.reg_write(getattr(X,'UC_X86_REG_'+name),value)
  self.u.emu_start(0x67c59a,0x67c5ff,count=300000)
  assert self.done and self.stop=='hit-window-end' and self.u.reg_read(X.UC_X86_REG_ESP)==sp and self.u.reg_read(X.UC_X86_REG_EBP)==bp
  return self.snapshot_damage()
 def step(self):
  self.mode='update';self.deathActive=False;before=D.Harness.tick(self)
  lethal=self.exit=='death-boundary'
  archive=None
  if lethal:
   # Resume at the untouched actual virtual call entry. Same ESP and memory.
   self.mode='archive';self.deathActive=True;self.done=False;self.previous=None
   self.u.emu_start(self.deathAddress,P.END+1,count=300000)
   assert self.done and self.stop=='before-Entity.Die'
   pending=self.raw_queue(8);archived=self.raw_queue(0xb88);assert pending==archived
   archive=dict(totals=[self.ri(P.ACTORS+off) for off in [0xb94,0xb98,0xb9c]],records=archived)
  return dict(damage=before['damage'],lethal=lethal,archive=archive)
 def drops(self):
  self.mode='drops';self.deathActive=True;self.done=False;self.previous=None;self.factory=None;self.stop=None
  # Explicit separately-invoked consumer, not fabricated Entity.Die completion.
  self.pi(0,0xabcdef01);self.registers(0x6bbdc0,0)
  self.u.emu_start(0x6bbdc0,P.END+1,count=300000)
  assert self.done and self.stop in ['before-real-factory','before-card-rune','no-drop-flag','excluded-entity']
  result=dict(stop=self.stop,factory=self.factory)
  self.pi(0,0xabcdef01)
  return result
 def run_case(self,q):
  self.initialize(q);checkpoints=[]
  for flags in q['hits']:checkpoints.append(self.hit(flags))
  self.mode='damage';self.deathActive=False
  for amount in q['amounts']:D.Harness.damage(self,D.request(amount,0))
  first=self.step();second=None
  if q['laterDamage'] is not None and not first['lethal']:
   self.mode='damage';self.deathActive=False;D.Harness.damage(self,D.request(q['laterDamage'],0));second=self.step()
  dead=first['lethal'] or second is not None and second['lethal']
  drop=self.drops() if dead else None
  return dict(input=copy.deepcopy(q),native=dict(hitRequests=copy.deepcopy(self.nativeRequests),afterHits=checkpoints,first=first,second=second,drops=drop,draws=copy.deepcopy(self.draws)))

def fixture():return dict(seed=1,type=10,variant=0,entityFlagsHi=0,parent=False,x=40,y=60,health=3.5,maxHealth=50,blocked=False,hits=[[1<<15,0,0,0]],amounts=[3.5],laterDamage=None)
def main():
 parser=argparse.ArgumentParser();parser.add_argument('--out',required=True);args=parser.parse_args();out=Path(args.out);assert not out.exists()
 h=Harness();rows=[]
 def add(q,label):
  try:rows.append(dict(label=label,**h.run_case(q)))
  except Exception:
   (B/(out.stem+'-failure.json')).write_text(json.dumps(dict(label=label,input=q,pc=hex(h.u.reg_read(X.UC_X86_REG_EIP))),indent=2)+'\n',encoding='utf8');raise
 for seed in range(1,25):
  for label in ['lethal','nonlethal','later','zero','no-bit','repeated']:
   q=fixture();q['seed']=seed
   if label in ['nonlethal','later']:q['health']=10
   if label=='later':q['laterDamage']=10
   if label=='zero':q['amounts']=[0]
   if label=='no-bit':q['hits']=[[0,1<<15,0,0]]
   if label=='repeated':q['hits']*=3
   add(q,label)
 for maximum in [0,-1,1,50]:
  for blocked in [False,True]:
   q=fixture();q.update(maxHealth=maximum,blocked=blocked);add(q,'admission and update gates')
 for typ,variant,parent in [(10,0,False),(19,0,True),(28,0,True),(33,0,False),(17,0,False),(292,0,False),(885,10,False),(885,0,False),(960,0,False),(965,0,False),(245,0,False),(999,0,False)]:
  q=fixture();q.update(type=typ,variant=variant,parent=parent);add(q,'death consumer entity gates')
 for high in [0,0x400]:
  q=fixture();q['entityFlagsHi']=high;add(q,'death no-drop flag')
 result=dict(schema=1,peSha256=hashlib.sha256(h.pe.data).hexdigest(),cases=rows,instructions=h.instructions,seedInstructions=h.seedInstructions,preparationInstructions=h.preparationInstructions,snippets=h.snippets,environmentServices=h.environmentCalls,rngServices=h.rngServiceCounts,limits=['prepared bit15 mask; its startup constructor is not executed here','null EntityRef source; source-owner scoring paths not executed','HP-drop window only; not complete tear collision or full 0x67af60','same original call stack through NPC damage/update/archive; stop before Entity.Die','death-drop prefix separately invoked on same memory; intervening world/finalizer is not executed','first real entity factory is a stop boundary, not fabricated spawn success','no native scheduler, rendering, pickup initialization, full AI or natural run'])
 out.write_text(json.dumps(result,indent=2)+'\n',encoding='utf8');print(json.dumps(dict(cases=len(rows),instructions=h.instructions,requests=sum(len(x['native']['hitRequests']) for x in rows),drops=sum(x['native']['drops'] is not None and x['native']['drops']['factory'] is not None for x in rows))))
if __name__=='__main__':main()
