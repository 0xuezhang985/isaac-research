"""Prepared warm Effect88 -> original full Effect.Update, no gameplay stubs.
Old evidence is read-only. All inherited harness outputs are redirected here.
"""
from pathlib import Path
import argparse,copy,hashlib,importlib.util,json,struct,sys,types
R=Path(r'F:\xuhuohua\skyfall-bastion\isaac-survivors')
A=Path(r'F:\xuhuohua\isaac-re-analysis')
B=Path(__file__).resolve().parent
PREV=Path(r'F:\xuhuohua\isaac-re-boss-render-20261024')
sys.path.insert(0,str(A/'python_deps'))
spec=importlib.util.spec_from_file_location('smoke_gore',R/'scripts/verify-native-gore-update.py')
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
F.EXTRA.append(0x40a2b0)
G.EXTRA += [0x407410,0x407240,0x407250,0x407260,0x407370,0x4e46b0,0x4aad00,0x4e46c0,0x4072b0,0x4072c0,0x4072d0,0x5cd370,0x5cd380,0x5cd3a0,0x4316c0,0x5cd3c0,0x4aad10,0x4072a0,0x5cd3d0,0x5cd3f0,0x5cd410,0x682a20]
END=0x3000d000
class Harness(G.Harness):
 def rf(self,address):return struct.unpack('<f',self.u.mem_read(address,4))[0]
 def __init__(self):
  super().__init__();lo,hi=0x5ff870,0x5ffc5d
  self.put(lo,self.pe.bytes_at(lo,hi-lo));self.add_gore_code('smoke88-dispatch',lo,hi,self.pe.bytes_at(lo,hi-lo));self.put(END,b'\xcc')
 def fault(self,u,access,address,size,value,_):
  (B/'fault.json').write_text(json.dumps(dict(address=hex(address),size=size,access=access,pc=hex(u.reg_read(X.UC_X86_REG_EIP))),indent=2)+'\n',encoding='utf8');return False
 def snapshot(self):
  return dict(position=[self.rf(self.actor+o) for o in [0x33c,0x340]],velocity=[self.rf(self.actor+o) for o in [0x360,0x364]],friction=self.rf(self.actor+0x36c),baseFriction=self.rf(self.actor+0x368),
   q=self.rf(self.actor+0x39c),current=self.rf(self.actor+0x3a4),previous=self.rf(self.actor+0x3a0),
   color=[self.rf(self.actor+0xf0+i*4) for i in range(11)],frame=self.rf(self.sprite+0x40),playing=bool(self.u.mem_read(self.sprite+0x44,1)[0]),
   animation=self.animationPointers.get(self.ri(self.sprite+0x34)),removed=bool(self.u.mem_read(self.actor+0x173,1)[0]))
 def prepare(self,seed,velocity,speed=1,roomMode=0):
  q=copy.deepcopy(json.loads((PREV/'capture-c/evidence.json').read_text(encoding='utf8'))['init']['cases'][0]['input']);q['globalSeed']=seed
  initial=F.Harness.run_effect(self,q)
  self.updating=self.deathActive=self.audioActive=self.poolActive=self.initActive=self.effectActive=self.imageActive=self.worldActive=False
  self.bindActive=True;self.bindReturn=0xffffffff;self.goreReturn=END
  for off in [0x30,0x50]:self.pi(self.sprite+off,self.sprite)
  self.pb(self.sprite+0x109,1);self.pf(self.actor+0x14c,speed)
  self.pi(C.GAME+0x1b83c,0);self.pi(C.GAME+0x26584,0);self.pi(C.ROOM+0x1210,roomMode)
  for off,v in zip([0x360,0x364],velocity):self.pf(self.actor+off,v)
  pointer=self.allocate(44)
  for i,v in enumerate([1.3,.8,1.3,1,0,0,0,0,.2,0,.2]):self.pf(pointer+i*4,v)
  sp=C.STACK+0x8000;self.pi(sp,END)
  for i,v in enumerate([pointer,0xffffffff,255,0,1]):self.pi(sp+4+i*4,v)
  self.u.reg_write(X.UC_X86_REG_ESP,sp);self.u.reg_write(X.UC_X86_REG_ECX,self.actor)
  self.phase=None;self.previous=None;self.done=False;self.goreActive=True
  self.u.emu_start(0x6b2fa0,0xffffffff,count=50000);self.goreActive=False
  assert self.phase=='returned' and self.u.reg_read(X.UC_X86_REG_ESP)==sp+24
  return dict(init=initial,prepared=self.snapshot())
 def tick(self):
  sp=C.STACK+0x8000;self.pi(sp,END);self.u.reg_write(X.UC_X86_REG_ESP,sp);self.u.reg_write(X.UC_X86_REG_ECX,self.actor)
  before=self.rng_snapshot();self.phase=self.boundary=None;self.previous=None;self.done=False;self.goreActive=True
  self.u.emu_start(0x5d4380,0xffffffff,count=600000)
  self.goreActive=False;assert self.done,(self.phase,hex(self.u.reg_read(X.UC_X86_REG_EIP)))
  assert before==self.rng_snapshot()
  return dict(phase=self.phase,boundary=self.boundary,state=self.snapshot())
def main():
    ap=argparse.ArgumentParser();ap.add_argument('--out',required=True);args=ap.parse_args();out=Path(args.out);assert out.resolve().is_relative_to(B)
    assert not out.exists();h=Harness();cases=[]
    for seed in [0,1,3,5,12,5489]:
     for velocity in [[0,0],[-2.25,3.5],[19.125,-11.75]]:
      for speed,mode in [(1,0),(.5,0),(1,2)]:
       initial=h.prepare(seed,velocity,speed,mode);rows=[]
       for _ in range(60):
        row=h.tick();rows.append(row)
        if row['phase']!='returned':break
       assert rows[-1]['phase']=='effect-remove',rows[-1]
       cases.append(dict(input=dict(seed=seed,velocity=velocity,animationSpeed=speed,roomMode=mode),initial=initial,rows=rows))
    result=dict(peSha256=h.pe.sha,generatorSha256=hashlib.sha256(Path(__file__).read_bytes()).hexdigest(),cases=cases,dependencies=deps,instructions=h.instructions,goreInstructions=h.goreInstructions,calls=h.goreCalls,snippets=h.snippets,
     limits=['Warm config/ANM and prepared Sprite owners/ready/speed; original cold loader and graphics tail are not run.',
             'Actual permanent SetColor and full Effect.Update execute until return or real Remove entry; Remove/world cleanup/audio are outside this probe.',
             'Caller-selected repeated update schedule and prepared room are not the original world scheduler.'])
    out.write_text(json.dumps(result,indent=2)+'\n',encoding='utf8');print(json.dumps(dict(cases=len(cases),ticks=sum(len(c['rows']) for c in cases),instructions=h.goreInstructions)))
if __name__=='__main__':main()
