"""Effect 141/subtype 0 dispatch/handler/tail from a prepared post-base state.

Original eligibility, timer, pause checks, references, iterators, hit merge,
alpha/life/damping and disabled Lua hook run. Four explicit world endpoints
are captured, not recovered: nearby query, virtual damage, AddPoison, Remove.
No full Effect.Update, health mutation, poison lifecycle or engine claim.
"""
from pathlib import Path
import copy,hashlib,importlib.util,json,random,struct,sys
R=Path(__file__).resolve().parents[1];A=Path(r'F:\xuhuohua\isaac-re-analysis');O=R/'qa/native-poison-cloud';O.mkdir(exist_ok=True)
sys.path.insert(0,str(A/'python_deps'))
spec=importlib.util.spec_from_file_location('base',R/'scripts/verify-native-movement.py');BASE=importlib.util.module_from_spec(spec);spec.loader.exec_module(BASE)
import unicorn as U
from unicorn import x86_const as X
from capstone import Cs,CS_ARCH_X86,CS_MODE_32
P,TARGET,DATA,GAME,APP,ROOM,LUA,VT,STACK=0x10000000,0x11000000,0x12000000,0x14000000,0x15000000,0x16000000,0x17000000,0x18000000,0x20000000
DAMAGE,REMOVE,STOP=0x30000000,0x30000010,0x606f6c
HELPERS=[0x407270,0x407280,0x407410,0x407480,0x40c3a0,0x40c780,0x417200,0x417290,0x417380,0x4173b0,0x417430,0x417470,0x4175b0,0x417620,0x4176f0,0x41cb70,0x428a60,0x42c710,0x431310,0x436080,0x456190,0x4561a0,0x456540,0x4a11b0,0x6a9c10,0x6ac560,0x6ac760,0x6fd350,0x7dd3b0,0x838210,0x861410,0x9b7650,0xa0ff90]
CODE={'dispatch':(0x5d479c,0x5d47d8),'cloudLifetime':(0x5d6910,0x5d6b72),'cloudSubtypeZero':(0x5d6f7b,0x5d742b),'commonTail':(0x606e88,STOP)}

