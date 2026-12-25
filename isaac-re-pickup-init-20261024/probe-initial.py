"""Original Spawn -> Pickup.Init including original subtype selection.

Prepared object pool, warm config/ANM and world-registration requests are
explicit endpoints. Original inventory queries and seeded native RNG execute.
Unknown native calls are loaded from the fixed PE, never returned as guessed 0.
"""
from pathlib import Path
import argparse,bisect,copy,hashlib,importlib.util,json,struct
B=Path(__file__).resolve().parent
R=Path('F:/xuhuohua/skyfall-bastion/isaac-survivors')
spec=importlib.util.spec_from_file_location('prior_hp_drop',Path('F:/xuhuohua/isaac-re-hp-drop-20261024/probe.py'))
H=importlib.util.module_from_spec(spec);spec.loader.exec_module(H)
N,D,P,T,C,A,U,X=H.N,H.D,H.P,H.T,H.C,H.A,H.U,H.X
for module in [H,N,D,T,P,C]:module.O=B
H.B=B
from capstone import Cs,CS_ARCH_X86,CS_MODE_32
PICK=P.ACTORS+4*P.STRIDE

class Harness(H.Harness):
 def __init__(self):
  self.activePickup=False;super().__init__()
  self.manifest={int(x['address'],16):x for x in map(json.loads,(A/'native_full/functions.jsonl').open(encoding='utf8'))}
  # Fill the remaining fixed PE image; hooks still enforce an instruction whitelist.
  for rva,n,offset in self.pe.sections:
   if n:self.put(self.pe.base+rva,self.pe.data[offset:offset+n])
  self.intervals=sorted((int(p['start'],16),int(p['end'],16)+1,key) for key,row in self.manifest.items() for p in row['body']);self.starts=[x[0] for x in self.intervals]
  self.loaded=set();self.nativeExtraCalls={};self.endpoints=[];self.configs=[];self.animations=[];self.registrations=[]
  self.cs=Cs(CS_ARCH_X86,CS_MODE_32)
  for page in self.pages:self.u.mem_protect(page,4096,U.UC_PROT_ALL)
 def load_code(self,address):
  i=bisect.bisect_right(self.starts,address)-1
  assert i>=0 and self.intervals[i][0]<=address<self.intervals[i][1],f'No original function body for {address:#x}'
  entry=self.intervals[i][2];assert entry not in self.loaded,f'Undecoded original instruction {address:#x}'
  self.loaded.add(entry);row=self.manifest[entry]
  for part in row['body']:
   lo,hi=int(part['start'],16),int(part['end'],16)+1;raw=self.pe.bytes_at(lo,hi-lo)
   self.snippets.append(dict(name=hex(entry),start=hex(lo),endExclusive=hex(hi),bytes=len(raw),sha256=hashlib.sha256(raw).hexdigest()))
   self.pc.update(ins.address for ins in self.cs.disasm(raw,lo))
  assert address in self.pc
 def guard(self,u,access,a,size,value,_):
  if self.activePickup:
   if PICK<=a and a+size<=PICK+0x2000:return
   if a in [0xc7b630,0xc7b634,0xc7ec68] and size==4:return
   if a==C.ROOM+0x1214 and size==4:return
  return super().guard(u,access,a,size,value,_)
 def string(self,a):
  return bytes(self.u.mem_read(a,192)).split(b'\0',1)[0].decode('ascii')
 def sso(self,a,name):
  raw=name.encode('ascii')+b'\0';p=self.allocate(len(raw));self.u.mem_write(p,raw);self.pi(a,p);self.pi(a+16,len(raw)-1);self.pi(a+20,len(raw))
 def hook(self,u,a,size,_):
  if not self.activePickup:return super().hook(u,a,size,_)
  sp=u.reg_read(X.UC_X86_REG_ESP);this=u.reg_read(X.UC_X86_REG_ECX);arg=lambda i:self.ri(sp+4*i)
  if a==P.END:self.done=True;self.stop='returned';u.emu_stop();return
  if self.mode=='joined-pickup' and a==0x6bc0b4:self.done=True;self.stop='red-drop-branch-returned';u.emu_stop();return
  if a==0x6fe410:
   self.endpoints.append(dict(kind='real-factory-entry',type=arg(1),variant=arg(2),subtype=arg(6),seed=arg(7),positionBits=self.vec(arg(3)),velocityBits=self.vec(arg(4))))
  if a==0x6e02f0:self.endpoints.append(dict(kind='real-pickup-init-entry',type=arg(1),variant=arg(2),subtype=arg(3),seed=arg(4)))
  if a==0x6f0090:
   assert arg(1)==5 and arg(2)==0
   self.endpoints.append(dict(kind='prepared-object-pool',type=5));self.ret(PICK,8);return
  if a==0x694fb0:
   assert arg(1)==5;cfg=C.DATA+0x6000
   self.configs.append(dict(type=arg(1),variant=arg(2),subtype=arg(3)))
   self.ret(cfg,12);return
  if a==0x40bd50:
   text=arg(1);self.endpoints.append(dict(kind='warm-ANM-load-boundary',sprite=this,path=self.string(self.ri(text) if self.ri(text+20)>15 else text),flag=arg(2)))
   assert this==PICK+0x48;self.ret(0,8);return
  if a==0x40a380:
   assert this==PICK+0x48;self.animations.append(dict(name=self.string(arg(1)),force=bool(arg(2))));self.ret(0,8);return
  if a==0x418500:
   assert arg(1)==PICK;self.registrations.append(self.snapshot_pickup());self.ret(0,4);return
  if a==0xa0f4c0 and arg(1)!=0x114:
   n=arg(1);assert 0<n<4096;dest=self.allocate(n);self.colorRegions.append((dest,dest+n));self.endpoints.append(dict(kind='allocator',bytes=n));self.ret(dest);return
  if a==0xa112c0:
   self.endpoints.append(dict(kind='logging-boundary',level=arg(1),format=self.string(arg(2))));self.ret();return
  if a not in self.pc and a not in [*self.rngServices,D.QPC,D.QPF,0xaf05df,0xaf05e5,0xaef15c]:self.load_code(a)
  if a in self.manifest:self.nativeExtraCalls[hex(a)]=self.nativeExtraCalls.get(hex(a),0)+1
  return super().hook(u,a,size,_)
 def snapshot_pickup(self):
  a=PICK
  return dict(type=self.ri(a+0x28),variant=self.ri(a+0x2c),subtype=self.ri(a+0x30),index=self.ri(a+0x20),initSeed=self.ri(a+0x3ec),dropRng=[self.ri(a+o) for o in [0x3dc,0x3e0,0x3e4,0x3e8]],positionBits=self.vec(a+0x33c),velocityBits=self.vec(a+0x360),flags=[self.ri(a+0x168),self.ri(a+0x16c)],gridCollision=self.ri(a+0x184),entityCollision=self.ri(a+0x188),price=self.si(a+0x534),shopIndex=self.si(a+0x53c),timeout=self.si(a+0x540),wait=self.ri(a+0x544),spawnerType=self.ri(a+0x34),spawnerVariant=self.ri(a+0x38),spawner=self.ri(a+0x3c8),fields={hex(o):self.ri(a+o) for o in [0x404,0x410,0x514,0x518,0x524,0x528,0x530,0x54c,0x550,0x554,0x584,0x588,0x5c0,0x5c4,0x6e4,0x6e8]})
 def prepare_pickup(self,q):
  self.activePickup=False;super().initialize(H.fixture());self.pi(0xc34af0,1<<15)
  self.pi(PICK,0xb67f24);self.pb(PICK+0x151,1);self.pf(PICK+0x14c,1)
  cfg=C.DATA+0x6000;self.colorRegions.append((cfg,cfg+0x1000));self.pb(cfg+0xb0,1)
  for off,value in [(0x24,10),(0x28,0),(0x38,1),(0x3c,1),(0x40,1),(0x4c,1)]:self.pf(cfg+off,value)
  self.pi(cfg+0x48,0);self.sso(cfg+0x74,'gfx/005.011_heart.anm2')
  for address,value in [(0xc7b630,0),(0xc7b634,0),(0xc7ec68,0),(C.ROOM+0x1214,100),(C.GAME+0x264f8,q['frame']),(C.ROOM+0x11f0,q['roomFrame']),(C.GAME+0x1ad90,q['generation'])]:self.pi(address,value)
  self.pb(C.ROOM,q['roomActive']);self.pb(C.ROOM+1,False);self.pi(C.ROOM+8,1)
  self.endpoints=[];self.configs=[];self.animations=[];self.registrations=[];self.activePickup=True;self.deathActive=True;self.mode='pickup';self.draws=[];self.drawReturns=[]
 def run_pickup(self,q):
  self.prepare_pickup(q);self.registers(0x6fe410,0);sp=self.sp;pos=C.DATA+0x100;vel=pos+8
  for a,value in [(pos,q['x']),(pos+4,q['y']),(vel,q['vx']),(vel+4,q['vy'])]:self.pf(a,value)
  for i,value in enumerate([5,q['variant'],pos,vel,0,q['subtype'],q['seed'],0],1):self.pi(sp+4*i,value)
  self.u.reg_write(X.UC_X86_REG_ECX,C.GAME)
  self.u.emu_start(0x6fe410,P.END+1,count=1000000)
  assert self.done and self.stop=='returned' and self.u.reg_read(X.UC_X86_REG_ESP)==sp+36
  return dict(input=q,native=dict(pickup=self.snapshot_pickup(),configs=copy.deepcopy(self.configs),animations=copy.deepcopy(self.animations),registrations=copy.deepcopy(self.registrations),endpoints=copy.deepcopy(self.endpoints),draws=copy.deepcopy(self.draws),nextSpawnIndex=self.ri(C.ROOM+0x1214),selectionReentrancy=self.ri(0xc7ec68)))

