"""Contiguous source input preparation -> facing -> first velocity kernel.

One Unicorn instance and one unmodified player snapshot per call. No JS/model
results are fed between source stages. Not the complete movement function:
0x77a3a5 onward, Entity.Update, collision and scheduler remain outside.
"""
from pathlib import Path
import copy,hashlib,importlib.util,json,random,struct
R=Path(__file__).resolve().parents[1];O=R/'qa/native-movement-control';O.mkdir(exist_ok=True)
def module(name,file):
 s=importlib.util.spec_from_file_location(name,R/'scripts'/file);m=importlib.util.module_from_spec(s);s.loader.exec_module(m);return m
angle=module('angle','verify-native-movement-angle.py');old=module('velocity','verify-native-movement.py')
U,X,pe,f,bits=angle.U,angle.X,angle.pe,angle.f,angle.bits
from capstone import Cs,CS_ARCH_X86,CS_MODE_32

class ControlHarness(angle.AngleHarness):
 def __init__(self):
  self.controlReady=False
  super().__init__()
  self.Q,self.PAR,self.ANCH=self.P+0x4000,self.P+0x8000,self.P+0xc000
  self.G,self.T,self.E=0x11000000,0x12000000,0x13000000
  for a,n in [(self.Q,0x4000),(self.PAR,0x1000),(self.ANCH,0x1000),(self.G,0x28000),(self.T,0x1000),(self.E,0x4000)]:self.u.mem_map(a,n)
  self.stops={self.END,0x77a3a5,0x77afad}
  ranges={'preparation':(0x779b6a,0x779f6a),'velocityKernel':(0x779fac,0x77a3a5),'movementInput':(0x779360,0x779620),'entityHasFlags':(0x417430,0x417455),
   'normalizeInPlace':(0xa0ffc0,0xa10028),'normalizeCopy':(0xa10030,0xa100a5),'dominantAxis':(0x67f170,0x67f1cc),'velocityDirection':(0x6ac8d0,0x6ac91a),
   'hasNullEffect':(0x930680,0x9306b8),'lowerBound':(0x4288a0,0x4288eb),'sqrt':(0x435a50,0x435a7c)}
  decoder=Cs(CS_ARCH_X86,CS_MODE_32)
  for name,(lo,hi) in ranges.items():
   raw=pe.bytes_at(lo,hi-lo);self.put(lo,raw);self.snippets.append(dict(name=name,start=hex(lo),endExclusive=hex(hi),sha256=hashlib.sha256(raw).hexdigest()))
   for i in decoder.disasm(raw,lo):
    self.gamePCs.add(i.address)
    if i.mnemonic.startswith('j') and i.mnemonic!='jmp':self.branchEdges[i.address]=dict(address=hex(i.address),target=int(i.op_str,16),fallthrough=i.address+i.size,taken=0,notTaken=0)
  for a in set(old.FLOATS.values())|{0xbaad50,0xbaa304}:
   raw=pe.bytes_at(a,4);self.put(a,raw);self.constants[hex(a)]=raw.hex()
  self.put(0xc71678,struct.pack('<I',self.G));self.put(0xc7b640,bytes(8))
  for a in [0x77a3a5,0x77afad,0x9562d0,0x956110,0x748490]:self.put(a,b'\xcc')
  self.adapters={0x9562d0:'action values',0x956110:'action11',0x748490:'global mode flags'}
  self.controlReady=True
 def ret(self,value,pop):
  sp=self.u.reg_read(X.UC_X86_REG_ESP)
  if value is not None:self.u.reg_write(X.UC_X86_REG_EAX,value)
  self.u.reg_write(X.UC_X86_REG_EIP,self.ri(sp));self.u.reg_write(X.UC_X86_REG_ESP,sp+4+pop)
 def hook(self,uc,a,size,_):
  if self.controlReady:
   if a in [0x779b6a,0x779f6a,0x779fac,0x77a3a5,0x77afad]:self.stageEntries.append(hex(a))
   if a==0x779f6a:self.prefixVelocity=self.rv(self.P+0x360)
   if a==0x779fac:self.scaled=dict(x=self.rf(self.S+0x5000-0x58),y=self.rf(self.S+0x5000-0x64))
   if a==0x779360:self.inputRequests.append('self' if uc.reg_read(X.UC_X86_REG_ECX)==self.P else 'partner')
   if a==0x930680:self.nullQueries+=1
   if a in self.adapters:
    sp=uc.reg_read(X.UC_X86_REG_ESP)
    if a==0x748490:
     assert uc.reg_read(X.UC_X86_REG_ECX)==self.G;self.deviceCalls.append('modeFlags');self.ret(self.q['modeFlags'],0)
    else:
     action,controller,owner=(self.ri(sp+i) for i in [4,8,12]);assert controller in [7,8];who='self' if controller==7 else 'partner';source=self.q if who=='self' else self.q['partner'];self.deviceCalls.append(f'{who}:{action}')
     if a==0x9562d0:
      assert action in range(4) and owner==(self.P if who=='self' else self.Q);uc.reg_write(X.UC_X86_REG_XMM0,bits(source['actions'][action]));self.ret(None,16)
     else:assert action==11 and owner==0;self.ret(int(source['action11']),16)
    return
  super().hook(uc,a,size,_)
 def write_guard(self,uc,access,a,size,value,_):
  if hasattr(self,'P') and any(self.P+o<=a and a+size<=self.P+o+n for o,n in [(0x360,8),(0x1660,8),(0x1644,8),(0x1654,8),(0x1624,4),(0x17c0,4),(0x1ed0,4)]):return
  super().write_guard(uc,access,a,size,value,_)
 def pv(self,a,v):self.pf(a,v['x']);self.pf(a+4,v['y'])
 def rv(self,a):return dict(x=self.rf(a),y=self.rf(a+4))
 def rs(self,a):return struct.unpack('<i',self.u.mem_read(a,4))[0]
 def actor(self,a,q,controller,parent):
  for offset,key in [(0x13c0,'playerType'),(0x161c,'playerIndex'),(0x414,'controlsCooldown'),(0x168,'flagsLo')]:self.pi(a+offset,q[key])
  self.pi(a+0x1618,controller);self.u.mem_write(a+0x410,bytes([q['controlsEnabled']]))
  if q['parentType'] is not None:self.pi(a+0x3bc,parent);self.pi(parent+0x28,q['parentType'])
 def prepare(self,q):
  self.reset();self.mode='control';self.q=q;self.inputRequests=[];self.deviceCalls=[];self.stageEntries=[];self.nullQueries=0;self.scaled=None;self.prefixVelocity=None
  for a,n in [(self.P,0x4000),(self.Q,0x4000),(self.PAR,0x1000),(self.ANCH,0x1000),(self.G,0x28000),(self.T,0x1000),(self.E,0x4000)]:self.u.mem_write(a,bytes(n))
  self.actor(self.P,q,7,self.PAR)
  if q['partner']=='self':self.pi(self.P+0x1e68,self.P)
  elif q['partner'] is not None:self.actor(self.Q,q['partner'],8,self.PAR+0x100);self.pi(self.P+0x1e68,self.Q)
  if q['anchorPosition'] is not None:self.pi(self.P+0x3c4,self.ANCH);self.pv(self.ANCH+0x33c,q['anchorPosition'])
  for off,key in [(0x33c,'position'),(0x360,'velocity'),(0x1660,'savedVelocity'),(0x1644,'currentInput'),(0x1654,'lastInput')]:self.pv(self.P+off,q[key])
  for off,key in [(0x350,'field350'),(0x1e70,'field1e70'),(0x1568,'speed'),(0x39c,'step'),(0x1ae4,'angle')]:self.pf(self.P+off,q[key])
  for off,key in [(0x1888,'field1888'),(0x17c0,'field17c0'),(0x1ed0,'counter1ed0'),(0x1624,'direction'),(0x1f2c,'movementState'),(0x16c,'flagsHi'),(0x165c,'slipperyTicks')]:self.pi(self.P+off,q[key])
  for off,key in [(0x1570,'canFly'),(0x2004,'flag2004'),(0x20a9,'flag20a9'),(0x1519,'effectsDisabled')]:self.u.mem_write(self.P+off,bytes([q[key]]))
  self.pi(self.P+0x150c,self.E);self.pi(self.P+0x1510,self.E+16*len(q['effects']))
  for i,e in enumerate(q['effects']):ptr=self.E+0x1000+i*0x20;self.pi(self.E+i*16,ptr);self.pi(ptr,e['kind']);self.pi(ptr+4,e['id'])
  for off,key in [(0,'gameField0'),(4,'gameField4'),(0x1830c,'gameField1830c'),(0x26614,'gameField26614')]:self.pi(self.G+off,q[key])
  self.pv(0xc7b640,q['neutralVector']);keys=sorted(q['seedEffects']);nodes=[self.T+0x40+i*0x20 for i in range(len(keys))];self.u.mem_write(self.T+0xd,b'\1')
  def tree(lo,hi,parent):
   if lo>=hi:return self.T
   mid=(lo+hi)//2;node=nodes[mid];self.pi(node+4,parent);self.pi(node+0x10,keys[mid]);self.pi(node,tree(lo,mid,node));self.pi(node+8,tree(mid+1,hi,node));return node
  self.pi(self.T+4,tree(0,len(keys),self.T));self.pi(self.T,nodes[0] if nodes else self.T);self.pi(self.T+8,nodes[-1] if nodes else self.T);self.pi(self.G+0x1bbd8,self.T)
  self.u.reg_write(X.UC_X86_REG_ECX,self.P)
 def run(self,q):
  self.prepare(q);before=self.callbacks;self.u.emu_start(0x779b6a,0x77afb0,count=10000);end=self.u.reg_read(X.UC_X86_REG_EIP);assert end in [0x77a3a5,0x77afad]
  status='prepared' if end==0x77a3a5 else 'skipped' if f(q['field350'])<0 or f(q['field1e70'])<0 else 'anchored'
  result=dict(status=status,velocity=self.rv(self.P+0x360),savedVelocity=self.rv(self.P+0x1660),currentInput=self.rv(self.P+0x1644),lastInput=self.rv(self.P+0x1654),counter1ed0=self.rs(self.P+0x1ed0),field17c0=self.rs(self.P+0x17c0),direction=self.rs(self.P+0x1624),scaledInput=self.scaled,inputRequests=self.inputRequests,angle=self.rf(self.P+0x1ae4))
  rb={key:{axis:bits(v) for axis,v in result[key].items()} for key in ['velocity','savedVelocity','currentInput','lastInput']+(['scaledInput'] if self.scaled is not None else [])}
  return dict(input=q,native=result,bits=rb,angleBits=bits(result['angle']),stageEntries=self.stageEntries,prefixVelocity=self.prefixVelocity,nullEffectQueries=self.nullQueries,deviceCalls=self.deviceCalls,crtStateQueries=self.callbacks-before)

