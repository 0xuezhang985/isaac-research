"""Original entity pool selection and public factory prefix to real Init entry.

Free slots and no-overwrite exhaustion return. Overwrite diagnostics, enabled
Lua, alternate mode substitution, owner-reference mutation and Init stop BEFORE
execution, never return fabricated values. Special death -> actual audio ->
gore -> factory is continuous in the same original memory. No world spawn claim.
"""
from pathlib import Path
import copy,hashlib,importlib.util,json,random,struct
R=Path(__file__).resolve().parents[1];O=R/'qa/native-entity-pool';O.mkdir(exist_ok=True)
s=importlib.util.spec_from_file_location('pool_sound',R/'scripts/verify-native-sound-submit.py');S=importlib.util.module_from_spec(s);s.loader.exec_module(S)
N,D,P,T,C,A,U,X=S.N,S.D,S.P,S.T,S.C,S.A,S.U,S.X
from capstone import Cs,CS_ARCH_X86,CS_MODE_32
POOL,POOL_BYTES,TYPEINFO=0x22000000,0x6ab000,0x30004000
# type: array offset, stride, capacity, original vtable (not modified).
LAYOUT={2:(0x223820,0x848,512,0xb64eac),3:(0x130008,0xf48,64,0xb6491c),4:(0x16d210,0x9d8,64,0xb670f4),5:(0x357c30,0x6f0,512,0xb67f24),6:(0x435c38,0x550,128,0xb64c50),7:(0x32c828,0x568,128,0xb7cd40),8:(0x696458,0x520,64,0xb7cb4c),9:(0x194818,0x478,512,0xb64990),10:(0x460440,0xf60,512,0xb67468),1000:(0,0x4c0,1024,0xb63bdc),9001:(0x64c448,0x530,128,0xb62fe8)}
EXTRA=[0x6f0090,0x6b10d0,0x97e7a0,0x6fe410,0x8646e0,0x864abf,0x703330]
BOUNDARIES={0x8746b0:'pre-spawn-lua',0x42b560:'mode-substitution',0x4cf210:'source-release',0x4cdcf0:'source-register',TYPEINFO:'overwrite-typeinfo',0xa112c0:'logger'}

