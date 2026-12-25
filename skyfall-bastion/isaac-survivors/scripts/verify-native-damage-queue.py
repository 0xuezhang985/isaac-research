"""Original NPC TakeDamage and Update pending-hit consumption in shared memory.

Prepared ordinary NPCs, null source entity, no guardian redirection, disabled
Lua callbacks, empty player event trees, spare queues. No gameplay callbacks
are replaced: lethal Update stops before NPC.Die. Two OS performance-counter
APIs and standard memcpy are explicit environment services.
"""
from pathlib import Path
import copy,hashlib,importlib.util,json,random,struct
R=Path(__file__).resolve().parents[1];O=R/'qa/native-damage-queue';O.mkdir(exist_ok=True)
s=importlib.util.spec_from_file_location('poison_damage',''+str(R/'scripts/verify-native-poison-tick.py'));T=importlib.util.module_from_spec(s);s.loader.exec_module(T)
P,C,A,U,X=T.P,T.C,T.A,T.U,T.X
from capstone import Cs,CS_ARCH_X86,CS_MODE_32
EXTRA=[0x6d60a0,0x6ace60,0x6a8190,0x6b7db0,0x864560,0x499960,0x4e7d10,0x41af60,0x417540,0x703950,0x9be080,0x9e0680,0x435a50,0xa68490,0xaefe80,0xaefd70]
QPC,QPF=0x30000100,0x30000110
class Harness(T.Harness):
 def __init__(self):
  super().__init__();self.damageCode={};self.damageEntries=0;self.deathStops=0;self.environmentCalls={'memcpy':0,'QPC':0,'QPF':0};self.deathAddress=self.ri(0xb67468+0x24)
  for line in (A/'native_full/functions.jsonl').open(encoding='utf8'):
   row=json.loads(line)
   if int(row['address'],16) in EXTRA:
    for i,b in enumerate(row['body']):self.damageCode[row['address']+'_'+str(i)]=(int(b['start'],16),int(b['end'],16)+1)
  cs=Cs(CS_ARCH_X86,CS_MODE_32)
  for name,(lo,hi) in self.damageCode.items():
   raw=self.pe.bytes_at(lo,hi-lo);self.put(lo,raw);self.snippets.append(dict(name=name,start=hex(lo),endExclusive=hex(hi),bytes=len(raw),sha256=hashlib.sha256(raw).hexdigest()))
   for ins in cs.disasm(raw,lo):
    self.pc.add(ins.address)
    if ins.mnemonic.startswith('j') and ins.mnemonic!='jmp':self.branches[ins.address]=dict(address=hex(ins.address),function=name,target=int(ins.op_str,16),fallthrough=ins.address+ins.size,taken=0,notTaken=0)
  for address in [QPC,QPF,0xaf05df,self.deathAddress]:self.put(address,b'\xcc')
  self.pi(0xb18238,QPC);self.pi(0xb18234,QPF)
  self.put(0xc7162c,bytes(4))
  for address in [0xbac3a0,0xbac4b0]:self.constants.append(dict(address=hex(address),bytes=self.pe.bytes_at(address,16).hex()))
  for address in [0xc79c48,0xc79c4c,0xc7f600]:self.put(address,bytes(4))
  for page in self.pages:self.u.mem_protect(page,4096,U.UC_PROT_READ|U.UC_PROT_EXEC)
  self.u.mem_protect(0xc79000,4096,U.UC_PROT_READ|U.UC_PROT_WRITE)
  self.u.mem_protect(0xc7f000,4096,U.UC_PROT_READ|U.UC_PROT_WRITE)
  self.u.mem_map(C.ROOM+0x3000,0x5000);self.regions.append((C.ROOM+0x3000,0x5000));self.prefixMode=False
  self.u.hook_add(U.UC_HOOK_MEM_INVALID,self.fault)
 def fault(self,u,access,address,size,value,_):
  detail=dict(access=access,address=hex(address),size=size,pc=hex(u.reg_read(X.UC_X86_REG_EIP)),stack=hex(u.reg_read(X.UC_X86_REG_ESP)))
  (O/'memory-fault.json').write_text(json.dumps(detail,indent=2)+'\n',encoding='utf8');return False
 def hook(self,u,a,size,_):
  if a in [QPC,QPF,0xaf05df]:
   self.previous=None;sp=u.reg_read(X.UC_X86_REG_ESP)
   if a==0xaf05df:
    self.environmentCalls['memcpy']+=1;dest,src,n=[self.ri(sp+i) for i in [4,8,12]];assert 0<=n<=256 and C.DATA<=dest<C.DATA+0x100000 and C.DATA<=src<C.DATA+0x100000
    if n:u.mem_write(dest,bytes(u.mem_read(src,n)))
    self.ret(dest)
   else:
    name='QPC' if a==QPC else 'QPF';self.environmentCalls[name]+=1;ptr=self.ri(sp+4);assert C.STACK<=ptr<C.STACK+0x20000
    self.counter+=100 if a==QPC else 0;u.mem_write(ptr,struct.pack('<Q',self.counter if a==QPC else 10000000));self.ret(1,4)
   return
  if a==self.deathAddress:
   assert self.prefixMode;sp=u.reg_read(X.UC_X86_REG_ESP);assert self.ri(sp)==0x6af8c6;ref=self.ri(sp+4)
   self.events.append(dict(kind='death-boundary',target=self.target,sourceWords=[self.ri(ref+i*4) for i in range(10)]));self.exit='death-boundary';self.deathStops+=1;self.done=True;u.emu_stop();return
  if a in [lo for lo,hi in self.damageCode.values()]:self.calls[hex(a)]=self.calls.get(hex(a),0)+1
  if a==0x9e0680:
   sp=u.reg_read(X.UC_X86_REG_ESP);player=(u.reg_read(X.UC_X86_REG_ECX)-0x1fc8-P.ACTORS)//P.STRIDE;point=self.ri(sp+12);direction=self.ri(sp+16)
   self.events.append(dict(kind='player-event',player=player,event=self.ri(sp+4),target=self.target,pointBits=self.vec(point),directionBits=self.vec(direction)))
  if a==0x6d60a0:
   self.damageEntries+=1;sp=u.reg_read(X.UC_X86_REG_ESP);ref=self.ri(sp+16)
   self.events.append(dict(kind='damage-entry',target=self.target,amountBits=self.ri(sp+4),flagsLo=self.ri(sp+8),flagsHi=self.ri(sp+12),sourceWords=[self.ri(ref+i*4) for i in range(10)],cooldown=self.si(sp+20)))
   return P.Harness.hook(self,u,a,size,_)
  return super().hook(u,a,size,_)
 def prepare(self,q):
  after=super().prepare(q);self.qfull=q;d=q['damage'];a=P.ACTORS+q['target']*P.STRIDE;self.counter=1000;self.pi(C.LUA,C.LUA+0x100);self.pi(0xc79c48,0);self.pi(0xc79c4c,0);self.pi(0xc7f600,0);self.pb(C.ROOM+0x72a1,d['roomFlag'])
  for offset,key in [(0x380,'health'),(0x384,'maxHealth'),(0x14,'pendingTotal')]:self.pf(a+offset,d[key]);self.writes.add((a+offset,4))
  for offset,key in [(0x188,'collisionClass'),(0x210,'counter210'),(0x214,'counter214'),(0x18,'pendingLo'),(0x1c,'pendingHi')]:self.pi(a+offset,d[key]);self.writes.add((a+offset,4))
  self.pb(a+0x3b0,d['blocked']);self.pb(a+0x173,d['removed']);self.pf(a+0x370,10)
  pending=self.allocate(d['capacity']*56);self.pi(a+8,pending);self.pi(a+0xc,pending+len(d['pending'])*56);self.pi(a+0x10,pending+d['capacity']*56);self.colorRegions.append((pending,pending+d['capacity']*56))
  for i,record in enumerate(d['pending']):self.write_record(pending+i*56,record)
  players=[P.ACTORS+i*P.STRIDE for i,e in enumerate(q['setup']['entities']) if e['type']==1];pv=self.allocate(len(players)*4)
  for i,player in enumerate(players):self.pi(pv+i*4,player)
  self.pi(C.GAME+0x1baa8,pv);self.pi(C.GAME+0x1baac,pv+len(players)*4)
  el=C.ROOM+0x1218;world=self.allocate(len(q['setup']['entities'])*4)
  for i in range(len(q['setup']['entities'])):self.pi(world+i*4,P.ACTORS+i*P.STRIDE)
  self.pi(el+0x44,world);self.pi(el+0x4c,len(q['setup']['entities']));self.pi(el+0x74,self.allocate(256));self.pi(el+0x78,64);self.pi(el+0x84,self.allocate(4096));self.pi(el+0x88,1024)
  for off in [0x7c,0x8c]:self.writes.add((el+off,4))
  self.writes.update({(0xc79c48,4),(0xc79c4c,4),(0xc7f600,4),(C.ROOM+0x72a1,1)})
  return after
 def write_record(self,a,r):
  self.pf(a,r['amount']);self.pi(a+4,0xa5a5a5a5);self.pi(a+8,r['flagsLo']);self.pi(a+12,r['flagsHi'])
  for i,v in enumerate(r['sourceWords']):self.pi(a+16+i*4,v)
 def snapshot_damage(self):
  a=P.ACTORS+self.target*P.STRIDE;queue=[];padding=[]
  for b in range(self.ri(a+8),self.ri(a+0xc),56):
   queue.append(dict(amountBits=self.ri(b),flagsLo=self.ri(b+8),flagsHi=self.ri(b+12),sourceWords=[self.ri(b+16+i*4) for i in range(10)]));padding.append(self.ri(b+4))
  return dict(healthBits=self.ri(a+0x380),maxHealthBits=self.ri(a+0x384),pendingTotalBits=self.ri(a+0x14),pendingLo=self.ri(a+0x18),pendingHi=self.ri(a+0x1c),counter210=self.si(a+0x210),counter214=self.si(a+0x214),roomFlag=self.u.mem_read(C.ROOM+0x72a1,1)[0],queue=queue)
 def damage(self,request):
  self.previous=None;self.done=False;self.events=[];self.prefixMode=False;sp=C.STACK+0x18000;ref=C.DATA+0x300
  for i,v in enumerate(request['sourceWords']):self.pi(ref+i*4,v)
  for offset,value in [(0,P.END),(8,request['flagsLo']),(12,request['flagsHi']),(16,ref),(20,request['cooldown'])]:self.pi(sp+offset,value)
  self.pf(sp+4,request['amount'])
  for name,value in [('ECX',P.ACTORS+self.target*P.STRIDE),('ESP',sp),('EBP',0x12345678),('EFLAGS',2),('MXCSR',0x1f80),('FPCW',0x37f),('FPSW',0),('FPTAG',0xffff)]:self.u.reg_write(getattr(X,'UC_X86_REG_'+name),value)
  self.u.emu_start(0x6d60a0,P.END+1,count=300000)
  assert self.done and self.u.reg_read(X.UC_X86_REG_ESP)==sp+24 and self.u.reg_read(X.UC_X86_REG_EBP)==0x12345678 and self.ri(0)==0xabcdef01 and self.ri(0xc7f600)==0
  return dict(returned=bool(self.u.reg_read(X.UC_X86_REG_EAX)&255),status=T.Harness.snapshot(self),damage=self.snapshot_damage())
 def tick(self):
  self.previous=None;self.done=False;self.events=[];self.exit=None;self.prefixMode=True;self.tickEntries+=1;sp=C.STACK+0x18000;self.pi(sp,P.END)
  for name in ['EAX','EBX','EDX','ESI','EDI']:self.u.reg_write(getattr(X,'UC_X86_REG_'+name),0)
  for i in range(8):self.u.reg_write(getattr(X,'UC_X86_REG_XMM'+str(i)),0)
  for name,value in [('ECX',P.ACTORS+self.target*P.STRIDE),('ESP',sp),('EBP',0x12345678),('EFLAGS',2),('MXCSR',0x1f80),('FPCW',0x37f),('FPSW',0),('FPTAG',0xffff)]:self.u.reg_write(getattr(X,'UC_X86_REG_'+name),value)
  self.u.emu_start(0x6ae820,0x6b0a5e,count=300000)
  assert self.done and self.u.reg_read(X.UC_X86_REG_ESP)==((sp-4)&~15)-0x320-(8 if self.exit=='death-boundary' else 0) and self.ri(0)==0xabcdef01
  return dict(status=T.Harness.snapshot(self),damage=self.snapshot_damage())
 def run(self,q):
  after=self.prepare(q);self.exit=None;requests=[self.damage(d) for d in q['damage']['requests']];steps=[]
  for _ in range(q['ticks']):
   steps.append(self.tick())
   if self.exit=='death-boundary':break
  return dict(input=copy.deepcopy(q),native=dict(afterAdd=after,requests=requests,steps=steps))
