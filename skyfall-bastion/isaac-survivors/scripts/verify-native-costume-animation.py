"""Movement costume caller through original animation state/cache/event functions.

Successful standard heap/memory services and warning output are explicit adapters.
Positive finite frame counts use pinned original x86 UCRT nextafterf instructions.
Prepared animation records are not an ANM2 loader, renderer or full movement path.
"""
from pathlib import Path
import copy, hashlib, importlib.util, itertools, json, struct, sys
R=Path(__file__).resolve().parents[1];A=Path(r'F:\xuhuohua\isaac-re-analysis');O=R/'qa/native-costume-animation';O.mkdir(exist_ok=True)
sys.path.insert(0,str(A/'python_deps'))
spec=importlib.util.spec_from_file_location('base',R/'scripts/verify-native-movement.py');BASE=importlib.util.module_from_spec(spec);spec.loader.exec_module(BASE)
import pefile,unicorn as U
from unicorn import x86_const as X
from capstone import Cs,CS_ARCH_X86,CS_MODE_32

CRT=Path(r'C:\Windows\SysWOW64\ucrtbase.dll');CRT_SHA='c1024cd6c9be74752d682bbf391a92514869621f1b249d08811e102f034b43a0'
CODE={'movement':(0x77a460,0x77a888),'dispatch':(0x759f50,0x75a2a9),'hasEffect':(0x9305f0,0x930637),'getEffect':(0x930980,0x9309bf),
 'config':(0x72fd10,0x72fd62),'cookie':(0xaef12b,0xaef139),'play':(0x40a5d0,0x40a688),'playOverlay':(0x40aaf0,0x40aba8),
 'select':(0x408830,0x408961),'restart':(0x40a1b0,0x40a215),'seek':(0x408e00,0x408ee5),'layer':(0x408b90,0x408c08),'channel':(0x408c10,0x408c88),'events':(0x408c90,0x408cfd),
 'string':(0x40c340,0x40c37d),'assignString':(0x40ccd0,0x40cdba),'concat':(0x421680,0x421715),'stringAlloc':(0x40cf00,0x40cf49),'cacheAlloc':(0xa648b0,0xa64961)}
CRT_CODE={'nextafterf':(0x10052400,0x1005242f),'nexttowardf':(0x10052440,0x1005257c)}
P=0x20000000;APP=0x15000000;HEAP=0x18000000;STACK=0x30000000;END=0x40000000;MALLOC=END+0x1000;FREE=END+0x2000
s32=lambda n:n if n<0x80000000 else n-0x100000000

