"""Source input -> facing -> velocity -> NullEffect 50 tail, no stage injection.

Optional grid-response prefix runs on the same player memory. Its invocation is
fixture-scheduled, NOT a recovered Entity.Update/Player.Update scheduler.
"""
from pathlib import Path
import copy,hashlib,importlib.util,json,random

R=Path(__file__).resolve().parents[1];O=R/'qa/native-movement-null50';O.mkdir(exist_ok=True)
spec=importlib.util.spec_from_file_location('control',R/'scripts/verify-native-movement-control.py');control=importlib.util.module_from_spec(spec);spec.loader.exec_module(control)
U,X,pe,f,bits=control.U,control.X,control.pe,control.f,control.bits
from capstone import Cs,CS_ARCH_X86,CS_MODE_32

class Null50Harness(control.ControlHarness):
 def __init__(self):
  self.tailReady=False
  super().__init__()
  self.stops={self.END,0x77a460,0x77afad,0x6ac0d4}
  for name,lo,hi in [('null50',0x77a3a5,0x77a460),('collisionVectorPrefix',0x6abff5,0x6ac0d4)]:
   raw=pe.bytes_at(lo,hi-lo);self.put(lo,raw);self.snippets.append(dict(name=name,start=hex(lo),endExclusive=hex(hi),sha256=hashlib.sha256(raw).hexdigest()))
   for i in Cs(CS_ARCH_X86,CS_MODE_32).disasm(raw,lo):
    self.gamePCs.add(i.address)
    if i.mnemonic.startswith('j') and i.mnemonic!='jmp':self.branchEdges[i.address]=dict(address=hex(i.address),target=int(i.op_str,16),fallthrough=i.address+i.size,taken=0,notTaken=0)
  for a,size in [(0xbaa0d0,4),(0xbaa3e0,4),(0xbaa120,4),(0xbacb70,16)]:
   raw=pe.bytes_at(a,size);self.put(a,raw);self.constants[hex(a)]=raw.hex()
  assert self.rf(0xbaa0d0)==f(.05) and self.rf(0xbaa3a4)==f(.8)
  for a in [0x77a460,0x6ac0d4]:self.put(a,b'\xcc')
  self.tailReady=True
 def hook(self,uc,a,size,unused):
  if self.tailReady:
   if a in [0x77a460,0x6abff5,0x6ac0d4]:self.stageEntries.append(hex(a))
   if a==0x77a3a5:
    self.kernelVelocity=self.rv(self.P+0x360);bp=uc.reg_read(X.UC_X86_REG_EBP)
    self.beforeAcceleration=dict(x=self.rf(bp-0x5c),y=self.rf(bp-0x54))
   if a==0x930680:self.nullIds.append(self.ri(uc.reg_read(X.UC_X86_REG_ESP)+4))
  super().hook(uc,a,size,unused)
 def write_guard(self,uc,access,a,size,value,unused):
  if self.mode=='collision-vector' and ((a==self.P+0x190 and size==1) or any(a==self.P+o and size==4 for o in [0x194,0x198,0x19c,0x1a0])):return
  super().write_guard(uc,access,a,size,value,unused)
 def prepare(self,q):
  super().prepare(q);self.kernelVelocity=None;self.beforeAcceleration=None;self.nullIds=[]
  c=q['collision'];self.u.mem_write(self.P+0x190,bytes([c['collided']]));self.pv(self.P+0x194,c['oldVelocity']);self.pv(self.P+0x19c,c['normal'])
 def collision(self):return dict(collided=bool(self.u.mem_read(self.P+0x190,1)[0]),oldVelocity=self.rv(self.P+0x194),normal=self.rv(self.P+0x19c))
 def vector_prefix(self,config):
  self.mode='collision-vector';bp=self.S+0x5000;arg=self.S+0x6000;x,y=f(config['contact']['x']),f(config['contact']['y'])
  assert f(f(x*x)+f(y*y))>=f(.001),'Contact accumulation gate is outside this prefix'
  self.pf(bp-0x14,x);self.pf(bp-0x18,y);self.u.reg_write(X.UC_X86_REG_XMM1,bits(f(f(x*x)+f(y*y))))
  self.u.reg_write(X.UC_X86_REG_EBX,arg);self.u.mem_write(arg+8,bytes([config['queryOnly']]))
  self.u.emu_start(0x6abff5,0x6ac0d5,count=2000);assert self.u.reg_read(X.UC_X86_REG_EIP)==0x6ac0d4
  result=dict(velocity=self.rv(self.P+0x360),collision=self.collision())
  # Reset only stack/register calling convention. Retain all entity memory.
  self.reset();self.mode='control';self.u.reg_write(X.UC_X86_REG_ECX,self.P)
  return result
 def run(self,q,collisionPrefix=None):
  self.prepare(q);before=self.callbacks
  prefix=self.vector_prefix(collisionPrefix) if collisionPrefix else None
  self.u.emu_start(0x779b6a,0x77afb0,count=12000);end=self.u.reg_read(X.UC_X86_REG_EIP);assert end in [0x77a460,0x77afad]
  status='prepared' if end==0x77a460 else 'skipped' if f(q['field350'])<0 or f(q['field1e70'])<0 else 'anchored'
  result=dict(status=status,velocity=self.rv(self.P+0x360),savedVelocity=self.rv(self.P+0x1660),currentInput=self.rv(self.P+0x1644),lastInput=self.rv(self.P+0x1654),counter1ed0=self.rs(self.P+0x1ed0),field17c0=self.rs(self.P+0x17c0),direction=self.rs(self.P+0x1624),scaledInput=self.scaled,inputRequests=self.inputRequests,angle=self.rf(self.P+0x1ae4))
  vectors=['velocity','savedVelocity','currentInput','lastInput']+(['scaledInput'] if self.scaled is not None else [])
  return dict(input=q,collisionPrefix=collisionPrefix,producedCollision=prefix,native=result,bits={k:{a:bits(v) for a,v in result[k].items()} for k in vectors},angleBits=bits(result['angle']),
   stageEntries=self.stageEntries,kernelVelocity=self.kernelVelocity,beforeAcceleration=self.beforeAcceleration,collisionAfter=self.collision(),nullQueries=self.nullIds,crtStateQueries=self.callbacks-before)

