"""Original two Jupiter emission geometry paths, stopping before world spawn.

Real global RNG/logging, direction/normalization, and pinned CRT sin/cos execute.
Only the inherited standard memory/OS stack-log services are adapted. Direction
TLS static tables are explicitly prepared; world constructors are never stubbed.
Second emission starts after the unknown first entity update with explicit RNG
state, so no zero-random-consumption assumption bridges the two emissions.
"""
from pathlib import Path
import copy,hashlib,importlib.util,json,random,struct,sys
R=Path(__file__).resolve().parents[1];A=Path(r'F:\xuhuohua\isaac-re-analysis');O=R/'qa/native-jupiter-geometry';O.mkdir(exist_ok=True)
spec=importlib.util.spec_from_file_location('global_rng_geometry',R/'scripts/verify-native-global-rng.py');GR=importlib.util.module_from_spec(spec);spec.loader.exec_module(GR)
# Relocate only fixture arenas, not source instructions or the pinned CRT.
GR.APP=0x15000000;GR.STACK=0x30000000;GR.END=0x40000000;GR.CAPTURE=GR.END+0x1000
U,X=GR.U,GR.X
import pefile
from capstone import Cs,CS_ARCH_X86,CS_MODE_32
CRT=Path(r'C:\Windows\SysWOW64\ucrtbase.dll');CRT_SHA='c1024cd6c9be74752d682bbf391a92514869621f1b249d08811e102f034b43a0'
P=0x20000000;TLS=0x21000000
CODE={'first':(0x77a9ac,0x77ab3d),'second':(0x77abd4,0x77ad21),'direction':(0x67f1d0,0x67f25e),'normalize':(0xa10030,0xa100a5),'sqrt':(0x435a50,0x435a6f),'sinWrapper':(0x41d520,0x41d537),'cosWrapper':(0x41d540,0x41d557),'cosThunk':(0xaf08e7,0xaf08ed),'sinThunk':(0xaf0905,0xaf090b)}
CRT_CODE={'cosPrecise':(0x100905d0,0x1009076f),'sinPrecise':(0x10093a60,0x10093c0c)}