class Harness:
 def __init__(self):
  assert hashlib.sha256(CRT.read_bytes()).hexdigest()==CRT_SHA
  self.pe=BASE.PE(A/'native_target/isaac-ng.exe');pe=pefile.PE(str(self.pe.path)) if hasattr(self.pe,'path') else pefile.PE(str(A/'native_target/isaac-ng.exe'));crt=pefile.PE(str(CRT))
  assert crt.OPTIONAL_HEADER.ImageBase==0x10000000
  self.u=U.Uc(U.UC_ARCH_X86,U.UC_MODE_32);self.pages=set();self.pc=set();self.branches={};self.count=0;self.crtCount=0;self.helpers={};self.previous=None;self.snippets=[]
  self.services={0xaf05df:'memcpy',0xaf08bd:'memmove',0xaf05e5:'memset',0xa0f4c0:'operatorNew',0xaef15c:'sizedDelete',MALLOC:'malloc',FREE:'free',0xa112c0:'warning'}
  self.serviceCounts={name:0 for name in self.services.values()};d=Cs(CS_ARCH_X86,CS_MODE_32)
  for kind,ranges in [('game',CODE),('crt',CRT_CODE)]:
   for name,(lo,hi) in ranges.items():
    raw=self.pe.bytes_at(lo,hi-lo) if kind=='game' else crt.get_data(lo-0x10000000,hi-lo)
    self.put(lo,raw);self.snippets.append(dict(name=name,kind=kind,start=hex(lo),endExclusive=hex(hi),bytes=len(raw),sha256=hashlib.sha256(raw).hexdigest()))
    for i in d.disasm(raw,lo):
     self.pc.add(i.address)
     if i.mnemonic.startswith('j') and i.mnemonic!='jmp':self.branches[i.address]=dict(address=hex(i.address),function=name,kind=kind,target=int(i.op_str,16),fallthrough=i.address+i.size,taken=0,notTaken=0)
  section=next(s for s in pe.sections if s.Name.rstrip(b'\0')==b'.rdata');raw=section.get_data();address=pe.OPTIONAL_HEADER.ImageBase+section.VirtualAddress;self.put(address,raw)
  self.readonlyData=dict(address=hex(address),bytes=len(raw),sha256=hashlib.sha256(raw).hexdigest())
  self.constants=[]
  for a,size in [(0xbf93b4,4),(0x77afc8,80)]:
   raw=self.pe.bytes_at(a,size);self.put(a,raw);self.constants.append(dict(address=hex(a),bytes=raw.hex()))
  for a in [END,0x77a888,0x77ae15,*self.services]:self.put(a,b'\xcc')
  for a,value in [(0xb187dc,FREE),(0xb187e0,MALLOC),(0xb18838,0x10052400),(0xc7169c,APP)]:self.put(a,struct.pack('<I',value))
  self.regions=[(0,0x1000),(P,0x4000),(APP,0x2b000),(HEAP,0x200000),(STACK,0x20000),(0xc7d000,0x3000)]
  for a,n in self.regions:self.u.mem_map(a,n)
  self.u.hook_add(U.UC_HOOK_CODE,self.hook);self.u.hook_add(U.UC_HOOK_MEM_WRITE,self.guard)
 def put(self,a,raw):
  for page in range(a&~4095,(a+len(raw)+4095)&~4095,4096):
   if page not in self.pages:self.u.mem_map(page,4096);self.pages.add(page)
  self.u.mem_write(a,raw)
 def pi(self,a,n):self.u.mem_write(a,struct.pack('<I',n&0xffffffff))
 def pf(self,a,n):self.u.mem_write(a,struct.pack('<f',n))
 def ri(self,a):return struct.unpack('<I',self.u.mem_read(a,4))[0]
 def rf(self,a):return struct.unpack('<f',self.u.mem_read(a,4))[0]
 def pb(self,a,n):self.u.mem_write(a,bytes([int(n)]))
 def rb(self,a):return bool(self.u.mem_read(a,1)[0])
 def alloc(self,n,owned=False):
  assert 0<n<0x100000;address=self.heap;self.heap=(address+n+15)&~15;assert self.heap<HEAP+0x200000
  if owned:self.owned[address]=n
  return address
 def cstring(self,a):
  result=bytearray()
  for i in range(256):
   b=self.u.mem_read(a+i,1)[0]
   if not b:return result.decode('ascii')
   result.append(b)
  raise RuntimeError('Unbounded native string')
 def set_string(self,a,text):
  raw=text.encode('ascii');capacity=15 if len(raw)<16 else len(raw)|15
  target=a if capacity==15 else self.alloc(capacity+1)
  if target!=a:self.pi(a,target)
  self.u.mem_write(target,raw+b'\0');self.pi(a+16,len(raw));self.pi(a+20,capacity)
 def string(self,a):
  count=self.ri(a+16);assert count<=72;target=a if self.ri(a+20)<16 else self.ri(a)
  text=self.cstring(target);assert len(text)==count;return text
 def ret(self,value=0):
  sp=self.u.reg_read(X.UC_X86_REG_ESP);self.u.reg_write(X.UC_X86_REG_EAX,value&0xffffffff);self.u.reg_write(X.UC_X86_REG_EIP,self.ri(sp));self.u.reg_write(X.UC_X86_REG_ESP,sp+4)
 def guard(self,u,access,a,size,value,_):
  if any(lo<=a and a+size<=hi for lo,hi in [(STACK,STACK+0x20000),(HEAP,self.heap),(0,4),(0xc7f618,0xc7f620)]):return
  raise RuntimeError(f'Unallowed costume write {a:#x}+{size}')
 def hook(self,u,a,size,_):
  if self.previous in self.branches:
   edge=self.branches[self.previous]
   if a==edge['target']:edge['taken']+=1
   elif a==edge['fallthrough']:edge['notTaken']+=1
   else:raise RuntimeError('Unexpected branch successor')
  self.previous=a
  if a in [END,0x77a888,0x77ae15]:self.done=True;u.emu_stop();return
  sp=u.reg_read(X.UC_X86_REG_ESP)
  if a==CODE['dispatch'][0]:
   assert u.reg_read(X.UC_X86_REG_ECX)==P
   self.requests.append(dict(itemId=self.ri(sp+4),layer=self.ri(sp+8)&255,name=self.string(self.ri(sp+12)),frame=s32(self.ri(sp+16))))
  if a in self.services:
   service=self.services[a];self.serviceCounts[service]+=1
   if service in ['memcpy','memmove','memset']:
    dst,src,n=(self.ri(sp+k) for k in [4,8,12]);assert n<=4096;self.guard(u,0,dst,n,0,None)
    raw=bytes([src&255])*n if service=='memset' else bytes(u.mem_read(src,n));u.mem_write(dst,raw);self.ret(dst)
   elif service in ['malloc','operatorNew']:
    n=self.ri(sp+4);assert 0<n<4096;self.ret(self.alloc(n,True))
   elif service in ['free','sizedDelete']:
    address=self.ri(sp+4);size=self.owned.pop(address)
    if service=='sizedDelete':assert size==self.ri(sp+8)
    self.ret()
   else:
    assert self.ri(sp+4)==1,'Invalid animation record entered a native error path';self.warnings.append(self.cstring(self.ri(sp+12)));self.ret()
   return
  if a not in self.pc:raise RuntimeError(f'Unrecovered animation execution {a:#x}')
  self.count+=1;self.crtCount+=int(a>=0x10000000)
  for name,(lo,hi) in {**CODE,**CRT_CODE}.items():
   if a==lo:self.helpers[name]=self.helpers.get(name,0)+1
 def setup(self,q):
  for a,n in self.regions:self.u.mem_write(a,bytes(n))
  self.heap=HEAP;self.owned={};self.requests=[];self.warnings=[];self.previous=None;self.done=False;self.animationTables=[];self.cacheBytes=0;self.immutable=[]
  self.pi(0,0xabcdef01);self.pi(P+0x168,q['flags']);self.pi(P+0x1624,q['direction'])
  config=self.alloc(4096);self.pi(APP+0x2a404,config);self.pi(APP+0x2a408,config+4096);configPointers={}
  for id in q['configs']:
   record=self.alloc(16);self.pi(record,1);self.pi(record+4,id);self.pi(config+id*4,record);configPointers[id]=record
  effect=self.alloc(max(16,16*len(q['effects'])));self.pi(P+0x150c,effect);self.pi(P+0x1510,effect+16*len(q['effects']));self.pb(P+0x1519,q['effectsDisabled'])
  for i,e in enumerate(q['effects']):
   ptr=self.alloc(8);self.pi(ptr,e['kind']);self.pi(ptr+4,e['id']);self.pi(effect+16*i,ptr);self.pi(effect+16*i+4,e['count']);self.pi(effect+16*i+8,e['timeout'])
  self.costumeBase=self.alloc(max(16,len(q['costumes'])*0x130));self.pi(P+0x1220,self.costumeBase)
  for i,slot in enumerate(q['slots']):self.pi(P+0x122c+i*16,slot['index']);self.pb(P+0x1238+i*16,slot['layer'])
  for ci,c in enumerate(q['costumes']):
   address=self.costumeBase+ci*0x130;self.pi(address+0x114,configPointers[c['configId']]);self.pb(address+0x11c,c['marked']);self.pb(address+0x11e,c['overlayEnabled'])
   animations=self.alloc(max(16,len(c['animations'])*0x13c));self.pi(address+0x74,animations);self.pi(address+0x78,len(c['animations']));self.animationTables.append({animations+i*0x13c:i for i in range(len(c['animations']))})
   for i,a in enumerate(c['animations']):
    ap=animations+i*0x13c;self.set_string(ap,a['name']);self.pi(ap+0x30,a['frameCount']);self.pb(ap+0x34,a['loop'])
    for key,offset,recordsize,countoff,framesoff,endoff in [('layers',0x18,0x6c,8,4,0x68),('channels',0x20,0x54,12,8,0x50)]:
     tracks=self.alloc(max(16,16*len(a[key])));self.pi(ap+offset,tracks);self.pi(ap+offset+4,len(a[key]))
     for j,ends in enumerate(a[key]):
      frames=self.alloc(recordsize*len(ends));self.pi(tracks+j*16+framesoff,frames);self.pi(tracks+j*16+countoff,len(ends))
      for k,end in enumerate(ends):self.pi(frames+k*recordsize+endoff,end)
    events=self.alloc(max(16,len(a['events'])*8));self.pi(ap+0x28,events);self.pi(ap+0x2c,len(a['events']))
    for j,e in enumerate(a['events']):self.pi(events+j*8,e['id']);self.pi(events+j*8+4,e['frame'])
    self.immutable.append((ap,bytes(self.u.mem_read(ap,0x13c))))
   for key,offset in [('base',0x30),('overlay',0x50)]:
    s=c[key];target=address+offset;self.pi(target+4,0 if s['animation'] is None else animations+s['animation']*0x13c);self.pf(target+16,s['frame']);self.pb(target+20,s['playing']);self.pi(target+24,s['events']);self.pi(target+28,s['history'])
    for cache,off in [('layers',8),('channels',12)]:
     if not s[cache]:continue
     length=len(s[cache])*4+4;ptr=self.alloc(length,True);self.pi(ptr,length);self.cacheBytes+=length;self.pi(target+off,ptr+4)
     for j,index in enumerate(s[cache]):self.pi(ptr+4+j*4,index)
  self.pi(0xc7f618,self.cacheBytes)
  self.sp=STACK+0x18000;self.bp=self.sp+0x1000
  for name in ['EAX','EBX','ECX','EDX','ESI','EDI','EBP']:self.u.reg_write(getattr(X,'UC_X86_REG_'+name),0)
  for i in range(8):self.u.reg_write(getattr(X,'UC_X86_REG_XMM'+str(i)),0)
  for name,value in [('ESP',self.sp),('EBP',self.bp),('ECX',P),('EDI',P),('ESI',P+0x1508),('EFLAGS',2),('MXCSR',0x1f80),('FPCW',0x37f),('FPSW',0),('FPTAG',0xffff)]:self.u.reg_write(getattr(X,'UC_X86_REG_'+name),value)
 def dump(self,q):
  costumes=[]
  for ci,c in enumerate(q['costumes']):
   address=self.costumeBase+ci*0x130;out=dict(marked=self.rb(address+0x11c))
   for key,offset in [('base',0x30),('overlay',0x50)]:
    sp=address+offset;ptr=self.ri(sp+4);index=self.animationTables[ci][ptr] if ptr else None;a=c['animations'][index] if index is not None else dict(layers=[],channels=[])
    out[key]=dict(animation=index,frame=self.rf(sp+16),frameBits=self.ri(sp+16),playing=self.rb(sp+20),events=self.ri(sp+24),history=self.ri(sp+28),layers=[s32(self.ri(self.ri(sp+8)+j*4)) for j in range(len(a['layers']))],channels=[s32(self.ri(self.ri(sp+12)+j*4)) for j in range(len(a['channels']))])
   costumes.append(out)
  assert self.ri(0xc7f61c)==0
  return dict(requests=self.requests,costumes=costumes,warnings=self.warnings,cacheBytes=self.ri(0xc7f618))
 def run(self,q):
  self.setup(q)
  if q['mode']=='request':
   r=q['request'];text=self.alloc(24);self.set_string(text,r['name']);self.pi(self.sp,END)
   for offset,value in [(4,r['itemId']),(8,r['layer']),(12,text),(16,r['frame']),(20,0x12345678)]:self.pi(self.sp+offset,value)
   start=CODE['dispatch'][0];expected=self.sp+24
  else:start=CODE['movement'][0];expected=self.sp
  self.u.emu_start(start,END+1,count=2000000)
  assert self.done and self.u.reg_read(X.UC_X86_REG_ESP)==expected and self.ri(0)==0xabcdef01
  assert self.u.reg_read(X.UC_X86_REG_EBP)==self.bp and self.u.reg_read(X.UC_X86_REG_EDI)==P and self.u.reg_read(X.UC_X86_REG_ESI)==P+0x1508
  for address,data in self.immutable:assert bytes(self.u.mem_read(address,len(data)))==data,'Animation definition was mutated'
  return dict(input=q,native=self.dump(q))

