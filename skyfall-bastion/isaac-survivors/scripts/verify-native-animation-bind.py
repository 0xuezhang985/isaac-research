"""Prepared warm animation-cache binding with original ownership and array code.

Real resource-path resolver runs against explicitly empty archive registrations;
absolute paths use an explicit _access device. Cold parse, path initialization,
graphics upload and active resource callbacks stop before their true entries.
"""
from pathlib import Path
import copy,hashlib,importlib.util,json,struct
R=Path(__file__).resolve().parents[1];O=R/'qa/native-animation-bind';O.mkdir(exist_ok=True)
s=importlib.util.spec_from_file_location('bind_init',R/'scripts/verify-native-entity-init.py');I=importlib.util.module_from_spec(s);s.loader.exec_module(I)
E,S,N,D,P,T,C,A,U,X=I.E,I.S,I.N,I.D,I.P,I.T,I.C,I.A,I.U,I.X
from capstone import Cs,CS_ARCH_X86,CS_MODE_32
import pefile
EXTRA=[0x40bd50,0x40db90,0x40e110,0x40e2b0,0xa159d0,0x416490,0xa17180,0xa16c60,0xa5a7a0,0xa524b0,0xa648b0,0xa0f4e0,0x40ccd0,0x40cf00,0x4081d0,0x408310,0x40cf50,0x40c7f0,0x40c630,0x407a60,0x40d040,0x408830,0xaef5c4,0xaef624,0xaef638,0xaef6ad,0xaf0430]
EXTRA += [0xa0f4c0,0xaef15c,0xa0f500]
STOP={0xa16060:'search-path-init',0x40ed50:'cold-animation-load',0x40c000:'graphics-load',0xa112c0:'logger',0xa17f40:'mod-resource-probe',0x651990:'archive-entry',0xa68790:'archive-path-format'}
API_NAMES=['strncpy_s','strcat_s','malloc','free','_access']
def path_hash(text):
 h=5381
 for b in text.encode('ascii'):h=(h*33+(b+32 if 65<=b<=90 else 47 if b==92 else b))&0xffffffff
 return h