class Harness:
 def __init__(self):
  self.pe=BASE.PE(A/'native_target/isaac-ng.exe');self.u=U.Uc(U.UC_ARCH_X86,U.UC_MODE_32);self.pages=set();self.pc=set();self.branches={};self.snippets=[];self.constants=[];self.instructions=0;self.calls={};self.previous=None
  self.code=dict(CODE)
  for line in (A/'native_full/functions.jsonl').open(encoding='utf8'):
   row=json.loads(line)
   if int(row['address'],16) in HELPERS:
    for i,b in enumerate(row['body']):self.code[row['address']+'_'+str(i)]=(int(b['start'],16),int(b['end'],16)+1)
  assert len(self.code)==len(CODE)+len(HELPERS)
  cs=Cs(CS_ARCH_X86,CS_MODE_32)
  for name,(lo,hi) in self.code.items():
   raw=self.pe.bytes_at(lo,hi-lo);self.put(lo,raw);self.snippets.append(dict(name=name,start=hex(lo),endExclusive=hex(hi),sha256=hashlib.sha256(raw).hexdigest(),bytes=len(raw)))
   for ins in cs.disasm(raw,lo):
    self.pc.add(ins.address)
    if ins.mnemonic.startswith('j') and ins.mnemonic!='jmp':self.branches[ins.address]=dict(address=hex(ins.address),function=name,target=int(ins.op_str,16),fallthrough=ins.address+ins.size,taken=0,notTaken=0)
  for a,n in [(a,4) for a in [0xbaa454,0xbaa8d0,0xbaa2d0,0xbaa198,0xbaa904,0xbaa81c,0xbaa730,0xbaa3e0,0xbaa06c,0xbaa3a4,0xbf93b4]]+[(0x606f8c,204*4)]:
   raw=self.pe.bytes_at(a,n);self.put(a,raw);self.constants.append(dict(address=hex(a),bytes=raw.hex()))
  self.services={0x41a790:'nearby',DAMAGE:'damage',0x6ad500:'poison',REMOVE:'remove'};self.serviceCounts={n:0 for n in self.services.values()}
  for a in [STOP,*self.services]:self.put(a,b'\xcc')
  for a,v in [(0xc71678,GAME),(0xc7169c,APP),(0xc71690,LUA),(0xc7b640,0),(0xc7b644,0)]:self.put(a,struct.pack('<I',v))
  for page in self.pages:self.u.mem_protect(page,4096,U.UC_PROT_READ|U.UC_PROT_EXEC)
  self.regions=[(0,0x1000),(P,0x2000),(TARGET,0x20000),(DATA,0x100000),(GAME,0x70000),(APP,0x50000),(ROOM,0x3000),(LUA,0x1000),(VT,0x1000),(STACK,0x20000)]
  for a,n in self.regions:self.u.mem_map(a,n,U.UC_PROT_READ|U.UC_PROT_WRITE)
  self.u.hook_add(U.UC_HOOK_CODE,self.hook);self.u.hook_add(U.UC_HOOK_MEM_WRITE,self.guard)
 def put(self,a,raw):
  for p in range(a&~4095,(a+len(raw)+4095)&~4095,4096):
   if p not in self.pages:self.u.mem_map(p,4096);self.pages.add(p)
  self.u.mem_write(a,raw)
 def pi(self,a,n):self.u.mem_write(a,struct.pack('<I',n&0xffffffff))
 def pf(self,a,n):self.u.mem_write(a,struct.pack('<f',n))
 def pb(self,a,n):self.u.mem_write(a,bytes([int(n)]))
 def ri(self,a):return struct.unpack('<I',self.u.mem_read(a,4))[0]
 def si(self,a):return struct.unpack('<i',self.u.mem_read(a,4))[0]
 def vec(self,a):return dict(x=self.ri(a),y=self.ri(a+4))
 def ret(self,value=0,pop=0):
  sp=self.u.reg_read(X.UC_X86_REG_ESP);self.u.reg_write(X.UC_X86_REG_EAX,value&0xffffffff);self.u.reg_write(X.UC_X86_REG_EIP,self.ri(sp));self.u.reg_write(X.UC_X86_REG_ESP,sp+4+pop)
 def guard(self,u,access,a,size,value,_):
  if STACK<=a and a+size<=STACK+0x20000:return
  if a==0 and size==4:return
  if (a,size) in self.writes:return
  raise RuntimeError(f'Unexpected cloud write {a:#x}+{size}')
 def source(self,a):
  assert self.ri(a+0x24)==P
  return dict(type=self.si(a),variant=self.si(a+4),spawnerType=self.si(a+8),spawnerVariant=self.si(a+12),positionBits=self.vec(a+16),velocityBits=self.vec(a+24),flags=self.ri(a+32),entity='cloud')
 def hook(self,u,a,size,_):
  if self.previous in self.branches:
   b=self.branches[self.previous]
   if a==b['target']:b['taken']+=1
   elif a==b['fallthrough']:b['notTaken']+=1
   else:raise RuntimeError('Unexpected conditional successor')
  self.previous=a
  if a==STOP:self.done=True;u.emu_stop();return
  if a in self.services:
   name=self.services[a];self.serviceCounts[name]+=1;sp=u.reg_read(X.UC_X86_REG_ESP);this=u.reg_read(X.UC_X86_REG_ECX)
   if name=='nearby':
    out,pos,partition=[self.ri(sp+n) for n in [4,8,12]];assert this==ROOM+0x1218 and pos==P+0x33c and partition==0x28 and out==self.bp-0x49ec
    self.query=dict(radiusBits=u.reg_read(X.UC_X86_REG_XMM3)&0xffffffff,partition=partition)
    self.pb(out,1);self.pi(out+4,DATA);self.pi(out+8,len(self.q['nearby']));self.pi(out+12,len(self.q['nearby']))
    for i,index in enumerate(self.q['nearby']):self.pi(DATA+i*4,TARGET+index*0x1000)
    self.ret(out,12)
   elif name=='remove':assert this==P;self.events.append(dict(kind='remove'));self.ret()
   else:
    index=(this-TARGET)//0x1000;assert this==TARGET+index*0x1000 and 0<=index<len(self.q['targets'])
    if name=='damage':
     amount,lo,hi,source,cool=[self.ri(sp+n) for n in [4,8,12,16,20]];value=self.q['targets'][index]['damageCallbackResult']
     self.events.append(dict(kind='damage',target=index,amountBits=amount,flagsLo=lo,flagsHi=hi,source=self.source(source),cooldown=cool,returned=value));self.ret(int(value),20)
    else:
     source,duration,damage,flag=[self.ri(sp+n) for n in [4,8,12,16]]
     self.events.append(dict(kind='poison',target=index,source=self.source(source),duration=duration,damageBits=damage,flag=flag));self.ret(0,16)
   return
  if a not in self.pc:raise RuntimeError(f'Unrecovered poison-cloud execution {a:#x}')
  if a in HELPERS:self.calls[hex(a)]=self.calls.get(hex(a),0)+1
  self.instructions+=1
 def run(self,q):
  for a,n in self.regions:self.u.mem_write(a,bytes(n))
  self.q=q;self.previous=None;self.done=False;self.events=[];self.query=None;self.history=[]
  self.writes={(P+o,4) for o in [0xfc,0x45c,0x36c,0x314,0x318]};self.writes.add((P+0x173,1))
  c,w=q['cloud'],q['world'];self.pi(0,0xabcdef01);self.pi(P,VT);self.pi(VT+0x20,DAMAGE);self.pi(VT+0x28,REMOVE)
  for off,value in [(0x28,1000),(0x2c,141),(0x30,c['subtype']),(0x34,c['spawnerType']),(0x38,c['spawnerVariant']),(0x168,c['flagsLo']),(0x16c,c['flagsHi']),(0x45c,c['life']),(0x328,c['bornFrame'])]:self.pi(P+off,value)
  for off,value in [(0xfc,c['alpha']),(0xe4,c['scaleX']),(0x388,c['damage']),(0x36c,c['damping']),(0x33c,c['position']['x']),(0x340,c['position']['y']),(0x360,c['velocity']['x']),(0x364,c['velocity']['y'])]:self.pf(P+off,value)
  self.pb(P+0x173,c['removed'])
  if c['attachedParentRemoved'] is not None:self.pi(P+0x3bc,P+0x1000);self.pb(P+0x1173,c['attachedParentRemoved'])
  if c['sourceTargetIndex'] is not None:self.pi(P+0x3c8,TARGET+c['sourceTargetIndex']*0x1000)
  self.pi(GAME+0x18300,ROOM);self.pi(ROOM+4,ROOM+0x2000);self.pi(ROOM+0x2044,int(w['clear']));self.pi(ROOM+0x12c0,w['countA']);self.pi(ROOM+0x12c4,w['countB'])
  self.pi(GAME+0x264f8,w['frame']);self.pi(GAME+0x264f4,int(w['paused']));self.pi(GAME+0x26614,1);self.pi(APP+8,2);self.pi(LUA,LUA+0x100)
  for i,t in enumerate(q['targets']):
   a=TARGET+i*0x1000;self.pi(a,VT)
   for off,value in [(0x28,t['type']),(0x188,t['collisionClass']),(0x168,t['flagsLo']),(0x16c,t['flagsHi'])]:self.pi(a+off,value)
   for off,value in [(0x33c,t['position']['x']),(0x340,t['position']['y']),(0x3a0,t['field3a0']),(0x3a4,t['field3a4'])]:self.pf(a+off,value)
   self.pb(a+0x3b0,t['flag3b0']);self.pb(a+0x173,t['removed']);base=DATA+0x1000+i*0x1000
   self.pi(a+8,base);self.pi(a+12,base+len(t['hitHistory'])*0x38);self.history.append(base)
   for j,h in enumerate(t['hitHistory']):
    b=base+j*0x38;self.pf(b,h['damage']);self.pi(b+0x10,h['type']);self.pi(b+0x14,h['variant']);self.writes.add((b,4))
  return self.invoke()
 def invoke(self):
  self.previous=None;self.done=False;self.events=[];self.query=None
  self.bp=STACK+0x1c000;self.sp=self.bp-0x7600;self.pi(self.bp-0xf4c,P)
  for name in ['EAX','EBX','ECX','EDX','ESI','EDI']:self.u.reg_write(getattr(X,'UC_X86_REG_'+name),0)
  for i in range(8):self.u.reg_write(getattr(X,'UC_X86_REG_XMM'+str(i)),0)
  for name,value in [('ESP',self.sp),('EBP',self.bp),('EFLAGS',2),('MXCSR',0x1f80),('FPCW',0x37f),('FPSW',0),('FPTAG',0xffff)]:self.u.reg_write(getattr(X,'UC_X86_REG_'+name),value)
  self.u.emu_start(0x5d479c,STOP+1,count=100000)
  assert self.done and self.u.reg_read(X.UC_X86_REG_ESP)==self.sp and self.u.reg_read(X.UC_X86_REG_EBP)==self.bp and self.ri(0)==0xabcdef01
  return dict(input=copy.deepcopy(self.q),native=dict(life=self.si(P+0x45c),removed=bool(self.u.mem_read(P+0x173,1)[0]),alphaBits=self.ri(P+0xfc),dampingBits=self.ri(P+0x36c),oldPositionBits=self.vec(P+0x314),nearbyQuery=self.query,events=self.events,hitHistoryBits=[[self.ri(self.history[i]+j*0x38) for j in range(len(t['hitHistory']))] for i,t in enumerate(self.q['targets'])]))
 def advance_fixture(self):
  # Preserve native cloud/history writes; only explicit external clocks advance.
  self.q=copy.deepcopy(self.q);q=self.q;c=q['cloud'];w=q['world']
  c.update(life=self.si(P+0x45c),removed=bool(self.u.mem_read(P+0x173,1)[0]),alpha=struct.unpack('<f',self.u.mem_read(P+0xfc,4))[0],damping=struct.unpack('<f',self.u.mem_read(P+0x36c,4))[0])
  w['frame']+=1;self.pi(GAME+0x264f8,w['frame'])
  for i,t in enumerate(q['targets']):
   t['field3a0']=t['field3a4'];t['field3a4']+=1;self.pf(TARGET+i*0x1000+0x3a0,t['field3a0']);self.pf(TARGET+i*0x1000+0x3a4,t['field3a4'])
   for j,record in enumerate(t['hitHistory']):record['damage']=struct.unpack('<f',self.u.mem_read(self.history[i]+j*0x38,4))[0]
  return self.invoke()