if __name__=='__main__':
 h=Null50Harness();prior=json.loads((R/'qa/native-movement-control-evidence.json').read_text(encoding='utf8'))
 base=copy.deepcopy(prior['cases'][0]['input']);base.update(field350=0,field1e70=0,anchorPosition=None,velocity=dict(x=2,y=-1),effects=[dict(kind=0,id=50)],collision=dict(collided=False,oldVelocity=dict(x=3,y=1),normal=dict(x=1,y=0)))
 cases=[]
 def add(label,**overrides):cases.append(dict(label=label,**h.run(copy.deepcopy(base|overrides))))
 for effects in [[],[dict(kind=0,id=50)],[dict(kind=1,id=50)],[dict(kind=0,id=63)],[dict(kind=0,id=50),dict(kind=0,id=63)]]:
  for disabled in [False,True]:
   for collided in [False,True]:add('actual null-effect lookup and collision gate',effects=effects,effectsDisabled=disabled,collision=base['collision']|{'collided':collided})
 for n in [(1,0),(-1,0),(0,1),(0,-1),(.6,.8),(-.8,.6),(0,0),(2,0)]:
  for v in [(3,1),(-3,1),(0,0),(2,-2)]:add('reflection uses stored vectors without normalization',collision=dict(collided=True,normal=dict(zip(['x','y'],n)),oldVelocity=dict(zip(['x','y'],v))))
 for typ in [0,35]:
  for lo in [0,0x80,0x4000,0x8000,0xc080]:
   for slip in [0,30,60]:add('stack velocity is post-side-drag pre-acceleration',playerType=typ,flagsLo=lo,slipperyTicks=slip,actions=[0,1,0,1])
 for guard in [dict(field350=-1),dict(field1e70=-1),dict(anchorPosition=dict(x=104,y=160))]:add('early exit skips Null50',**guard,collision=base['collision']|{'collided':True})
 rng=random.Random(20261019)
 for i in range(96):add('seeded tail coupling',speed=rng.choice([.5,.8,1,1.5,2]),slipperyTicks=rng.choice([0,1,15,30,59,60]),actions=[f(rng.random()) for _ in range(4)],velocity=dict(x=f(rng.uniform(-3,3)),y=f(rng.uniform(-3,3))),
  effects=[dict(kind=0,id=50)]+([dict(kind=0,id=63)] if i%3==0 else []),collision=dict(collided=i%2==0,normal=dict(x=f(rng.uniform(-1,1)),y=f(rng.uniform(-1,1))),oldVelocity=dict(x=f(rng.uniform(-6,6)),y=f(rng.uniform(-6,6)))))
 joints=[]
 for contact in [(1,0),(0,1),(-1,0),(0,-1),(3,4),(-3,4)]:
  for velocity in [(3,1),(-3,-1)]:
   for query in [False,True]:
    for collided in [False,True]:
     q=copy.deepcopy(base|{'velocity':dict(zip(['x','y'],velocity)),'collision':base['collision']|{'collided':collided}})
     config=dict(contact=dict(zip(['x','y'],contact)),queryOnly=query)
     joints.append(h.run(q,config))
 traces=[]
 for name,collided in [('spin-no-collision',False),('spin-stale-collision-flag',True)]:
  q=copy.deepcopy(base|{'velocity':dict(x=0,y=0),'collision':base['collision']|{'collided':collided}});rows=[]
  for i in range(18):
   q['actions']=[0,1,0,0] if i<6 else [0,0,0,1] if i<12 else [0,0,0,0]
   row=h.run(copy.deepcopy(q));rows.append(row)
   for key in ['velocity','savedVelocity','currentInput','lastInput','counter1ed0','field17c0','direction','angle']:q[key]=copy.deepcopy(row['native'][key])
  traces.append(dict(name=name,steps=rows))
 executed=[]
 for address,size in sorted(h.visited.items()):
  i=next(Cs(CS_ARCH_X86,CS_MODE_32).disasm(bytes(h.u.mem_read(address,size)),address));executed.append(f'{address:08x} {i.mnemonic} {i.op_str}')
 (O/'executed.asm.txt').write_text('\n'.join(executed)+'\n',encoding='utf8')
 source_paths=[control.angle.A/'native_full/pseudocode'/f'{name}.c' for name in ['00779b40','006ab440','006ae820','00782af0','00930680']]
 source_paths.append(control.angle.A/'resource_work/all_assets_by_pack/repentance/resources-dlc3/items.xml')
 deps=['scripts/verify-native-movement-null50.py','scripts/verify-native-movement-control.py','scripts/verify-native-movement-angle.py','scripts/verify-native-movement.py','qa/native-movement-control-evidence.json']
 proof=dict(peSHA256=pe.sha,crtSHA256=control.angle.CRT_SHA,cases=cases,collisionJoints=joints,traces=traces,totalCases=len(cases),jointCases=len(joints),traceSteps=sum(len(t['steps']) for t in traces),executedInstructions=h.count,
  scope='Contiguous source 0x779b6a..0x77a460; optional raw collision-vector prefix keeps entity memory but is fixture-scheduled. No position collision search, world state or native scheduler.',
  snippets=h.snippets,crtSnippets=h.crtSnippets,constants=h.constants,branches=list(h.branchEdges.values()),
  adapters=prior['adapters'],initialization=dict(instructions=h.initializationInstructions,callbacks=h.initializationCallbacks,scope='same explicit CRT preparation as angle verifier, not DLL startup'),sourceFiles=[dict(path=str(p),sha256=hashlib.sha256(p.read_bytes()).hexdigest()) for p in source_paths],
  dependencies=[dict(path=p,sha256=hashlib.sha256((R/p).read_bytes()).hexdigest()) for p in deps])
 (R/'qa/native-movement-null50-evidence.json').write_text(json.dumps(proof,indent=2)+'\n',encoding='utf8')
 print(json.dumps({k:proof[k] for k in ['totalCases','jointCases','traceSteps','executedInstructions']}))