def request(amount=3.5,flags=0x8000):return dict(amount=amount,flagsLo=flags,flagsHi=0,sourceWords=[0]*10,cooldown=30)
def fixture():
 q=T.fixture();q['setup']['entities'][0].update(flagsLo=0,poisonTicks=0);q['damage']=dict(health=50,maxHealth=50,collisionClass=4,blocked=False,removed=False,counter210=0,counter214=0,pendingTotal=0,pendingLo=0,pendingHi=0,roomFlag=1,capacity=32,pending=[],requests=[request()]);return q
def main():
 h=Harness();cases=[];rng=random.Random(2026101607)
 def add(q,label):
  try:cases.append(dict(label=label,**h.run(q)))
  except Exception:
   (O/'failed-input.json').write_text(json.dumps(dict(index=len(cases),label=label,input=q),indent=2)+'\n',encoding='utf8');raise
 add(fixture(),'first full NPC damage and pending consumption')
 for amount in [-5,-0.0,0,0.1,1,3.5,49.9,50,50.1,100]:
  for health in [-1,0,3.5,50]:
   q=fixture();q['damage']['health']=health;q['damage']['requests']=[request(amount)];q['ticks']=2;add(q,'acceptance is deferred HP consumption and lethal boundary')
 for flag in [0,1,0x40,0x4000,0x4040,0x2000000,0x20000000]:
  for high in [0,0x400000]:
   q=fixture();q['setup']['entities'][0].update(flagsLo=flag,flagsHi=high);add(q,'actor flags and doubled incoming damage')
 for flag in [0,1,2,4,0x40,0x8000,0x2000,0x202]:
  for counter in [-1,0,1,10]:
   q=fixture();q['ticks']=0;q['damage'].update(counter210=counter,counter214=counter,requests=[request(3.5,flag),request(2,flag)]);add(q,'real request counters and repeated admission')
 for maximum in [-1,0,1,50]:
  for amount in [-1,0,1]:
   q=fixture();q['damage'].update(maxHealth=maximum,requests=[request(amount)]);add(q,'max-health gate and nonpositive amounts')
 for field in ['blocked','removed']:
  for collision in [0,1,2,4]:
   q=fixture();q['damage'][field]=True;q['damage']['collisionClass']=collision;add(q,'hittability is not the pending HP acceptance gate')
 for source in [[0,0,0],[1,0,0],[3,0,0],[1000,141,1],[1000,54,10],[1000,141,10]]:
  for friendly in [False,True]:
   for ignore in [False,True]:
    q=fixture();q['setup']['entities'][0]['flagsLo']=0x20000000 if friendly else 0;q['damage']['requests'][0]['sourceWords'][:3]=source;q['damage']['requests'][0]['flagsLo']|=0x2000 if ignore else 0;add(q,'real source immunity and NPC room side effect')
 for typ in [10,19,28,407,801,802,866,951,999]:
  q=fixture();q['setup']['entities'][0]['type']=typ;add(q,'NPC variants and alternate hit color')
 for amount in [.1,.49,.5,1.49,1.5,2.49,2.5,5.49,5.5,11.49,11.5,17.5,19.5]:
  q=fixture();q['damage']['requests']=[request(amount)];add(q,'hit flash integer rounding and clamp')
 for flags in [0,1,0x2000000]:
  q=fixture();q['setup']['entities'][0]['flagsLo']=flags;q['damage'].update(health=1,requests=[request(5,1)]);add(q,'nonlethal damage flag and unclamped no-color path')
 for count in [1,2]:
  for boss in [False,True]:
   for bypass in [False,True]:
    q=fixture();q['setup']['entities'][0]['boss']=boss;q['damage']['requests'][0]['flagsLo']|=0x2000 if bypass else 0
    if count==2:
     e=P.entity(1);e['inventoryIndex']=1;q['setup']['entities'].append(e);q['setup']['inventory']['players'].append(P.TR.player(1));q['setup']['inventory']['playerOrder']=[0,1];q['dynamics'].append(T.dynamics());q['dynamics'][2]['motion'].update(x=20,y=-20);q['dynamics'][3]['motion'].update(x=-10,y=2)
    add(q,'real player list boss scaling and nearest event source')
 for enabled in [False,True]:
  for flag in [0,0x8000,0x10]:
   q=fixture();inv=q['setup']['inventory'];inv['configs'].append(P.TR.INV.item(434))
   if enabled:inv['players'][0]['counts'].append(dict(id=434,value=1))
   q['damage']['requests'][0]['flagsLo']=flag;add(q,'real global collectible query changes NPC flag')
 for duration in [3,22,60]:
  for health in [5,100]:
   q=fixture();q['setup']['request']['duration']=duration;q['damage'].update(health=health,maxHealth=health,requests=[]);q['ticks']=min(duration+2,25);add(q,'AddPoison then actual damage enqueue next-update HP timeline')
 for i in range(48):
  q=fixture();q['damage'].update(health=rng.uniform(1,100),requests=[request(rng.uniform(-1,20)) for _ in range(1+i%3)]);q['ticks']=2
  for j in [0,2]:q['dynamics'][j]['motion'].update(x=rng.uniform(-50,50),y=rng.uniform(-50,50))
  add(q,'bounded multihit state and player event geometry')
 for capacity in [1,2,3]:
  q=fixture();q['damage']['capacity']=capacity;add(q,'spare queue may become exactly full without growth')
 q=fixture();q['damage']['requests']=[];q['damage']['pending']=[request(n) for n in [3.5,-2,0,8]];q['damage'].update(pendingTotal=9.5,pendingLo=0x8000);add(q,'preexisting positive and nonpositive pending hits')
 q=fixture();q['damage']['health']=1;q['damage']['requests']=[request(2),request(3,1),request(4)]
 for i,req in enumerate(q['damage']['requests']):req['sourceWords'][0]=10+i
 add(q,'last lethal source wins before real death entry')
 sources=[A/'native_full/pseudocode'/f'{a:08x}.c' for a in [*EXTRA,0x6ae820,h.deathAddress]]+[A/'native_full/functions.jsonl']
 deps=['verify-native-poison-tick.py','verify-native-add-poison.py','verify-native-poison-cloud.py','verify-native-movement.py','verify-native-inventory.py','verify-native-trinkets.py']
 result=dict(schemaVersion=1,scope=__doc__,peSha256=h.pe.sha,totalCases=len(cases),tickEntries=h.tickEntries,damageEntries=h.damageEntries,deathStops=h.deathStops,deathAddress=hex(h.deathAddress),executedInstructions=h.instructions,preparationInstructions=h.preparationInstructions,cases=cases,helperCalls=h.calls,environmentCalls=h.environmentCalls,snippets=h.snippets,constants=h.constants,readonlyDataTemplate=h.readonlyData,iatOverrides=[dict(address='0xb18238',service='QueryPerformanceCounter',target=hex(QPC)),dict(address='0xb18234',service='QueryPerformanceFrequency',target=hex(QPF))],gameplayAdapters=[],branches=list(h.branches.values()),generatorSha256=hashlib.sha256(Path(__file__).read_bytes()).hexdigest(),dependencySha256={n:hashlib.sha256((R/'scripts'/n).read_bytes()).hexdigest() for n in deps},sourceFiles=[dict(path=str(p),sha256=hashlib.sha256(p.read_bytes()).hexdigest(),staticNextOnly=p.name==f'{h.deathAddress:08x}.c') for p in sources],limits=['Prepared ordinary NPCs and one/two baseline players; null source-entity pointer; no guardian, champion special spawn, active Lua or player event handlers','Original query scans the prepared world; borrowed query arena and pending/color vectors have spare capacity, no growth','Real NPC damage admission, pending-hit vector, and nonlethal consumption; lethal path stops BEFORE original NPC.Die, without faking its return','SFX-producing pending flags excluded from Update cases; no source-owner score RNG or 0x4000 incoming-damage special item path','Performance APIs are explicit deterministic OS services used by query profiling; actual native outer scheduler remains unknown','Pending record +4 is not initialized by original constructor and is not interpreted by this consumer; excluded from semantic output','No Game/portable integration, complete Update, natural/native real-time run or 1:1 engine claim'])
 (R/'qa/native-damage-queue-evidence.json').write_text(json.dumps(result,indent=2)+'\n',encoding='utf8');print(json.dumps({k:result[k] for k in ['totalCases','tickEntries','damageEntries','deathStops','executedInstructions','preparationInstructions','environmentCalls']}))
if __name__=='__main__':main()