IDS=[93,77,298,299,58,313]
def animation(name,loop=True):return dict(name=name,frameCount=4,loop=loop,layers=[[0,2,4],[1,4]],channels=[[0,3,4]],events=[dict(id=1,frame=0),dict(id=33,frame=1),dict(id=-1,frame=0)])
def costume(id):
 names=['Other','HeadLeft','HeadUp','HeadRight','HeadDown','WalkLeft','WalkUp','WalkRight','WalkDown','Blink','Shimmer']
 animations=[animation(n) for n in names]+[animation(n+'_Overlay') for n in names]
 def state(index):return dict(animation=index,frame=2.5,playing=False,events=0x80,history=0x100,layers=[1,0],channels=[1])
 return dict(configId=id,marked=False,overlayEnabled=True,animations=animations,base=state(0),overlay=state(len(names)))
def base(ids=[58]):
 return dict(mode='movement',flags=0,direction=0,effectsDisabled=False,configs=IDS,costumes=[costume(i) for i in ids],effects=[],slots=[dict(index=i if i<len(ids) else -1,layer=1 if i<len(ids) and ids[i] in [58,313] else 0) for i in range(15)])
def fixtures():
 rows=[]
 def add(q,label):rows.append(dict(label=label,input=copy.deepcopy(q)))
 for id in IDS:
  for direction in [-1,0,1,2,3,4]:
   for timeout in ([0,89,90] if id==58 else [-1,0,1] if id==299 else [1]):
    for count in [-1,0,1]:
     q=base([id]);q.update(direction=direction,effects=[dict(kind=3,id=id,count=count,timeout=timeout)]);add(q,'movement direction timeout and presence '+str(id))
 for flags in itertools.product([False,True],repeat=6):
  q=base(IDS);q['effects']=[dict(kind=1,id=id,count=1,timeout=100) for id,enabled in zip(IDS,flags) if enabled];add(q,'coexisting effect precedence')
 for kind in [0,1,2,3,4,99]:
  for disabled in [False,True]:
   q=base();q.update(effectsDisabled=disabled,effects=[dict(kind=kind,id=58,count=0,timeout=100)]);add(q,'effect kind and disabled')
 q=base(IDS);q.update(flags=0x4000,effects=[dict(kind=1,id=id,count=1,timeout=100) for id in IDS]);add(q,'interpolated caller skips costumes')
 q=base([299,58]);q['effects']=[dict(kind=1,id=299,count=1,timeout=0),dict(kind=1,id=299,count=1,timeout=100),dict(kind=3,id=58,count=1,timeout=90)];add(q,'first duplicate effect controls timeout')
 for current in ['same','different','missing']:
  for looping in [False,True]:
   for playing in [False,True]:
    for overlay in [False,True]:
     q=base();q.update(mode='request',request=dict(itemId=58,layer=1,name='HeadRight',frame=-1));c=q['costumes'][0];c['overlayEnabled']=overlay
     if current=='same':c['base']['animation']=3;c['overlay']['animation']=14
     elif current=='missing':c['base'].update(animation=None,layers=[],channels=[]);c['overlay'].update(animation=None,layers=[],channels=[])
     for s in [c['base'],c['overlay']]:
      s['playing']=playing
      if s['animation'] is not None:c['animations'][s['animation']]['loop']=looping
     add(q,'same name loop and playback state')
 for frame in [0,1,2,4,5,100000,2147483647]:
  q=base();q.update(mode='request',request=dict(itemId=58,layer=1,name='HeadRight',frame=frame));add(q,'explicit frame clamp and cache seek')
 for variant in ['wrong-layer','missing-config','missing-name','missing-overlay','no-slots','last-slot','duplicate-slot','same-name-first-record','long-name']:
  q=base();q.update(mode='request',request=dict(itemId=58,layer=1,name='HeadRight',frame=-1));c=q['costumes'][0]
  if variant=='wrong-layer':q['request']['layer']=0
  elif variant=='missing-config':q['request']['itemId']=500
  elif variant=='missing-name':q['request']['name']='NotPresent'
  elif variant=='missing-overlay':c['animations']=c['animations'][:14];c['overlay']['animation']=11
  elif variant=='no-slots':q['slots'][0]['index']=-1
  elif variant=='last-slot':q['slots'][14]=q['slots'][0];q['slots'][0]=dict(index=-1,layer=0)
  elif variant=='duplicate-slot':q['slots'][1]=dict(index=0,layer=1)
  elif variant=='same-name-first-record':c['animations'].append(animation('HeadRight',False))
  elif variant=='long-name':q['request']['name']='PreparedLongAnimationName';c['animations'] += [animation(q['request']['name']),animation(q['request']['name']+'_Overlay')]
  add(q,variant)
 for count in [1,2,17,1000000]:
  for frame in [0,count,count+1]:
   q=base();q.update(mode='request',request=dict(itemId=58,layer=1,name='HeadRight',frame=frame))
   for index in [3,14]:q['costumes'][0]['animations'][index]['frameCount']=count
   add(q,'positive frame count domain')
 for layer_count,channel_count,frame in itertools.product([0,1,8],[0,1,8],[-1,1]):
  q=base();q.update(mode='request',request=dict(itemId=58,layer=1,name='HeadRight',frame=frame));c=q['costumes'][0]
  for index,lc,cc in [(3,layer_count,channel_count),(14,channel_count,layer_count)]:
   c['animations'][index].update(layers=[[0,1,4] for _ in range(lc)],channels=[[0,1,4] for _ in range(cc)])
  add(q,'changed and empty track allocation shapes')
 for frame in [0,1,4]:
  q=base();q.update(mode='request',request=dict(itemId=58,layer=1,name='HeadRight',frame=frame));c=q['costumes'][0]
  for index in [3,14]:c['animations'][index]['events']=[dict(id=id,frame=1) for id in [0,31,32,63,-1,-32,2147483647,-2147483648]]
  add(q,'event id shift modulo 32')
 for variant in ['empty-animation-table','repeated-explicit-frame','negative-min','negative-two','different-config-pointer','already-marked-skip','max-name']:
  q=base();q.update(mode='request',request=dict(itemId=58,layer=1,name='HeadRight',frame=-1));c=q['costumes'][0]
  if variant=='empty-animation-table':
   c['animations']=[]
   for s in [c['base'],c['overlay']]:s.update(animation=None,layers=[],channels=[])
  elif variant=='repeated-explicit-frame':q['slots'][1]=dict(index=0,layer=1);q['request']['frame']=1
  elif variant=='negative-min':q['request']['frame']=-2147483648
  elif variant=='negative-two':q['request']['frame']=-2
  elif variant=='different-config-pointer':c['configId']=77
  elif variant=='already-marked-skip':q.update(mode='movement',flags=0x4000);c['marked']=True
  elif variant=='max-name':q['request']['name']='N'*64;c['animations'].append(animation(q['request']['name']))
  add(q,variant)
 return rows