class Harness(I.Harness):
 def __init__(self):
  self.bindActive=False;super().__init__();self.bindCode={};self.bindInstructions=0;self.bindCalls={};self.serviceCounts={};self.osTrace=[];self.joinedGuards=0;self.rngGuards=0
  extra=EXTRA+[self.ri(0xb18a28)]
  for line in (A/'native_full/functions.jsonl').open(encoding='utf8'):
   r=json.loads(line)
   if int(r['address'],16) in extra:
    for i,b in enumerate(r['body']):self.bindCode[r['address']+'_'+str(i)]=(int(b['start'],16),int(b['end'],16)+1)
  cs=Cs(CS_ARCH_X86,CS_MODE_32)
  for name,(lo,hi) in self.bindCode.items():
   raw=self.pe.bytes_at(lo,hi-lo);self.put(lo,raw);self.snippets.append(dict(name=name,start=hex(lo),endExclusive=hex(hi),bytes=len(raw),sha256=hashlib.sha256(raw).hexdigest()))
   for i in cs.disasm(raw,lo):
    self.pc.add(i.address)
    if i.mnemonic.startswith('j') and i.mnemonic!='jmp':self.branches[i.address]=dict(address=hex(i.address),function=name,target=int(i.op_str,16),fallthrough=i.address+i.size,taken=0,notTaken=0)
  self.bindApis={};self.bindImports=[]
  for lib in pefile.PE(str(A/'native_target/isaac-ng.exe')).DIRECTORY_ENTRY_IMPORT:
   for imp in lib.imports:
    n=imp.name.decode() if imp.name else ''
    if n in API_NAMES:
     addr=0x30006000+16*API_NAMES.index(n);self.bindApis[addr]=n;self.put(addr,b'\xcc');self.pi(imp.address,addr);self.bindImports.append(dict(name=n,address=hex(imp.address),target=hex(addr)))
  assert set(self.bindApis.values())==set(API_NAMES)
  for a in STOP:self.put(a,b'\xcc')
  for a,n in [(0xc379e0,32),(0xc37b14,4),(0xc78ee0,8),(0xc798b8,12),(0xc798e4,4),(0xc79c40,8),(0xc7de78,4),(0xc7163c,4)]:self.put(a,bytes(n))
  self.put(0xc3799c,self.pe.bytes_at(0xc3799c,16))
  self.layerConstants=[self.ri(0xc3799c+i*4) for i in range(4)]
  for page in self.pages:self.u.mem_protect(page,4096,U.UC_PROT_READ|U.UC_PROT_EXEC)
  for page in [0xc34000,0xc37000,0xc78000,0xc79000,0xc7a000,0xc7b000,0xc7d000,0xc7e000,0xc7f000,0xc71000,0xc5d000]:self.u.mem_protect(page,4096,U.UC_PROT_READ|U.UC_PROT_WRITE)
 def fault(self,u,access,address,size,value,_):
  (O/'memory-fault.json').write_text(json.dumps(dict(address=hex(address),size=size,access=access,pc=hex(u.reg_read(X.UC_X86_REG_EIP))),indent=2)+'\n',encoding='utf8');return False
 def guard(self,u,access,a,size,value,_):
  if self.bindActive and any(lo<=a and a+size<=hi for lo,hi in [(C.DATA,self.heap),(0xc79c40,0xc79c48),(0xc7f618,0xc7f620)]):return
  return super().guard(u,access,a,size,value,_)
 def cstr(self,a):
  b=bytearray()
  for i in range(512):
   v=self.u.mem_read(a+i,1)[0]
   if not v:return b.decode('ascii')
   b.append(v)
  raise RuntimeError('Unbounded string')
 def strval(self,a):
  v=self.cstr(a if self.ri(a+20)<16 else self.ri(a));assert len(v)==self.ri(a+16);return v
 def bstring(self,a,text):
  raw=text.encode('ascii');cap=15 if len(raw)<16 else len(raw)|15;dest=a
  if cap>15:
   base=self.owned_alloc(cap+5);self.pi(base,cap+5);dest=base+4;self.pi(a,dest);self.pi(0xc7f618,self.ri(0xc7f618)+cap+5)
  self.u.mem_write(dest,raw+b'\0');self.pi(a+16,len(raw));self.pi(a+20,cap)
 def owned_alloc(self,n):
  assert 0<n<=8192;addr=self.allocate(n);self.owned[addr]=n;self.u.mem_write(addr,b'\xa5'*n);self.colorRegions.append((addr,addr+n));return addr
 def heap_free(self,addr,n=None):
  assert addr in self.owned and addr not in self.bindFreed,hex(addr)
  if n is not None:assert self.owned[addr]==n,(hex(addr),self.owned[addr],n)
  self.bindFreed.add(addr)
 def hook(self,u,a,size,_):
  if not self.bindActive:return super().hook(u,a,size,_)
  if a==self.bindReturn:self.bindPhase='returned';self.done=True;u.emu_stop();return
  if a in STOP:
   self.bindPhase=STOP[a];self.bindBoundary=hex(a);self.done=True;u.emu_stop();return
  sp=u.reg_read(X.UC_X86_REG_ESP)
  if a in self.bindApis or a in [0xaf05df,0xaf08bd,0xaf05e5,D.QPC,D.QPF,*self.osAddresses]:
   self.previous=None;n=self.bindApis.get(a,{0xaf05df:'memcpy',0xaf08bd:'memmove',0xaf05e5:'memset',0xa0f4c0:'new',0xaef15c:'sizedDelete',D.QPC:'QPC',D.QPF:'QPF'}.get(a,self.osAddresses.get(a)))
   self.serviceCounts[n]=self.serviceCounts.get(n,0)+1
   if n in ['memcpy','memmove','memset']:
    dest,src,count=[self.ri(sp+i) for i in [4,8,12]];assert count<=8192;self.guard(u,0,dest,count,0,None)
    u.mem_write(dest,bytes([src&255])*count if n=='memset' else bytes(u.mem_read(src,count)));self.ret(dest)
   elif n in ['malloc','new']:self.ret(self.owned_alloc(self.ri(sp+4)))
   elif n in ['free','sizedDelete']:self.heap_free(self.ri(sp+4),self.ri(sp+8) if n=='sizedDelete' else None);self.ret()
   elif n in ['strncpy_s','strcat_s']:
    dest,cap,src=[self.ri(sp+i) for i in [4,8,12]];text=self.cstr(src)
    if n=='strncpy_s':text=text[:self.ri(sp+16)]
    else:text=self.cstr(dest)+text
    assert len(text)<cap<=512;self.guard(u,0,dest,len(text)+1,0,None);u.mem_write(dest,text.encode('ascii')+b'\0');self.ret(0)
   elif n=='_access':
    name=self.cstr(self.ri(sp+4));assert self.ri(sp+8)==0;exists=name in self.bindQ['existingFiles'];self.osTrace.append(dict(name=name,exists=exists));self.ret(0 if exists else 0xffffffff)
   elif n in ['QPC','QPF']:
    ptr=self.ri(sp+4);self.counter+=100 if n=='QPC' else 0;self.guard(u,0,ptr,8,0,None);u.mem_write(ptr,struct.pack('<Q',self.counter if n=='QPC' else 10000000));self.ret(1,4)
   else:
    ptr=self.ri(sp+4);assert self.owned[ptr-4]==32 and ptr-4 not in self.bindFreed
    if n=='InitializeCriticalSection':self.bindLocked[ptr]=False
    elif n=='EnterCriticalSection':assert self.bindLocked[ptr] is False;self.bindLocked[ptr]=True
    elif n=='LeaveCriticalSection':assert self.bindLocked[ptr] is True;self.bindLocked[ptr]=False
    else:assert self.bindLocked.pop(ptr) is False
    self.ret(0,4)
   return
  if a==0x416490:self.lookupKeys.append(self.ri(self.ri(sp+8)))
  if a==0xa17180:self.resolverCalls.append(self.cstr(self.ri(sp+4)))
  if a in EXTRA:self.bindCalls[hex(a)]=self.bindCalls.get(hex(a),0)+1
  if self.previous in self.branches:
   b=self.branches[self.previous]
   if a==b['target']:b['taken']+=1
   elif a==b['fallthrough']:b['notTaken']+=1
   else:raise RuntimeError('Unexpected branch successor')
  self.previous=a
  if a not in self.pc:raise RuntimeError(f'Unrecovered bind instruction {a:#x}')
  self.instructions+=1;self.bindInstructions+=1
 def setup_bind(self,q,actor=None):
  self.bindQ=q;self.owned={};self.bindFreed=set();self.bindLocked={};self.lookupKeys=[];self.resolverCalls=[];self.osTrace=[];self.nodes=[];self.cacheTables=[];self.layerDefs={};self.channels={};self.animationTables={};self.eventTables={};self.counter=1000
  for a in [0xc7de78,0xc7f618,0xc7f61c,0xc7163c,0xc79c40,0xc79c44,0xc37b14]:self.pi(a,0)
  self.pi(0xc798e4,q['renderFlags']);self.u.mem_write(0xc379e0,bytes(32)) # Explicit empty archive registry, not loaded filesystem.
  paths=self.allocate(max(4,len(q['paths'])*4))
  for i,text in enumerate(q['paths']):ptr=self.allocate(len(text)+1);self.u.mem_write(ptr,text.encode('ascii')+b'\0');self.pi(paths+i*4,ptr)
  self.pi(0xc798b8,paths);self.pi(0xc798bc,paths+len(q['paths'])*4);self.pi(0xc798c0,paths+len(q['paths'])*4)
  keys=[]
  for ci,c in enumerate(q['caches']):
   node=self.allocate(0x60);self.nodes.append(node);k=path_hash(c['keyName']);keys.append(k);self.pi(node+16,k);self.pb(node+20,c['stale']);self.pi(node+0x50,c['refs']);self.colorRegions.append((node+0x50,node+0x54))
   layers=self.allocate(max(56,56*len(c['layers'])));self.pi(node+0x18,layers);self.pi(node+0x1c,len(c['layers']))
   for i,x in enumerate(c['layers']):a=layers+i*56;self.bstring(a+8,x['name']);self.bstring(a+32,x['sheet']);self.layerDefs[a]=(ci,i)
   animation=self.allocate(max(16,0x13c*c['animationCount']));self.pi(node+0x20,animation);self.pi(node+0x24,c['animationCount']);self.animationTables[animation]=ci
   channels=self.allocate(max(24,24*len(c['channels'])));self.pi(node+0x28,channels);self.pi(node+0x2c,len(c['channels']));self.channels[channels]=ci
   for i,text in enumerate(c['channels']):self.bstring(channels+i*24,text)
   events=self.allocate(max(8,8*c['eventCount']));self.pi(node+0x30,events);self.pi(node+0x34,c['eventCount']);self.eventTables[events]=ci;self.bstring(node+0x38,c['defaultAnimation'])
  assert len(keys)==len(set(keys));head=self.allocate(24);self.pb(head+13,1);self.pi(head,head);self.pi(head+8,head)
  def tree(indices,parent):
   if not indices:return head
   m=len(indices)//2;n=self.nodes[indices[m]];self.pi(n+4,parent);self.pi(n,tree(indices[:m],n));self.pi(n+8,tree(indices[m+1:],n));return n
  self.pi(head+4,tree(sorted(range(len(keys)),key=lambda i:keys[i]),head));self.pi(0xc78ee0,head);self.pi(0xc78ee4,len(keys))
  self.sprite=actor+0x48 if actor is not None else self.allocate(0x114);a=self.sprite;self.u.mem_write(a,bytes(0x114));self.colorRegions.append((a,a+0x114));self.bstring(a,q['sprite']['filename']);self.bstring(a+24,q['sprite']['defaultAnimation']);self.pi(a+0x110,q['sprite']['flags']);self.pi(a+0x10c,q['sprite']['shadowIndex']);self.pb(a+0x109,q['sprite']['ready'])
  for key,off in [('base',0x30),('overlay',0x50)]:
   b=a+off;x=q['sprite'][key];self.pf(b+16,x['frame']);self.pb(b+20,x['playing']);self.pi(b+24,x['events']);self.pi(b+28,x['history'])
   for name,o in [('layers',8),('channels',12)]:
    if x[name]:
     size=4+4*len(x[name]);ptr=self.owned_alloc(size);self.pi(ptr,size);self.pi(b+o,ptr+4);self.pi(0xc7f618,self.ri(0xc7f618)+size)
     for i,v in enumerate(x[name]):self.pi(ptr+4+i*4,v)
  self.initialLiveBytes=sum(self.owned.values());self.immutable=[]
  for n in self.nodes:
   self.immutable.append((n+0x18,bytes(self.u.mem_read(n+0x18,0x38))))
  for a in self.layerDefs:self.immutable.append((a,bytes(self.u.mem_read(a,56))))
  for table,key,size in [(self.animationTables,'animationCount',0x13c),(self.channels,'channels',24),(self.eventTables,'eventCount',8)]:
   for ptr,ci in table.items():
    count=q['caches'][ci][key];count=len(count) if isinstance(count,list) else count
    self.immutable.append((ptr,bytes(self.u.mem_read(ptr,count*size))))
 def snapshot_bind(self):
  a=self.sprite
  def anim(off):
   b=a+off
   def cache(o):
    ptr=self.ri(b+o)
    return [] if not ptr else [self.si(v) for v in range(ptr,ptr+self.ri(ptr-4)-4,4)]
   return dict(animationPresent=bool(self.ri(b+4)),frameBits=self.ri(b+16),playing=bool(self.u.mem_read(b+20,1)[0]),events=self.ri(b+24),history=self.ri(b+28),layers=cache(8),channels=cache(12))
  layers=[];count=self.ri(a+0x80);base=self.ri(a+0x7c)
  for i in range(count):
   b=base+i*0xa0;raw=bytearray(self.u.mem_read(b,0xa0));definition=self.layerDefs[self.ri(b)];ref=self.ri(b+0x9c)
   for off,n in [(0,32),(0x98,8)]:raw[off:off+n]=bytes(n)
   layers.append(dict(definition=list(definition),owner=self.ri(b+4)==a,sheet=self.strval(b+8),words=list(struct.unpack('<40I',raw)),reference=dict(counts=self.ri(ref+4),mutexFlag=self.ri(ref+12),lockLive=self.ri(ref+16) in self.bindLocked,payload=bool(self.ri(ref+20)))))
  return dict(phase=self.bindPhase,boundary=self.bindBoundary,filename=self.strval(a),filenameCapacity=self.ri(a+20),defaultAnimation=self.strval(a+24),defaultCapacity=self.ri(a+44),base=anim(0x30),overlay=anim(0x50),flags=self.ri(a+0x110),ready=bool(self.u.mem_read(a+0x109,1)[0]),shadowIndex=self.si(a+0x10c),layers=layers,layerStoragePresent=bool(base),tables=dict(animations=self.animationTables.get(self.ri(a+0x74)),animationCount=self.ri(a+0x78),channels=self.channels.get(self.ri(a+0x84)),channelCount=self.ri(a+0x88),events=self.eventTables.get(self.ri(a+0x8c)),eventCount=self.ri(a+0x90)),refs=[self.ri(n+0x50) for n in self.nodes],lookupKeys=list(self.lookupKeys),resolverCalls=list(self.resolverCalls),fileChecks=list(self.osTrace),trackedCacheBytes=self.ri(0xc7f618),profileTicks=list(struct.unpack('<2I',self.u.mem_read(0xc79c40,8))))
 def run_bind(self,q):
  self.bindActive=False;self.initActive=False;self.poolActive=False;prior=None;joined=q['entry']=='joined'
  if joined:
   prior=I.Harness.run_init(self,q['initSetup'])['native'];assert prior['result']['phase']=='animation-bind';actor=self.actor;start=0x40bd50;returnAddress=self.ri(self.u.reg_read(X.UC_X86_REG_ESP));seh=self.ri(0)
  else:
   self.deathActive=False;D.Harness.prepare(self,D.fixture());actor=None;start={'bind':0x40bd50,'load':0x40db90,'add':0x40e110,'release':0x40e2b0}[q['entry']]
  originalActor=bytes(self.u.mem_read(actor,0x4c0)) if joined else None
  originalRng=self.rng_snapshot() if joined and q['initSetup']['factorySetup']['entry']=='death' else None
  self.setup_bind(q,actor);self.initActive=self.poolActive=self.audioActive=self.deathActive=False;steps=[]
  for index,r in enumerate(q['requests']):
   self.done=False;self.previous=None;self.bindPhase=None;self.bindBoundary=None
   if joined:
    assert index==0;sp=self.u.reg_read(X.UC_X86_REG_ESP);name=self.ri(sp+4);assert self.strval(name)==r['filename'];self.bindReturn=returnAddress
   else:
    self.registers(start,0);sp=self.sp;name=self.allocate(24);self.bstring(name,r['filename']);self.pi(sp+4,name);self.pi(sp+8,r['loadGraphics'] if q['entry']=='bind' else self.sprite);self.u.reg_write(X.UC_X86_REG_ECX,self.sprite);self.bindReturn=P.END;seh=self.ri(0)
   self.bindActive=True;self.u.emu_start(start,0xffffffff,count=500000);self.bindActive=False;assert self.done
   if self.bindPhase=='returned':
    expected=sp+(12 if q['entry'] in ['bind','joined','load'] else 8)
    assert self.u.reg_read(X.UC_X86_REG_ESP)==expected,(hex(self.u.reg_read(X.UC_X86_REG_ESP)),hex(expected))
    assert self.ri(0)==seh
   steps.append(self.snapshot_bind())
   for ptr,raw in self.immutable:assert bytes(self.u.mem_read(ptr,len(raw)))==raw,'Borrowed definition mutated'
   if self.bindPhase!='returned':break
  if joined:
   assert self.bindReturn==0x5cdba5
   current=bytes(self.u.mem_read(actor,0x4c0));assert current[:0x48]==originalActor[:0x48] and current[0x15c:]==originalActor[0x15c:];self.joinedGuards+=1
  if originalRng:assert self.rng_snapshot()==originalRng;self.rngGuards+=1
  return dict(input=copy.deepcopy(q),native=dict(prior=prior,steps=steps))

