"""Actual post-Base.Init logger, empty effect container and Player state prefix.
Host x64 UCRT formats bounded ASCII across the original x86 import boundary;
this is an explicit CRT adapter, not execution of the target's x86 UCRT.
Stop at player-config gate, nonempty effect removal or optional interface.
"""
from pathlib import Path
import ctypes,hashlib,importlib.util,json,struct
R=Path(__file__).resolve().parents[1];O=R/'qa/native-player-state-prefix';O.mkdir(exist_ok=True)
s=importlib.util.spec_from_file_location('player_base',R/'scripts/verify-native-player-base-init.py');B=importlib.util.module_from_spec(s);s.loader.exec_module(B)
P,Q,C,A,U,X=B.P,B.Q,B.C,B.A,B.U,B.X
EXTRA=[0xa112c0,0x420a80,0x709bc0,0x41d4c0,0x41d4d0,0x9306c0]
FORMAT,DEBUG=0x30010000,0x30010010
LOG=0xc7b648;LOGSIZE=0x2800
PLAYER_FORMAT='[Frame: %d] Initialized player with Variant %d and Subtype %d\n'
CRT=Path(r'C:\Windows\System32\ucrtbase.dll')
crt=ctypes.CDLL(str(CRT));vsprintf=getattr(crt,'__stdio_common_vsprintf');vsprintf.argtypes=[ctypes.c_uint64,ctypes.c_void_p,ctypes.c_size_t,ctypes.c_char_p,ctypes.c_void_p,ctypes.c_void_p];vsprintf.restype=ctypes.c_int

