"""Original complete AddPoison call with inventory and no-growth color queues.

No replaced gameplay calls. Prepared ordinary mode-1 entities, inventories,
acyclic links and spare color capacity; no poison ticking, actor scheduling,
color expiry or heap growth. The original game process is never launched.
"""
from pathlib import Path
import copy,hashlib,importlib.util,json,random,struct,sys
R=Path(__file__).resolve().parents[1];A=Path(r'F:\xuhuohua\isaac-re-analysis');O=R/'qa/native-add-poison';O.mkdir(exist_ok=True)
def load(name,file):
 s=importlib.util.spec_from_file_location(name,R/'scripts'/file);m=importlib.util.module_from_spec(s);s.loader.exec_module(m);return m
C=load('cloud_status','verify-native-poison-cloud.py');TR=load('trinket_status','verify-native-trinkets.py')
import pefile
from capstone import Cs,CS_ARCH_X86,CS_MODE_32
U,X=C.U,C.X
ACTORS=0x19000000;END=0x30000020;STRIDE=0x4000;REF=C.DATA+0x200
EXTRA=[0x6ad500,0x6acd10,0x6ad350,0x6a8db0,0x6ae7a0,0x6a8a20,0x60ac20,0x6b2fa0,0x6b8470,0x5ccc00,0x4b7020,0x4b6e40,0x4b6fc0]
WORDS=[0x218,0x220,0x224,0x228,0x22c,0x230,0x234,0x2e8,0x23c,0x324,0x2f0,0x2f4,0x2f8,0x308,0x30c,0x300,0x2fc,0x304,0x3b4,0x3b8]
class Harness(C.Harness):
 def __init__(self):
  super().__init__();self.services={};self.serviceCounts={};self.addCode=dict(TR.CODE)
  for line in (A/'native_full/functions.jsonl').open(encoding='utf8'):
   row=json.loads(line)
   if int(row['address'],16) in EXTRA:
    for i,b in enumerate(row['body']):self.addCode[row['address']+'_'+str(i)]=(int(b['start'],16),int(b['end'],16)+1)
  cs=Cs(CS_ARCH_X86,CS_MODE_32)
  for name,(lo,hi) in self.addCode.items():
   raw=self.pe.bytes_at(lo,hi-lo);self.put(lo,raw);self.snippets.append(dict(name=name,start=hex(lo),endExclusive=hex(hi),bytes=len(raw),sha256=hashlib.sha256(raw).hexdigest()))
   for ins in cs.disasm(raw,lo):
    self.pc.add(ins.address)
    if ins.mnemonic.startswith('j') and ins.mnemonic!='jmp':self.branches[ins.address]=dict(address=hex(ins.address),function=name,target=int(ins.op_str,16),fallthrough=ins.address+ins.size,taken=0,notTaken=0)
  pe=pefile.PE(str(A/'native_target/isaac-ng.exe'));section=next(s for s in pe.sections if s.Name.rstrip(b'\0')==b'.rdata');raw=section.get_data();address=pe.OPTIONAL_HEADER.ImageBase+section.VirtualAddress;self.put(address,raw)
  self.readonlyData=dict(address=hex(address),bytes=len(raw),sha256=hashlib.sha256(raw).hexdigest())
  for a,n in [(0x6a8dec,12+226),(0x7307fc,208),(0x7dba10,32)]:
   raw=self.pe.bytes_at(a,n);self.put(a,raw);self.constants.append(dict(address=hex(a),bytes=raw.hex()))
  self.put(END,b'\xcc')
  for page in self.pages:self.u.mem_protect(page,4096,U.UC_PROT_READ|U.UC_PROT_EXEC)
  self.u.mem_map(ACTORS,STRIDE*8);self.regions.append((ACTORS,STRIDE*8));self.vtables={1:0xb6bdd0,10:0xb67468,1000:0xb6730c}
 def guard(self,u,access,a,size,value,_):
  if C.STACK<=a and a+size<=C.STACK+0x20000:return
  if a==0 and size==4:return
  if (a,size) in self.writes:return
  if any(lo<=a and a+size<=hi for lo,hi in self.colorRegions):return
  raise RuntimeError(f'Unexpected AddPoison write {a:#x}+{size}')
 def hook(self,u,a,size,_):
  if a==END or (a==0x5d7387 and self.entry=='cloudTail'):self.done=True;u.emu_stop();return
  if a==0x6ad500:
   sp=u.reg_read(X.UC_X86_REG_ESP);ref=self.ri(sp+4)
   self.entryRequests.append(dict(sourceWords=[self.ri(ref+i*4) for i in range(9)],sourceIndex=(self.ri(ref+36)-ACTORS)//STRIDE if self.ri(ref+36) else None,duration=self.si(sp+8),damageBits=self.ri(sp+12),force=self.ri(sp+16)))
  if a in [lo for lo,hi in self.addCode.values()]:self.calls[hex(a)]=self.calls.get(hex(a),0)+1
  if a==0x6b2fa0:
   actor=u.reg_read(X.UC_X86_REG_ECX);index=(actor-ACTORS)//STRIDE;assert actor==ACTORS+index*STRIDE and 0<=index<len(self.q['entities']);self.events.append(dict(kind='color',target=index))
  return super().hook(u,a,size,_)
 def allocate(self,n):a=self.heap;self.heap=(a+n+15)&~15;assert self.heap<C.DATA+0x100000;return a
 def empty_tree(self,a):
  head=self.allocate(0x20);self.pb(head+0xd,1);self.pi(head,head);self.pi(head+4,head);self.pi(head+8,head);self.pi(a,head);self.pi(a+4,0)
 def inventory(self,q,addresses):
  # Ordinary player snapshots, no profile/history/seed effects or special bodies.
  cfg=self.allocate(q['configLength']*4);self.pi(C.APP+0x2a404,cfg);self.pi(C.APP+0x2a408,cfg+q['configLength']*4)
  for c in q['configs']:
   a=self.allocate(0x100);self.pi(cfg+c['id']*4,a)
   for off,v in [(0,c['type']),(4,c['itemId']),(0xb8,c['tagsLo']),(0xbc,c['tagsHi'])]:self.pi(a+off,v)
  self.pi(C.APP+8,2);self.pi(C.GAME+0x26614,1);self.pi(C.GAME,1);self.pi(C.GAME+0x18300,C.ROOM);self.pi(C.ROOM+4,C.ROOM+0x2000)
  self.empty_tree(C.GAME+0x1bbd8);self.empty_tree(C.APP+0x4c440)
  for p in q['players']:
   a=addresses[p['index']]
   assert p['variant']==p['playerType']==0 and p['parentIndex'] is None and not p['temporaryCounts'] and not p['negativeCounts'] and p['profileKey'] is None
   for off,k in [(0x13c0,'playerType'),(0x2ef4,'item2ef4'),(0x1fb8,'copiedItem1fb8'),(0x1390,'item1390'),(0x1388,'item1388'),(0x1810,'transformation13')]:self.pi(a+off,p[k])
   for off,k in [(0x20a9,'flag20a9'),(0x202c,'flag202c'),(0x170,'flag170'),(0x2ef0,'flag2ef0'),(0x2028,'field2028'),(0x1519,'effectsDisabled')]:self.pb(a+off,p[k])
   counts=self.allocate(q['configLength']*4);self.pi(a+0x16c8,counts)
   for c in p['counts']:self.pi(counts+c['id']*4,c['value'])
   self.empty_tree(a+0x1fcc);self.empty_tree(a+0x1f80)
   cp=self.allocate(p['copyBytes']['length']);self.pi(a+0x1fd4,cp);self.pi(a+0x1fd8,cp+p['copyBytes']['length'])
   for c in p['copyBytes']['values']:self.pb(cp+c['id'],c['value'])
   for i,v in enumerate(p['activeItems']):self.pi(a+0x1580+i*32,v)
   effects=self.allocate(len(p['effects'])*16);self.pi(a+0x150c,effects);self.pi(a+0x1510,effects+len(p['effects'])*16)
   for i,e in enumerate(p['effects']):
    ecfg=self.allocate(8);self.pi(ecfg,e['type']);self.pi(ecfg+4,e['id']);self.pi(effects+i*16,ecfg);self.pi(effects+i*16+4,e['count'])
   t=p['trinkets'];assert t['held'] is None
   for off,v in [(0x16c0,t['slots'][0]),(0x16c4,t['slots'][1]),(0x2ef8,t['borrowedId']),(0x18dc,t['counter18dc']),(0x18e0,t['counter18e0'])]:self.pi(a+off,v)
   stored=self.allocate(t['stored']['length']*4);self.pi(a+0x1748,stored);self.pi(a+0x174c,stored+t['stored']['length']*4)
   for e in t['stored']['values']:self.u.mem_write(stored+e['id']*4,struct.pack('<hh',e['normal'],e['golden']))
   copies=self.allocate(t['copies']['length']);self.pi(a+0x1fe0,copies);self.pi(a+0x1fe4,copies+t['copies']['length'])
   for e in t['copies']['values']:self.pb(copies+e['id'],e['value'])
 def read_color(self,a):return dict(priority=self.si(a),bits=[self.ri(a+4+i*4) for i in range(11)],duration=self.si(a+48),remaining=self.si(a+52),fade=bool(self.u.mem_read(a+56,1)[0]),propagate=bool(self.u.mem_read(a+57,1)[0]))
 def run(self,q,entry='function'):
  for a,n in self.regions:self.u.mem_write(a,bytes(n))
  self.q=q;self.entry=entry;self.entryRequests=[];self.events=[];self.previous=None;self.done=False;self.writes=set();self.colorRegions=[];self.heap=C.DATA+0x40000;self.pi(0,0xabcdef01);players={}
  for i,e in enumerate(q['entities']):
   a=ACTORS+i*STRIDE
   self.pi(a,self.vtables[1 if e['type']==1 else 10 if 10<=e['type']<=999 else 1000]);self.pi(a+0x28,e['type']);self.pi(a+0x2c,e['variant']);self.pb(a+0xc3d,e['boss'])
   for off,key in [(0x168,'flagsLo'),(0x16c,'flagsHi'),(0x21c,'poisonTicks'),(0x2e0,'poisonClock'),(0x238,'cooldown')]:self.pi(a+off,e[key]);self.writes.add((a+off,4))
   self.pf(a+0x320,e['poisonDamage']);self.pf(a+0x157c,e['playerDamage']);self.writes.add((a+0x320,4))
   for off,key in [(0x264,'owner'),(0x3bc,'parent'),(0x3c0,'child'),(0x3c8,'sourceOwner')]:self.pi(a+off,0 if e[key] is None else ACTORS+e[key]*STRIDE)
   for off in WORDS:self.pi(a+off,e['words'][str(off)] if str(off) in e['words'] else e['words'][off]);self.writes.add((a+off,4))
   for j,v in enumerate(e['displayColor']):self.pi(a+0xf0+j*4,v)
   self.colorRegions.append((a+0xf0,a+0x11c));self.writes.add((a+0x1b0,4))
   colors=self.allocate(e['colorCapacity']*60);self.pi(a+0x1ac,colors);self.pi(a+0x1b0,colors+len(e['colors'])*60);self.pi(a+0x1b4,colors+e['colorCapacity']*60);self.colorRegions.append((colors,colors+e['colorCapacity']*60))
   for j,color in enumerate(e['colors']):
    b=colors+j*60;self.pi(b,color['priority'])
    for k,v in enumerate(color['bits']):self.pi(b+4+k*4,v)
    self.pi(b+48,color['duration']);self.pi(b+52,color['remaining']);self.pb(b+56,color['fade']);self.pb(b+57,color['propagate'])
   if e['inventoryIndex'] is not None:players[e['inventoryIndex']]=a
  self.inventory(q['inventory'],players)
  s=q['source'];self.pi(REF,s['type']);self.pi(REF+4,s['variant']);self.pi(REF+8,s['spawnerType']);self.pi(REF+32,s['flags']);self.pi(REF+36,0 if s['entity'] is None else ACTORS+s['entity']*STRIDE)
  self.sp=C.STACK+0x18000;self.pi(self.sp,END)
  for off,v in [(4,REF),(8,q['request']['duration']),(16,int(q['request']['force']))]:self.pi(self.sp+off,v)
  self.pf(self.sp+12,q['request']['damage'])
  for name in ['EAX','EBX','EDX','ESI','EDI']:self.u.reg_write(getattr(X,'UC_X86_REG_'+name),0)
  for i in range(8):self.u.reg_write(getattr(X,'UC_X86_REG_XMM'+str(i)),0)
  for name,value in [('ECX',ACTORS+q['request']['target']*STRIDE),('ESP',self.sp),('EBP',0x12345678),('EFLAGS',2),('MXCSR',0x1f80),('FPCW',0x37f),('FPSW',0),('FPTAG',0xffff)]:self.u.reg_write(getattr(X,'UC_X86_REG_'+name),value)
  if entry=='cloudTail':
   assert q['request']['duration']==60 and q['request']['damage']==3.5 and q['request']['force'] is False and s['entity']==1
   assert s['type']==1000 and s['variant']==141 and s['flags']==0 and s['spawnerType']==1
   cloud=ACTORS+STRIDE;self.pi(cloud+0x2c,141);self.pi(cloud+0x34,1)
   bp=C.STACK+0x1c000;self.sp=bp-0x7600;self.pi(bp-0xf4c,cloud);self.pi(bp-0xfa8,ACTORS+q['request']['target']*STRIDE)
   self.u.reg_write(X.UC_X86_REG_EBP,bp);self.u.reg_write(X.UC_X86_REG_ESP,self.sp)
   self.u.emu_start(0x5d7351,0x5d7388,count=300000)
   assert self.done and self.u.reg_read(X.UC_X86_REG_ESP)==self.sp and self.u.reg_read(X.UC_X86_REG_EBP)==bp
  else:
   self.u.emu_start(0x6ad500,END+1,count=300000)
   assert self.done and self.u.reg_read(X.UC_X86_REG_ESP)==self.sp+20 and self.u.reg_read(X.UC_X86_REG_EBP)==0x12345678
  assert self.ri(0)==0xabcdef01
  entities=[]
  for i,e in enumerate(q['entities']):
   a=ACTORS+i*STRIDE;entities.append(dict(flagsLo=self.ri(a+0x168),flagsHi=self.ri(a+0x16c),poisonTicks=self.si(a+0x21c),poisonClock=self.si(a+0x2e0),poisonDamageBits=self.ri(a+0x320),cooldown=self.si(a+0x238),words={str(off):self.ri(a+off) for off in WORDS},displayColor=[self.ri(a+0xf0+j*4) for j in range(11)],colors=[self.read_color(b) for b in range(self.ri(a+0x1ac),self.ri(a+0x1b0),60)]))
  return dict(input=copy.deepcopy(q),native=dict(entities=entities,events=self.events))

def entity(typ=10):
 return dict(type=typ,variant=0,boss=False,flagsLo=0,flagsHi=0,owner=None,parent=None,child=None,sourceOwner=None,poisonTicks=0,poisonClock=7,poisonDamage=0,cooldown=0,words={str(o):0 for o in WORDS},displayColor=[0]*11,colors=[],colorCapacity=8,inventoryIndex=None,playerDamage=3.5)
def fixture():
 inv=TR.base(632);inv['game'].update(field26614=1,mode=2);es=[entity(),entity(1000),entity(1)];es[1]['sourceOwner']=2;es[2]['inventoryIndex']=0
 return dict(entities=es,source=dict(type=1000,variant=141,spawnerType=1,flags=0,entity=1),request=dict(target=0,duration=60,damage=3.5,force=False),inventory=inv)
def main():
 h=Harness();cases=[];rng=random.Random(2026101605)
 def add(q,label):
  try:cases.append(dict(label=label,**h.run(q)))
  except Exception:
   (O/'failed-input.json').write_text(json.dumps(dict(index=len(cases),label=label,input=q),indent=2)+'\n',encoding='utf8');raise
 for duration in [-240,-120,-60,-1,0,1,59,60,120,121]:
  for ticks in [0,20,120]:
   for force in [False,True]:
    q=fixture();q['request'].update(duration=duration,force=force);q['entities'][0].update(poisonTicks=ticks,boss=True,cooldown=0 if ticks==0 else 90);add(q,'duration and boss cooldown')
 for flags in [0,1,0x40,0x41,0x100,0x20000000]:
  for damage in [-1,0,2,3.5,10]:
   q=fixture();q['request']['damage']=damage;q['entities'][0].update(flagsLo=flags,poisonDamage=4);add(q,'damage fallback immunity and existing poison')
 for typ in [1,3,8,10,999,1000]:
  for source in [1,3,8,10,1000]:
   q=fixture();q['entities'][0]['type']=typ
   if typ==1:q['entities'][0]['inventoryIndex']=0;q['entities'][2]['inventoryIndex']=None;q['entities'][2]['type']=10
   q['source'].update(type=source,spawnerType=10,variant=141);q['entities'][0]['flagsLo']=0x20000000;add(q,'friendly-source eligibility')
 for variant in [32,37,44,45,46,53,54,78,90,92,93,141,204]:
  q=fixture();q['source'].update(spawnerType=10,variant=variant);q['entities'][0]['flagsLo']=0x20000000;add(q,'effect source friendly variants')
 for owner in [None,1,2]:
  for count in [0,1]:
   q=fixture();q['entities'][0].update(flagsLo=0x100,owner=owner);q['entities'][0]['words'][str(0x224)]=count;add(q,'charm owner gate')
 for slots in [[0,0],[78,0],[0x804e,0],[78,78],[0,78]]:
  for capacity in [False,True]:
   for box in [False,True]:
    q=fixture();p=q['inventory']['players'][0];p['trinkets']['slots']=slots;p['counts']=[dict(id=i,value=1) for i,enabled in [(139,capacity),(439,box)] if enabled];q['request']['duration']=11;add(q,'real trinket duration multiplier')
 for immunity in ['none','item','effect','disabled-effect']:
  q=fixture();q['entities'][0]['type']=1;q['entities'][0]['inventoryIndex']=0;q['entities'][2]['inventoryIndex']=None;q['entities'][2]['type']=10;q['source'].update(type=10,spawnerType=10);p=q['inventory']['players'][0]
  if immunity=='item':p['counts']=[dict(id=632,value=1)]
  if immunity in ['effect','disabled-effect']:p['effects']=[dict(type=1,id=632,count=0)];p['effectsDisabled']=immunity=='disabled-effect'
  add(q,'player poison immunity '+immunity)
 for typ in [10,19,28,35,62,79,89,92,93,97,98,216,239,244,909,912,918]:
  for boss in [False,True]:
   q=fixture();q['entities'][0].update(type=typ,variant=2 if typ==244 else 0,boss=boss,child=3);q['entities'] += [entity(typ),entity(typ)];q['entities'][3].update(parent=0,child=4,boss=boss);q['entities'][4].update(parent=3,boss=False)
   q['request']['target']=3;q['entities'][3]['flagsLo']=0x80000000;q['entities'][4]['flagsHi']=0xffffffff;q['entities'][0]['words'][str(0x220)]=123;add(q,'segmented root retarget and child synchronization')
 for priorities in [[],[50],[255],[300],[50,255,300],[300,400,500]]:
  q=fixture();q['entities'][0]['colors']=[dict(priority=p,bits=[(i+1)*100+j for j in range(11)],duration=77,remaining=22,fade=True,propagate=False) for i,p in enumerate(priorities)];add(q,'native sorted color insertion without growth')
 for i in range(128):
  q=fixture();e=q['entities'][0];e.update(flagsLo=rng.choice([0,0x40,0x100,0x20000000]),poisonTicks=rng.randrange(121),poisonDamage=rng.uniform(-5,25),poisonClock=rng.randrange(-10,10),cooldown=rng.choice([0,1,240]),boss=bool(i%2));q['request'].update(duration=rng.randrange(-240,240),damage=rng.uniform(-10,40),force=bool(rng.randrange(2)));add(q,'random bounded state')
 joined=[]
 for i in range(24):
  q=fixture();e=q['entities'][0];e.update(flagsLo=[0,0x40,1,0x20000000][i%4],poisonTicks=[0,60,100][i%3],boss=bool(i%2),cooldown=0 if i<12 else 90)
  q['inventory']['players'][0]['trinkets']['slots'][0]=78 if i%3==0 else 0
  standalone=h.run(q);row=h.run(q,'cloudTail');assert row['native']==standalone['native'];assert h.entryRequests==[dict(sourceWords=[1000,141,1,0,0,0,0,0,0],sourceIndex=1,duration=60,damageBits=0x40600000,force=0)]
  joined.append(dict(label='original cloud EntityRef and AddPoison contiguous tail',**row,entryRequests=copy.deepcopy(h.entryRequests)))
 sources=[A/'native_full/pseudocode'/f'{a:08x}.c' for a in EXTRA]+[A/'native_full/functions.jsonl',A/'native_full/symbols.jsonl']
 deps=['verify-native-poison-cloud.py','verify-native-movement.py','verify-native-inventory.py','verify-native-trinkets.py']
 result=dict(schemaVersion=1,scope=__doc__,peSha256=h.pe.sha,totalCases=len(cases),cases=cases,joinedCases=joined,joinedCount=len(joined),executedInstructions=h.instructions,helperCalls=h.calls,snippets=h.snippets,constants=h.constants,readonlyData=h.readonlyData,branches=list(h.branches.values()),adapters=[],generatorSha256=hashlib.sha256(Path(__file__).read_bytes()).hexdigest(),dependencySha256={n:hashlib.sha256((R/'scripts'/n).read_bytes()).hexdigest() for n in deps},sourceFiles=[dict(path=str(p),sha256=hashlib.sha256(p.read_bytes()).hexdigest()) for p in sources],limits=['Prepared normal mode1, ordinary player inventory snapshots, finite bounded damage/duration','Acyclic entity parent/child/owner links; original NPC boss byte and Player/Base false virtual predicates','Color queues have spare capacity; no growth, allocation failures, expiration or renderer','Complete AddPoison call plus 24 contiguous 0x5d7351..0x5d7387 caller cases, not earlier damage or full cloud/target Update','No native process launch, OS scheduler, Game or portable integration'])
 (R/'qa/native-add-poison-evidence.json').write_text(json.dumps(result,indent=2)+'\n',encoding='utf8');print(json.dumps({k:result[k] for k in ['totalCases','executedInstructions','helperCalls']}))
if __name__=='__main__':main()
