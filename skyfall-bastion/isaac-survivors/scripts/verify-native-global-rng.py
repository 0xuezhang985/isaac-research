"""Original global RNG seed/draw functions, with explicit allocator/OS-log boundaries.

Normal RNG state, reseed, twist, tempering, linked logging and pruning run as PE
instructions. Only standard memory services and captured stack frames are supplied.
CRT-rand mode is excluded. No original process or OS stack is observed.
"""
from pathlib import Path
import hashlib, importlib.util, json, random, struct, sys

R=Path(__file__).resolve().parents[1];A=Path(r'F:\xuhuohua\isaac-re-analysis');O=R/'qa/native-global-rng'
O.mkdir(exist_ok=True)
sys.path.insert(0,str(A/'python_deps'))
spec=importlib.util.spec_from_file_location('base',R/'scripts/verify-native-movement.py');BASE=importlib.util.module_from_spec(spec);spec.loader.exec_module(BASE)
import unicorn as U
from unicorn import x86_const as X
from capstone import Cs,CS_ARCH_X86,CS_MODE_32

CODE={'seed':(0x6eef20,0x6eef5b),'draw':(0x6eef60,0x6ef1e5),'unitFloat':(0x77aa24,0x77aa44)}
STATE=0xc7ac70;INDEX=0xc34f04;MODE=0xc7ac68;LOG=0xc79864
STACK=0x20000000;HEAP=0x18000000;APP=0x10000000;END=0x30000000;CAPTURE=END+0x1000