class Harness(B.Harness):
 def __init__(self):
  self.stateActive=False;super().__init__();self.stateInstructions=0;self.stateCode={};self.loggerConstants=[]
  for line in (A/'native_full/functions.jsonl').open(encoding='utf8'):
   row=json.loads(line)
   if int(row['address'],16) in EXTRA:
    for i,b in enumerate(row['body']):self.stateCode[row['address']+'_'+str(i)]=(int(b['start'],16),int(b['end'],16)+1)
  cs=P.L.Cs(P.L.CS_ARCH_X86,P.L.CS_MODE_32);calls=set()
  for name,(lo,hi) in self.stateCode.items():
   raw=self.pe.bytes_at(lo,hi-lo);self.put(lo,raw);self.snippets.append(dict(name='player-state-'+name,start=hex(lo),endExclusive=hex(hi),bytes=len(raw),sha256=hashlib.sha256(raw).hexdigest()));asm=[]
   for x in cs.disasm(raw,lo):
    self.pc.add(x.address);asm.append(f'{x.address:08x}: {x.mnemonic} {x.op_str}')
    if x.mnemonic=='call' and x.op_str.startswith('0x'):calls.add(int(x.op_str,16))
    if x.mnemonic.startswith('j') and x.mnemonic!='jmp':self.branches[x.address]=dict(address=hex(x.address),function='player-state-'+name,target=int(x.op_str,16),fallthrough=x.address+x.size,taken=0,notTaken=0)
   (O/(name+'.asm.txt')).write_text('\n'.join(asm)+'\n',encoding='utf8')
  self.stateUnknown=calls-self.pc-self.allowedServices
  for a in self.stateUnknown:self.put(a,b'\xcc')
  for a,n in [(0xc37958,12),(0xb81c0c,20),(0xb8180c,64),(0xb62fdc,4),(0xb6aacc,60),(0xa114a4,40),(0xc33911,1)]:
   raw=self.pe.bytes_at(a,n);self.put(a,raw);self.loggerConstants.append(dict(address=hex(a),bytes=raw.hex()))
  for a,n in [(0xc71648,8),(0xc73634,4),(0xc79bd8,8),(0xc7de48,4),(LOG,LOGSIZE)]:self.put(a,bytes(n))
  self.put(FORMAT,b'\xcc');self.put(DEBUG,b'\xcc');self.pi(0xb18904,FORMAT);self.pi(0xb1827c,DEBUG)
  for page in self.pages:
   if page<0xc00000:self.u.mem_protect(page,4096,U.UC_PROT_READ|U.UC_PROT_EXEC)
  for page in [0xc33000,0xc37000,0xc71000,0xc73000,0xc79000,0xc7b000,0xc7c000,0xc7d000]:self.u.mem_protect(page,4096,U.UC_PROT_READ|U.UC_PROT_WRITE)
 def guard(self,u,access,a,size,value,_):
  if self.stateActive:
   if any(lo<=a and a+size<=hi for lo,hi in [(0xc37958,0xc37964),(0xc7de48,0xc7de4c),(0xc33911,0xc33912),(LOG,LOG+LOGSIZE)]):return
   if any(lo<=a and a+size<=hi for lo,hi in self.rngAllowedWrites):return
   if any(a<start+len(raw) and a+size>start for start,raw in self.protectedRng):raise RuntimeError(f'Unexpected RNG vector write {a:#x}')
  return super().guard(u,access,a,size,value,_)
 def guard_low_read(self,u,access,a,size,value,_):
  if self.stateActive and any(a<start+len(raw) and a+size>start for start,raw in self.configTables):raise RuntimeError(f'Unparsed config read {a:#x}')
  return super().guard_low_read(u,access,a,size,value,_)
 def fault(self,u,access,address,size,value,_):
  (O/'memory-fault.json').write_text(json.dumps(dict(address=hex(address),size=size,access=access,pc=hex(u.reg_read(X.UC_X86_REG_EIP))),indent=2)+'\n',encoding='utf8');return False
 def owned_alloc(self,n):
  addr=super().owned_alloc(n)
  if self.stateActive:self.stateAllocations.append(dict(address=hex(addr),bytes=n))
  return addr
 def format_service(self):
  sp=self.u.reg_read(X.UC_X86_REG_ESP);lo,hi,dest,count,fmt,locale,argv=[self.ri(sp+i) for i in range(4,32,4)];fmt=self.cstr(fmt)
  assert hi==0 and lo in [1,2] and locale==0 and LOG<=dest<LOG+LOGSIZE
  assert fmt in ['%s',PLAYER_FORMAT]
  keep=[]
  if fmt=='%s':
   text=self.cstr(self.ri(argv));assert text=='[INFO] - ';keep=[ctypes.create_string_buffer(text.encode('ascii'))];args=[ctypes.addressof(keep[0])];values=[text]
  else:
   values=[self.si(argv+i*4) for i in range(3)];args=[n&0xffffffffffffffff for n in values]
  va=(ctypes.c_uint64*len(args))(*args);buffer=ctypes.create_string_buffer(LOGSIZE);ret=vsprintf(lo,buffer,count,fmt.encode('ascii'),None,ctypes.addressof(va));raw=buffer.value
  assert ret==len(raw) and len(raw)+1<=LOG+LOGSIZE-dest
  self.guard(self.u,0,dest,len(raw)+1,0,None);self.u.mem_write(dest,raw+b'\0');self.formats.append(dict(options=lo,capacity=count,format=fmt,arguments=values,output=raw.decode('ascii'),returned=ret));self.ret(ret)
 def hook(self,u,a,size,_):
  if self.stateActive:
   if a in [0x7cba30,0x793970,0x755c9f] or a in self.stateUnknown:
    self.statePhase={0x7cba30:'player-config-gate',0x793970:'temporary-effect-remove',0x755c9f:'optional-interface'}.get(a,'unrecovered-call');self.stateBoundary=hex(a);self.done=True;u.emu_stop();return
   if a in [0xa112c0,0x9306c0,0xa15770,0xa157f0,0xa159a0]:
    sp=u.reg_read(X.UC_X86_REG_ESP);self.stateCalls.append(dict(function=hex(a),returnAddress=hex(self.ri(sp)),receiver=hex(u.reg_read(X.UC_X86_REG_ECX))))
    if a==0x9306c0:self.effectEntryStack=sp
   if a==FORMAT:self.previous=None;self.format_service();return
   if a==DEBUG:
    self.previous=None;sp=u.reg_read(X.UC_X86_REG_ESP);assert self.ri(sp+4)==LOG;self.debugOutput.append(self.cstr(LOG));self.ret(0,4);return
  before=self.instructions
  # The old binder stopped at logger entry; execute the restored body instead.
  r=P.I.Harness.hook(self,u,a,size,_) if self.stateActive and a==0xa112c0 else super().hook(u,a,size,_)
  if self.stateActive:self.stateInstructions+=self.instructions-before
  return r
 def run_state(self,q):
  b=B.fixture();b.update(seed=q['seed'],frame=q['frame']);prior=B.Harness.run_base(self,b);assert prior['native']['phase']=='returned-to-player-init'
  self.pi(C.APP+0x4b3e4,q['frame']);self.pi(0xc73634,C.DATA+0x30000 if q['optionalInterface'] else 0)
  self.put(0xc37958,self.pe.bytes_at(0xc37958,12));self.pi(0xc7de48,0);self.pi(0xc79bd8,0);self.pi(0xc79bdc,0);self.pi(0xc71648,0);self.pi(0xc7164c,0);self.pb(0xc33911,q['newLine']);self.u.mem_write(LOG,q['buffer'].encode('ascii')+b'\0')
  # Normal case keeps the truly empty, owner-bound constructed container.
  assert [self.ri(P.PLAYER+o) for o in [0x1508,0x150c,0x1510,0x1514]]==[0,0,0,0] and self.ri(P.PLAYER+0x151c)==P.PLAYER
  if q['temporaryEffect']:
   record=self.allocate(0xc0);array=self.allocate(16);self.u.mem_write(record,b'\xa5'*0xc0);self.u.mem_write(array,bytes(16));self.pi(record,2);self.pi(record+4,17);self.pi(record+0x54,0x200)
   self.pi(array,record);self.pi(array+4,3);self.pi(P.PLAYER+0x150c,array);self.pi(P.PLAYER+0x1510,array+16);self.pi(P.PLAYER+0x1514,array+16)
  initial=bytes(self.u.mem_read(P.PLAYER,P.SIZE));initialWords=list(struct.unpack('<'+str(P.SIZE//4)+'I',initial));sp=self.u.reg_read(X.UC_X86_REG_ESP);bp=self.u.reg_read(X.UC_X86_REG_EBP);seh=self.ri(0)
  self.protectedRng=[]
  for off in Q.VECTORS:
   begin,cap=self.ri(P.PLAYER+off),self.ri(P.PLAYER+off+8);self.protectedRng.append((begin,bytes(self.u.mem_read(begin,cap-begin))))
  selected=self.ri(P.PLAYER+0x177c)+97*16;self.rngAllowedWrites=[(selected,selected+4)];beforeRecord=list(struct.unpack('<4I',self.u.mem_read(selected,16)))
  shape=B.P.L.Harness.snapshot_shape(self,P.PLAYER);rng=self.rng_snapshot();self.formats=[];self.debugOutput=[];self.stateCalls=[];self.stateAllocations=[];self.statePhase=self.stateBoundary=None;self.previous=None;self.done=False
  self.playerUnknown.discard(0xa112c0);self.stateActive=self.playerActive=self.bindActive=self.imageActive=True;before=self.instructions
  try:self.u.emu_start(0x755b16,0xffffffff,count=100000)
  except Exception:
   (O/'failed-state.json').write_text(json.dumps(dict(input=q,pc=hex(self.u.reg_read(X.UC_X86_REG_EIP)),calls=self.stateCalls,formats=self.formats,debug=self.debugOutput),indent=2)+'\n',encoding='utf8');raise
  assert self.done and self.statePhase,(self.playerPhase,self.bindPhase,hex(self.u.reg_read(X.UC_X86_REG_EIP)))
  final=bytes(self.u.mem_read(P.PLAYER,P.SIZE));afterRecord=list(struct.unpack('<4I',self.u.mem_read(selected,16)));changed=[i for i,(a,b) in enumerate(zip(initial,final)) if a!=b]
  for i,(ptr,raw) in enumerate(self.protectedRng):
   current=bytearray(self.u.mem_read(ptr,len(raw)))
   if i==1:current[97*16:97*16+4]=raw[97*16:97*16+4]
   assert bytes(current)==raw
  for ptr,raw in self.configTables+self.immutable:assert bytes(self.u.mem_read(ptr,len(raw)))==raw
  assert B.P.L.Harness.snapshot_shape(self,P.PLAYER)==shape and self.rng_snapshot()==rng
  assert self.ri(0)==seh
  if self.statePhase=='temporary-effect-remove':
   nestedBp=self.u.reg_read(X.UC_X86_REG_EBP);assert nestedBp==self.effectEntryStack-4 and self.ri(nestedBp)==bp and self.ri(nestedBp+4)==0x755b4b
  else:assert self.u.reg_read(X.UC_X86_REG_EBP)==bp
  assert bytes(self.u.mem_read(P.PLAYER-32,28))==b'\xcd'*28 and bytes(self.u.mem_read(P.PLAYER+P.SIZE,32))==b'\xdc'*32
  lock=self.ri(0xc37960);assert self.bindLocked[lock] is False and self.u.mem_read(lock+24,1)==b'\0'
  log=dict(output=self.debugOutput,formats=self.formats,state=self.ri(0xc7de48),newLine=self.u.mem_read(0xc33911,1)[0],buffer=self.cstr(LOG),mutexInitialized=self.ri(0xc3795c)&1,mutexUnlocked=True,allocationBytes=[x['bytes'] for x in self.stateAllocations])
  projection=dict(words=list(struct.unpack('<'+str(P.SIZE//4)+'I',final)),rngRecord=afterRecord,logger=log) if self.statePhase=='player-config-gate' else None
  out=dict(phase=self.statePhase,boundary=self.stateBoundary,projection=projection,
   instructions=self.instructions-before,calls=self.stateCalls,logger=log,changedOffsets=changed,
   beforeRngRecord=beforeRecord,afterRngRecord=afterRecord,onlySelectedRngSeedMayChange=True,
   globalRngUnchanged=True,shapeUnchanged=True,configTablesUnchanged=True,sharedDefinitionsUnchanged=True,
   redzonesUnchanged=True,callerFrameAndSehPreserved=True,ebpRestoredAtBoundary=self.u.reg_read(X.UC_X86_REG_EBP)==bp,stackDelta=self.u.reg_read(X.UC_X86_REG_ESP)-sp,
   boundaryReturn=hex(self.ri(self.u.reg_read(X.UC_X86_REG_ESP))),
   temporaryContainer=[self.ri(P.PLAYER+o) for o in [0x1508,0x150c,0x1510,0x1514,0x1518,0x151c]])
  self.stateActive=self.playerActive=self.bindActive=self.imageActive=False
  return dict(input=dict(q,beforeWords=initialWords,beforeRngRecord=beforeRecord),native=out)

def fixture():return dict(seed=1,frame=0,optionalInterface=False,temporaryEffect=False,newLine=True,buffer='')
def main():
 h=Harness();cases=[]
 def add(q,label):
  try:cases.append(dict(label=label,**h.run_state(q)))
  except Exception:(O/'failed-input.json').write_text(json.dumps(q,indent=2)+'\n',encoding='utf8');raise
 for seed in [1,42,5489,0x7fffffff,0x80000000,0xffffffff]:
  q=fixture();q['seed']=seed;add(q,'real post-Base.Init log, constructed-empty container and state prefix')
 for frame in [-2147483648,-1,2147483647]:
  q=fixture();q['frame']=frame;add(q,'explicit signed frame diagnostic counterfactual, not native clock recovery')
 q=fixture();q.update(newLine=False,buffer='partial: ');add(q,'explicit preceding partial log state, actual append and newline tracking')
 q=fixture();q['optionalInterface']=True;add(q,'non-null optional interface stops before first dereference, not bypassed')
 q=fixture();q['temporaryEffect']=True;add(q,'synthetic nonempty temporary effect list reaches real removal dependency')
 prev=json.loads((R/'qa/native-player-base-init-evidence.json').read_text(encoding='utf8'));source=[A/'native_full/pseudocode'/f'{a:08x}.c' for a in EXTRA+[0x7cba30,0x706940,0x755470,0xa15770,0xa157f0,0xa159a0]]+[CRT]
 out=dict(schemaVersion=1,scope=__doc__,peSha256=prev['peSha256'],totalCases=len(cases),stateInstructions=h.stateInstructions,executedInstructions=h.instructions,gameplayAdapters=[],systemAdapters=['bounded ASCII host x64 UCRT vsprintf, not target x86 UCRT execution','captured OutputDebugStringA; no external output device','existing single-thread critical sections and heap services'],generatorSha256=hashlib.sha256(Path(__file__).read_bytes()).hexdigest(),dependencySha256={n:hashlib.sha256((R/'scripts'/n).read_bytes()).hexdigest() for n in ['verify-native-player-base-init.py']+list(prev['dependencySha256'])},sourceFiles=[dict(path=str(p),sha256=hashlib.sha256(p.read_bytes()).hexdigest()) for p in source],loggerConstants=h.loggerConstants,snippets=h.snippets,branches=list(h.branches.values()),cases=cases)
 (R/'qa/native-player-state-prefix-evidence.json').write_text(json.dumps(out,indent=2)+'\n',encoding='utf8');print(json.dumps({k:out[k] for k in ['totalCases','stateInstructions','executedInstructions']}));print(json.dumps(dict(phases={x:sum(c['native']['phase']==x for c in cases) for x in set(c['native']['phase'] for c in cases)})))
if __name__=='__main__':main()
