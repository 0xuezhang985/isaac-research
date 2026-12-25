"""Prepared unowned original Effect1 Init and full Update; reuses the readonly Rag harness. No original world scheduling."""
from pathlib import Path
import argparse,copy,hashlib,importlib.util,json,struct,sys,types
R=Path('F:/xuhuohua/skyfall-bastion/isaac-survivors')
A=Path('F:/xuhuohua/isaac-re-analysis');B=Path(__file__).resolve().parent
sys.path.insert(0,str(A/'python_deps'))
spec=importlib.util.spec_from_file_location('rag_fx_gore',R/'scripts/verify-native-effect-construction.py')
G=importlib.util.module_from_spec(spec);spec.loader.exec_module(G)
seen=set();deps={}
def redirect(m):
 if id(m) in seen:return
 seen.add(id(m));p=Path(getattr(m,'__file__',''))
 if not str(p).startswith(str(R)):return
 deps[str(p)]=hashlib.sha256(p.read_bytes()).hexdigest()
 if hasattr(m,'O'):m.O=B/'harness'/p.stem;m.O.mkdir(parents=True,exist_ok=True)
 for v in vars(m).values():
  if isinstance(v,types.ModuleType):redirect(v)
redirect(G)
U,X,C,F=G.U,G.X,G.C,G.F
F.EXTRA.extend([0x9bea80])
F.ASSETS.update({1:'1000.001_bomb explosion.anm2',15:'1000.015_poof01.anm2'})
G.EXTRA.extend([0x407420,0x43ee80])
END=0x3000d000
class Harness(G.Harness):
 def rf(self,a):return struct.unpack('<f',self.u.mem_read(a,4))[0]
 def __init__(self):
  super().__init__();lo,hi=0x5d47d8,0x5d4dc1
  raw=self.pe.bytes_at(lo,hi-lo);self.put(lo,raw);self.add_gore_code('effect1-15-shared-dispatch',lo,hi,raw);self.put(END,b'\xcc')
 def fault(self,u,access,address,size,value,_):
  (B/'fault.json').write_text(json.dumps(dict(address=hex(address),size=size,access=access,pc=hex(u.reg_read(X.UC_X86_REG_EIP))),indent=2)+'\n',encoding='utf8');return False
 def snapshot(self):
  return dict(position=[self.rf(self.actor+o) for o in [0x33c,0x340]],velocity=[self.rf(self.actor+o) for o in [0x360,0x364]],
   friction=self.rf(self.actor+0x36c),baseFriction=self.rf(self.actor+0x368),q=self.rf(self.actor+0x39c),
   current=self.rf(self.actor+0x3a4),previous=self.rf(self.actor+0x3a0),depthOffset=struct.unpack('<i',self.u.mem_read(self.actor+0x354,4))[0],
   spriteOffset=[self.rf(self.actor+o) for o in [0x34c,0x350]],scale=[self.rf(self.sprite+o) for o in [0x9c,0xa0]],
   color=[self.rf(self.actor+0xf0+i*4) for i in range(11)],frame=self.rf(self.sprite+0x40),playing=bool(self.u.mem_read(self.sprite+0x44,1)[0]),
   flipX=bool(self.u.mem_read(self.sprite+0x100,1)[0]),rotation=self.rf(self.sprite+0xa4),rotationRequest=self.rf(self.actor+0x474),
   animation=self.animationPointers.get(self.ri(self.sprite+0x34)))
 def prepare(self,v,subtype,seed,velocity,speed=1,mode=0,rotation=0):
  q=F.fixture(141,17,subtype);asset=F.resource(v);q['globalSeed']=seed
  q['binding']['initSetup']['factorySetup']['factory']['variant']=v
  q['binding']['initSetup']['configs'][0].update(variant=v,subtype=subtype,friction=0,contactDamage=0,radius=0,
   scaleX=1,scaleY=1,mass=0,speed=1,health=0,stageHealth=0,vertices=1,loaded=True,gridClass='',heapString=False)
  q['binding']['animations']=asset['animations'];q['binding']['caches'][0].update(layers=asset['layers'],channels=[],
   defaultAnimation=asset['defaultAnimation'],animationCount=len(asset['animations']),eventCount=0)
  constructed=G.Harness.run_construct(self,G.fixture())
  initial=F.Harness.run_effect(self,q)
  assert initial['native']['phase']=='graphics-load'
  # Warm bind zeroes Sprite storage. Restore only proven constructor defaults
  # untouched by this ordinary no-trinket Init; not a contiguous constructor claim.
  words=constructed['native']['constructed']['words']
  for off in [0xe4,0xe8]+list(range(0xf0,0x11c,4)):self.pi(self.actor+off,words[off//4])
  self.updating=self.deathActive=self.audioActive=self.poolActive=self.initActive=self.effectActive=self.imageActive=self.worldActive=False
  self.bindActive=True;self.bindReturn=0xffffffff;self.goreReturn=END
  for off in [0x30,0x50]:self.pi(self.sprite+off,self.sprite)
  self.pb(self.sprite+0x109,1);self.pf(self.actor+0x14c,speed)
  self.pi(C.GAME+0x1b83c,0);self.pi(C.GAME+0x26584,0);self.pi(C.ROOM+0x1210,mode)
  self.pi(self.actor+0x34,0);assert self.ri(self.actor+0x3c8)==0
  for off,value in zip([0x360,0x364],velocity):self.pf(self.actor+off,value)
  self.pf(self.actor+0x474,rotation)
  if v==1:self.pf(self.actor+0x350,0)
  return dict(init=initial,prepared=self.snapshot(),asset=asset,constructor=constructed,constructorDefaultProjection=[0xe4,0xe8]+list(range(0xf0,0x11c,4)))
 def tick(self):
  sp=C.STACK+0x8000;self.pi(sp,END);self.u.reg_write(X.UC_X86_REG_ESP,sp);self.u.reg_write(X.UC_X86_REG_ECX,self.actor)
  before=self.rng_snapshot();self.phase=self.boundary=None;self.previous=None;self.done=False;self.goreActive=True
  self.u.emu_start(0x5d4380,0xffffffff,count=600000)
  self.goreActive=False;assert self.done,(self.phase,hex(self.u.reg_read(X.UC_X86_REG_EIP)))
  assert before==self.rng_snapshot()
  return dict(phase=self.phase,boundary=self.boundary,state=self.snapshot())
def main():
 ap=argparse.ArgumentParser();ap.add_argument('--out',required=True);ap.add_argument('--explore',action='store_true');args=ap.parse_args()
 out=Path(args.out);assert out.resolve().is_relative_to(B) and not out.exists();h=Harness();cases=[]
 configs=[(1,0,0,[0,0],1,0,90),(15,0,0,[0,0],1,0,0)] if args.explore else [
  (v,sub,seed,velocity,speed,mode,rotation) for v,sub in [(1,0)]
  for seed in [0,1,5489] for velocity in [[0,0],[-2.25,3.5]] for speed,mode in [(1,0),(.5,0),(1,2)]
  for rotation in [0]]
 for v,sub,seed,velocity,speed,mode,rotation in configs:
  inputs=dict(variant=v,subtype=sub,seed=seed,velocity=velocity,animationSpeed=speed,roomMode=mode,rotation=rotation)
  try:
   initial=h.prepare(v,sub,seed,velocity,speed,mode,rotation);rows=[]
   for _ in range(180):
    row=h.tick();rows.append(row)
    if row['phase']!='returned':break
   assert rows[-1]['phase']=='effect-remove'
   cases.append(dict(input=inputs,initial=initial,rows=rows))
  except Exception:
   (B/'failed-input.json').write_text(json.dumps(inputs,indent=2)+'\n',encoding='utf8');raise
 result=dict(peSha256=h.pe.sha,generatorSha256=hashlib.sha256(Path(__file__).read_bytes()).hexdigest(),cases=cases,dependencies=deps,
  instructions=h.instructions,updateInstructions=h.goreInstructions,calls=h.goreCalls,snippets=h.snippets,gameplayAdapters=[],
  limits=['Actual constructor executes separately; only scale/color defaults are projected back after warm Init. Empty player trinket aggregate, explicit Sprite owner/ready/speed; not contiguous natural construction. Cold loader/package priority/GPU unverified.',
   'Original Init to graphics entry, and complete Effect.Update to return or real Remove entry. Original Remove/world/audio remain open.',
   'Original Update for unowned effect1, spawnerType0; other explosion spawners/trinket scaling remain outside this test.'])
 out.write_text(json.dumps(result,indent=2)+'\n',encoding='utf8');print(json.dumps(dict(cases=len(cases),ticks=sum(len(c['rows']) for c in cases),instructions=h.goreInstructions)))
if __name__=='__main__':main()
