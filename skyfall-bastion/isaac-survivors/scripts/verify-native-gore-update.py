"""Original death-emitter continuation; explicit prepared world, not engine recovery.

Execute the actual RTTI runtime, permanent color, and first Effect 35 Update.
Unknown world/animation operations stop at their real entries, never fake returns.
"""
from pathlib import Path
import copy, hashlib, importlib.util, json, struct
R=Path(__file__).resolve().parents[1];O=R/'qa/native-gore-update';O.mkdir(exist_ok=True)
s=importlib.util.spec_from_file_location('gore_world',R/'scripts/verify-native-world-register.py');W=importlib.util.module_from_spec(s);s.loader.exec_module(W)
G,F,B,I,E,S,N,D,P,T,C,A,U,X=W.G,W.F,W.B,W.I,W.E,W.S,W.N,W.D,W.P,W.T,W.C,W.A,W.U,W.X
from capstone import Cs,CS_ARCH_X86,CS_MODE_32
import pefile
CRT=Path(r'C:\Windows\SysWOW64\vcruntime140.dll')
CRT_SHA='2fa6efc053203460a23d3a25158f227d895d2dadc63acc1a372da97c3a4281c3'
CRT_BASE=0x26000000;CAST=CRT_BASE+0x48d0
EXTRA=[0x703330,0xaf08b1,0x5d4380,0xaeff60,0x7ea3e0,0x708250,0x930980,0x4288a0,0x417870,0x435a50,0x6ae820,0x435db0,0x7ea190]
EXTRA += [0x409030,0x408d00,0x40a550,0x40a780,0x684cb0,0x5d29b0]
EXTRA += [0x812f50]
STOP={0xa112c0:'logger',0x81f8b0:'complex-room-shape',0x5d2420:'effect-remove'}
FIELDS={'x':0x33c,'y':0x340,'vx':0x360,'vy':0x364,'friction':0x36c,'baseFriction':0x368,'animationSpeed':0x14c,'height':0x410,'verticalVelocity':0x414,'gravity':0x418}

