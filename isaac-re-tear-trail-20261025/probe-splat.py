"""Prepared original Effect7 Init/first Update; not original world scheduling/render."""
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
F.EXTRA.extend([0x9bea80,0x5cd460,0xa114d0,0xa115c0])
G.J.EXTRA.extend([0x40bcd0,0x505b50,0x407270,0x417200,0x4173e0,0x4071c0])
F.ASSETS.update({1:'1000.001_bomb explosion.anm2',15:'1000.015_poof01.anm2',7:'1000.007_blood splat.anm2'})
G.EXTRA.extend([0x407420,0x43ee80])
END=0x3000d000
class Harness(G.Harness):
 def rf(self,a):return struct.unpack('<f',self.u.mem_read(a,4))[0]
 def __init__(self):
  super().__init__();lo,hi=0x5ef096,0x5ef7d9
  raw=self.pe.bytes_at(lo,hi-lo);self.put(lo,raw);self.add_gore_code('effect7-dispatch',lo,hi,raw);self.put(END,b'\xcc')
 def hook(self,u,a,size,_):
  if self.goreActive:
   if self.drawReturns and a==self.drawReturns[-1]:self.drawReturns.pop();self.draws.append(u.reg_read(X.UC_X86_REG_EAX))
   if a==0x6eef60:self.drawReturns.append(self.ri(u.reg_read(X.UC_X86_REG_ESP)))
  if self.goreActive and a==G.N.CAPTURE:
   sp=u.reg_read(X.UC_X86_REG_ESP);skip,count,buffer,hp=[self.ri(sp+i) for i in [4,8,12,16]]
   assert (skip,count,hp)==(0,64,0) and C.DATA<=buffer<self.heap
   self.serviceCounts["RtlCaptureStackBackTrace"]=self.serviceCounts.get("RtlCaptureStackBackTrace",0)+1
   self.previous=None;self.ret(0,16);return
  return super().hook(u,a,size,_)
 def guard(self,u,access,a,size,value,_):
  N=G.N
  if self.goreActive and any(lo<=a and a+size<=hi for lo,hi in [(N.STATE,N.STATE+2496),(N.INDEX,N.INDEX+4),(N.LOG+4,N.LOG+8),(N.HEAP,N.HEAP+0x10000)]):return
  return super().guard(u,access,a,size,value,_)
 def fault(self,u,access,address,size,value,_):
  (B/'fault.json').write_text(json.dumps(dict(address=hex(address),size=size,access=access,pc=hex(u.reg_read(X.UC_X86_REG_EIP))),indent=2)+'\n',encoding='utf8');return False
 def snapshot(self):
  return dict(entityFlags=[self.ri(self.actor+o) for o in [0x168,0x16c]],effectState=self.ri(self.actor+0x450),timeout=self.si(self.actor+0x45c),lifetime=self.si(self.actor+0x460),scaleRequest=self.rf(self.actor+0x478),spriteFlags=self.ri(self.sprite+0x110),flipY=bool(self.u.mem_read(self.sprite+0x101,1)[0]),entityColor=[self.rf(self.actor+0x1b8+i*4) for i in range(11)],position=[self.rf(self.actor+o) for o in [0x33c,0x340]],velocity=[self.rf(self.actor+o) for o in [0x360,0x364]],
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
  self.pi(self.actor+0x34,409 if v==1 else 246)
  for off,value in zip([0x360,0x364],velocity):self.pf(self.actor+off,value)
  self.pf(self.actor+0x474,rotation)
  if v==1:self.pf(self.actor+0x350,-40)
  return dict(init=initial,prepared=self.snapshot(),asset=asset,constructor=constructed,constructorDefaultProjection=[0xe4,0xe8]+list(range(0xf0,0x11c,4)))
 def tick(self):
  sp=C.STACK+0x8000;self.pi(sp,END);self.u.reg_write(X.UC_X86_REG_ESP,sp);self.u.reg_write(X.UC_X86_REG_ECX,self.actor)
  before=self.rng_snapshot();self.drawReturns=[];self.draws=[];self.phase=self.boundary=None;self.previous=None;self.done=False;self.goreActive=True
  self.u.emu_start(0x5d4380,0xffffffff,count=600000)
  self.goreActive=False;assert self.done,(self.phase,hex(self.u.reg_read(X.UC_X86_REG_EIP)))
  self.lastRng=dict(before=before,after=self.rng_snapshot())
  return dict(phase=self.phase,boundary=self.boundary,state=self.snapshot(),rng=self.lastRng,draws=self.draws.copy())
def main():
 ap=argparse.ArgumentParser();ap.add_argument('--out',required=True);ap.add_argument('--quick',action='store_true');args=ap.parse_args()
 out=Path(args.out);assert out.resolve().is_relative_to(B) and not out.exists();h=Harness();cases=[]
 f32=lambda x:struct.unpack('<f',struct.pack('<f',x))[0]
 edge=lambda x,d:struct.unpack('<f',struct.pack('<I',struct.unpack('<I',struct.pack('<f',x))[0]+d))[0]
 scales=[.3]+[edge(x,d) for x in [.4,.6,.8,1.2,2] for d in [-1,0,1]]
 configs=[(s,a,seed) for s in scales for a in [.08,.3,1] for seed in [0,1,5489]]
 if args.quick:configs=configs[:2]
 for scale,alpha,seed in configs:
  inputs=dict(variant=7,scale=f32(scale),alpha=f32(alpha),seed=seed)
  try:
   initial=h.prepare(7,0,seed,[0,0])
   # Explicit projected post-spawn caller state. Full factory/SetColor/render not claimed.
   for off in [0xe4,0xe8]:h.pf(h.actor+off,scale)
   for off in [0xf0,0x1b8]:
    for i,value in enumerate([0,0,0,alpha,0,0,0,0,0,0,0]):h.pf(h.actor+off+i*4,value)
   prepared=h.snapshot();row=h.tick();assert row['phase']=='returned'
   cases.append(dict(input=inputs,prepared=prepared,output=row))
  except Exception:
   (B/('failure-'+out.stem+'.json')).write_text(json.dumps(dict(input=inputs,pc=hex(h.u.reg_read(X.UC_X86_REG_EIP)),phase=h.phase),indent=2)+'\n',encoding='utf8');raise
 result=dict(scope=__doc__,peSha256=h.pe.sha,asset=initial['asset'],cases=cases,dependencies=deps,instructions=h.instructions,updateInstructions=h.goreInstructions,crtInstructions=h.crtInstructions,snippets=h.snippets,branches=list(h.branches.values()),generatorSha256=hashlib.sha256(Path(__file__).read_bytes()).hexdigest(),limits=['Prepared post-spawn SetColor and scale projection; original Effect.Init reaches graphics-load boundary, original first Update then runs separately. No claim of contiguous world or drawing.','Only alpha<=1 ordinary stains. Alpha>1 light/fade branch, renderer, floor baking and collection remain open.','Original global MT and animation selection/seek execute; standard heap, locks and empty OS stack trace are harness adapters.'])
 out.write_text(json.dumps(result,indent=2)+'\n',encoding='utf8');print(json.dumps(dict(cases=len(cases),instructions=h.instructions,updateInstructions=h.goreInstructions)))
if __name__=='__main__':main()
