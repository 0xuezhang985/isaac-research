"""Original warm image binding, reference transfer and cache ownership.

Prepared path/image caches are not file decoding, mounted-resource priority or
real GPU uploads. Existing PNG objects use original vtables. OpenGL parameter
commands are explicit device adapters; cold image construction is a true stop.
"""
from pathlib import Path
import copy,hashlib,importlib.util,json,struct
R=Path(__file__).resolve().parents[1];O=R/'qa/native-image-bind';O.mkdir(exist_ok=True)
s=importlib.util.spec_from_file_location('image_effect',R/'scripts/verify-native-effect-init.py');F=importlib.util.module_from_spec(s);s.loader.exec_module(F)
B,I,E,S,N,D,P,T,C,A,U,X=F.B,F.I,F.E,F.S,F.N,F.D,F.P,F.T,F.C,F.A,F.U,F.X
from capstone import Cs,CS_ARCH_X86,CS_MODE_32
import pefile
EXTRA=[0x40c000,0x9588a0,0x8f5ad0,0xa15ab0,0xa118d0,0xa11780,0xa12280,0x40c550,0x40e520,0x408590,0x40c4a0,0x408640,0x40e740,0x414440,0x40c3b0,0x40c6b0,0x40c690,0xa123b0,0x415bd0,0x415fe0,0x415f80,0xa69a50,0xa69ab0,0x417850,0x429550,0x861330]
STOP={0xa69950:'cold-image-constructor',0xa649d0:'image-destruction',0x414d60:'image-cache-erase',0x872ff0:'active-lua-callback',0x4176f0:'active-entity-observer'}
GL={0x30007000:('glBindTexture',2),0x30007010:('glTexParameteri',3)}
def fnv(text):
 h=0x5bb2220e
 for c in text.lower().replace('\\','/').encode('ascii'):h=((h^c)*0x1000193)&0xffffffff
 return h