class Harness(GR.Harness):
 def __init__(self):
  self.mode='seed';self.crtInstructions=0;self.mathCalls={};self.geometryCounts={};super().__init__()
  assert hashlib.sha256(CRT.read_bytes()).hexdigest()==CRT_SHA
  self.crt=pefile.PE(str(CRT));assert self.crt.OPTIONAL_HEADER.ImageBase==0x10000000
  image=self.crt.get_memory_mapped_image();self.u.mem_map(0x10000000,(len(image)+4095)&~4095);self.u.mem_write(0x10000000,image)
  decoder=Cs(CS_ARCH_X86,CS_MODE_32)
  for kind,ranges in [('game',CODE),('crt',CRT_CODE)]:
   for name,(lo,hi) in ranges.items():
    raw=self.pe.bytes_at(lo,hi-lo) if kind=='game' else image[lo-0x10000000:hi-0x10000000]
    if kind=='game':self.put(lo,raw)
    self.snippets.append(dict(name=name,kind=kind,start=hex(lo),endExclusive=hex(hi),bytes=len(raw),sha256=hashlib.sha256(raw).hexdigest()))
    for i in decoder.disasm(raw,lo):
     self.pc.add(i.address)
     if i.mnemonic.startswith('j') and i.mnemonic!='jmp':self.branches[i.address]=dict(address=hex(i.address),function=name,target=int(i.op_str,16),fallthrough=i.address+i.size,taken=0,notTaken=0)
  for a,n in [(0xba9fe4,4),(0xbaa454,4),(0xbaa06c,4),(0xbaa904,4),(0xbaa87c,4),(0xbaa088,4),(0xbaa75c,4),(0xbaa7a4,4),(0xbaa81c,4),(0xbaa6fc,4),(0xbaa630,4),(0xbacb70,16),(0xbacb90,16),(0xbabfb0,16)]:
   raw=self.pe.bytes_at(a,n);self.put(a,raw);self.constants.append(dict(address=hex(a),bytes=raw.hex()))
  self.put(0xb18820,struct.pack('<I',0x100905d0));self.put(0xb18834,struct.pack('<I',0x10093a60))
  for a in [0x77ab3d,0x77ad21]:self.put(a,b'\xcc')
  for a,n in [(P,0x4000),(TLS,0x1000),(0xc80000,0x1000)]:self.u.mem_map(a,n);self.regions.append((a,n))
 def pf(self,a,v):self.u.mem_write(a,struct.pack('<f',v))
 def hook(self,u,a,size,_):
  if self.mode in ['first','second']:
   if a in [0x77ab3d,0x77ad21]:self.done=True;u.emu_stop();return
   if a in [0x77aa1d,0x77aa24,0x77aa7f,0x77abd9,0x77ac34,0x77aca7,0x77acae]:self.draws.append(u.reg_read(X.UC_X86_REG_EAX))
   if a==0x41d540:self.trig['angle']=u.reg_read(X.UC_X86_REG_XMM0)&0xffffffff
   if a in [0x77aa66,0x77ac1b]:self.trig['cosine']=u.reg_read(X.UC_X86_REG_XMM0)&0xffffffff
   if a in [0x77aa75,0x77ac2a]:self.trig['sine']=u.reg_read(X.UC_X86_REG_XMM0)&0xffffffff
   for name,(lo,hi) in CODE.items():
    if a==lo:self.geometryCounts[name]=self.geometryCounts.get(name,0)+1
   for name,(lo,hi) in CRT_CODE.items():
    if a==lo:self.mathCalls[name]=self.mathCalls.get(name,0)+1
    if lo<=a<hi:self.crtInstructions+=1
   # The earlier RNG-only proof stopped here; this path must continue into the geometry.
   if a==0x77aa44:
    self.previous=a;self.instructions+=1;self.visited[a]=size;return
  return super().hook(u,a,size,_)
 def run(self,q):
  self.mode=q['mode'];self.restore(q['rng']);self.prepare();self.draws=[];self.trig={}
  self.pi(GR.APP+0x4b3e4,100);self.pi(GR.APP+0x4b3e8,2)
  self.bp=self.sp+0x1000;self.u.reg_write(X.UC_X86_REG_EBP,self.bp);self.u.reg_write(X.UC_X86_REG_EDI,P)
  self.pf(P+0x33c,q['position']['x']);self.pf(P+0x340,q['position']['y'])
  self.pi(0x2c,TLS);self.pi(TLS,TLS+0x100);self.pi(TLS+0x10c,0);self.pi(0xc80020,0)
  self.u.mem_write(0xc80024,self.pe.bytes_at(0xbacb90,16));self.u.mem_write(0xc80034,self.pe.bytes_at(0xbabfb0,16))
  if q['mode']=='first':
   self.pf(P+0x1654,q['field1654']['x']);self.pf(P+0x1658,q['field1654']['y']);self.pi(P+0x1624,q['direction'])
  else:self.pf(self.bp-0x64,q['backward']['x']);self.pf(self.bp-0x54,q['backward']['y'])
  start,stop=CODE[q['mode']];self.u.emu_start(start,stop+1,count=200000)
  assert self.done and self.u.reg_read(X.UC_X86_REG_EIP)==stop and self.u.reg_read(X.UC_X86_REG_ESP)==self.sp-28
  assert self.u.reg_read(X.UC_X86_REG_EBP)==self.bp and self.u.reg_read(X.UC_X86_REG_EDI)==P and self.ri(0)==0xabcdef01
  assert len(self.draws)==(3 if q['mode']=='first' else 4)
  sp=self.sp-28;args=[self.ri(sp+i*4) for i in range(7)]
  assert args[0]==1000 and args[4] in [0,P]
  request=dict(type=args[0],variant=args[1],subtype=args[5],parent=None if args[4]==0 else 'player',seed=args[6],positionBits=dict(x=self.ri(args[2]),y=self.ri(args[2]+4)),velocityBits=dict(x=self.ri(args[3]),y=self.ri(args[3]+4)))
  native=dict(request=request,backwardBits=dict(x=self.ri(self.bp-0x64),y=self.ri(self.bp-0x54)),trigBits=self.trig,draws=self.draws,rngFinal=self.snapshot())
  log=self.log();assert [x['value'] for x in log]==self.draws and all(x['frame']==100 and x['stackFrames']==[] for x in log)
  return dict(input=q,native=native)