if __name__=='__main__':
 h=ControlHarness();prior=json.loads((R/'qa/native-movement-preparation-evidence.json').read_text(encoding='utf8'));base=copy.deepcopy(prior['cases'][6]['input'])|dict(angle=179,slipperyTicks=0)
 assert base['field350']==base['field1e70']==0 and base['anchorPosition'] is None
 cases=[]
 def add(label,**overrides):cases.append(dict(label=label,**h.run(copy.deepcopy(base|overrides))))
 for guard in [{'field350':-1},{'field1e70':-1},{}]:
  for anchor in [None,dict(x=125,y=182)]:add('early exit bypasses angle and kernel',**guard,anchorPosition=anchor,effects=[dict(kind=0,id=63)])
 for typ in [0,35]:
  for suppress in [False,True]:
   for state in [0,1,2]:
    for effect in [False,True]:
     for slip in [0,60]:add('state/impulse/drag coupling',playerType=typ,flag20a9=suppress,movementState=state,effects=[dict(kind=0,id=63)] if effect else [],slipperyTicks=slip,actions=[0,1,0,1],field1888=1)
 for lo in [0,0x80,0x4000,0x4080,0x8000,0x8080,0xc000,0xc080,0x200,0x4200,0x8200]:
  for hi in [0,0x4000000]:
   for fly in [False,True]:add('real flag lookup and input reversal',flagsLo=lo,flagsHi=hi,canFly=fly,actions=[0,.3,0,.8],slipperyTicks=30)
 for enabled in [False,True]:
  for cooldown in [0,1]:
   for oldInput in [dict(x=0,y=0),dict(x=-1,y=0)]:add('suppressed input biased before kernel',controlsEnabled=enabled,controlsCooldown=cooldown,currentInput=oldInput,field1888=1)
 partner=dict(playerType=0,playerIndex=0,parentType=2,controlsEnabled=True,controlsCooldown=0,actions=[0,1,0,0],action11=False,flagsLo=0)
 for typ in [19,20,26,29,38]:
  for lower in [False,True]:add('shared actor plus actual kernel',playerType=typ,parentType=1,partner=partner|{'playerIndex':0 if lower else 2},action11=True,actions=[0,0,1,0],slipperyTicks=15)
 for effect in [False,True]:
  for step in [0,.5,1,2]:add('step affects impulse not ordinary velocity gain',effects=[dict(kind=0,id=63)] if effect else [],step=step)
 rng=random.Random(20261018)
 for i in range(128):add('seeded full control state',speed=rng.choice([.5,.85,1,1.5,2]),slipperyTicks=rng.choice([0,1,15,30,59,60]),angle=f(rng.uniform(-540,540)),
  velocity=dict(x=f(rng.uniform(-4,4)),y=f(rng.uniform(-4,4))),actions=[f(rng.random()) for _ in range(4)],effects=rng.choice([[],[dict(kind=0,id=63)]]),effectsDisabled=rng.choice([False,True]),
  counter1ed0=rng.choice([-1,0,1,5]),field1888=rng.choice([0,1]),playerType=rng.choice([0,26,35]),movementState=rng.choice([0,1,2]),step=rng.choice([.5,1,2]),flagsHi=rng.choice([0,0x4000000]))
 traces=[]
 for name,sequence,settings in [('accelerate-release-reverse',[(1,0)]*12+[(0,0)]*8+[(-1,0)]*12,{}),('null63-release-rearm',[(1,0)]*8+[(0,0)]*3+[(0,1)]*8,{'effects':[dict(kind=0,id=63)]}),('slippery-turn',[(1,0)]*8+[(0,1)]*8+[(-1,0)]*8,{'slipperyTicks':60})]:
  q=copy.deepcopy(base|settings|{'velocity':dict(x=0,y=0)});rows=[]
  for x,y in sequence:
   q['actions']=[max(0,-x),max(0,x),max(0,-y),max(0,y)];row=h.run(copy.deepcopy(q));rows.append(row)
   for key in ['velocity','savedVelocity','currentInput','lastInput','counter1ed0','field17c0','direction','angle']:q[key]=copy.deepcopy(row['native'][key])
  traces.append(dict(name=name,steps=rows))
 decoder=Cs(CS_ARCH_X86,CS_MODE_32);executed=[]
 for address,size in sorted(h.visited.items()):
  i=next(decoder.disasm(bytes(h.u.mem_read(address,size)),address));executed.append(f'{address:08x} {i.mnemonic} {i.op_str}')
 (O/'executed.asm.txt').write_text('\n'.join(executed)+'\n',encoding='utf8')
 sources=[angle.A/'native_full/pseudocode'/f'{name}.c' for name in ['00779b40','00779360','00930680','006828b0','00757a10','007ea3e0']]
 output=dict(peSHA256=pe.sha,crtSHA256=angle.CRT_SHA,scope='One contiguous raw execution 0x779b6a..0x77a3a5 including input, facing and first velocity kernel; early exit 0x77afad stops before epilogue. No stage results injected. Still excludes remaining movement function, position, world collision and scheduler.',
  cases=cases,traces=traces,totalCases=len(cases),traceSteps=sum(len(t['steps']) for t in traces),executedInstructions=h.count,snippets=h.snippets,crtSnippets=h.crtSnippets,constants=h.constants,
  adapters={'0x9562d0':'device action values','0x956110':'device action11','0x748490':'computed mode flags','0x1002d840':'CRT application state index0'},
  initialization=dict(instructions=h.initializationInstructions,callbacks=h.initializationCallbacks,scope='same explicit CRT preparation as angle verifier, not DLL startup'),
  branches=list(h.branchEdges.values()),sourceFiles=[dict(path=str(p),sha256=hashlib.sha256(p.read_bytes()).hexdigest()) for p in sources],
  generatorSHA256=hashlib.sha256(Path(__file__).read_bytes()).hexdigest(),angleHarnessSHA256=hashlib.sha256((R/'scripts/verify-native-movement-angle.py').read_bytes()).hexdigest(),
  velocityFixtureSHA256=hashlib.sha256((R/'scripts/verify-native-movement.py').read_bytes()).hexdigest(),initialFixtureSourceSHA256=hashlib.sha256((R/'qa/native-movement-preparation-evidence.json').read_bytes()).hexdigest())
 (R/'qa/native-movement-control-evidence.json').write_text(json.dumps(output,indent=2)+'\n',encoding='utf8');print(json.dumps({key:output[key] for key in ['totalCases','traceSteps','executedInstructions']}))