class Harness(W.Harness):
 def __init__(self):
  self.goreActive=False;super().__init__();self.goreInstructions=0;self.crtInstructions=0;self.goreCalls={};self.crtExecuted={}
  assert hashlib.sha256(CRT.read_bytes()).hexdigest()==CRT_SHA
  crt=pefile.PE(str(CRT));assert crt.FILE_HEADER.Machine==0x14c
  export=next(x for x in crt.DIRECTORY_ENTRY_EXPORT.symbols if x.name==b'__RTDynamicCast');assert export.address==0x48d0
  crt.relocate_image(CRT_BASE);self.crtImage=crt.get_memory_mapped_image();self.put(CRT_BASE,self.crtImage)
  self.crtText=[(CRT_BASE+x.VirtualAddress,CRT_BASE+x.VirtualAddress+x.Misc_VirtualSize) for x in crt.sections if x.Name.rstrip(b'\0')==b'.text'];self.cs=Cs(CS_ARCH_X86,CS_MODE_32)
  self.pi(0xb18740,CAST);self.goreCode={'effect35-dispatch':(0x5ed91f,0x5ee020)}
  for line in (A/'native_full/functions.jsonl').open(encoding='utf8'):
   row=json.loads(line)
   if int(row['address'],16) in EXTRA:
    for i,b in enumerate(row['body']):self.goreCode[row['address']+'_'+str(i)]=(int(b['start'],16),int(b['end'],16)+1)
  for name,(lo,hi) in self.goreCode.items():
   raw=self.pe.bytes_at(lo,hi-lo);self.put(lo,raw);self.add_gore_code(name,lo,hi,raw)
  self.typeRecords=[]
  for a,n in [(0xc5d5ac,48),(0xc5d5dc,40)]:
   raw=self.pe.bytes_at(a,n);self.put(a,raw);self.typeRecords.append(dict(address=hex(a),bytes=raw.hex(),sha256=hashlib.sha256(raw).hexdigest()))
  for a in STOP:
   if a not in self.pc:self.put(a,b'\xcc')
  for page in self.pages:
   if page<0xc00000 or CRT_BASE<=page<CRT_BASE+len(self.crtImage):self.u.mem_protect(page,4096,U.UC_PROT_READ|U.UC_PROT_EXEC)
  self.u.hook_add(U.UC_HOOK_MEM_READ,self.guard_low_read)
 def guard_low_read(self,u,access,a,size,value,_):
  if self.goreActive and 0x100<=a<0x1000:raise RuntimeError(f'Invalid low-page state read {a:#x} at {u.reg_read(X.UC_X86_REG_EIP):#x}')
 def add_gore_code(self,name,lo,hi,raw):
  self.snippets.append(dict(name='gore-'+name,start=hex(lo),endExclusive=hex(hi),bytes=len(raw),sha256=hashlib.sha256(raw).hexdigest()));asm=[]
  for x in self.cs.disasm(raw,lo):
   self.pc.add(x.address);asm.append(f'{x.address:08x}: {x.mnemonic} {x.op_str}')
   if x.mnemonic.startswith('j') and x.mnemonic!='jmp':self.branches[x.address]=dict(address=hex(x.address),function='gore-'+name,target=int(x.op_str,16),fallthrough=x.address+x.size,taken=0,notTaken=0)
  (O/(name+'.asm.txt')).write_text('\n'.join(asm)+'\n',encoding='utf8')
 def fault(self,u,access,address,size,value,_):
  (O/'memory-fault.json').write_text(json.dumps(dict(address=hex(address),size=size,access=access,pc=hex(u.reg_read(X.UC_X86_REG_EIP))),indent=2)+'\n',encoding='utf8');return False
 def hook(self,u,a,size,_):
  if not self.goreActive:return super().hook(u,a,size,_)
  if a==0x409030 and self.ri(u.reg_read(X.UC_X86_REG_ECX))==0:
   self.phase='unprepared-animation-owner';self.boundary=hex(a);self.done=True;u.emu_stop();return
  if a in STOP or a==self.goreReturn:
   self.phase=STOP.get(a,'returned');self.boundary=hex(a);self.done=True;u.emu_stop();return
  if any(lo<=a<hi for lo,hi in self.crtText):
   raw=bytes(u.mem_read(a,size));assert raw==self.crtImage[a-CRT_BASE:a-CRT_BASE+size]
   if a not in self.pc:
    x=next(self.cs.disasm(raw,a));assert x.size==size;self.pc.add(a);self.crtExecuted[hex(a)]=dict(bytes=raw.hex(),instruction=x.mnemonic+' '+x.op_str)
    if x.mnemonic.startswith('j') and x.mnemonic!='jmp':self.branches[a]=dict(address=hex(a),function='vcruntime-rtti',target=int(x.op_str,16),fallthrough=a+size,taken=0,notTaken=0)
   self.crtInstructions+=1
  if a in [CAST,0x6b2fa0,0x6ac6e0,*EXTRA,0x407480]:self.goreCalls[hex(a)]=self.goreCalls.get(hex(a),0)+1
  if a==0x7033f2:self.castResult=u.reg_read(X.UC_X86_REG_EAX);assert self.castResult==self.actor
  if a==0x703409:self.colorReturned=True
  before=self.instructions;r=super().hook(u,a,size,_);self.goreInstructions+=self.instructions-before;return r
 def snapshot_gore(self):
  raw=bytearray(self.u.mem_read(self.actor,0x4c0));raw[0x48:0x15c]=bytes(0x114)
  for off in I.POINTERS:raw[off:off+4]=bytes(4)
  spr=self.snapshot_bind();anim={}
  for key,off in [('base',0x30),('overlay',0x50)]:
   anim[key]=spr[key];anim[key]['animation']=self.animationPointers.get(self.ri(self.sprite+off+4))
  return dict(words=list(struct.unpack('<304I',raw)),**anim,spriteColor=[self.ri(self.actor+0xf0+i*4) for i in range(11)],animationSpeedBits=self.ri(self.actor+0x14c))
 def run_gore(self,q):
  self.goreActive=False;prior=W.Harness.run_world(self,q['world']);assert prior['continuation']['returned'] and prior['continuation']['factoryReturn']=='0x7033db'
  self.updating=self.deathActive=self.audioActive=self.poolActive=self.initActive=self.effectActive=self.imageActive=self.worldActive=False
  self.bindActive=True;self.bindReturn=0xffffffff;self.goreReturn=0x70344e
  bp=self.u.reg_read(X.UC_X86_REG_EBP);self.originalBP=bp;self.expectedSeh=self.ri(0);self.expectedStack=self.u.reg_read(X.UC_X86_REG_ESP)
  self.colorPointer=self.ri(bp+0x18)
  if q['color'] is not None:
   for i,v in enumerate(q['color']):self.pf(self.colorPointer+i*4,v)
  if q['heightArgument'] is not None:self.pf(bp+0x1c,q['heightArgument'])
  for key,value in q['overrides'].items():self.pf(self.actor+FIELDS[key],value)
  if q['freeze']:self.pi(self.actor+0x168,self.ri(self.actor+0x168)|0x4000)
  self.pi(self.actor+0x45c,q['lifetime']);self.pi(C.GAME+0x1b83c,int(q['worldFlag']));self.pi(C.GAME+0x26584,22 if q['challenge22'] else 0);self.pi(C.ROOM+0x1210,q['roomSpeedMode'])
  if q['roomShape'] is not None:
   descriptor=self.ri(C.ROOM+4);geometry=self.allocate(0x100);self.u.mem_write(geometry,bytes(0x100));self.pi(geometry+0x48,q['roomShape']);self.pi(descriptor+0x10,geometry)
   for i,v in enumerate(q['bounds']):self.pf(C.ROOM+0x14+i*4,v)
  self.inputColor=[self.ri(self.colorPointer+i*4) for i in range(11)]
  if q['animationOwner']:
   for off in [0x30,0x50]:self.pi(self.sprite+off,self.sprite)
  prepared=dict(state=self.snapshot_gore(),animationOwner=q['animationOwner'],animationEnabled=bool(self.u.mem_read(self.actor+0x151,1)[0]),color=self.inputColor,heightArgumentBits=self.ri(bp+0x1c),roomShape=q['roomShape'],bounds=q['bounds'],roomType=q['world']['roomType'],roomSpeedMode=q['roomSpeedMode'],challenge22=q['challenge22'],worldFlag=q['worldFlag'],animations=copy.deepcopy(q['world']['image']['effect']['binding']['animations']))
  self.beforeWords=[self.ri(self.actor+i*4) for i in range(304)];self.beforeRng=self.rng_snapshot();self.castResult=None;self.colorReturned=False
  worldBefore=bytes(self.u.mem_read(self.world,0x100));allocationsBefore=dict(self.owned)
  self.phase=self.boundary=None;self.previous=None;self.done=False;self.goreActive=True
  self.u.emu_start(0x7033db,0xffffffff,count=600000);assert self.done and self.phase is not None,('Missing explicit gore boundary',hex(self.u.reg_read(X.UC_X86_REG_EIP)))
  if self.phase=='returned':
   assert self.u.reg_read(X.UC_X86_REG_ESP)==self.expectedStack and self.u.reg_read(X.UC_X86_REG_EBP)==bp and self.ri(0)==self.expectedSeh
  for ptr,old in self.immutable:assert bytes(self.u.mem_read(ptr,len(old)))==old,'Borrowed animation definition changed'
  assert self.rng_snapshot()==self.beforeRng,'Unexpected first-update random consumption'
  assert bytes(self.u.mem_read(self.world,0x100))==worldBefore and self.owned==allocationsBefore,'Unexpected world list or heap mutation'
  result=dict(phase=self.phase,boundary=self.boundary,castResult='effect' if self.castResult==self.actor else self.castResult,colorReturned=self.colorReturned,state=self.snapshot_gore(),rngUnchanged=True)
  self.goreActive=self.bindActive=False;return dict(input=copy.deepcopy(q),prepared=prepared,native=result)