class Harness:
 def __init__(self):
  self.pe=BASE.PE(A/'native_target/isaac-ng.exe');self.u=U.Uc(U.UC_ARCH_X86,U.UC_MODE_32);self.pages=set()
  self.snippets=[];self.constants=[];self.pc=set();self.branches={};self.visited={};self.instructions=0;self.previous=None
  self.services={0xaf05e5:'memset',0xa0f4c0:'allocate',0xaef15c:'free',CAPTURE:'stackTrace'};self.serviceCounts={k:0 for k in self.services.values()}
  decoder=Cs(CS_ARCH_X86,CS_MODE_32)
  for name,(lo,hi) in CODE.items():
   raw=self.pe.bytes_at(lo,hi-lo);self.put(lo,raw)
   self.snippets.append(dict(name=name,start=hex(lo),endExclusive=hex(hi),bytes=len(raw),sha256=hashlib.sha256(raw).hexdigest()))
   for i in decoder.disasm(raw,lo):
    self.pc.add(i.address)
    if i.mnemonic.startswith('j') and i.mnemonic!='jmp':self.branches[i.address]=dict(address=hex(i.address),function=name,target=int(i.op_str,16),fallthrough=i.address+i.size,taken=0,notTaken=0)
  for a,size in [(0xb67f8c,8),(0xbf93b4,4),(0xbacb00,16),(0xba9ff4,4)]:
   raw=self.pe.bytes_at(a,size);self.put(a,raw);self.constants.append(dict(address=hex(a),bytes=raw.hex()))
  for a in [END,0x77aa44,*self.services]:self.put(a,b'\xcc')
  self.put(0xb182c8,struct.pack('<I',CAPTURE));self.put(0xc7169c,struct.pack('<I',APP))
  self.regions=[(0,0x1000),(STACK,0x20000),(HEAP,0x400000),(APP,0x50000),(0xc34000,0x1000),(0xc79000,0x1000),(0xc7a000,0x2000)]
  for a,n in self.regions:self.u.mem_map(a,n)
  self.u.hook_add(U.UC_HOOK_CODE,self.hook);self.u.hook_add(U.UC_HOOK_MEM_WRITE,self.guard)
  self.reset()
 def put(self,a,raw):
  for page in range(a&~4095,(a+len(raw)+4095)&~4095,4096):
   if page not in self.pages:self.u.mem_map(page,4096);self.pages.add(page)
  self.u.mem_write(a,raw)
 def pi(self,a,n):self.u.mem_write(a,struct.pack('<I',n&0xffffffff))
 def ri(self,a):return struct.unpack('<I',self.u.mem_read(a,4))[0]
 def reset(self):
  for a,n in self.regions:self.u.mem_write(a,bytes(n))
  self.pi(0,0xabcdef01);self.head=HEAP;self.pi(LOG,self.head);self.pi(self.head,self.head);self.pi(self.head+4,self.head)
  self.heap=HEAP+0x100;self.allocated={};self.freed=[];self.frames=[];self.resultWords=[]
 def guard(self,u,access,a,size,value,_):
  allowed=[(STACK,STACK+0x20000),(STATE,STATE+624*4),(INDEX,INDEX+4),(LOG+4,LOG+8),(0,4),(HEAP,self.heap)]
  if not any(lo<=a and a+size<=hi for lo,hi in allowed):raise RuntimeError(f'Unexpected native write {a:#x}+{size}')
 def ret(self,value=0,pop=0):
  sp=self.u.reg_read(X.UC_X86_REG_ESP);self.u.reg_write(X.UC_X86_REG_EAX,value&0xffffffff);self.u.reg_write(X.UC_X86_REG_EIP,self.ri(sp));self.u.reg_write(X.UC_X86_REG_ESP,sp+4+pop)
 def hook(self,u,a,size,_):
  if self.previous in self.branches:
   row=self.branches[self.previous]
   if a==row['target']:row['taken']+=1
   elif a==row['fallthrough']:row['notTaken']+=1
   else:raise RuntimeError('Unexpected conditional successor')
  self.previous=a
  if a in [END,0x77aa44]:self.done=True;u.emu_stop();return
  if a in self.services:
   name=self.services[a];self.serviceCounts[name]+=1;sp=u.reg_read(X.UC_X86_REG_ESP)
   if name=='memset':
    address,value,length=(self.ri(sp+n) for n in [4,8,12]);assert value==0 and length in [0x10c,0x108]
    self.guard(u,0,address,length,0,None);u.mem_write(address,bytes(length));self.ret(address)
   elif name=='allocate':
    assert self.ri(sp+4)==0x114;address=self.heap;self.heap+=0x120;assert self.heap<HEAP+0x400000
    self.allocated[address]=0x114;self.ret(address)
   elif name=='free':
    address,length=self.ri(sp+4),self.ri(sp+8);assert self.allocated.pop(address)==length==0x114
    self.freed.append(address);self.ret()
   else:
    skip,count,buffer,hashptr=(self.ri(sp+n) for n in [4,8,12,16]);assert (skip,count,hashptr)==(0,64,0) and len(self.frames)<=count
    for i,value in enumerate(self.frames):self.guard(u,0,buffer+i*4,4,value,None);self.pi(buffer+i*4,value)
    self.ret(len(self.frames),16)
   return
  if a not in self.pc:raise RuntimeError(f'Unrecovered global RNG execution {a:#x}')
  self.instructions+=1;self.visited[a]=size
 def prepare(self):
  self.previous=None;self.done=False;self.sp=STACK+0x18000
  for name in ['EAX','EBX','ECX','EDX','ESI','EDI','EBP']:self.u.reg_write(getattr(X,'UC_X86_REG_'+name),0)
  for i in range(8):self.u.reg_write(getattr(X,'UC_X86_REG_XMM'+str(i)),0)
  for reg,value in [('ESP',self.sp),('EBP',0x12345678),('ESI',0x76543210),('EDI',0x87654321),('EFLAGS',2),('MXCSR',0x1f80),('FPCW',0x37f)]:self.u.reg_write(getattr(X,'UC_X86_REG_'+reg),value)
  self.pi(self.sp,END)
 def call(self,address):
  self.u.emu_start(address,END+1,count=100000)
  assert self.done and self.u.reg_read(X.UC_X86_REG_ESP)==self.sp+4 and self.ri(0)==0xabcdef01
  for name,value in [('EBP',0x12345678),('ESI',0x76543210),('EDI',0x87654321)]:assert self.u.reg_read(getattr(X,'UC_X86_REG_'+name))==value
 def snapshot(self):return dict(words=list(struct.unpack('<624I',self.u.mem_read(STATE,624*4))),index=self.ri(INDEX),randFallback=False)
 def seed(self,value):
  self.reset();self.prepare();self.u.reg_write(X.UC_X86_REG_ECX,value);self.call(CODE['seed'][0]);return self.snapshot()
 def restore(self,snapshot):
  assert snapshot['randFallback'] is False and 0<=snapshot['index']<=625 and len(snapshot['words'])==624
  self.reset();self.pi(INDEX,snapshot['index']);self.u.mem_write(STATE,struct.pack('<624I',*snapshot['words']))
 def log(self):
  rows=[];previous=self.head;address=self.ri(self.head)
  while address!=self.head:
   assert address in self.allocated and self.ri(address+4)==previous
   count=self.ri(address+0x110);assert count<=64
   frames=[self.ri(address+0x10+i*4) for i in range(count)]
   assert all(self.ri(address+0x10+i*4)==0 for i in range(count,64))
   rows.append(dict(value=self.ri(address+8),frame=self.ri(address+0xc),stackFrames=frames))
   previous=address;address=self.ri(address);assert len(rows)<=10000
  assert self.ri(self.head+4)==previous and len(rows)==self.ri(LOG+4)==len(self.allocated)
  return rows
 def sequence(self,q):
  self.restore(q['initial']);draws=[];checkpoints=[]
  for i in range(q['drawCount']):
   self.frames=q['stackFrames'];frame=(q['frameStart']+i*q['frameStride'])&0xffffffff
   self.pi(APP+0x4b3e4,frame);self.pi(APP+0x4b3e8,q['historyWindow']);self.prepare();self.call(CODE['draw'][0])
   draws.append(self.u.reg_read(X.UC_X86_REG_EAX))
   if i+1 in [1,2,623,624,625,1248,q['drawCount']]:checkpoints.append(dict(after=i+1,state=self.snapshot()))
  return dict(input=q,native=dict(draws=draws,checkpoints=checkpoints,finalState=self.snapshot(),log=self.log(),freedCount=len(self.freed)))
 def unit_float(self,value):
  self.prepare();self.u.reg_write(X.UC_X86_REG_EAX,value);self.u.emu_start(CODE['unitFloat'][0],0x77aa45,count=30)
  assert self.done and self.u.reg_read(X.UC_X86_REG_ESP)==self.sp
  bits=self.u.reg_read(X.UC_X86_REG_XMM0)&0xffffffff
  return dict(input=value,native=struct.unpack('<f',struct.pack('<I',bits))[0],bits=bits)