def main():
 h=Harness();rng=random.Random(2026101603);cases=[]
 seeds=[0,1,5489,0x7fffffff,0x80000000,0xffffffff]
 initial={seed:h.seed(seed) for seed in seeds}
 # Counterexamples use arbitrary already-verified global RNG states, not guessed draw values.
 prepared=[dict(words=[v]*624,index=1,randFallback=False) for v in [0,0xffffffff,0x80000000,1]]
 def add(q,label):cases.append(dict(label=label,**h.run(q)))
 vectors=[(0,0),(.1,0),(.10000001,0),(0,-.1),(3,4),(-3,4),(1e-20,-1e-20),(1000000,-1000000)]
 for seed in seeds:
  for direction in [-1,0,1,2,3,4]:
   for x,y in vectors:add(dict(mode='first',position=dict(x=320,y=-120.25),field1654=dict(x=x,y=y),direction=direction,rng=initial[seed]),'first direction norm threshold and seed')
 for seed in seeds:
  for x,y in [(0,0),(0,-1),(-1,0),(.6,.8),(-.6,-.8),(2,-3)]:add(dict(mode='second',position=dict(x=-100,y=80),backward=dict(x=x,y=y),rng=initial[seed]),'second explicit post-update RNG state')
 for s in prepared:
  for mode in ['first','second']:add(dict(mode=mode,position=dict(x=0,y=0),field1654=dict(x=3,y=4),direction=1,backward=dict(x=-.6,y=-.8),rng=s),'prepared global words')
 add(dict(mode='first',position=dict(x=0,y=0),field1654=dict(x=.09999999,y=0),direction=1,rng=initial[1]),'float32 threshold below')
 def untemper(v):
  for shift,mask,left in [(18,0xffffffff,False),(15,0xefc60000,True),(7,0x9d2c5680,True),(11,0xffffffff,False)]:
   x=v
   for _ in range(32//shift+1):x=v^(((x<<shift)&mask) if left else (x>>shift))
   v=x&0xffffffff
  return v
 for value in [0,1,0x7fffffff,0x80000000,0xffffff7f,0xffffff80,0xffffffff]:
  s=dict(words=[untemper(value)]*624,index=1,randFallback=False)
  for mode in ['first','second']:
   add(dict(mode=mode,position=dict(x=0,y=0),field1654=dict(x=3,y=4),direction=1,backward=dict(x=-.6,y=-.8),rng=s),'targeted uint32 float edge')
   assert all(x==value for x in cases[-1]['native']['draws']),'Prepared inverse must roundtrip through original RNG'
 for i in range(128):
  mode='first' if i%2==0 else 'second';seed=rng.getrandbits(32);h.mode='seed';s=h.seed(seed)
  add(dict(mode=mode,position=dict(x=rng.uniform(-10000,10000),y=rng.uniform(-10000,10000)),field1654=dict(x=rng.uniform(-10,10),y=rng.uniform(-10,10)),backward=dict(x=rng.uniform(-1,1),y=rng.uniform(-1,1)),direction=i%4,rng=s),'random prepared geometry')
 source_names=['00779b40','0067f1d0','00a10030','00435a50','0041d520','0041d540','006eef20','006eef60']
 sources=[A/'native_full/pseudocode'/f'{name}.c' for name in source_names]
 static=[A/'native_full/pseudocode'/f'{name}.c' for name in ['00428b20','006fe410','006f0090','008646e0']]
 result=dict(schemaVersion=1,scope=__doc__,peSha256=h.pe.sha,crtPath=str(CRT),crtSha256=CRT_SHA,totalCases=len(cases),cases=cases,executedInstructions=h.instructions,crtInstructions=h.crtInstructions,mathCalls=h.mathCalls,geometryCalls=h.geometryCounts,snippets=h.snippets,constants=h.constants,branches=list(h.branches.values()),serviceCounts=h.serviceCounts,adapters=[dict(address=hex(a),service=n) for a,n in h.services.items()],sourceFiles=[dict(path=str(p),sha256=hashlib.sha256(p.read_bytes()).hexdigest()) for p in sources],staticContextOnly=[dict(path=str(p),sha256=hashlib.sha256(p.read_bytes()).hexdigest()) for p in static],generatorSha256=hashlib.sha256(Path(__file__).read_bytes()).hexdigest(),dependencySha256={n:hashlib.sha256((R/'scripts'/n).read_bytes()).hexdigest() for n in ['verify-native-global-rng.py','verify-native-movement.py']},limits=['Prepared first-entry or second-entry state; no charge/period/cache state composition','Stops before 0x428b20; no entity pool, Lua, Init, particle decoration, collision or immediate update','Second RNG state is explicit, not automatically chained from first request','TLS direction static tables prepared; no native TLS initialization','Pinned CRT fast finite-angle sin/cos with default floating point control; no exceptional domains'])
 (R/'qa/native-jupiter-geometry-evidence.json').write_text(json.dumps(result,indent=2)+'\n',encoding='utf8');print(json.dumps({k:result[k] for k in ['totalCases','executedInstructions','crtInstructions','mathCalls','geometryCalls','serviceCounts']}))

if __name__=='__main__':main()
