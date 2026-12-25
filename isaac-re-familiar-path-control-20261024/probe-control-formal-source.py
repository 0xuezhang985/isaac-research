"""Execute advanced familiar control + actual target search/path arithmetic.
Prepared room, LOS query and Sprite.Play/FX endpoints are explicit boundaries.
Never modifies the source PE or older evidence directories.
"""
from pathlib import Path
import argparse,hashlib,json,runpy,struct,sys
R=Path('F:/xuhuohua/skyfall-bastion/isaac-survivors');A=Path('F:/xuhuohua/isaac-re-analysis');B=Path(__file__).resolve().parent
search=runpy.run_path('F:/xuhuohua/isaac-re-familiar-targeting-20261024/probe-search-v2.py')
sys.path.insert(0,str(A/'python_deps'))
import unicorn as U,pefile
from unicorn import x86_const as X
from capstone import Cs,CS_ARCH_X86,CS_MODE_32
sha=lambda p:hashlib.sha256(p.read_bytes()).hexdigest()
FAM,OWNER,ROOM,GAME,TREE,ARRAY,ENTS,ANIM,FX,VT,LOGCTX,LOGHEAD,HEAP,STACK,STOP=0x10000000,0x10100000,0x10200000,0x10300000,0x10400000,0x10500000,0x10600000,0x10700000,0x10800000,0x10900000,0x11000000,0x11080000,0x11100000,0x20000000,0x30000000
FLOATS={'x':0x33c,'y':0x340,'vx':0x360,'vy':0x364,'friction':0x36c,'baseFriction':0x368,'step':0x39c}
class Harness:
 def __init__(self):
  self.pe=runpy.run_path(str(R/'scripts/verify-native-fire-rate.py'))['PE'](A/'native_target/isaac-ng.exe')
  self.u=U.Uc(U.UC_ARCH_X86,U.UC_MODE_32);p=pefile.PE(data=self.pe.data);im=p.get_memory_mapped_image();self.image_end=self.pe.base+(len(im)+4095)//4096*4096
  self.u.mem_map(self.pe.base,self.image_end-self.pe.base);self.u.mem_write(self.pe.base,im)
  self.zones=[(0,4096),(FAM,0x10000),(OWNER,0x10000),(ROOM,0x10000),(GAME,0x40000),(TREE,0x1000),(ARRAY,0x1000),(ENTS,0x10000),(ANIM,0x1000),(FX,0x1000),(VT,0x1000),(LOGCTX,0x50000),(LOGHEAD,0x1000),(HEAP,0x1000000),(STACK,0x20000),(STOP,0x1000)]
  for lo,n in self.zones:self.u.mem_map(lo,n)
  self.functions={}
  for line in (A/'native_full/functions.jsonl').open(encoding='utf8'):
   f=json.loads(line);self.functions[int(f['address'],16)]=[(int(v['start'],16),int(v['end'],16)+1) for v in f['body']]
  self.ranges={k:[v] for k,v in search['RANGES'].items()};self.ranges['position']=[(0x6aeb95,0x6aec36)];self.ranges['fmodImport']=[(0xaf08c9,0xaf08cf)]
  for a in [0x616db0,0x7e33c0,0x7e3340,0x499d20,0x6eef60]:self.ranges[hex(a)]=self.functions[a]
  self.allowed=set();self.snippets=[];cs=Cs(CS_ARCH_X86,CS_MODE_32)
  for name,rs in self.ranges.items():
   for lo,hi in rs:
    raw=self.pe.bytes_at(lo,hi-lo);instructions=list(cs.disasm(raw,lo));self.allowed.update(i.address for i in instructions)
    self.snippets.append({'name':name,'start':hex(lo),'endExclusive':hex(hi),'sha256':hashlib.sha256(raw).hexdigest()})
  crt=Path('C:/Windows/SysWOW64/ucrtbase.dll');dll=pefile.PE(str(crt));self.crtBase=0x50000000;assert dll.FILE_HEADER.Machine==0x14c
  self.crtExports={e.name.decode():self.crtBase+e.address for e in dll.DIRECTORY_ENTRY_EXPORT.symbols if e.name}
  dll.relocate_image(self.crtBase);self.u.mem_map(self.crtBase,dll.OPTIONAL_HEADER.SizeOfImage);self.u.mem_write(self.crtBase,dll.get_memory_mapped_image())
  self.crtCode=[(self.crtBase+s.VirtualAddress,self.crtBase+s.VirtualAddress+s.Misc_VirtualSize) for s in dll.sections if s.Characteristics&0x20000000]
  self.crt={'path':str(crt),'sha256':sha(crt),'binding':'explicit host x86 CRT, not captured original process','CIfmodRva':hex(self.crtExports['_CIfmod']-self.crtBase)}
  self.put(0xb18800,self.crtExports['_CIfmod'])
  for dll in p.DIRECTORY_ENTRY_IMPORT:
   for imp in dll.imports:
    if imp.name==b'RtlCaptureStackBackTrace':self.put(imp.address,STOP+0x200)
  self.put(0xc71678,GAME);self.put(0xc7169c,LOGCTX);self.put(GAME+0x18300,ROOM);self.put(VT+0xc,STOP+0x100)
  self.trace={'instructions':0,'crtInstructions':0,'crtStateQueries':0,'external':{},'visited':set()};self.u.hook_add(U.UC_HOOK_CODE,self.hook);self.u.hook_add(U.UC_HOOK_MEM_WRITE,self.write_guard)
  self.run('crtInit');assert self.get(self.crtBase+0x1045dc)==self.get(self.crtBase+0x103300)
 def put(self,a,v):self.u.mem_write(a,struct.pack('<I',v&0xffffffff))
 def get(self,a):return struct.unpack('<I',self.u.mem_read(a,4))[0]
 def pf(self,a,v):self.u.mem_write(a,struct.pack('<f',v))
 def gf(self,a):return struct.unpack('<f',self.u.mem_read(a,4))[0]
 def text(self,a):return bytes(self.u.mem_read(a,64)).split(b'\0')[0].decode('ascii')
 def ret(self,args=0,value=None):
  sp=self.u.reg_read(X.UC_X86_REG_ESP)
  if value is not None:self.u.reg_write(X.UC_X86_REG_EAX,value)
  self.u.reg_write(X.UC_X86_REG_EIP,self.get(sp));self.u.reg_write(X.UC_X86_REG_ESP,sp+4+args)
 def write_guard(self,u,access,a,n,value,_):
  if self.trace.get('mode')=='crtInit' and a==self.crtBase+0x1045dc and n==4:return
  if a==0 or any(lo<=a and a+n<=lo+size for lo,size in self.zones if lo!=0):return
  if any(lo<=a and a+n<=hi for lo,hi in [(0xc7ac70,0xc7b630),(0xc34f04,0xc34f08),(0xc79868,0xc7986c)]):return
  raise RuntimeError(f'Unexpected write {a:#x}+{n} at {self.trace.get("last",0):#x}')
 def animation(self,name):
  self.u.mem_write(ANIM,bytes(0x80));self.u.mem_write(ANIM,name.encode()+b'\0');self.put(ANIM+0x10,len(name));self.put(ANIM+0x14,15);self.u.mem_write(ANIM+0x34,b'\1');self.put(FAM+0x7c,ANIM)
 def hook(self,u,a,n,_):
  t=self.trace;t['last']=a
  if a==STOP or t['mode']=='position' and a==0x6aec36:t['done']=True;u.emu_stop();return
  sp=u.reg_read(X.UC_X86_REG_ESP)
  if a==self.crtBase+0x2d840:self.trace['crtStateQueries']+=1;self.ret(0,0);return
  if any(lo<=a and a+n<=hi for lo,hi in self.crtCode):self.trace['crtInstructions']+=1;return
  if a in self.allowed:
   t['instructions']+=1;t['visited'].add(a)
   if a==0x615030:t['calls'].append({'kind':'search','range':self.gf(sp+4),'interval':self.get(sp+8),'options':self.get(sp+12),'direction':[self.gf(self.get(sp+16)),self.gf(self.get(sp+16)+4)],'cone':self.gf(sp+20)})
   if a==0x7e33c0:
    assert u.reg_read(X.UC_X86_REG_ECX)==FAM+0x5fc
    t['calls'].append({'kind':'path','target':[self.gf(self.get(sp+4)),self.gf(self.get(sp+4)+4)],'speed':self.gf(sp+8),'grid':self.get(sp+12),'far':self.get(sp+16)})
   return
  t['external'][hex(a)]=t['external'].get(hex(a),0)+1
  if a==0x6fd350:self.ret(0,int(t['paused']))
  elif a in [0x4cf210,0x4cdcf0]:self.ret(4)
  elif a==0x7f0df0:
   t['calls'].append({'kind':'lineQuery','from':[self.gf(self.get(sp+4)),self.gf(self.get(sp+4)+4)],'to':[self.gf(self.get(sp+8)),self.gf(self.get(sp+8)+4)],'args':[self.get(sp+o) for o in [12,16,20,24,28]],'result':True});self.ret(28,1)
  elif a==0x40a5d0:
   assert u.reg_read(X.UC_X86_REG_ECX)==FAM+0x48;name=self.text(self.get(sp+4));t['calls'].append({'kind':'animation','name':name,'force':self.get(sp+8)});self.animation(name);self.ret(8,1)
  elif a==0x40a1b0:t['calls'].append({'kind':'animationReset'});self.ret()
  elif a==0x428b20:
   typ,v,pos,vel,parent,sub,seed=[self.get(sp+4*i) for i in range(1,8)];assert (typ,v,parent,sub)==(1000,7,0,0)
   t['calls'].append({'kind':'effectFactory','type':typ,'variant':v,'subtype':sub,'seed':seed,'position':[self.gf(pos),self.gf(pos+4)],'velocity':[self.gf(vel),self.gf(vel+4)]});self.put(FX,VT);self.ret(28,FX)
  elif a==0xaf08b1:assert self.get(sp+4)==FX;self.ret(0,FX)
  elif a==STOP+0x100:t['calls'].append({'kind':'effectUpdate','scale':[self.gf(FX+0xe4),self.gf(FX+0xe8)]});self.ret()
  elif a==0xaf05e5:
   dst,value,count=[self.get(sp+o) for o in [4,8,12]];assert count<0x10000 and any(lo<=dst and dst+count<=lo+size for lo,size in self.zones);u.mem_write(dst,bytes([value&255])*count);self.ret(0,dst)
  elif a==0xa0f4c0:
   size=self.get(sp+4);assert size==0x114;ptr=self.heap;self.heap+=0x120;assert self.heap<HEAP+0x1000000;self.ret(0,ptr)
  elif a==0xaef15c:
   assert HEAP<=self.get(sp+4)<self.heap and self.get(sp+8)==0x114;self.ret()
  elif a==STOP+0x200:self.ret(16,0) # Logging-only native stack capture boundary.
  elif a==0xaef12b:self.ret()
  else:raise RuntimeError(f'Unmodelled {a:#x}, return={self.get(sp):#x}, scenario={t.get("scenario")}')
 def setup(self,q):
  self.q=q;self.heap=HEAP
  for lo,n in [(FAM,0x10000),(OWNER,0x10000),(ROOM,0x10000),(GAME,0x40000),(ENTS,0x10000),(FX,0x1000),(LOGHEAD,0x1000)]:self.u.mem_write(lo,bytes(n))
  self.put(GAME+0x18300,ROOM);self.put(ROOM+0xc,13);self.put(ROOM+0x10,7);self.put(ROOM+0x125c,ARRAY)
  for off,v in [(0x20,q.get('id',3)),(0x28,3),(0x2c,q['variant']),(0x410,OWNER),(0xf3c,TREE),(0x184,1)]:self.put(FAM+off,v)
  for k,o in FLOATS.items():self.pf(FAM+o,q.get(k,1 if k in ['friction','baseFriction','step'] else 0))
  self.pf(FAM+0x388,q.get('damage',5 if q['variant'] in [46,71] else 10));self.pf(FAM+0x370,13);self.pf(FAM+0x374,1);self.pf(FAM+0x378,1)
  self.put(FAM+0x5fc,FAM);self.put(FAM+0x5fc+32,44);self.u.mem_write(FAM+0x5fc+0x72c,b'\1');self.put(OWNER+0x28,1)
  self.put(TREE,TREE);self.put(TREE+4,TREE);self.put(TREE+8,TREE);self.u.mem_write(TREE+0xc,b'\1\1')
  self.animation(q.get('animation','Idle'));self.u.mem_write(FAM+0x8c,bytes([q.get('playing',True)]));self.u.mem_write(FAM+0x148,bytes([q.get('flip',False)]))
  self.put(0xc79864,LOGHEAD);self.put(0xc79868,0);self.put(LOGHEAD,LOGHEAD);self.put(LOGHEAD+4,LOGHEAD);self.put(LOGCTX+0x4b3e4,100);self.put(LOGCTX+0x4b3e8,1)
  seed=q.get('seed',1);mt=[seed&0xffffffff]
  for i in range(1,624):mt.append((1812433253*(mt[-1]^(mt[-1]>>30))+i)&0xffffffff)
  self.u.mem_write(0xc7ac70,struct.pack('<624I',*mt));self.put(0xc34f04,624);self.u.mem_write(0xc7ac68,b'\0')
 def inputs(self,inp):
  self.put(GAME+0x264f8,inp['frame']);self.pf(OWNER+0x33c,inp['owner'][0]);self.pf(OWNER+0x340,inp['owner'][1]);self.pf(FAM+0x3a0,inp['frame']);self.pf(FAM+0x3a4,inp['frame']+1)
  self.trace.update(calls=[],paused=inp.get('paused',False));self.put(ROOM+0x1264,len(inp['entries']))
  for i,e in enumerate(inp['entries']):
   p=ENTS+i*0x4000;self.put(ARRAY+i*4,p)
   for off,key,default in [(0x20,'id',11+i),(0x28,'type',10),(0x2c,'variant',0),(0x188,'collision',4),(0x168,'flags',0)]:self.put(p+off,e.get(key,default))
   for off,key,default in [(0x33c,'x',400),(0x340,'y',240),(0x380,'hp',20)]:self.pf(p+off,e.get(key,default))
   self.u.mem_write(p+0x3b0,bytes([e.get('dead',False)]));self.u.mem_write(p+0x173,bytes([e.get('removed',False)]))
 def snapshot(self):
  target=self.get(FAM+0x3c4)
  return {k:self.gf(FAM+v) for k,v in FLOATS.items()}|{'targetId':self.get(target+0x20) if target else None,'flip':bool(self.u.mem_read(FAM+0x148,1)[0]),'animation':self.text(self.get(FAM+0x7c)),'playing':bool(self.u.mem_read(FAM+0x8c,1)[0]),'pathIndex':self.get(FAM+0x61c),'pathDelay':self.get(FAM+0x620),'pathCooldown':self.get(FAM+0x624)}
 def run(self,mode):
  sp=STACK+0x18000;self.u.mem_write(STACK,bytes(0x20000));self.put(sp,STOP)
  for n in ['EAX','EBX','EDX','ESI','EDI','EBP']:self.u.reg_write(getattr(X,'UC_X86_REG_'+n),0)
  for i in range(8):self.u.reg_write(getattr(X,'UC_X86_REG_XMM'+str(i)),0)
  for n,v in [('ECX',FAM),('EDI',FAM),('ESP',sp),('EFLAGS',2),('MXCSR',0x1f80),('FPCW',0x37f),('FPSW',0),('FPTAG',0xffff)]:self.u.reg_write(getattr(X,'UC_X86_REG_'+n),v)
  self.trace.update(mode=mode,done=False)
  self.u.emu_start(self.crtExports['__setusermatherr'] if mode=='crtInit' else 0x616db0 if mode=='control' else 0x6aeb95,STOP+1,count=200000,timeout=1000000)
  assert self.trace['done'],f'No return at {self.trace["last"]:#x}'
  assert self.u.reg_read(X.UC_X86_REG_ESP)==sp+(0 if mode=='position' else 4)

