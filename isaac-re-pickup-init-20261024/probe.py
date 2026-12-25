"""Original Spawn -> Pickup.Init including original subtype selection.

Prepared object pool and warm ANM loading are explicit endpoints. Original
config lookup, shape, animation Play, world registration, inventory and RNG execute.
Unknown native calls are loaded from the fixed PE, never returned as guessed 0.
"""
from pathlib import Path
import argparse,bisect,copy,hashlib,importlib.util,json,struct
import xml.etree.ElementTree as ET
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
  # Decode/load each required function from absolute VA; inherited PE.sections
  # has (VA, raw size, file offset), unlike the newer fire harness's RVA layout.
  start,size,offset=self.pe.sections[0];assert start==0x401000
  self.put(start,self.pe.data[offset:offset+size])
  self.put(0xc7ec68,bytes(4))
  self.put(0xc3793c,self.pe.bytes_at(0xc3793c,8))
  self.intervals=sorted((int(p['start'],16),int(p['end'],16)+1,key) for key,row in self.manifest.items() for p in row['body']);self.starts=[x[0] for x in self.intervals]
  self.loaded=set();self.nativeExtraCalls={};self.endpoints=[];self.configs=[];self.animations=[];self.registrations=[]
  self.cs=Cs(CS_ARCH_X86,CS_MODE_32)
  import pefile
  names=['InitializeCriticalSection','EnterCriticalSection','LeaveCriticalSection','DeleteCriticalSection'];self.osAddresses={};self.osIat=[];self.allocations={};self.locks={}
  for lib in pefile.PE(str(A/'native_target/isaac-ng.exe')).DIRECTORY_ENTRY_IMPORT:
   for imp in lib.imports:
    name=imp.name.decode() if imp.name else ''
    if name in names:
     target=0x30006000+16*names.index(name);self.put(target,b'\xcc');self.pi(imp.address,target);self.osAddresses[target]=name;self.osIat.append(dict(address=hex(imp.address),name=name,target=hex(target)))
  assert len(self.osAddresses)==4
  self.crtBase=0x26000000;crtPath=Path('C:/Windows/SysWOW64/vcruntime140.dll');self.crtSha=hashlib.sha256(crtPath.read_bytes()).hexdigest()
  assert self.crtSha=='2fa6efc053203460a23d3a25158f227d895d2dadc63acc1a372da97c3a4281c3'
  crt=pefile.PE(str(crtPath));export=next(x for x in crt.DIRECTORY_ENTRY_EXPORT.symbols if x.name==b'__RTDynamicCast');assert export.address==0x48d0
  crt.relocate_image(self.crtBase);self.crtImage=crt.get_memory_mapped_image();self.put(self.crtBase,self.crtImage);self.pi(0xb18740,self.crtBase+export.address)
  self.crtText=[(self.crtBase+x.VirtualAddress,self.crtBase+x.VirtualAddress+x.Misc_VirtualSize) for x in crt.sections if x.Name.rstrip(b'\0')==b'.text'];self.crtExecuted={};self.crtInstructions=0
  self.ucrtBase=0x28000000;ucrtPath=Path('C:/Windows/SysWOW64/ucrtbase.dll');self.ucrtSha=hashlib.sha256(ucrtPath.read_bytes()).hexdigest()
  assert self.ucrtSha=='c1024cd6c9be74752d682bbf391a92514869621f1b249d08811e102f034b43a0'
  ucrt=pefile.PE(str(ucrtPath));ucrt.relocate_image(self.ucrtBase);self.ucrtImage=ucrt.get_memory_mapped_image();self.put(self.ucrtBase,self.ucrtImage)
  self.ucrtText=[(self.ucrtBase+x.VirtualAddress,self.ucrtBase+x.VirtualAddress+x.Misc_VirtualSize) for x in ucrt.sections if x.Name.rstrip(b'\0')==b'.text'];self.ucrtExecuted={};self.ucrtInstructions=0
  for ptr,rva in [(0xb18820,0x905d0),(0xb18834,0x93a60),(0xb18840,0x90de0)]:self.pi(ptr,self.ucrtBase+rva)
  self.pi(self.ucrtBase+0x1042e8,2)
  self.xml=A/'resource_work/all_assets_by_pack/repentance/resources-dlc3/entities2.xml';self.xmlRows={int(e.get('subtype')):dict(e.attrib) for e in ET.parse(self.xml).getroot().findall('entity') if e.get('id')=='5' and e.get('variant')=='10'}
  self.put(0xc7de78,bytes(4));self.memAddresses={}
  for lib in pefile.PE(str(A/'native_target/isaac-ng.exe')).DIRECTORY_ENTRY_IMPORT:
   for imp in lib.imports:
    name=imp.name.decode() if imp.name else ''
    if name in ['malloc','free']:
     target=0x30006040+16*['malloc','free'].index(name);self.put(target,b'\xcc');self.pi(imp.address,target);self.memAddresses[target]=name
  assert len(self.memAddresses)==2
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
   if a in [0xc7f618,0xc7f61c] and size==4:return
   if a==C.ROOM+0x1214 and size==4:return
   if C.ROOM+0x1218<=a and a+size<=C.ROOM+0x1318:return
  return super().guard(u,access,a,size,value,_)
 def string(self,a):
  return bytes(self.u.mem_read(a,192)).split(b'\0',1)[0].decode('ascii')
 def sso(self,a,name):
  raw=name.encode('ascii')+b'\0'
  if len(raw)<=16:self.u.mem_write(a,raw);self.pi(a+20,15)
  else:p=self.allocate(len(raw));self.u.mem_write(p,raw);self.pi(a,p);self.pi(a+20,len(raw))
  self.pi(a+16,len(raw)-1)
 def hook(self,u,a,size,_):
  if not self.activePickup:return super().hook(u,a,size,_)
  sp=u.reg_read(X.UC_X86_REG_ESP);this=u.reg_read(X.UC_X86_REG_ECX);arg=lambda i:self.ri(sp+4*i)
  if a==0xaf05e5:
   dest,value,n=arg(1),arg(2),arg(3);assert 0<=n<=4096;self.guard(u,0,dest,n,0,None);u.mem_write(dest,bytes([value&255])*n);self.endpoints.append(dict(kind='CRT-memset',value=value&255,bytes=n));self.ret(dest);return
  if a in self.memAddresses:
   name=self.memAddresses[a]
   if name=='malloc':
    n=arg(1);assert 0<n<4096;ptr=self.allocate(n);self.u.mem_write(ptr,b'\xa5'*n);self.allocations[ptr]=n;self.colorRegions.append((ptr,ptr+n));self.endpoints.append(dict(kind='CRT-malloc',bytes=n));self.ret(ptr)
   else:
    ptr=arg(1);assert ptr in self.allocations;self.endpoints.append(dict(kind='CRT-free',bytes=self.allocations.pop(ptr)));self.ret()
   return
  if a in self.osAddresses:
   name=self.osAddresses[a];ptr=arg(1);assert self.allocations[ptr]==28
   if name=='InitializeCriticalSection':self.locks[ptr]=False
   elif name=='EnterCriticalSection':assert not self.locks[ptr];self.locks[ptr]=True
   elif name=='LeaveCriticalSection':assert self.locks[ptr];self.locks[ptr]=False
   else:assert not self.locks.pop(ptr)
   self.endpoints.append(dict(kind='OS-critical-section',api=name));self.ret(0,4);return
  if a==P.END:self.done=True;self.stop='returned';u.emu_stop();return
  if self.mode=='joined-pickup' and a==0x6bc0b4:self.done=True;self.stop='red-drop-branch-returned';u.emu_stop();return
  if a==0x6fe410:
   self.endpoints.append(dict(kind='real-factory-entry',type=arg(1),variant=arg(2),subtype=arg(6),seed=arg(7),positionBits=self.vec(arg(3)),velocityBits=self.vec(arg(4))))
  if a==0x6e02f0:self.endpoints.append(dict(kind='real-pickup-init-entry',type=arg(1),variant=arg(2),subtype=arg(3),seed=arg(4)))
  if a==0x6f0090:
   assert arg(1)==5 and arg(2)==0
   self.endpoints.append(dict(kind='prepared-object-pool',type=5));self.ret(PICK,8);return
  if a==0x694fb0:
   assert arg(1)==5
   self.configs.append(dict(type=arg(1),variant=arg(2),subtype=arg(3)))
  if a==0x40bd50:
   text=arg(1);self.endpoints.append(dict(kind='warm-ANM-load-boundary',sprite=this,path=self.string(self.ri(text) if self.ri(text+20)>15 else text),flag=arg(2)))
   assert this==PICK+0x48;self.ret(0,8);return
  if a==0x40a380:
   assert this==PICK+0x48;self.animations.append(dict(name=self.string(arg(1)),force=bool(arg(2))))
  if a==0x418500:
   assert arg(1)==PICK;self.registrations.append(self.snapshot_pickup())
  if a==0xa0f4c0 and arg(1)!=0x114:
   n=arg(1);assert 0<n<4096;dest=self.allocate(n);self.allocations[dest]=n;self.colorRegions.append((dest,dest+n));self.endpoints.append(dict(kind='allocator',bytes=n));self.ret(dest);return
  if a==0xa112c0:
   message=self.string(arg(2));assert message=='Entity Pickup Initialized as: %d.%d.%d  Seed: %08x \n',message
   self.endpoints.append(dict(kind='logging-boundary',level=arg(1),format=message));self.ret();return
  if any(lo<=a<hi for lo,hi in self.crtText):
   raw=bytes(u.mem_read(a,size));assert raw==self.crtImage[a-self.crtBase:a-self.crtBase+size]
   ins=next(self.cs.disasm(raw,a));assert ins.size==size;self.pc.add(a);self.crtExecuted[hex(a)]=dict(bytes=raw.hex(),instruction=ins.mnemonic+' '+ins.op_str);self.crtInstructions+=1
  if any(lo<=a<hi for lo,hi in self.ucrtText):
   raw=bytes(u.mem_read(a,size));assert raw==self.ucrtImage[a-self.ucrtBase:a-self.ucrtBase+size]
   ins=next(self.cs.disasm(raw,a));assert ins.size==size;self.pc.add(a);self.ucrtExecuted[hex(a)]=dict(bytes=raw.hex(),instruction=ins.mnemonic+' '+ins.op_str);self.ucrtInstructions+=1
  if a not in self.pc and a not in [*self.rngServices,D.QPC,D.QPF,0xaf05df,0xaf05e5,0xaef15c]:self.load_code(a)
  if a in self.manifest:self.nativeExtraCalls[hex(a)]=self.nativeExtraCalls.get(hex(a),0)+1
  return super().hook(u,a,size,_)
 def snapshot_pickup(self):
  a=PICK
  return dict(type=self.ri(a+0x28),variant=self.ri(a+0x2c),subtype=self.ri(a+0x30),index=self.ri(a+0x20),initSeed=self.ri(a+0x3ec),dropRng=[self.ri(a+o) for o in [0x3dc,0x3e0,0x3e4,0x3e8]],positionBits=self.vec(a+0x33c),velocityBits=self.vec(a+0x360),flags=[self.ri(a+0x168),self.ri(a+0x16c)],gridCollision=self.ri(a+0x184),entityCollision=self.ri(a+0x188),price=self.si(a+0x534),shopIndex=self.si(a+0x53c),timeout=self.si(a+0x540),wait=self.ri(a+0x544),spawnerType=self.ri(a+0x34),spawnerVariant=self.ri(a+0x38),spawner=self.ri(a+0x3c8),fields={hex(o):self.ri(a+o) for o in [0x404,0x410,0x514,0x518,0x524,0x528,0x530,0x54c,0x550,0x554,0x584,0x588,0x5c0,0x5c4,0x6e4,0x6e8]})
 def snapshot_detail(self):
  p=PICK+0x48+0x30;definition=self.ri(p+4)
  playback=dict(name=self.animationNames.get(definition),frameBits=self.ri(p+16),playing=bool(self.u.mem_read(p+20,1)[0]),events=self.ri(p+24),history=self.ri(p+28),layers=[],channels=[])
  for name,off,countOff in [('layers',8,0x1c),('channels',12,0x24)]:
   pointer=self.ri(p+off);playback[name]=[self.si(pointer+4*i) for i in range(self.ri(definition+countOff))] if definition else []
  world={name:[self.ri(ptr+4*i)==PICK for i in range(self.ri(self.world+off+8))] for name,(off,ptr) in self.worldBuffers.items()}
  world.update(enemyCount=self.ri(self.world+0xa8),bossCount=self.ri(self.world+0xb0),cacheCount=self.ri(self.world+0xe4),active=bool(self.u.mem_read(PICK+0x170,1)[0]))
  points=[self.vec(a) for a in range(self.ri(PICK+0x178),self.ri(PICK+0x17c),8)]
  ref=self.ri(PICK+0x5cc)
  return dict(playback=playback,world=world,shape=dict(radiusBits=self.ri(PICK+0x370),scaleBits=[self.ri(PICK+0x374),self.ri(PICK+0x378)],massBits=self.ri(PICK+0x37c),points=points),heapBytes=self.ri(0xc7f618),saveReference=dict(payload=self.ri(PICK+0x5c8),present=bool(ref),counts=self.ri(ref+4) if ref else None),animations=self.animationDefinitions)
 def prepare_pickup(self,q,reset=True):
  self.activePickup=False;self.allocations={};self.locks={}
  if reset:super().initialize(H.fixture())
  self.pi(0xc34af0,1<<15)
  self.u.mem_write(PICK,bytes(0x2000));self.pi(PICK,0xb67f24);self.pb(PICK+0x151,1);self.pf(PICK+0x14c,1)
  cfg=C.DATA+0x6000;self.u.mem_write(cfg-24,bytes(0x1000));self.colorRegions.append((cfg-24,cfg+0x1000));self.pb(cfg+0xb0,1);row=self.xmlRows[q['subtype']]
  for off,key in [(0x24,'friction'),(0x28,'collisionDamage'),(0x38,'collisionRadius'),(0x44,'collisionMass'),(0x50,'baseHP'),(0x54,'stageHP')]:self.pf(cfg+off,float(row[key]))
  for off in [0x3c,0x40,0x4c]:self.pf(cfg+off,1)
  self.pi(cfg+0x48,int(row['numGridCollisionPoints']));self.sso(cfg+0x74,'gfx/'+row['anm2path'])
  node=cfg-24;head=self.allocate(32);self.pb(head+13,1)
  for off in [0,4,8]:self.pi(head+off,node);self.pi(node+off,head)
  self.pi(node+16,(((5<<12)|10)<<8)|q['subtype']);self.pi(C.APP+0x2a670,head);self.pi(C.APP+0x2a674,1)
  points=self.allocate(24*8);self.colorRegions.append((points,points+24*8));self.pi(PICK+0x178,points);self.pi(PICK+0x17c,points);self.pi(PICK+0x180,points+24*8)
  self.world=C.ROOM+0x1218;self.u.mem_write(self.world,bytes(0x100));self.worldBuffers={}
  for name,off in [('ordinary',0x24),('priority',0x34),('updates',0x44),('sorted',0x54),('familiar206',0x94)]:
   p=self.allocate(16);self.colorRegions.append((p,p+16));self.worldBuffers[name]=(off,p);self.pi(self.world+off,p);self.pi(self.world+off+4,4)
  head=self.allocate(44);self.pb(head+12,1);self.pb(head+13,1)
  for off in [0,4,8]:self.pi(head+off,head)
  self.pi(self.world+0xe0,head);self.pi(self.world+0xe4,0)
  self.anm=A/'resource_work/all_assets_by_pack/afterbirthp/resources/gfx'/row['anm2path'];root=ET.parse(self.anm).getroot();anims=root.findall('Animations/Animation');table=self.allocate(len(anims)*0x13c);self.animationNames={};self.animationDefinitions=[]
  for i,anim in enumerate(anims):
   p=table+i*0x13c;name=anim.get('Name');self.sso(p,name);self.animationNames[p]=name
   layers=len(anim.findall('LayerAnimations/LayerAnimation'));channels=len(anim.findall('NullAnimations/NullAnimation'));triggers=[dict(event=int(t.get('EventId')),frame=int(t.get('AtFrame'))) for t in anim.findall('Triggers/Trigger')]
   self.pi(p+0x1c,layers);self.pi(p+0x24,channels);events=self.allocate(max(1,len(triggers))*8);self.pi(p+0x28,events);self.pi(p+0x2c,len(triggers));self.pi(p+0x30,int(anim.get('FrameNum')));self.pb(p+0x34,anim.get('Loop')=='true')
   for j,t in enumerate(triggers):self.pi(events+j*8,t['event']);self.pi(events+j*8+4,t['frame'])
   self.animationDefinitions.append(dict(name=name,frames=int(anim.get('FrameNum')),loop=anim.get('Loop')=='true',layers=layers,channels=channels,triggers=triggers))
  self.pi(PICK+0x48+0x74,table);self.pi(PICK+0x48+0x78,len(anims));self.pi(PICK+0x48+0x30,PICK+0x48);self.pi(PICK+0x48+0x50,PICK+0x48)
  self.pi(C.ROOM+0xc,13);self.pi(C.ROOM+0x10,7)
  for address in [0xc7f618,0xc7f61c,0xc7de78]:self.pi(address,0)
  for address,value in [(0xc7b630,0),(0xc7b634,0),(0xc7ec68,0),(C.ROOM+0x1214,100),(C.GAME+0x264f8,q['frame']),(C.ROOM+0x11f0,q['roomFrame']),(C.GAME+0x1ad90,q['generation'])]:self.pi(address,value)
  self.pb(C.ROOM,q['roomActive']);self.pb(C.ROOM+1,False);self.pi(C.ROOM+8,1)
  self.endpoints=[];self.configs=[];self.animations=[];self.registrations=[];self.activePickup=True;self.deathActive=True;self.mode='pickup';self.draws=[];self.drawReturns=[]
 def run_pickup(self,q):
  self.prepare_pickup(q);self.registers(0x6fe410,0);sp=self.sp;pos=C.DATA+0x100;vel=pos+8;before=self.instructions;beforeRng=self.rng_snapshot()
  for a,value in [(pos,q['x']),(pos+4,q['y']),(vel,q['vx']),(vel+4,q['vy'])]:self.pf(a,value)
  for i,value in enumerate([5,q['variant'],pos,vel,0,q['subtype'],q['seed'],0],1):self.pi(sp+4*i,value)
  self.u.reg_write(X.UC_X86_REG_ECX,C.GAME)
  self.u.emu_start(0x6fe410,P.END+1,count=1000000)
  assert self.done and self.stop=='returned' and self.u.reg_read(X.UC_X86_REG_ESP)==sp+36
  return dict(input=q,instructions=self.instructions-before,native=dict(pickup=self.snapshot_pickup(),detail=self.snapshot_detail(),configs=copy.deepcopy(self.configs),animations=copy.deepcopy(self.animations),registrations=copy.deepcopy(self.registrations),endpoints=copy.deepcopy(self.endpoints),draws=copy.deepcopy(self.draws),nextSpawnIndex=self.ri(C.ROOM+0x1214),selectionReentrancy=self.ri(0xc7ec68),globalRngUnchanged=self.rng_snapshot()==beforeRng))
 def run_joined(self,q):
  self.activePickup=False;self.initialize(q);hits=[self.hit(flags) for flags in q['hits']];self.mode='damage';self.deathActive=False
  for amount in q['amounts']:D.Harness.damage(self,D.request(amount,0))
  first=self.step();assert first['lethal'];archive=copy.deepcopy(first['archive']);hitDraws=copy.deepcopy(self.draws);requests=copy.deepcopy(self.nativeRequests)
  setup=dict(seed=0,variant=10,subtype=1,x=q['x'],y=q['y'],vx=0,vy=0,frame=100,roomFrame=1,roomActive=True,generation=7)
  self.prepare_pickup(setup,reset=False);assert self.raw_queue(0xb88)==archive['records']
  self.mode='joined-pickup';self.done=False;self.previous=None;self.stop=None;self.pi(0,0xabcdef01);self.registers(0x6bbdc0,0);before=self.instructions
  self.u.emu_start(0x6bbdc0,P.END+1,count=1000000)
  assert self.done and self.stop=='red-drop-branch-returned';assert len(self.registrations)<=1
  assert self.raw_queue(0xb88)==archive['records'];entry=next((x for x in self.endpoints if x['kind']=='real-factory-entry'),None);setup['seed']=entry['seed'] if entry else None
  return dict(input=q,pickupInput=setup,instructions=self.instructions-before,native=dict(hitRequests=requests,hitDraws=hitDraws,archive=archive,dropDraws=copy.deepcopy(self.draws),pickup=self.snapshot_pickup() if entry else None,detail=self.snapshot_detail() if entry else None,endpoints=copy.deepcopy(self.endpoints),stop=self.stop,archiveUnchanged=True,nextSpawnIndex=self.ri(C.ROOM+0x1214)))