def cache(name='gfx/fixture.anm2'):
 return dict(keyName=name,refs=2,stale=False,layers=[dict(name='body',sheet='body.png'),dict(name='shadow',sheet='shade.png'),dict(name='*glow',sheet='glow.png')],channels=['event','*fx'],defaultAnimation='Idle',animationCount=2,eventCount=1)
def fixture():
 def state():return dict(frame=2.5,playing=True,events=7,history=9,layers=[2,0],channels=[1])
 return dict(entry='bind',paths=['gfx/',''],caches=[cache()],requests=[dict(filename='fixture.anm2',loadGraphics=False)],existingFiles=[],renderFlags=0,sprite=dict(filename='',defaultAnimation='Old',flags=0x80,shadowIndex=5,ready=False,base=state(),overlay=state()))
def main():
 h=Harness();cases=[]
 def add(q,label):
  try:cases.append(dict(label=label,**h.run_bind(q)))
  except Exception:
   (O/'failed-input.json').write_text(json.dumps(dict(index=len(cases),label=label,input=q),indent=2)+'\n',encoding='utf8');raise
 add(fixture(),'warm cached binding with real layers, cache release and flags')
 for entry in ['add','release','load']:
  for refs in [0,1,2,0x7fffffff,0xffffffff]:
   q=fixture();q['entry']=entry;q['caches'][0]['refs']=refs;add(q,'direct '+entry+' with reference boundary/wrap')
 for layers in [[],[dict(name='shadow',sheet='')],[dict(name='Shadow',sheet='x')],[dict(name='*shadow',sheet='y')],[dict(name='shadow',sheet='s'),dict(name='shadow',sheet='t')],[dict(name='*long-layer-name-here',sheet='very-long-sprite-filename.png')]]:
  for flags in [0,4]:
   q=fixture();q['renderFlags']=flags;q['caches'][0]['layers']=layers;add(q,'layer constructors, exact shadow name, last shadow and render flags')
 for channels in [[],['normal'],['*'],['','long-channel-name-here'],['normal','*long-channel-name-here']]:
  q=fixture();q['caches'][0]['channels']=channels;q['sprite']['flags']=0x400;add(q,'channel marker ORs without clearing preexisting flags')
 for name in ['fixture.anm2','FIXTURE.ANM2','sub\\FILE.anm2','long-animation-fixture-name.anm2']:
  for slot in [0,1,2]:
   q=fixture();q['paths']=['mod/','resources/',''];q['requests'][0]['filename']=name;q['caches'][0]['keyName']=q['paths'][slot]+name.lower().replace('\\','/');q['caches'][0]['defaultAnimation']='long-default-animation-name';add(q,'ordered search paths and normalized hash, long strings')
 q=fixture();q['paths']=['first/','second/'];q['caches']=[cache('second/fixture.anm2'),cache('first/FIXTURE.ANM2')];q['caches'][1]['defaultAnimation']='First';add(q,'search path order beats cache node order')
 for name in ['old.anm2','long-old-fixture-name.anm2']:
  for refs in [0,1,2]:
   q=fixture();q['sprite']['filename']=name;q['caches'].append(dict(cache('gfx/'+name),refs=refs));add(q,'existing sprite decrements old cache before changing filename')
 for what in ['cache-miss','empty-paths','old-miss','graphics','empty-name']:
  q=fixture()
  if what=='cache-miss':q['caches']=[]
  if what=='empty-paths':q['paths']=[]
  if what=='old-miss':q['sprite']['filename']='missing.anm2'
  if what=='graphics':q['requests'][0]['loadGraphics']=True
  if what=='empty-name':q['requests'][0]['filename']=''
  add(q,'real stop boundary '+what)
 for exists in [False,True]:
  for stale in [False,True]:
   q=fixture();name=r'C:\fixture\SPRITE.anm2';normalized=name.replace('\\','/');q['paths']=[''];q['requests'][0]['filename']=name;q['caches']=[cache(normalized)];q['caches'][0]['stale']=stale;q['existingFiles']=[normalized] if exists else [];add(q,'absolute resource probe with explicit filesystem result and stale gate')
 for stale in [False,True]:
  q=fixture();q['caches'][0]['stale']=stale;q['requests']*=3;add(q,'repeated binding executes old layer destructors and balances references')
 for last in [cache('gfx/next.anm2'),dict(cache('gfx/next.anm2'),layers=[],channels=[])]:
  q=fixture();q['caches'].append(last);q['requests'].append(dict(filename='next.anm2',loadGraphics=False));add(q,'replace old owned layers with another cache, including zero layers')
 for field in ['filename','defaultAnimation']:
  q=fixture();q['sprite'][field]='a-very-long-old-animation-name';
  if field=='filename':q['caches'].append(cache('gfx/'+q['sprite'][field]))
  add(q,'existing heap string capacity retained for shorter replacement')
 initEvidence=json.loads((R/'qa/native-entity-init-evidence.json').read_text('utf8'))
 for row in [x for x in initEvidence['cases'] if x['input']['entry']=='joined']:
  q=fixture();q['entry']='joined';q['initSetup']=row['input'];add(q,'same original factory/Init stack continues through warm binding')
 sources=[A/f'native_full/pseudocode/{a:08x}.c' for a in EXTRA]+[A/'native_full/functions.jsonl',A/'native_full/symbols.jsonl']
 out=dict(schemaVersion=1,scope=__doc__,peSha256=hashlib.sha256((A/'native_target/isaac-ng.exe').read_bytes()).hexdigest(),crtPath=str(S.CRT),crtSha256=S.CRT_SHA,totalCases=len(cases),bindingExecutions=sum(len(x['native']['steps']) for x in cases),sharedStackContinuations=4,unchangedActorOutsideSpriteChecks=h.joinedGuards,unchangedGlobalRngChecks=h.rngGuards,executedInstructions=h.instructions,bindInstructions=h.bindInstructions,initInstructions=h.initInstructions,preparationInstructions=h.instructions-h.bindInstructions-h.initInstructions,helperCalls=h.bindCalls,services=h.serviceCounts,imports=h.bindImports,layerConstants=h.layerConstants,gameplayAdapters=[],limits=['Explicit warm-cache records, empty archive registry and prepared successful heap; no actual ANM2/file parse or graphics upload','ASCII bounded strings; standard CRT copies, uncontended Windows locks, _access and QPC/QPF are explicit environment adapters','Native allocator accounting/wrappers, array constructor/destructor and reference release execute; malloc supplies 0xa5-filled bytes, not a claim about real heap padding','Four same-stack Init continuations return to 0x5cdba5; sprite/cache data is explicitly prepared, not a recorded original world','Zero-layer replacement retains freed storage pointer in the observed native code; no subsequent rebind is accepted for this fixture state','Cold load, path initialization, graphics and warnings stop before true entry; no Game integration, new content, release or 1:1 claim'],sourceFiles=[dict(path=str(p),sha256=hashlib.sha256(p.read_bytes()).hexdigest()) for p in sources],snippets=h.snippets,branches=list(h.branches.values()),generatorSha256=hashlib.sha256(Path(__file__).read_bytes()).hexdigest(),dependencySha256={n:hashlib.sha256((R/'scripts'/n).read_bytes()).hexdigest() for n in ['verify-native-entity-init.py']+list(json.loads((R/'qa/native-entity-init-evidence.json').read_text('utf8'))['dependencySha256'])},cases=cases)
 (R/'qa/native-animation-bind-evidence.json').write_text(json.dumps(out,indent=2)+'\n',encoding='utf8');print(json.dumps({k:out[k] for k in ['totalCases','executedInstructions','bindInstructions','services']}))
if __name__=='__main__':main()