def capture(smoke=False):
 h=Harness();cases=[]
 for v in ([46,71] if smoke else [46,47,71,72]):
  for name in (['chase'] if smoke else ['chase','left','up','down','idle','return','return80','returnNear','deadTarget','ownerRange','exactTarget','paused','carryVelocity','diagonal','idleFlip','returnFar','targetNear','targetAtOne','targetBelowOne','invalidTarget','pausedEmpty']):
   q={'variant':v,'id':3,'x':240.,'y':240.,'vx':3. if name=='carryVelocity' else 0.,'vy':-2. if name=='carryVelocity' else 0.,'friction':1.,'baseFriction':1.,'step':1.,'seed':1,'animation':'Idle','playing':True,'flip':name=='idleFlip'}
   h.setup(q);rows=[];h.trace['scenario']=name
   for frame in range(16 if smoke else 64):
    owner=[240.,240.]
    if name=='return':owner=[360.,240.]
    if name=='returnFar':owner=[900.,240.]
    if name=='return80':owner=[320.,240.]
    if name=='returnNear':owner=[319.99,240.]
    position={'left':[140.,240.],'up':[240.,140.],'down':[240.,340.],'diagonal':[320.,320.],'exactTarget':[240.,240.],'ownerRange':[430.,240.],'targetNear':[242.,240.],'targetAtOne':[241.,240.],'targetBelowOne':[240.999,240.]}.get(name,[340.,240.])
    if name=='ownerRange':owner=[400.,240.]
    entries=[] if name in ['idle','idleFlip','return','returnFar','return80','returnNear','carryVelocity','pausedEmpty'] else [{'id':11,'x':position[0],'y':position[1],'hp':20.,'dead':name=='deadTarget' and frame>=24,'collision':0 if name=='invalidTarget' else 4}]
    inp={'frame':frame,'owner':owner,'entries':entries,'paused':name in ['paused','pausedEmpty'] and 8<=frame<24}
    h.inputs(inp);h.run('control');control=h.snapshot();calls=list(h.trace['calls']);h.run('position');rows.append({'input':inp,'output':{'control':control,'calls':calls,'motion':h.snapshot()}})
   cases.append({'scenario':name,'initial':q,'ticks':rows,'rng':{'index':h.get(0xc34f04),'stateSha256':hashlib.sha256(h.u.mem_read(0xc7ac70,2496)).hexdigest(),'logged':h.get(0xc79868)}})
 return {'peSha256':h.pe.sha,'generatorSha256':sha(Path(__file__)),'dependencies':{str(p):sha(p) for p in [R/'scripts/verify-native-fire-rate.py',A/'native_full/functions.jsonl',Path('F:/xuhuohua/isaac-re-familiar-targeting-20261024/probe-search-v2.py')]},'snippets':h.snippets,'cases':cases,'caseCount':len(cases),'ticks':sum(len(c['ticks']) for c in cases),'instructions':h.trace['instructions'],'crt':h.crt,'crtInstructions':h.trace['crtInstructions'],'crtStateQueries':h.trace['crtStateQueries'],'externalCalls':h.trace['external'],'visited':[hex(a) for a in sorted(h.trace['visited'])],
 'limits':['Actual host x86 CRT fmod executes, explicit app state index0 and setusermatherr(0); not captured original-process CRT.','Prepared13x7 empty room grid and line-of-sight query returns true; blocked path algorithm is NOT validated.','Real target search, control, path arithmetic and MT/logging instructions execute; Sprite.Play/reset, effect7 factory/RTTI/Update, allocator/memset/log stack capture are explicit host boundaries.','A separate original position slice runs after control; not the natural original scheduler, Entity.Update, collision or complete animation/effect lifecycle.','Four advanced variants, ordinary mode0, empty target blacklist, no confusion/fear/remote or connected variant56.']}
if __name__=='__main__':
 p=argparse.ArgumentParser();p.add_argument('output',type=Path);p.add_argument('--smoke',action='store_true');a=p.parse_args();assert not a.output.exists()
 d=capture(a.smoke);a.output.write_text(json.dumps(d,indent=2)+'\n',encoding='utf8');print(json.dumps({k:d[k] for k in ['caseCount','ticks','instructions','externalCalls']}))