def main():
 ap=argparse.ArgumentParser();ap.add_argument('--out',required=True);args=ap.parse_args();out=Path(args.out);assert not out.exists()
 h=Harness();rows=[]
 base=dict(seed=794921487,variant=10,subtype=1,x=40,y=160,vx=0,vy=0,frame=100,roomFrame=1,roomActive=True,generation=7)
 inputs=[dict(base,subtype=subtype,frame=frame,roomActive=active) for subtype in range(1,13) for frame,active in [(0,True),(1,True),(2,True),(100,True),(100,False)]]
 inputs += [dict(base,seed=seed,x=x,y=y,vx=vx,vy=vy,generation=gen) for seed,x,y,vx,vy,gen in [(1,-100,0,3,-2,0),(0xffffffff,200.25,210.5,-6,4,123),(0x80000000,0,0,0,0,0xffffffff),(2,300,180,1,1,1),(5489,60,160,-0.5,0.25,2)]]
 for q in inputs:
  try:rows.append(h.run_pickup(q))
  except Exception:
   (B/(out.stem+'-failure.json')).write_text(json.dumps(dict(input=q,pc=hex(h.u.reg_read(X.UC_X86_REG_EIP)),registers={n:hex(h.u.reg_read(getattr(X,'UC_X86_REG_'+n))) for n in ['EAX','EBX','ECX','EDX','ESI','EDI','ESP','EBP']},loaded=sorted(map(hex,h.loaded)),endpoints=h.endpoints,calls=h.nativeExtraCalls),indent=2)+'\n',encoding='utf8');raise
 joined=[]
 for typ in [10,20]:
  for seed in [2,5,7]:
   q=H.fixture();q.update(type=typ,seed=seed)
   try:joined.append(h.run_joined(q))
   except Exception:
    (B/(out.stem+'-joined-failure.json')).write_text(json.dumps(dict(input=q,pc=hex(h.u.reg_read(X.UC_X86_REG_EIP)),stop=h.stop,endpoints=h.endpoints),indent=2)+'\n',encoding='utf8');raise
 result=dict(cases=rows,joined=joined,peSha256=hashlib.sha256(h.pe.data).hexdigest(),instructions=h.instructions,snippets=h.snippets,nativeExtraCalls=h.nativeExtraCalls,crt=dict(sha256=h.crtSha,instructions=h.crtInstructions,executed=h.crtExecuted),ucrt=dict(sha256=h.ucrtSha,instructions=h.ucrtInstructions,executed=h.ucrtExecuted),generatorSha256=hashlib.sha256(Path(__file__).read_bytes()).hexdigest())
 out.write_text(json.dumps(result,indent=2)+'\n',encoding='utf8');print(json.dumps(dict(cases=len(rows),instructions=h.instructions,firstDetail=rows[0]['native']['detail'])))
if __name__=='__main__':main()