class Harness(S.Harness):
 def __init__(self):
  self.poolActive=False;super().__init__();self.poolCode={};self.poolInstructions=0;self.poolCrtInstructions=0;self.poolCalls={};self.poolRuns=0
  for line in (A/'native_full/functions.jsonl').open(encoding='utf8'):
   row=json.loads(line)
   if int(row['address'],16) in EXTRA:
    for i,b in enumerate(row['body']):self.poolCode[row['address']+'_'+str(i)]=(int(b['start'],16),int(b['end'],16)+1)
  cs=Cs(CS_ARCH_X86,CS_MODE_32)
  for name,(lo,hi) in self.poolCode.items():
   raw=self.pe.bytes_at(lo,hi-lo);self.put(lo,raw);self.snippets.append(dict(name=name,start=hex(lo),endExclusive=hex(hi),bytes=len(raw),sha256=hashlib.sha256(raw).hexdigest()))
   for i in cs.disasm(raw,lo):
    self.pc.add(i.address)
    if i.mnemonic.startswith('j') and i.mnemonic!='jmp':self.branches[i.address]=dict(address=hex(i.address),function=name,target=int(i.op_str,16),fallthrough=i.address+i.size,taken=0,notTaken=0)
  for a,n in [(0x6f0ff8,36),(0x6fec1c,20)]:self.put(a,self.pe.bytes_at(a,n))
  self.initEntries={self.ri(v[3]+4) for v in LAYOUT.values()}
  for a in set(BOUNDARIES)|self.initEntries:self.put(a,b'\xcc')
  self.pi(0xb18768,TYPEINFO) # Unrecovered CRT type-name import: stop, do not return.
  for page in self.pages:self.u.mem_protect(page,4096,U.UC_PROT_READ|U.UC_PROT_EXEC)
  for page in [0xc34000,0xc79000,0xc7a000,0xc7b000,0xc7f000,0xc5d000]:self.u.mem_protect(page,4096,U.UC_PROT_READ|U.UC_PROT_WRITE)
  self.u.mem_map(POOL,POOL_BYTES);self.u.hook_add(U.UC_HOOK_MEM_READ,self.read_hook)
 def fault(self,u,access,address,size,value,_):
  (O/'memory-fault.json').write_text(json.dumps(dict(address=hex(address),size=size,access=access,pc=hex(u.reg_read(X.UC_X86_REG_EIP))),indent=2)+'\n',encoding='utf8');return False
 def read_hook(self,u,access,a,size,value,_):
  if self.poolActive and self.poolBase<=a<self.cursorAddress and (a-self.poolBase)%self.stride==0x170 and size==1:self.freeScans+=1
 def stop(self,phase,address):
  self.poolPhase=phase;self.poolBoundary=hex(address);self.done=True;self.u.emu_stop()
 def hook(self,u,a,size,_):
  if self.poolActive:
   if a==P.END:
    if self.poolPhase is None:self.poolPhase='emitter-empty' if self.currentEntry=='emitter' else 'free' if u.reg_read(X.UC_X86_REG_EAX) else 'exhausted'
    self.done=True;u.emu_stop();return
   if a in BOUNDARIES:
    phase=BOUNDARIES[a]
    if a==0xa112c0:phase='player-log' if self.qpool['type']==1 else 'overwrite-warning'
    self.stop(phase,a);return
   if a in self.initEntries:
    sp=u.reg_read(X.UC_X86_REG_ESP);actor=u.reg_read(X.UC_X86_REG_ECX);assert self.ri(sp)==0x6fe613
    self.initRequest=dict(address=hex(a),type=self.si(sp+4),variant=self.si(sp+8),subtype=self.si(sp+12),seed=self.ri(sp+16),positionBits=self.vec(actor+0x33c),velocityBits=self.vec(actor+0x360),spawnerType=self.si(actor+0x34),spawnerVariant=self.si(actor+0x38),active=self.u.mem_read(actor+0x170,1)[0])
    self.stop('init-entry',a);return
   if a==0x6fe410:
    sp=u.reg_read(X.UC_X86_REG_ESP)
    self.factoryRequest=dict(type=self.si(sp+4),variant=self.si(sp+8),positionBits=self.vec(self.ri(sp+12)),velocityBits=self.vec(self.ri(sp+16)),parent=bool(self.ri(sp+20)),subtype=self.si(sp+24),seed=self.ri(sp+28),flags=self.ri(sp+32)&255)
   if a==0x6fe4ea:self.selectedVariant=self.si(u.reg_read(X.UC_X86_REG_ESP)+0x10)
   if a==0x703330:
    sp=u.reg_read(X.UC_X86_REG_ESP)
    self.emitterRequest=dict(positionBits=self.vec(self.ri(sp+4)),variant=self.si(sp+8),count=self.si(sp+12),speedBits=self.ri(sp+16),subtype=self.si(sp+28))
   if a in [0x6b10d0,0x97e7a0]:self.overwriteChecks.append((u.reg_read(X.UC_X86_REG_ECX)-self.poolBase)//self.stride)
   if a in EXTRA:self.poolCalls[hex(a)]=self.poolCalls.get(hex(a),0)+1
   if any(lo<=a<hi for lo,hi in S.CRANGES.values()):self.poolCrtInstructions+=1
  return super().hook(u,a,size,_)
 def setup_pool(self,q):
  self.qpool=q;ty=q['type'];self.kind=ty if ty in LAYOUT else 10
  offset,self.stride,self.capacity,vt=LAYOUT[self.kind];self.poolBase=POOL+offset;self.cursorAddress=self.poolBase+self.stride*self.capacity
  self.u.mem_write(POOL,bytes(POOL_BYTES));self.pi(self.cursorAddress,q['pool']['cursor']);self.writes.add((self.cursorAddress,4));self.pi(C.GAME+0x26580,POOL)
  active={x['index']:x['value'] for x in q['pool']['activeOverrides']};flags={x['index']:x['value'] for x in q['pool']['flagsOverrides']};laser={x['index']:x['value'] for x in q['pool']['laserOverrides']}
  for i in range(self.capacity):
   b=self.poolBase+i*self.stride;self.pi(b,vt);self.pb(b+0x170,active.get(i,q['pool']['activeDefault']));self.pi(b+0x168,flags.get(i,q['pool']['flagsDefault']));self.pb(b+0x45c,laser.get(i,q['pool']['laserDefault']))
   for off in [0x34,0x38,0x3c8,0x33c,0x340,0x360,0x364]:self.writes.add((b+off,4))
  f=q['factory'];self.pi(C.GAME+0x26614,f['mode']);self.pi(C.LUA+0x100,0x1000000 if f['luaEnabled'] else 0)
  self.parent=P.ACTORS+P.STRIDE if f['parent'] else 0
  if f['parent']:
   for off,k in [(0x28,'type'),(0x2c,'variant'),(0x168,'flagsLo')]:self.pi(self.parent+off,f['parent'][k])
  if f['oldOwner']:
   for i in range(self.capacity):self.pi(self.poolBase+i*self.stride+0x3c8,P.ACTORS)
  self.position=self.allocate(8);self.velocity=self.allocate(8)
  for ptr,vec in [(self.position,f['position']),(self.velocity,f['velocity'])]:
   self.pf(ptr,vec['x']);self.pf(ptr+4,vec['y'])
 def setup_rng(self,seed):
  self.deathActive=True;self.joined=False;self.rngHeap=N.HEAP+0x100;self.rngAllocated={};self.pi(N.MODE,0);self.pi(N.LOG,N.HEAP);self.pi(N.LOG+4,0);self.pi(N.HEAP,N.HEAP);self.pi(N.HEAP+4,N.HEAP);self.pi(C.APP+0x4b3e4,100);self.pi(C.APP+0x4b3e8,2)
  self.registers(0x6eef20,0);self.u.reg_write(X.UC_X86_REG_ECX,seed);before=self.instructions;self.u.emu_start(0x6eef20,P.END+1,count=100000);assert self.done;self.seedInstructions+=self.instructions-before
 def snapshot_pool(self):
  cursor=self.si(self.cursorAddress);slot=cursor if self.freeScans else None
  if self.poolPhase in ['exhausted','player-log','mode-substitution','pre-spawn-lua','emitter-empty']:slot=None
  draws=[]
  if self.currentEntry in ['emitter','death']:
   node=self.ri(N.HEAP)
   while node!=N.HEAP:draws.append(self.ri(node+8));node=self.ri(node)
  state=None
  if slot is not None and self.factoryRequest:
   b=self.poolBase+slot*self.stride;owner=self.ri(b+0x3c8)
   state=dict(spawnerType=self.si(b+0x34),spawnerVariant=self.si(b+0x38),sourceOwner='parent' if owner==self.parent and owner else 'old' if owner else None,positionBits=self.vec(b+0x33c),velocityBits=self.vec(b+0x360),active=self.u.mem_read(b+0x170,1)[0])
  return dict(phase=self.poolPhase,boundary=self.poolBoundary,pool=self.kind,cursor=cursor,slot=slot,freeScans=self.freeScans,overwriteChecks=self.overwriteChecks,factoryRequest=self.factoryRequest,selectedVariant=self.selectedVariant,selectedState=state,emitterRequest=self.emitterRequest,init=self.initRequest,draws=draws,rngFinal=self.rng_snapshot() if self.currentEntry in ['emitter','death'] else None)
 def run_entity(self,q):
  self.poolActive=False;audio=None
  if q['entry']=='death':
   audio=S.Harness.run_audio(self,q['audio'])['native'];assert audio['steps'][0]['phase']=='returned';start=self.u.reg_read(X.UC_X86_REG_EIP)
  else:
   self.deathActive=False;D.Harness.prepare(self,D.fixture())
   if q['entry']=='emitter':self.setup_rng(q['emitter']['seed'])
  self.setup_pool(q);steps=[];self.currentEntry=q['entry']
  for noOverwrite in q['calls']:
   self.freeScans=0;self.overwriteChecks=[];self.poolPhase=None;self.poolBoundary=None;self.factoryRequest=None;self.emitterRequest=None;self.initRequest=None;self.selectedVariant=None;self.previous=None;self.done=False
   if q['entry']!='death':
    entry=0x6f0090 if q['entry']=='pool' else 0x703330 if q['entry']=='emitter' else 0x6fe410;self.registers(entry,0);sp=self.sp
    self.u.reg_write(X.UC_X86_REG_ECX,POOL if q['entry']=='pool' else C.GAME);f=q['factory']
    if q['entry']=='pool':self.pi(sp+4,q['type']);self.pi(sp+8,noOverwrite)
    elif q['entry']=='factory':
     for i,v in enumerate([q['type'],f['variant'],self.position,self.velocity,self.parent,f['subtype'],f['seed'],f['flags']]):self.pi(sp+4+4*i,v)
    else:
     e=q['emitter'];color=self.allocate(44)
     for i,v in enumerate([self.position,e['variant'],e['count'],T.bits(e['speed']),color,T.bits(100000),e['subtype']]):self.pi(sp+4+4*i,v)
    start=entry
   else:
    self.pf(P.ACTORS+0x33c,q['factory']['position']['x']);self.pf(P.ACTORS+0x340,q['factory']['position']['y'])
   self.poolActive=True;before=self.instructions;self.u.emu_start(start,0xffffffff,count=300000);self.poolInstructions+=self.instructions-before;self.poolRuns+=1;self.poolActive=False
   assert self.done
   if self.poolPhase in ['free','exhausted','emitter-empty']:
    expected=12 if q['entry']=='pool' else 36 if q['entry']=='factory' else 32
    assert self.u.reg_read(X.UC_X86_REG_ESP)==self.sp+expected and self.ri(0)==0xabcdef01
   steps.append(self.snapshot_pool())
   if self.poolPhase not in ['free','exhausted']:break
  return dict(input=copy.deepcopy(q),native=dict(audio=audio,steps=steps))

def fixture():return dict(entry='pool',type=1000,pool=dict(cursor=-1,activeDefault=0,activeOverrides=[],flagsDefault=0,flagsOverrides=[],laserDefault=0,laserOverrides=[]),calls=[1],factory=dict(variant=99,subtype=1,seed=17,flags=0,position=dict(x=10.25,y=-8.5),velocity=dict(x=-2.25,y=3.5),mode=1,luaEnabled=False,parent=None,oldOwner=False),emitter=dict(seed=5489,variant=35,count=4,speed=5,subtype=0))

def main():
 h=Harness();cases=[];rng=random.Random(2026101611)
 def add(q,label):
  try:cases.append(dict(label=label,**h.run_entity(q)))
  except Exception:
   (O/'failed-input.json').write_text(json.dumps(dict(index=len(cases),label=label,input=q),indent=2)+'\n',encoding='utf8');raise
 for ty in [*LAYOUT,0,-1,999,1001,9000,9002,2147483647,-2147483648]:
  capacity=LAYOUT.get(ty,LAYOUT[10])[2]
  for cursor in [-1,0,capacity-1,2147483647,-2147483648]:
   q=fixture();q['type']=ty;q['pool']['cursor']=cursor;q['calls']=[1,1,0];add(q,'actual type routing, preincrement and shared-memory cursor sequence')
  for free in [None,0,capacity-1,capacity//2]:
   q=fixture();q['type']=ty;q['pool']['activeDefault']=1
   if free is not None:q['pool']['activeOverrides']=[dict(index=free,value=0)]
   add(q,'scan to last/first/free slot or complete no-overwrite exhaustion')
 for ty in LAYOUT:
  capacity=LAYOUT[ty][2]
  for protected in [False,True]:
   for allow in [None,0,2,capacity-1]:
    q=fixture();q['type']=ty;q['calls']=[0];q['pool'].update(activeDefault=1,flagsDefault=0x200000 if protected else 0)
    if allow is not None:q['pool']['flagsOverrides']=[dict(index=allow,value=0 if protected else 0x200000)]
    add(q,'real CanOverwrite virtual and warning/type-name boundary, no forced cleanup return')
 for byte in [0,1,2,255]:
  for flags in [0,0x200000]:
   q=fixture();q['type']=7;q['calls']=[0];q['pool'].update(activeDefault=1,flagsDefault=flags,laserDefault=byte);add(q,'laser-specific +45c overwrite guard')
 for no in [0,1,2,255,256,257,0xffffffff]:
  q=fixture();q['pool']['activeDefault']=1;q['calls']=[no];add(q,'raw pool no-overwrite reads low byte, not boolean coercion')
 q=fixture();q['type']=1;add(q,'player allocation stops before actual refusal log')
 for ty in LAYOUT:
  for variant in [0,99,141]:
   q=fixture();q.update(entry='factory',type=ty);q['factory']['variant']=variant;add(q,'public factory reaches actual per-type Init with unchanged pool active flag')
 for flags in [0,1,2,3,255,256]:
  q=fixture();q['entry']='factory';q['pool']['activeDefault']=1;q['factory']['flags']=flags;add(q,'factory masks flags to bit0 before passing pool policy')
 for mode in [-1,0,1,2,3]:
  q=fixture();q['entry']='factory';q['factory']['mode']=mode;add(q,'real mode gate before allocation')
 q=fixture();q['entry']='factory';q['factory']['luaEnabled']=True;add(q,'enabled Lua stops at true callback entry')
 for old in [False,True]:
  for parent in [None,dict(type=1,variant=0,flagsLo=0x20000000)]:
   q=fixture();q['entry']='factory';q['factory'].update(oldOwner=old,parent=parent,variant=22);add(q,'reference mutation boundaries are not replaced by empty returns')
 for variant in [21,22,23,24,25,26,27]:
  for friendly in [0,0x20000000]:
   q=fixture();q['entry']='factory';q['factory'].update(parent=dict(type=10,variant=4,flagsLo=friendly),variant=variant);add(q,'friendly parent remaps only five effect variants before reference registration')
 for seed in [0,1,2,5489,0x80000000,0xffffffff]:
  for count in [-1,0,1,7]:
   q=fixture();q['entry']='emitter';q['emitter'].update(seed=seed,count=count,speed=rng.choice([-2,0,.25,5,9]),variant=rng.choice([4,35,99,141]));add(q,'real gore emitter seed/angle RNG and pinned CRT through factory to Init')
 for seed in [1,5489,0x80000000,0xffffffff]:
  q=fixture();q['entry']='death';audio=S.fixture();death=N.fixture();death['seed']=seed;death['entity']['flagsHi']=0x40000;audio.update(entry='death',death=death,soundId=496,tableSize=497);audio['requests'][0]['id']=496;q['audio']=audio
  add(q,'same-memory death -> actual audio return -> gore RNG -> pool -> Effect Init boundary')
 deps=['verify-native-sound-submit.py','verify-native-npc-death.py','verify-native-damage-queue.py','verify-native-poison-tick.py','verify-native-add-poison.py','verify-native-poison-cloud.py','verify-native-movement.py','verify-native-inventory.py','verify-native-trinkets.py']
 sources=[A/'native_full/pseudocode'/f'{a:08x}.c' for a in EXTRA]+[A/'native_full/functions.jsonl',A/'native_full/symbols.jsonl']
 result=dict(schemaVersion=1,scope=__doc__,peSha256=h.pe.sha,crtPath=str(S.CRT),crtSha256=S.CRT_SHA,totalCases=len(cases),poolRuns=h.poolRuns,executedInstructions=h.instructions,poolInstructions=h.poolInstructions,poolCrtInstructions=h.poolCrtInstructions,preparationInstructions=h.preparationInstructions,seedInstructions=h.seedInstructions,inheritedAudioInstructions=h.audioInstructions,helperCalls=h.poolCalls,layout={str(k):dict(offset=v[0],stride=v[1],capacity=v[2],vtable=hex(v[3]),init=hex(h.ri(v[3]+4)),canOverwrite=hex(h.ri(v[3]+0x38))) for k,v in LAYOUT.items()},gameplayAdapters=[],boundaryImport=dict(iat='0xb18768',target=hex(TYPEINFO),name='__std_type_info_name',returned=False),cases=cases,snippets=h.snippets,branches=list(h.branches.values()),generatorSha256=hashlib.sha256(Path(__file__).read_bytes()).hexdigest(),dependencySha256={n:hashlib.sha256((R/'scripts'/n).read_bytes()).hexdigest() for n in deps},sourceFiles=[dict(path=str(p),sha256=hashlib.sha256(p.read_bytes()).hexdigest()) for p in sources],limits=['Preallocated pool fixtures, not constructor/startup or full entity creation','Free-slot query does not reserve/activate the slot; active bit belongs to later world registration','Enabled Lua, alternate modes, owner reference mutation, overwrite diagnostic/cleanup and Init stop at entry without return','Direct emitter stops at first Init; later emissions and their intervening RNG remain unknown','Four original shared-memory deaths cover flagsHi 0x40000 only, through real first audio return; ordinary material gore and second sound path still incomplete','Pinned finite CRT math and explicit OpenAL success device inherited, not physical playback','No runtime integration, new content, natural run, offline acceptance or 1:1 claim'])
 (R/'qa/native-entity-pool-evidence.json').write_text(json.dumps(result,indent=2)+'\n',encoding='utf8');print(json.dumps({k:result[k] for k in ['totalCases','poolRuns','executedInstructions','poolInstructions','poolCrtInstructions']}))
if __name__=='__main__':main()