def fixture():
 t=dict(type=10,collisionClass=4,flagsLo=0,flagsHi=0,flag3b0=False,removed=False,position=dict(x=0,y=0),field3a0=9,field3a4=10,hitHistory=[],damageCallbackResult=True)
 return dict(cloud=dict(subtype=0,position=dict(x=0,y=0),velocity=dict(x=-2,y=3),flagsLo=0,flagsHi=0,spawnerType=1,spawnerVariant=0,sourceTargetIndex=None,life=100,removed=False,attachedParentRemoved=None,alpha=.6,scaleX=1,damage=7,damping=1,bornFrame=0),world=dict(frame=10,clear=False,countA=1,countB=0,paused=False),targets=[t],nearby=[0])

def main():
 h=Harness();cases=[];rng=random.Random(2026101604)
 def add(q,label):
  try:cases.append(dict(label=label,**h.run(q)))
  except Exception:
   (O/'failed-input.json').write_text(json.dumps(dict(index=len(cases),label=label,input=q),indent=2)+'\n',encoding='utf8');raise
 for life in [-2147483648,-1,0,1,29,30,59,60,61,2147483647]:
  for parent in [None,True,False]:
   for removed in [False,True]:
    q=fixture();q['cloud'].update(life=life,attachedParentRemoved=parent,removed=removed);add(q,'lifetime parent and removal')
 for clear,counta,countb in [(False,0,0),(True,0,0),(True,-1,0),(True,1,0),(True,1,-1),(True,2147483647,1)]:
  for owner in [1,9,10,1000]:
   q=fixture();q['cloud'].update(spawnerType=owner,life=120);q['world'].update(clear=clear,countA=counta,countB=countb);add(q,'room clear signed count')
 for alpha in [-.1,0,.16666666,.16666667,.2,.23333333,.46666664,.46666667,.5,.53333336,1,1.1]:
  for life in [-1,29,30]:
   for friendly in [False,True]:
    q=fixture();q['cloud'].update(alpha=alpha,life=life,spawnerType=1 if friendly else 10);q['targets'][0]['type']=10 if friendly else 1;add(q,'strict alpha thresholds after fade')
 for typ in [-1,0,1,9,10,801,802,866,999,1000]:
  for collision in [0,1,4]:
   for flag in [0,0x10,0x4000,0x20000000]:
    q=fixture();q['targets'][0].update(type=typ,collisionClass=collision,flagsLo=flag);add(q,'target eligibility and freeze')
 for prior,current in [(0,0),(9,9.9),(9.9,10),(10,10.9),(9,31),(-11,-9),(-9,0),(31,9),(999999,1000000)]:
  for paused in [False,True]:
   q=fixture();q['world']['paused']=paused;q['targets'][0].update(field3a0=prior,field3a4=current);add(q,'target float timer and real pause gate')
 for distance in [0,39.99999,40,40.00001,80]:
  for collision in [0,1,4]:
   q=fixture();q['cloud']['spawnerType']=10;q['targets'][0].update(type=1,position=dict(x=distance,y=0),collisionClass=collision);add(q,'hostile player strict distance')
 for history in [[],[dict(type=999,variant=141,damage=1)],[dict(type=1000,variant=140,damage=1)],[dict(type=1000,variant=141,damage=2)],[dict(type=1000,variant=141,damage=9)],[dict(type=1000,variant=141,damage=2),dict(type=1000,variant=141,damage=3)],[dict(type=999,variant=141,damage=1),dict(type=1000,variant=141,damage=2)]]:
  for result in [False,True]:
   q=fixture();q['targets'][0].update(hitHistory=history,damageCallbackResult=result);add(q,'first matching history or damage then poison')
 for age in [-2147483648,-100,-1,0,1,9,10,11,2147483647]:
  q=fixture();q['world']['frame']=age;add(q,'signed age damping')
 for mask in range(8):
  q=fixture();q['cloud'].update(flagsLo=(0x100 if mask&1 else 0)|(0x20000000 if mask&2 else 0),flagsHi=0x400000 if mask&4 else 0);add(q,'source ref flags')
 for field in ['flag3b0','removed']:
  q=fixture();q['targets'][0][field]=True;add(q,'target inactive '+field)
 q=fixture();q['cloud']['sourceTargetIndex']=0;add(q,'exclude spawner pointer')
 q=fixture();q['nearby']=[];add(q,'empty nonowning query vector')
 q=fixture();q['cloud'].update(spawnerType=3,spawnerVariant=125);add(q,'common tail noncreep variant')
 for old,damage in [(-0.0,0.0),(0.0,-0.0),(-2,-1),(7,7)]:
  q=fixture();q['cloud']['damage']=damage;q['targets'][0]['hitHistory']=[dict(type=1000,variant=141,damage=old)];add(q,'history max signed zero and equality')
 q=fixture();q['nearby']=[0,0];add(q,'repeated target explicit provider result')
 q=fixture();q['cloud']['scaleX']=0;q['cloud']['spawnerType']=10;q['targets'][0]['type']=1;add(q,'zero radius excludes coincident player')
 for i in range(128):
  q=fixture();c=q['cloud'];c.update(life=rng.choice([-1,1,15,30,60,120]),alpha=rng.uniform(0,1),scaleX=rng.uniform(0,3),damage=rng.uniform(0,100),damping=rng.uniform(-10,10),spawnerType=rng.choice([1,10]),flagsLo=rng.choice([0,0x20000000]))
  c['position']=dict(x=rng.uniform(-1000,1000),y=rng.uniform(-1000,1000));q['world']['frame']=rng.randrange(100)
  q['targets']=[copy.deepcopy(q['targets'][0]) for _ in range(rng.randrange(1,9))]
  for t in q['targets']:
   t.update(type=rng.choice([1,10,11,802,1000]),field3a0=rng.uniform(-20,40),field3a4=rng.uniform(-20,40),damageCallbackResult=bool(rng.randrange(2)),flagsLo=rng.choice([0,0x10,0x4000]),position=dict(x=c['position']['x']+rng.uniform(-60,60),y=c['position']['y']+rng.uniform(-60,60)))
   if rng.randrange(2):t['hitHistory']=[dict(type=1000,variant=rng.choice([140,141]),damage=rng.uniform(0,100))]
  q['nearby']=list(range(len(q['targets'])));rng.shuffle(q['nearby']);add(q,'mixed ordered world snapshot')
 trajectories=[]
 for pending in [False,True]:
  q=fixture();q['cloud'].update(alpha=0,life=60);q['world']['frame']=0;q['targets'][0].update(field3a0=0,field3a4=1)
  if pending:q['targets'][0]['hitHistory']=[dict(type=1000,variant=141,damage=2)]
  rows=[h.run(q)]
  for _ in range(60):rows.append(h.advance_fixture())
  assert rows[-2]['native']['life']==0 and rows[-2]['native']['removed'] and rows[-1]['native']['events']==[dict(kind='remove')]
  trajectories.append(dict(label='pending merge lifecycle' if pending else 'request-only lifecycle',steps=rows,clock='fixture advances world frame and target float clocks by one; no common Update prefix'))
 sources=[A/'native_full/pseudocode'/f'{a:08x}.c' for a in HELPERS]+[A/'native_full/functions.jsonl']
 result=dict(schemaVersion=1,scope=__doc__,peSha256=h.pe.sha,totalCases=len(cases),cases=cases,trajectories=trajectories,trajectorySteps=sum(len(t['steps']) for t in trajectories),executedInstructions=h.instructions,helperCalls=h.calls,snippets=h.snippets,constants=h.constants,branches=list(h.branches.values()),adapters=[dict(address=hex(a),service=n) for a,n in h.services.items()],serviceCounts=h.serviceCounts,generatorSha256=hashlib.sha256(Path(__file__).read_bytes()).hexdigest(),dependencySha256={'verify-native-movement.py':hashlib.sha256((R/'scripts/verify-native-movement.py').read_bytes()).hexdigest()},sourceFiles=[dict(path=str(p),sha256=hashlib.sha256(p.read_bytes()).hexdigest()) for p in sources],limits=['Starts at post-common-update dispatch; no common prefix, constructor or Effect.Init','Only subtype 0, ordinary game mode 1, finite bounded floats, Lua callback registry disabled','Nearby query is an explicit nonowning ordered snapshot; no spatial discovery or result allocation','Damage/AddPoison/Remove endpoints only capture requests and declared damage return; no HP, status, world or RNG side effects','Pause fixture uses game+264f4; other pause flags explicitly zero, app mode 2','Native trajectories preserve cloud/history memory, but advance external clocks by fixture, stop at first remove request','No real frame scheduling or native process execution; not Game-integrated'])
 (R/'qa/native-poison-cloud-evidence.json').write_text(json.dumps(result,indent=2)+'\n',encoding='utf8');print(json.dumps({k:result[k] for k in ['totalCases','executedInstructions','serviceCounts','helperCalls']}))

if __name__=='__main__':main()