def main():
 ap=argparse.ArgumentParser();ap.add_argument('--out',required=True);args=ap.parse_args();out=Path(args.out);assert not out.exists()
 h=Harness();rows=[]
 inputs=[dict(seed=794921487,variant=10,subtype=1,x=40,y=60,vx=0,vy=0,frame=100,roomFrame=1,roomActive=True,generation=7)]
 for q in inputs:
  try:rows.append(h.run_pickup(q))
  except Exception:
   (B/(out.stem+'-failure.json')).write_text(json.dumps(dict(input=q,pc=hex(h.u.reg_read(X.UC_X86_REG_EIP)),registers={n:hex(h.u.reg_read(getattr(X,'UC_X86_REG_'+n))) for n in ['EAX','EBX','ECX','EDX','ESI','EDI','ESP','EBP']},loaded=sorted(map(hex,h.loaded)),endpoints=h.endpoints,calls=h.nativeExtraCalls),indent=2)+'\n',encoding='utf8');raise
 result=dict(cases=rows,peSha256=hashlib.sha256(h.pe.data).hexdigest(),instructions=h.instructions,snippets=h.snippets,nativeExtraCalls=h.nativeExtraCalls)
 out.write_text(json.dumps(result,indent=2)+'\n',encoding='utf8');print(json.dumps(dict(cases=len(rows),instructions=h.instructions,native=rows[0]['native'])))
if __name__=='__main__':main()