def fixture():
 rows=json.loads((R/'qa/native-world-register-evidence.json').read_text(encoding='utf8'))['cases']
 return dict(world=copy.deepcopy(rows[4]['input']),animationOwner=True,color=None,heightArgument=None,overrides={},freeze=False,lifetime=-1,worldFlag=False,challenge22=False,roomSpeedMode=0,roomShape=None,bounds=[-20,-20,20,20])

def main():
 h=Harness();cases=[]
 def add(q,label):
  try:cases.append(dict(label=label,**h.run_gore(q)))
  except Exception:
   (O/'failed-input.json').write_text(json.dumps(dict(index=len(cases),label=label,input=q),indent=2)+'\n',encoding='utf8');raise
 q=fixture();q['animationOwner']=False;add(q,'missing constructor owner stops before invalid animation read')
 add(fixture(),'same-stack first Update with explicit Sprite owner fixture')
 for seed in [1,2,3,4,7,11,17,42,99,255,5489,0x80000000,0xffffffff]:
  for speed in [0,1,2.5]:
   q=fixture();q['world']['image']['effect']['binding']['initSetup']['factorySetup']['audio']['death']['seed']=seed;q['overrides']['animationSpeed']=speed;add(q,'same-stack seeded first animation tick with explicit playback speed')
 for height in [-100,-23,-5,0,99999,100000,100001]:
  q=fixture();q['heightArgument']=height;add(q,'emitter height sentinel comparison and landing threshold')
 for life in [-1,0,1,2,2147483647]:
  q=fixture();q['lifetime']=life;q['worldFlag']=True;add(q,'world flag and real common-tail lifetime decrement')
 for freeze in [False,True]:
  for mode,challenge in [(0,False),(2,False),(0,True),(2,True)]:
   q=fixture();q.update(freeze=freeze,roomSpeedMode=mode,challenge22=challenge);q['overrides'].update(animationSpeed=1,friction=.875,baseFriction=.875);add(q,'explicit freeze flag and actual room time-factor variants')
 for color in [[1,1,1,1,0,0,0,0,0,0,0],[0,.5,2,.25,-1,3,0,-.5,.1,10,-4]]:
  q=fixture();q['color']=color;add(q,'all eleven permanent color words, not temporary color queue')
 for shape in [1,9]:
  for x,y in [(0,0),(21,0),(0,-22),(80,90)]:
   q=fixture();q.update(roomShape=shape);q['overrides'].update(x=x,y=y,vx=0,vy=0,height=-8,verticalVelocity=1,gravity=0);add(q,'real rectangular clipping or true complex-room boundary')
 for speed in [38.5,39,40]:
  q=fixture();q['overrides']['animationSpeed']=speed;add(q,'non-loop animation end does not falsely advance past its last frame')
 prev=json.loads((R/'qa/native-world-register-evidence.json').read_text(encoding='utf8'))
 sources=[A/'native_full/pseudocode'/f'{a:08x}.c' for a in EXTRA]+[A/'native_full/functions.jsonl']
 out=dict(schemaVersion=1,scope=__doc__,peSha256=prev['peSha256'],totalCases=len(cases),goreInstructions=h.goreInstructions,crtInstructions=h.crtInstructions,executedInstructions=h.instructions,helperCalls=h.goreCalls,crtPath=str(CRT),crtSha256=CRT_SHA,relocationBase=hex(CRT_BASE),crtExecuted=h.crtExecuted,typeRecords=h.typeRecords,snippets=h.snippets,branches=list(h.branches.values()),gameplayAdapters=[],generatorSha256=hashlib.sha256(Path(__file__).read_bytes()).hexdigest(),dependencySha256={n:hashlib.sha256((R/'scripts'/n).read_bytes()).hexdigest() for n in ['verify-native-world-register.py']+list(prev['dependencySha256'])},sourceFiles=[dict(path=str(p),sha256=hashlib.sha256(p.read_bytes()).hexdigest()) for p in sources if p.exists()],cases=cases)
 (R/'qa/native-gore-update-evidence.json').write_text(json.dumps(out,indent=2)+'\n',encoding='utf8');print(json.dumps({k:out[k] for k in ['totalCases','goreInstructions','crtInstructions','executedInstructions']}))
if __name__=='__main__':main()