def main():
 h=Harness();cases=[]
 for i,row in enumerate(fixtures()):
  try:cases.append(dict(label=row['label'],**h.run(row['input'])))
  except Exception as error:raise RuntimeError(f'Fixture {i}: {row["label"]}: {error}') from error
 source_names=['00779b40','00759f50','009305f0','00930980','0040a5d0','0040aaf0','00408830','0040a1b0','00408e00','00408b90','00408c10','00408c90','00a648b0']
 sources=[A/'native_full/pseudocode'/f'{n}.c' for n in source_names]
 result=dict(schemaVersion=1,peSha256=h.pe.sha,crtPath=str(CRT),crtSha256=CRT_SHA,scope=__doc__,cases=cases,totalCases=len(cases),executedInstructions=h.count,crtInstructions=h.crtCount,helperCounts=h.helpers,serviceCounts=h.serviceCounts,snippets=h.snippets,readonlyData=h.readonlyData,constants=h.constants,branches=list(h.branches.values()),adapters=[dict(address=hex(a),service=n) for a,n in h.services.items()],sourceFiles=[dict(path=str(p),sha256=hashlib.sha256(p.read_bytes()).hexdigest()) for p in sources],generatorSha256=hashlib.sha256(Path(__file__).read_bytes()).hexdigest(),dependencySha256={'verify-native-movement.py':hashlib.sha256((R/'scripts/verify-native-movement.py').read_bytes()).hexdigest()},limits=['Prepared animation records, no ANM2 loading/rendering or timeline advancement','Successful host heap services; ownerless allocation accounting prepared','Only finite positive frameCount nextafterf path; no DLL initialization or OS calls','Movement slice stops before Jupiter; no full input/control/physics composition'])
 (R/'qa/native-costume-animation-evidence.json').write_text(json.dumps(result,indent=2)+'\n',encoding='utf8');print(json.dumps({k:result[k] for k in ['totalCases','executedInstructions','crtInstructions','helperCounts','serviceCounts']}))

if __name__=='__main__':main()
