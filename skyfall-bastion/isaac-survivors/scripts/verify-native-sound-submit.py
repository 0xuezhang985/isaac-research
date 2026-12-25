"""Original SFX submit and WAV platform voice calls, with explicit OpenAL device.

Preloaded non-streaming PCM fixtures. Native RNG, cooldown, sample selection,
voice pool reassignment and controls execute; OpenAL is a deterministic command
recorder, not real audible playback. Loading/streaming/log paths stop at entry.
"""
from pathlib import Path
import copy,hashlib,importlib.util,json,random,struct
R=Path(__file__).resolve().parents[1];O=R/'qa/native-sound-submit';O.mkdir(exist_ok=True)
s=importlib.util.spec_from_file_location('sound_death',R/'scripts/verify-native-npc-death.py');N=importlib.util.module_from_spec(s);s.loader.exec_module(N)
D,P,T,C,A,U,X=N.D,N.P,N.T,N.C,N.A,N.U,N.X
C.P=0x13000000 # Unused fixture entity arena moves; pinned UCRT stays at its real base.
import pefile
from capstone import Cs,CS_ARCH_X86,CS_MODE_32
CRT=Path(r'C:\Windows\SysWOW64\ucrtbase.dll');CRT_SHA='c1024cd6c9be74752d682bbf391a92514869621f1b249d08811e102f034b43a0'
EXTRA=[0x92dc30,0xa2ac20,0xa9fa00,0xa9fb80,0xa9fde0,0xa9fe40,0xa9feb0,0xa9ff10,0xa9ff90,0xaa0050,0xa7b920,0x85e1b0,0x85e160,0x41d520,0x41d540]
CRANGES={'cosPrecise':(0x100905d0,0x1009076f),'sinPrecise':(0x10093a60,0x10093c0c)}
BOUNDARIES={0x92cfb0:'preload',0xa2b1e0:'stream-load',0xa2abd0:'stream-reset',0xa112c0:'logger'}
API={'alGetSourcei':3,'alGetError':0,'alSourceStop':1,'alSourcePlay':1,'alSourcei':3,'alSourcef':3,'alSource3f':5,'alBufferData':5}
def fl(b):return struct.unpack('<f',struct.pack('<I',b))[0]
class Harness(N.Harness):
 def __init__(self):
  self.audioActive=False;super().__init__();self.audioCode={};self.audioCalls=0;self.crtInstructions=0;self.deviceCalls={n:0 for n in API};self.audioInstructions=0
  assert hashlib.sha256(CRT.read_bytes()).hexdigest()==CRT_SHA
  crt=pefile.PE(str(CRT));image=crt.get_memory_mapped_image();self.u.mem_map(0x10000000,(len(image)+4095)&~4095);self.u.mem_write(0x10000000,image)
  for line in (A/'native_full/functions.jsonl').open(encoding='utf8'):
   row=json.loads(line)
   if int(row['address'],16) in EXTRA:
    for i,b in enumerate(row['body']):self.audioCode[row['address']+'_'+str(i)]=(int(b['start'],16),int(b['end'],16)+1)
  self.audioCode.update({'sinThunk':(0xaf0905,0xaf090b),'cosThunk':(0xaf08e7,0xaf08ed)})
  cs=Cs(CS_ARCH_X86,CS_MODE_32)
  for kind,ranges in [('game',self.audioCode),('crt',CRANGES)]:
   for name,(lo,hi) in ranges.items():
    raw=self.pe.bytes_at(lo,hi-lo) if kind=='game' else image[lo-0x10000000:hi-0x10000000]
    if kind=='game':self.put(lo,raw)
    self.snippets.append(dict(name=name,kind=kind,start=hex(lo),endExclusive=hex(hi),bytes=len(raw),sha256=hashlib.sha256(raw).hexdigest()))
    for i in cs.disasm(raw,lo):
     self.pc.add(i.address)
     if i.mnemonic.startswith('j') and i.mnemonic!='jmp':self.branches[i.address]=dict(address=hex(i.address),function=name,target=int(i.op_str,16),fallthrough=i.address+i.size,taken=0,notTaken=0)
  self.device={};self.iat=[];pe=pefile.PE(str(A/'native_target/isaac-ng.exe'))
  for lib in pe.DIRECTORY_ENTRY_IMPORT:
   if lib.dll.lower()!=b'openal32.dll':continue
   for imp in lib.imports:
    name=imp.name.decode()
    if name in API:
     addr=0x30003000+len(self.device)*16;self.device[addr]=name;self.put(addr,b'\xcc');self.pi(imp.address,addr);self.iat.append(dict(address=hex(imp.address),name=name,target=hex(addr)))
  assert set(self.device.values())==set(API)
  self.pi(0xb18820,0x100905d0);self.pi(0xb18834,0x10093a60)
  for a in BOUNDARIES:self.put(a,b'\xcc')
  for a in [0xc5d2a0,0xc5d2a4,0xc5d2a8,0xc5d2ac,0xc5aadc,0xc94050,0xc5aaa0]:self.put(a,bytes(4))
  self.pi(0xc5aaa0,0xb9c4dc)
  for page in self.pages:self.u.mem_protect(page,4096,U.UC_PROT_READ|U.UC_PROT_EXEC)
  for page in [0xc34000,0xc79000,0xc7a000,0xc7b000,0xc7f000,0xc5d000]:self.u.mem_protect(page,4096,U.UC_PROT_READ|U.UC_PROT_WRITE)
 def fault(self,u,access,address,size,value,_):
  (O/'memory-fault.json').write_text(json.dumps(dict(address=hex(address),size=size,access=access,pc=hex(u.reg_read(X.UC_X86_REG_EIP))),indent=2)+'\n',encoding='utf8');return False
 def hook(self,u,a,size,_):
  if self.audioActive:
   if a==self.audioReturn:
    self.audioPhase='returned';self.done=True;u.emu_stop();return
   if a in BOUNDARIES:
    self.audioPhase=BOUNDARIES[a];self.boundary=dict(address=hex(a),kind=self.audioPhase)
    if a==0xa112c0:self.boundary.update(level=self.ri(u.reg_read(X.UC_X86_REG_ESP)+4),formatAddress=hex(self.ri(u.reg_read(X.UC_X86_REG_ESP)+8)))
    self.done=True;u.emu_stop();return
   if a in self.device:
    self.previous=None;name=self.device[a];self.deviceCalls[name]+=1;sp=u.reg_read(X.UC_X86_REG_ESP);args=[self.ri(sp+4+4*i) for i in range(API[name])]
    event=dict(name=name,args=copy.deepcopy(args))
    if name=='alGetSourcei':
     source,param,out=args;assert param==0x1010 and source in self.deviceState;value=self.deviceState[source];self.guard(u,0,out,4,value,None);self.pi(out,value);event=dict(name=name,args=args[:2],result=value)
    elif name=='alSourceStop':self.deviceState[args[0]]=0x1014
    elif name=='alSourcePlay':self.deviceState[args[0]]=0x1012
    elif name=='alBufferData':
     buffer,fmt,data,n,rate=args;assert data in self.buffers and n==len(self.buffers[data]);event=dict(name=name,args=[buffer,fmt,bytes(u.mem_read(data,n)).hex(),n,rate])
    elif name=='alGetError':event['result']=0
    self.commands.append(event);self.ret(0);return # OpenAL C ABI; caller cleans args.
   if a==0x92dc30:
    self.audioCalls+=1;self.calls[hex(a)]=self.calls.get(hex(a),0)+1
    return D.Harness.hook(self,u,a,size,_) # bypass the previous death unit's stop.
   if a in [lo for lo,hi in self.audioCode.values()]:self.calls[hex(a)]=self.calls.get(hex(a),0)+1
   if any(lo<=a<hi for lo,hi in CRANGES.values()):self.crtInstructions+=1
  return super().hook(u,a,size,_)
 def setup_audio(self,q):
  self.audioQ=q;self.commands=[];self.buffers={};self.sampleAddresses=[];self.voiceAddresses=[]
  self.pi(0xc94050,0);tls=self.allocate(0x200);self.pi(0x2c,tls);self.pi(tls,tls+0x100);self.pi(tls+0x10c,0)
  for a,n in [(0xc5d2a0,q['rngState']),(0xc5d2a4,5),(0xc5d2a8,27),(0xc5d2ac,8)]:self.pi(a,n)
  self.writes.add((0xc5d2a0,4))
  manager=C.APP+0x2a324;table=self.allocate(q['tableSize']*440);self.pi(manager,table);self.pi(manager+4,table+q['tableSize']*440);self.pf(manager+16,q['managerVolume']);self.pf(C.APP+0x2a358,q['globalVolume']);self.record=table+q['soundId']*440
  for off,val in [(0,q['lastFrame']),(4,q['nextFrame']),(0x190,len(q['samples']))]:self.pi(self.record+off,val)
  self.pf(self.record+0x194,q['lastVolume']);self.pb(self.record+0x198,q['preloaded'])
  for off,size in [(0,4),(4,4),(0x194,4)]:self.writes.add((self.record+off,size))
  for i,x in enumerate(q['samples']):
   b=self.record+8+i*56;self.sampleAddresses.append(b);voice=self.allocate(0x70);self.voiceAddresses.append(voice)
   self.pi(b+24,voice if x['present'] else 0);self.pb(b+32,x['loop']);self.pb(b+33,x['playing']);self.pb(b+34,x['paused']);self.pf(b+36,x['volume']);self.pf(b+40,x['pan']);self.pf(b+44,x['pitch']);self.pb(b+48,x['stream'])
   self.colorRegions.append((b+32,b+48))
   self.pi(voice,0xba2974);self.pb(voice+8,1);self.pb(voice+9,x['voiceLoop']);self.pi(voice+0x34,x['handle']);self.pf(voice+0x38,x['voiceVolume']);self.pf(voice+0x3c,x['voicePan']);self.pf(voice+0x40,x['voicePitch']);self.u.mem_write(voice+0x56,struct.pack('<H',x['channels']));self.pi(voice+0x58,x['sampleRate'])
   pcm=bytes.fromhex(x['pcm']);ptr=self.allocate(max(1,len(pcm)));self.u.mem_write(ptr,pcm);self.buffers[ptr]=pcm;self.pi(voice+0x28,ptr if pcm else 0);self.pi(voice+0x2c,len(pcm));self.pi(voice+0x30,0x1101 if x['channels']==1 else 0x1103)
   for off,size in [(9,1),(0x34,4),(0x38,4),(0x3c,4),(0x40,4)]:self.writes.add((voice+off,size))
  self.pool=self.allocate(64*12);self.pi(0xc5aadc,self.pool);self.retired=self.allocate(0x70);self.pi(self.retired+0x34,q['retiredHandle']);self.writes.add((self.retired+0x34,4));self.deviceState={1000+i:state for i,state in enumerate(q['poolStates'])}
  for i in range(64):
   b=self.pool+i*12;self.pi(b,1000+i);self.pi(b+4,2000+i);owner=next((v for v,x in zip(self.voiceAddresses,q['samples']) if x['present'] and x['handle']==1000+i),0)
   if i==q['retiredSlot']:owner=self.retired
   self.pi(b+8,owner);self.writes.add((b+8,4))
 def snapshot_audio(self):
  samples=[]
  for b,v,x in zip(self.sampleAddresses,self.voiceAddresses,self.audioQ['samples']):
   samples.append(dict(loop=self.u.mem_read(b+32,1)[0],playing=self.u.mem_read(b+33,1)[0],paused=self.u.mem_read(b+34,1)[0],volumeBits=self.ri(b+36),panBits=self.ri(b+40),pitchBits=self.ri(b+44),voice=None if not x['present'] else dict(handle=self.ri(v+0x34),loop=self.u.mem_read(v+9,1)[0],volumeBits=self.ri(v+0x38),panBits=self.ri(v+0x3c),pitchBits=self.ri(v+0x40))))
  pool=[]
  for i in range(64):
   ptr=self.ri(self.pool+12*i+8);owner=None if ptr==0 else 'retired' if ptr==self.retired else self.voiceAddresses.index(ptr);pool.append(dict(owner=owner,state=self.deviceState[1000+i]))
  return dict(phase=self.audioPhase,boundary=self.boundary,rngState=self.ri(0xc5d2a0),lastFrame=self.si(self.record),nextFrame=self.si(self.record+4),lastVolumeBits=self.ri(self.record+0x194),samples=samples,pool=pool,retiredHandle=self.ri(self.retired+0x34),commands=copy.deepcopy(self.commands))
 def submit(self,request,continuing=False):
  self.commands=[];self.boundary=None;self.audioPhase=None;self.audioActive=True;self.previous=None;self.done=False
  if continuing:
   sp=self.u.reg_read(X.UC_X86_REG_ESP);self.audioReturn=self.ri(sp)
  else:
   self.registers(0x92dc30,0);sp=self.sp;self.audioReturn=P.END;self.u.reg_write(X.UC_X86_REG_ECX,C.APP+0x2a324)
   self.pi(sp+4,request['id']);self.pf(sp+8,request['volume']);self.pi(sp+12,request['delay']);self.pi(sp+16,request['loop']);self.pf(sp+20,request['pitch']);self.pf(sp+24,request['pan'])
  self.pi(C.APP+0x4abbc,request['frame']);before=self.instructions;self.u.emu_start(0x92dc30,0xffffffff,count=100000);self.audioInstructions+=self.instructions-before
  assert self.done
  if self.audioPhase=='returned':assert self.u.reg_read(X.UC_X86_REG_ESP)==sp+28 and self.ri(0)==0xabcdef01
  self.audioActive=False;return self.snapshot_audio()
 def run_audio(self,q):
  self.audioActive=False
  if q['entry']=='death':
   beforeDeath=N.Harness.run(self,q['death'])['native'];assert beforeDeath['phase']=='sound-entry';sp=self.u.reg_read(X.UC_X86_REG_ESP);rngBefore=self.rng_snapshot();self.setup_audio(q)
   r=self.submit(q['requests'][0],True);assert self.rng_snapshot()==rngBefore
   return dict(input=copy.deepcopy(q),native=dict(death=beforeDeath,steps=[r],globalRngAfter=self.rng_snapshot()))
  self.deathActive=False;D.Harness.prepare(self,D.fixture());self.setup_audio(q);steps=[]
  for request in q['requests']:
   steps.append(self.submit(request))
   if self.audioPhase!='returned':break
  return dict(input=copy.deepcopy(q),native=dict(steps=steps))