def main():
 h=Harness();rng=random.Random(2026101801)
 seeds=list(dict.fromkeys([0,1,5489,0x7fffffff,0x80000000,0xfffffffe,0xffffffff]+[rng.getrandbits(32) for _ in range(25)]))
 seed_cases=[dict(input=seed,native=h.seed(seed)) for seed in seeds]
 cases=[]
 def add(initial,label,count=4,frame=100,stride=1,window=2,frames=None):
  q=dict(initial=initial,drawCount=count,frameStart=frame,frameStride=stride,historyWindow=window,stackFrames=frames or [])
  cases.append(dict(label=label,**h.sequence(q)))
 for i,row in enumerate(seed_cases):
  add(row['native'],'seeded full draw and log',count=1250 if row['input']==5489 else 625 if row['input']==0xffffffff else 8,frames=[0x400001,0x500002] if i%2 else [])
 for index in [0,1,226,227,396,397,622,623,624,625]:
  for pattern in ['zero','ones','random']:
   words=[0]*624 if pattern=='zero' else [0xffffffff]*624 if pattern=='ones' else [rng.getrandbits(32) for _ in range(624)]
   add(dict(words=words,index=index,randFallback=False),'prepared '+pattern+' index '+str(index),count=5)
 for frame,stride,window in [(0,0,0),(0,1,1),(100,0,0),(100,5,1),(0xfffffffd,1,1),(100,1,0x80000000)]:
  add(seed_cases[1]['native'],'native log retention unsigned boundary',count=12,frame=frame,stride=stride,window=window,frames=list(range(64)))
 values=list(dict.fromkeys([0,1,127,128,129,0x7fffffff,0x80000000,0xffffff7f,0xffffff80,0xffffff81,0xfffffffe,0xffffffff]+[rng.getrandbits(32) for _ in range(128)]))
 conversions=[h.unit_float(v) for v in values]
 sources=[A/'native_full/pseudocode'/f'{name}.c' for name in ['006eef20','006eef60','00779b40']]
 result=dict(schemaVersion=1,peSha256=h.pe.sha,scope=__doc__,seedCases=seed_cases,cases=cases,floatCases=conversions,
  seedCaseCount=len(seed_cases),sequenceCaseCount=len(cases),drawCount=sum(len(x['native']['draws']) for x in cases),floatCaseCount=len(conversions),executedInstructions=h.instructions,
  sourceFiles=[dict(path=str(p),sha256=hashlib.sha256(p.read_bytes()).hexdigest()) for p in sources],
  fileImageGlobals=dict(index=struct.unpack('<I',h.pe.bytes_at(INDEX,4))[0],randFallbackRawBytes=None,modeBoundary='0xc7ac68 has no raw PE bytes; the fixture explicitly initializes it to zero'),
  snippets=h.snippets,constants=h.constants,branches=list(h.branches.values()),serviceCounts=h.serviceCounts,
  adapters=[dict(address=hex(a),service=name) for a,name in h.services.items()],
  limits=['Synthetic allocator arena; no original heap or OS stack capture','Only normal global RNG mode; CRT rand fallback excluded','Logging allocation failure/maximum-list exception excluded','No native scheduler, Jupiter spawn pipeline or runtime integration'],
  generatorSha256=hashlib.sha256(Path(__file__).read_bytes()).hexdigest(),dependencySha256={'verify-native-movement.py':hashlib.sha256((R/'scripts/verify-native-movement.py').read_bytes()).hexdigest()})
 (R/'qa/native-global-rng-evidence.json').write_text(json.dumps(result,indent=2)+'\n',encoding='utf8')
 print(json.dumps({k:result[k] for k in ['seedCaseCount','sequenceCaseCount','drawCount','floatCaseCount','executedInstructions','serviceCounts']}))

if __name__=='__main__':main()