class Harness(F.Harness):
 def setup_bind(self,q,actor=None):
  return F.Harness.setup_bind(self,q,actor) if 'animations' in q else B.Harness.setup_bind(self,q,actor)
 def __init__(self):
  self.imageActive=False;super().__init__();self.imageInstructions=0;self.imagePreparation=0;self.imageCalls={};self.imageCode={};self.gl=[]
  for line in (A/'native_full/functions.jsonl').open(encoding='utf8'):
   r=json.loads(line)
   if int(r['address'],16) in EXTRA:
    for i,b in enumerate(r['body']):self.imageCode[r['address']+'_'+str(i)]=(int(b['start'],16),int(b['end'],16)+1)
  cs=Cs(CS_ARCH_X86,CS_MODE_32)
  for name,(lo,hi) in self.imageCode.items():
   raw=self.pe.bytes_at(lo,hi-lo);self.put(lo,raw);self.snippets.append(dict(name=name,start=hex(lo),endExclusive=hex(hi),bytes=len(raw),sha256=hashlib.sha256(raw).hexdigest()));asm=[]
   for x in cs.disasm(raw,lo):
    self.pc.add(x.address);asm.append(f'{x.address:08x}: {x.mnemonic} {x.op_str}')
    if x.mnemonic.startswith('j') and x.mnemonic!='jmp':self.branches[x.address]=dict(address=hex(x.address),function=name,target=int(x.op_str,16),fallthrough=x.address+x.size,taken=0,notTaken=0)
   (O/(name+'.asm.txt')).write_text('\n'.join(asm)+'\n',encoding='utf8')
  symbols={r['name']:int(r['address'],16) for line in (A/'native_full/symbols.jsonl').open(encoding='utf8') if (r:=json.loads(line))['name'] in ['epoxy_glBindTexture','epoxy_glTexParameteri']}
  assert len(symbols)==2;self.glSymbols=symbols
  for target,(name,_) in GL.items():self.put(target,b'\xcc');self.put(symbols['epoxy_'+name],struct.pack('<I',target))
  imp=next(x for lib in pefile.PE(str(A/'native_target/isaac-ng.exe')).DIRECTORY_ENTRY_IMPORT for x in lib.imports if x.name==b'_stricmp');self.stricmpImport=imp.address;self.put(0x30007020,b'\xcc');self.pi(imp.address,0x30007020);self.stricmpCalls=0
  for a in STOP:self.put(a,b'\xcc')
  for a in [0xc37988,0xc3798c,0xc37990,0xc37994,0xc37998,0xc78ee8,0xc78eec]:self.put(a,bytes(4))
  for page in self.pages:
   if page<0xc00000:self.u.mem_protect(page,4096,U.UC_PROT_READ|U.UC_PROT_EXEC)
 def fault(self,u,access,address,size,value,_):
  (O/'memory-fault.json').write_text(json.dumps(dict(address=hex(address),size=size,access=access,pc=hex(u.reg_read(X.UC_X86_REG_EIP))),indent=2)+'\n',encoding='utf8');return False
 def guard(self,u,access,a,size,value,_):
  if self.imageActive and any(lo<=a and a+size<=hi for lo,hi in [(C.APP+0x2a6c0,C.APP+0x4a6d0),(0xc37988,0xc3799c),(0xc78ee8,0xc78ef0)]):return
  return super().guard(u,access,a,size,value,_)
 def hook(self,u,a,size,_):
  if not self.imageActive:return super().hook(u,a,size,_)
  if a==0x30007020:
   sp=u.reg_read(X.UC_X86_REG_ESP);left=self.cstr(self.ri(sp+4)).lower();right=self.cstr(self.ri(sp+8)).lower();self.previous=None;self.stricmpCalls+=1;self.ret((left>right)-(left<right));return
  if a in STOP:
   self.bindPhase=STOP[a];self.bindBoundary=hex(a);self.done=True;u.emu_stop();return
  if a in GL:
   name,n=GL[a];sp=u.reg_read(X.UC_X86_REG_ESP);self.gl.append(dict(name=name,args=[self.ri(sp+4+i*4) for i in range(n)]));self.previous=None;self.ret(0,n*4);return
  if a in EXTRA:self.imageCalls[hex(a)]=self.imageCalls.get(hex(a),0)+1
  if a==0x8f5ad0:
   sp=u.reg_read(X.UC_X86_REG_ESP);self.pathRequests.append(self.strval(self.ri(sp+8)))
  if a==0xa11780:
   sp=u.reg_read(X.UC_X86_REG_ESP);self.imageRequests.append(self.cstr(self.ri(sp+8)))
  if a==0x40c000:
   # Enter this original body rather than the predecessor unit's stop boundary.
   if self.previous in self.branches:
    b=self.branches[self.previous];assert a in [b['target'],b['fallthrough']];b['taken' if a==b['target'] else 'notTaken']+=1
   self.previous=a;assert a in self.pc;self.instructions+=1;self.imageInstructions+=1;return
  before=self.instructions;result=super().hook(u,a,size,_);self.imageInstructions+=self.instructions-before;return result
 def prepare_call(self,entry,ecx,args):
  ctx=self.u.context_save();saved=bytes(self.u.mem_read(C.STACK+0x10000,0x10000));sp=C.STACK+0x8000;self.pi(sp,P.END)
  for i,v in enumerate(args):self.pi(sp+4+i*4,v)
  self.u.reg_write(X.UC_X86_REG_ESP,sp);self.u.reg_write(X.UC_X86_REG_ECX,ecx);self.done=False;self.previous=None;self.bindReturn=P.END;self.bindPhase=None;self.bindBoundary=None
  self.bindActive=self.imageActive=True;before=self.instructions;self.u.emu_start(entry,0xffffffff,count=500000);self.imagePreparation+=self.instructions-before
  assert self.done and self.bindPhase=='returned',(hex(entry),self.bindPhase,self.bindBoundary)
  assert self.u.reg_read(X.UC_X86_REG_ESP)==sp+4+len(args)*4
  self.u.context_restore(ctx);assert bytes(self.u.mem_read(C.STACK+0x10000,0x10000))==saved
 def tree(self,globalAddress,entries):
  head=self.allocate(32);self.pi(head,head);self.pi(head+4,head);self.pi(head+8,head);self.pb(head+12,1);self.pb(head+13,1);self.pi(globalAddress,head);self.pi(globalAddress+4,len(entries));nodes=[]
  for key,pair in entries:
   node=self.allocate(32);self.pi(node+16,key);self.pi(node+20,self.ri(pair));self.pi(node+24,self.ri(pair+4));self.pb(node+12,1);nodes.append((key,node))
  def link(rows,parent):
   if not rows:return head
   m=len(rows)//2;node=rows[m][1];self.pi(node+4,parent);self.pi(node,link(rows[:m],node));self.pi(node+8,link(rows[m+1:],node));return node
  ordered=sorted(nodes);self.pi(head+4,link(ordered,head))
  if nodes:self.pi(head,ordered[0][1]);self.pi(head+8,ordered[-1][1])
  def color(node,depth,maximum):
   if node==head:return
   self.pb(node+12,0 if depth==maximum and depth>0 else 1);color(self.ri(node),depth+1,maximum);color(self.ri(node+8),depth+1,maximum)
  color(self.ri(head+4),0,len(nodes).bit_length()-1)
  return head
 def setup_images(self,q):
  self.images=[];self.imageRefs=[];self.imagePairs=[];self.pathRequests=[];self.imageRequests=[];self.gl=[]
  manager=C.APP+0x2a6c0;self.u.mem_write(manager,bytes(0x2000c));self.bindQ=copy.deepcopy(self.bindQ);self.bindQ['existingFiles']=[x.replace('\\','/') for x in q['existingFiles']]
  # Successful warm resolved-path cache records, not recovered mod mount order.
  for source,resolved in q['paths']:
   key=B.path_hash(source);slot=key&0x7fff
   while self.ri(manager+12+slot*4):slot=(slot+1)&0x7fff
   node=self.allocate(36);self.pi(node,key);self.pi(node+4,fnv(source));self.pi(node+8,1);self.bstring(node+12,resolved);self.pi(manager+12+slot*4,node)
  for i,item in enumerate(q['images']):
   image=self.allocate(0x60);pair=self.allocate(8);self.images.append(image);self.imagePairs.append(pair);self.pi(image,0xb9ff84);self.pi(image+8,item['flags']);self.pi(image+0x58,item['texture'])
   for j,n in enumerate(item['params']):self.pi(image+0x30+j*4,n)
   name=self.allocate(len(item['name'])+1);self.u.mem_write(name,item['name'].encode('ascii')+b'\0');self.pi(image+0x44,name);self.pi(image+0x48,B.path_hash(item['name']))
   self.prepare_call(0x40c4a0,pair,[image]);ref=self.ri(pair+4);self.imageRefs.append(ref);self.pi(ref+4,0x10000+item['refs'])
  firstMutex=self.ri(self.imageRefs[0]+8) if self.imageRefs else 0xb1a5c0
  if not self.imageRefs:
   pair=self.allocate(8);self.prepare_call(0x40c4a0,pair,[0]);firstMutex=self.ri(self.ri(pair+4)+8)
  self.pi(0xc37990,firstMutex);self.pi(0xc37994,0);self.pi(0xc37998,0);self.prepare_call(0xa15770,0xc37990,[])
  primary=[(B.path_hash(q['images'][i]['name']),self.imagePairs[i]) for i in q['primary']]
  self.primaryHead=self.tree(0xc37988,primary)
  secondary=[(B.path_hash(q['images'][i]['name']),self.imagePairs[i]) for i in q['secondary']]
  self.secondaryHead=self.tree(0xc78ee8,secondary)
  for j,layer in enumerate(q['layers']):
   p=self.ri(self.sprite+0x7c)+j*0xa0
   if layer['image'] is not None:self.prepare_call(0x40c3b0,p+0x98,[self.imagePairs[layer['image']]])
   self.pb(p+0x30,layer['ready']);self.pb(p+0x31,layer['dirty'])
   for k,value in enumerate(layer['params']):self.pi(p+0x20+k*4,value)
  self.initialBytes=self.ri(0xc7f618);self.pathRequests=[];self.imageRequests=[];self.gl=[];self.osTrace=[];self.lookupKeys=[];self.resolverCalls=[]
 def snapshot_images(self):
  base=self.ri(self.sprite+0x7c);layers=[]
  def image_id(ptr):return self.images.index(ptr) if ptr else None
  for i in range(self.ri(self.sprite+0x80)):
   p=base+i*0xa0;ref=self.ri(p+0x9c)
   layers.append(dict(image=image_id(self.ri(p+0x98)),refCounts=self.ri(ref+4),ready=self.u.mem_read(p+0x30,1)[0],dirty=self.u.mem_read(p+0x31,1)[0],params=[self.ri(p+0x20+j*4) for j in range(4)]))
  def entries(head):
   out=[]
   def walk(node):
    if node==head:return
    walk(self.ri(node));ptr=self.ri(node+20);ref=self.ri(node+24);out.append(dict(key=self.ri(node+16),image=image_id(ptr),refCounts=self.ri(ref+4) if ref else None));walk(self.ri(node+8))
   walk(self.ri(head+4));return out
  paths=[]
  for slot,p in enumerate(struct.unpack('<32768I',self.u.mem_read(C.APP+0x2a6cc,0x20000))):
   if p:paths.append(dict(slot=slot,key=self.ri(p),hash2=self.ri(p+4),overridden=bool(self.ri(p+8)),resolved=self.strval(p+12)))
  return dict(phase=self.bindPhase,boundary=self.bindBoundary,layers=layers,images=[dict(refCounts=self.ri(ref+4),params=[self.ri(p+0x30+j*4) for j in range(4)]) for p,ref in zip(self.images,self.imageRefs)],primary=entries(self.primaryHead),secondary=entries(self.secondaryHead),pathCache=paths,cacheBytesDelta=self.ri(0xc7f618)-self.initialBytes,pathRequests=list(self.pathRequests),imageRequests=list(self.imageRequests),fileChecks=list(self.osTrace),gl=list(self.gl))
 def run_images(self,q):
  self.imageActive=False
  if q['entry']=='effect':
   prior=F.Harness.run_effect(self,q['effect'])['native'];assert prior['phase']=='graphics-load';start=0x40c000;finish=0x6fe613
  else:
   prior=B.Harness.run_bind(self,q['binding'])['native'];assert prior['steps'][-1]['phase']=='returned';start=0x40c000;finish=P.END
  self.effectActive=False;self.setup_images(q);self.imageActive=self.bindActive=True
  layerBase=self.ri(self.sprite+0x7c);layerBefore=[bytes(self.u.mem_read(layerBase+i*0xa0,0xa0)) for i in range(len(q['layers']))]
  if q['entry']=='effect':
   self.pi(C.GAME+0x26614,0);beforeRng=self.rng_snapshot();beforeActor=bytes(self.u.mem_read(self.actor,0x4c0));expectedStack=self.u.reg_read(X.UC_X86_REG_EBP)+24;expectedSeh=self.ri(self.u.reg_read(X.UC_X86_REG_EBP)-12)
  else:
   self.registers(start,0);self.u.reg_write(X.UC_X86_REG_ECX,self.sprite)
  steps=[]
  for i in range(q['calls']):
   if i:
    assert q['entry']!='effect';self.registers(start,0);self.u.reg_write(X.UC_X86_REG_ECX,self.sprite)
   self.bindReturn=finish;self.bindPhase=self.bindBoundary=None;self.done=False;self.previous=None;self.u.emu_start(start,0xffffffff,count=500000);assert self.done
   if q['entry']=='effect' and self.bindPhase=='returned':assert self.u.reg_read(X.UC_X86_REG_ESP)==expectedStack and self.ri(0)==expectedSeh
   for j,old in enumerate(layerBefore):
    now=bytes(self.u.mem_read(layerBase+j*0xa0,0xa0));assert now[:0x20]==old[:0x20] and now[0x32:0x98]==old[0x32:0x98],'Image binding mutated unrelated layer bytes'
   steps.append(self.snapshot_images())
   if self.bindPhase!='returned':break
  for ptr,old in self.immutable:assert bytes(self.u.mem_read(ptr,len(old)))==old,'Borrowed animation definition mutated by image load'
  unchanged=None
  if q['entry']=='effect':
   assert self.rng_snapshot()==beforeRng
   now=bytes(self.u.mem_read(self.actor,0x4c0));assert now[:0x48]==beforeActor[:0x48] and now[0x15c:]==beforeActor[0x15c:];unchanged=True
  self.imageActive=self.bindActive=False
  return dict(input=copy.deepcopy(q),native=dict(prior=prior,steps=steps,actorAndRngUnchanged=unchanged))