def sample():return dict(present=True,loop=0,playing=0,paused=0,volume=.5,pan=0,pitch=1,stream=False,voiceLoop=0,voiceVolume=.5,voicePan=0,voicePitch=1,handle=0,channels=1,sampleRate=22050,pcm='0000ff7f00000080')
def request():return dict(id=0,volume=.8,delay=2,loop=0,pitch=1,pan=0,frame=100)
def fixture():return dict(entry='submit',soundId=0,tableSize=2,preloaded=True,lastFrame=-1,nextFrame=-1,lastVolume=.5,rngState=1,managerVolume=1,globalVolume=1,samples=[sample()],poolStates=[0x1014]*64,retiredSlot=-1,retiredHandle=0,requests=[request()])
def main():
 h=Harness();cases=[]
 def add(q,label):
  try:cases.append(dict(label=label,**h.run_audio(q)))
  except Exception:
   (O/'failed-input.json').write_text(json.dumps(dict(index=len(cases),label=label,input=q),indent=2)+'\n',encoding='utf8');raise
 add(fixture(),'full sample dispatch, source acquisition and device commands')
 for seed in [1,2,5489,0x80000000,0xffffffff]:
  for count in [1,2,3,7]:
   q=fixture();q['rngState']=seed;q['samples']=[sample() for _ in range(count)];q['requests']=[dict(request(),frame=100+i*4) for i in range(4)];add(q,'independent audio RNG sample selection and reuse sequence')
 for frame in [-2147483648,-3,-1,0,1,99,100,101,2147483647]:
  for nextFrame in [-1,0,50,2147483647]:
   q=fixture();q['nextFrame']=nextFrame;q['requests'][0].update(frame=frame,delay=2147483647 if frame==2147483647 else 2);add(q,'signed half-frame cooldown and wrapping next frame')
 for manager in [-1,0,.5,1,2]:
  for volume in [0,.3,1,2]:
   q=fixture();q['managerVolume']=manager;q['globalVolume']=.75;q['requests'][0]['volume']=volume;add(q,'gain clamp and ordered float32 products')
 for pan in [-1,-.5,0,.1,.5,1]:
  for pitch in [.1,1,2]:
   q=fixture();q['requests'][0].update(pan=pan,pitch=pitch,loop=1);add(q,'loop pitch and pinned CRT pan geometry')
 for busy in [0,1,2,63,64]:
  q=fixture();q['poolStates']=[0x1012 if i%2 else 0x1013 for i in range(busy)]+[0x1014]*(64-busy);add(q,'voice pool scans playing and paused slots including exhaustion')
 for handle in [0,1000,1002]:
  for state in [0x1011,0x1012,0x1013,0x1014]:
   q=fixture();q['samples'][0]['handle']=handle
   if handle:q['poolStates'][handle-1000]=state
   add(q,'stop then acquire/reassign an existing voice')
 for ownerHandle in [0,1000,1002]:
  q=fixture();q.update(retiredSlot=0,retiredHandle=ownerHandle);add(q,'clear previous owner only when its handle matches')
 for present in [False,True]:
  for pcm in ['',sample()['pcm']]:
   q=fixture();q['samples'][0].update(present=present,pcm=pcm);add(q,'missing voice or empty data still has explicit wrapper state')
 for id in [-1,1,2,2147483647]:
  q=fixture();q['requests'][0]['id']=id;add(q,'invalid id and no-samples logging boundary')
 for key in ['preloaded','stream','stereo-pan']:
  q=fixture()
  if key=='preloaded':q['preloaded']=False
  elif key=='stream':q['samples'][0].update(stream=True,present=False)
  else:q['samples'][0]['channels']=2;q['requests'][0]['pan']=.5
  add(q,'unrecovered resource/logger boundary '+key)
 q=fixture();q['samples'][0]['stream']=True;add(q,'loaded stream stops at real reset entry')
 q=fixture();q['samples']=[];add(q,'selected sound has no samples: logger boundary')
 q=fixture();q['samples'][0]['channels']=2;add(q,'stereo zero pan follows actual control without warning')
 q=fixture();q['requests']=[dict(request(),frame=100+i) for i in range(7)];add(q,'same-memory requests straddle actual half-frame cooldown')
 for high in [0,0x20000,0x40000]:
  q=fixture();death=N.fixture();death['entity']['flagsHi']=high;id=30 if high==0 else 498 if high==0x20000 else 496;q.update(entry='death',death=death,soundId=id,tableSize=id+1);q['requests'][0]['id']=id;add(q,'actual death continues through first audio then stops at its real return')
 deps=['verify-native-npc-death.py','verify-native-damage-queue.py','verify-native-poison-tick.py','verify-native-add-poison.py','verify-native-poison-cloud.py','verify-native-movement.py','verify-native-inventory.py','verify-native-trinkets.py']
 sources=[A/'native_full/pseudocode'/f'{a:08x}.c' for a in EXTRA]+[A/'native_full/functions.jsonl',A/'native_full/symbols.jsonl']
 result=dict(schemaVersion=1,scope=__doc__,peSha256=h.pe.sha,crtPath=str(CRT),crtSha256=CRT_SHA,totalCases=len(cases),audioCalls=h.audioCalls,executedInstructions=h.instructions,preparationInstructions=h.preparationInstructions,deathSeedInstructions=h.seedInstructions,audioInstructions=h.audioInstructions,crtInstructions=h.crtInstructions,helperCalls=h.calls,deviceCalls=h.deviceCalls,iatOverrides=h.iat,gameplayAdapters=[],deviceAdapter=dict(api='OpenAL32',state='explicit fixture source states, mutating on Stop/Play, error always AL_NO_ERROR',audiblePlayback=False),boundaries={hex(a):name for a,name in BOUNDARIES.items()},cases=cases,snippets=h.snippets,branches=list(h.branches.values()),generatorSha256=hashlib.sha256(Path(__file__).read_bytes()).hexdigest(),dependencySha256={n:hashlib.sha256((R/'scripts'/n).read_bytes()).hexdigest() for n in deps},sourceFiles=[dict(path=str(p),sha256=hashlib.sha256(p.read_bytes()).hexdigest()) for p in sources],limits=['Prepared non-streaming preloaded WAV object with synthetic PCM; no actual file decoding or driver','TLS epoch and xorshift shifts 5/27/8 initialized explicitly; actual boot and seed production not recovered','Resource loading, streaming reset/factory and diagnostic logger stop before execution without fabricated returns','Native device commands execute into explicit deterministic OpenAL environment, not physical audible playback or driver-error coverage','Three same-memory death/audio continuations stop at first audio return, before later gore/spawn/update','No runtime integration, native real-time scheduler, new content, offline acceptance or 1:1 claim'])
 (R/'qa/native-sound-submit-evidence.json').write_text(json.dumps(result,indent=2)+'\n',encoding='utf8');print(json.dumps({k:result[k] for k in ['totalCases','audioCalls','executedInstructions','audioInstructions','crtInstructions','deviceCalls']}))
if __name__=='__main__':main()