def fixture():
 b=B.fixture();b['caches'][0]['layers']=[dict(name='body',sheet='body.png')];b['caches'][0]['channels']=[]
 return dict(entry='direct',binding=b,paths=[['body.png','C:/fixture/body.png']],existingFiles=['C:/fixture/body.png'],images=[dict(name='C:/fixture/body.png',flags=1,texture=91,params=[1,1,0,1],refs=1)],primary=[0],secondary=[],layers=[dict(image=None,ready=0,dirty=1,params=[9,8,7,6])],calls=1)

def main():
 h=Harness();cases=[]
 def add(q,label):
  try:cases.append(dict(label=label,**h.run_images(q)))
  except Exception:
   (O/'failed-input.json').write_text(json.dumps(dict(label=label,input=q),indent=2)+'\n',encoding='utf8');raise
 add(fixture(),'warm non-null image and secondary cache insertion')
 for ready in [0,1]:
  for flags in [0,1,2,3]:
   q=fixture();q['layers'][0]['ready']=ready;q['images'][0]['flags']=flags;q['calls']=2;add(q,'ready gate and invalid-but-non-null image, repeated invocation')
 for exists in [False,True]:
  q=fixture();q['primary']=[];q['existingFiles']=q['existingFiles'] if exists else [];add(q,'missing file returns a real null reference; existing uncached image stops at decoder constructor')
 for secondary in [False,True]:
  for params in [[1,1,0,1],[0,1,1,0],[9,8,7,6]]:
   q=fixture();q['layers'][0].update(image=0,params=params);q['secondary']=[0] if secondary else [];q['images'][0]['refs']=2 if secondary else 1;add(q,'replace same image and apply actual GL filter/wrap parameter methods')
 for count in [2,3,5]:
  q=fixture();q['binding']['caches'][0]['layers']=[dict(name='layer'+str(i),sheet='body.png') for i in range(count)];q['layers']=[dict(image=None,ready=0,dirty=i%2,params=[0,0,0,0]) for i in range(count)];q['calls']=2;add(q,'shared image across multiple layers balances strong references')
 for count in [2,3,5]:
  q=fixture();q['paths']=[];q['images']=[];q['existingFiles']=[];q['layers']=[];q['binding']['caches'][0]['layers']=[];q['primary']=list(range(count))
  for i in range(count):
   name='C:/fixture/'+str(i)+'.png';sheet=str(i)+'.png';q['paths'].append([sheet,name]);q['existingFiles'].append(name);q['images'].append(dict(name=name,flags=1,texture=91+i,params=[i%2,1,0,1],refs=1));q['layers'].append(dict(image=None,ready=0,dirty=1,params=[0,0,0,0]));q['binding']['caches'][0]['layers'].append(dict(name='layer'+str(i),sheet=sheet))
  add(q,'distinct images exercise original red-black insertion and rotations')
 for exists in [False,True]:
  q=fixture();q['paths']=[];q['binding']['caches'][0]['layers'][0]['sheet']='C:/fixture/body.png';q['existingFiles']=q['existingFiles'] if exists else [];q['calls']=2;add(q,'cold path cache with explicitly empty mounted list')
 q=fixture();q['binding']['caches'][0]['layers'][0]['sheet']='BODY.PNG';add(q,'both path hashes fold case without changing resolved filename')
 for retained in [True,False]:
  q=fixture();q['images'].append(dict(name='gfx/old.png',flags=1,texture=92,params=[1,1,0,1],refs=2 if retained else 1));q['primary']=[0,1] if retained else [0];q['secondary']=[1];q['layers'][0].update(image=1,params=[0,1,1,0]);add(q,'different old image retention versus real cache-erase boundary')
 effectRows=json.loads((R/'qa/native-effect-init-evidence.json').read_text('utf8'))['cases']
 for index in [0,13,24,85]:
  effect=copy.deepcopy(effectRows[index]['input']);q=fixture();q.pop('binding');q['entry']='effect';q['effect']=effect;q['paths']=[];q['existingFiles']=[];q['images']=[];q['layers']=[]
  for i,layer in enumerate(effect['binding']['caches'][0]['layers']):
   if layer['sheet'] not in [x[0] for x in q['paths']]:
    name='C:/fixture/'+str(i)+'.png';q['paths'].append([layer['sheet'],name]);q['existingFiles'].append(name);q['images'].append(dict(name=name,flags=1,texture=100+i,params=[1,1,0,1],refs=1))
   q['layers'].append(dict(image=None,ready=0,dirty=0,params=[0,0,0,0]))
  q['primary']=list(range(len(q['images'])));add(q,'actual Effect original stack continues through images and returns to factory')
 for length in [8,15,16,31,32,63]:
  q=fixture();name='C:/'+('x'*(length-7))+'.PNG';assert len(name)==length;q['paths'][0][1]=name;q['existingFiles']=[name];q['primary']=[];add(q,'cold PNG path lengths straddle small-string storage boundaries')
 for bucket in [B.path_hash('body.png')&0x7fff,0x7fff]:
  matches=[]
  for i in range(200000):
   name='sheet'+str(i)+'.png'
   if B.path_hash(name)&0x7fff==bucket:matches.append(name)
   if len(matches)==2:break
  assert len(matches)==2
  q=fixture();q['binding']['caches'][0]['layers'][0]['sheet']=matches[1];q['paths']=[[matches[0],'C:/fixture/unused.png'],[matches[1],'C:/fixture/body.png']];add(q,'path double-hash linear probing and wrap-around')
 sources=[A/f'native_full/pseudocode/{a:08x}.c' for a in EXTRA+[0xa5a7a0]]+[A/'native_full/functions.jsonl',A/'native_full/symbols.jsonl'];prev=json.loads((R/'qa/native-effect-init-evidence.json').read_text('utf8'))
 out=dict(schemaVersion=1,scope=__doc__,peSha256=prev['peSha256'],crtPath=prev['crtPath'],crtSha256=prev['crtSha256'],totalCases=len(cases),imageInstructions=h.imageInstructions,imagePreparationInstructions=h.imagePreparation,executedInstructions=h.instructions,helperCalls=h.imageCalls,glSymbols=h.glSymbols,stricmpImport=hex(h.stricmpImport),stricmpCalls=h.stricmpCalls,deviceAdapters=['glBindTexture','glTexParameteri'],gameplayAdapters=[],sourceFiles=[dict(path=str(p),sha256=hashlib.sha256(p.read_bytes()).hexdigest()) for p in sources],snippets=h.snippets,branches=list(h.branches.values()),generatorSha256=hashlib.sha256(Path(__file__).read_bytes()).hexdigest(),dependencySha256={n:hashlib.sha256((R/'scripts'/n).read_bytes()).hexdigest() for n in ['verify-native-effect-init.py']+list(prev['dependencySha256'])},cases=cases)
 (R/'qa/native-image-bind-evidence.json').write_text(json.dumps(out,indent=2)+'\n',encoding='utf8');print(json.dumps({k:out[k] for k in ['totalCases','imageInstructions','imagePreparationInstructions','executedInstructions']}))
if __name__=='__main__':main()
