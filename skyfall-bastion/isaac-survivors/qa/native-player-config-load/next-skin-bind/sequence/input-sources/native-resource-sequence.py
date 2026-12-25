"""Bounded same-stack resource execution, not a replacement game loader.

Uses the previously verified REPENTOGON-guided ANM2 layout. Original PE code
parses/allocates/binds; host adapters provide exact read-only files and WGL.
Source pack selection and absolute path substitution remain explicit fixtures.
"""
from pathlib import Path
import contextlib,ctypes as C,hashlib,importlib.util,json,struct,traceback,xml.etree.ElementTree as ET

R=Path(__file__).resolve().parents[1]
def module(name):
 spec=importlib.util.spec_from_file_location(name,R/('qa/'+name+'.py'));m=importlib.util.module_from_spec(spec);spec.loader.exec_module(m);return m
def sha(raw):return hashlib.sha256(raw).hexdigest()
def write(path,data):Path(path).write_text(json.dumps(data,indent=2)+'\n',encoding='utf8')

def plan(root,request):
 """Read-only preflight; never feeds independently parsed data to the native VM."""
 root=Path(root).resolve();key=module('native-resource-services').key
 key(request);anm=(root/request.replace('\\','/')).resolve()
 if not anm.is_relative_to(root) or not anm.is_file():raise ValueError('Missing exact ANM source: '+request)
 raw=anm.read_bytes()
 if len(raw)>8*1024*1024:raise ValueError('ANM exceeds verified size bound')
 tree=ET.fromstring(raw);mapping={request:anm};pngs={}
 for sheet in tree.findall('./Content/Spritesheets/Spritesheet'):
  name=sheet.attrib['Path'];key(name);p=(anm.parent/name.replace('\\','/')).resolve()
  if not p.is_relative_to(root) or not p.is_file():raise ValueError('Missing exact PNG source: '+name)
  b=p.read_bytes()
  if len(b)>8*1024*1024:raise ValueError('PNG exceeds verified size bound')
  reference=module('png-rgba-reference').decode(b);texts=[]
  for tag,payload,_ in reference['chunks']:
   if tag==b'tEXt':
    k,v=payload.split(b'\0',1);texts.append(dict(key=k.decode('ascii'),value=v.decode('ascii'),length=len(v)))
   if tag in [b'zTXt',b'iTXt']:raise ValueError('Compressed/international text is not verified')
  if len(texts)>1:raise ValueError('Multiple PNG text records not verified')
  if max(reference['width'],reference['height'])>1024:raise ValueError('PNG exceeds GPU adapter dimensions')
  relative=p.relative_to(root).as_posix();mapping[relative]=p
  pngs[p]=dict(source=relative,sha256=sha(b),bytes=b,reference=reference,texts=texts)
 if not pngs:raise ValueError('No verified PNG sheets')
 return dict(anm=anm,bytes=raw,tree=tree,mapping=mapping,pngs=pngs)

def register(service,M,mapping):
 """Atomic extension of existing exact mapping; does not remap the host heap."""
 key=module('native-resource-services').key;root=(M.A/'resource_work/all_assets_by_pack').resolve();pending=[];staged={}
 for request,file in mapping.items():
  name=key(request);path=Path(file).resolve()
  if not path.is_relative_to(root) or not path.is_file():raise ValueError('Unapproved source root')
  raw=path.read_bytes()
  if len(raw)>8*1024*1024:raise ValueError('Source exceeds size bound')
  record=dict(request=name,path=str(path),bytes=len(raw),sha256=sha(raw))
  if name in staged and staged[name]!=record:raise ValueError('Conflicting case-insensitive mapping')
  staged[name]=record
  if name in service.mapping:
   old=next(s for s in service.sources if s['request']==name)
   if service.mapping[name]!=path or old!=record:raise ValueError('Existing mapping cannot be changed')
  elif record not in pending:pending.append(record)
 for record in pending:
  path=Path(record['path']);service.mapping[record['request']]=path;service.absolute[path.as_posix().casefold()]=path;service.sources.append(record)
 service.save();return pending

class Sequence:
 def __init__(self,h,M,out,source_root):
  self.h=h;self.M=M;self.out=Path(out).resolve();assert self.out.is_relative_to(R/'qa');self.out.mkdir(parents=True,exist_ok=False)
  self.root=Path(source_root).resolve();assert self.root.is_relative_to(M.A/'resource_work/all_assets_by_pack')
  self.service=h.crownServices;self.stops=set();self.current=None;self.pending=[];self.textEvents=[];self.pngRequests=[];self.stages=[];self.units=[];self.inResource=False;self.uploadSources=[]
  (self.out/'input-sources').mkdir()
  for name in ['native-resource-sequence','native-resource-cache','native-resource-services','native-shared-textures','native-xml-evidence','png-rgba-reference','decode-animation-metadata']:
   (self.out/'input-sources'/(name+'.py')).write_bytes((R/'qa'/(name+'.py')).read_bytes())
  h.restore.__func__.__globals__['O']=self.out
  h.restore([0xab2040,0xa63390]);h.u.ctl_flush_tb()
  self.gpu=module('native-shared-textures').SharedTextures(h,M,self.out/'textures')
  h.crownTextures=self.gpu
  self.previous=M.Harness.hook
  self.oldPngActive=h.pngActive;h.pngActive=False;h.pngStopAddress=None
  owner=self
  def hook(this,u,a,size,_):return owner.hook(this,u,a,size,_)
  self.wrapper=hook;M.Harness.hook=hook
  xml=module('native-xml-evidence');h.read_xml_tree=lambda doc:xml.read(h,doc)

 def hook(self,h,u,a,size,user):
  X=self.M.X;sp=u.reg_read(X.UC_X86_REG_ESP)
  if a in self.stops:h.done=True;u.emu_stop();return
  if h.bindApis.get(a)=='_access' and self.current:
   name=h.cstr(h.ri(sp+4));path=self.service.resolve(name)
   if path.suffix.lower()=='.png':
    if path not in self.current['pngs']:raise ValueError('PNG not declared by this ANM')
    if self.pending:raise ValueError('PNG switch while text call pending')
    self.activePng=self.current['pngs'][path];h.pngPath=path;h.pngBytes=self.activePng['bytes'];h.pngSha=self.activePng['sha256']
    self.pngRequests.append(dict(path=str(path),sha256=h.pngSha,returnAddress=hex(h.ri(sp))))
  if a==0xa63390:
   assert self.current and self.activePng['texts']
   self.pending.append(dict(returnAddress=h.ri(sp),info=u.reg_read(X.UC_X86_REG_EDX),expected=self.activePng['texts'][0],source=str(h.pngPath)))
  if self.pending and a==self.pending[-1]['returnAddress']:
   p=self.pending.pop();info=p['info'];table=h.ri(info+0x38);assert h.ri(info+0x30)==1
   k=h.ri(table+4);v=h.ri(table+8);event=dict(source=p['source'],returnAddress=hex(a),info=hex(info),table=hex(table),keyAddress=hex(k),valueAddress=hex(v),key=h.cstr(k),value=h.cstr(v),length=h.ri(table+12),sourceExpected=p['expected'])
   self.textEvents.append(event);write(self.out/'png-text.json',self.textEvents)
   assert {k:event[k] for k in ['key','value','length']}==p['expected']
  if a==0x3a000020:
   assert self.current and self.activePng
   self.uploadSources.append(dict(index=len(self.gpu.uploads),path=str(h.pngPath),sha256=h.pngSha))
   write(self.out/'upload-sources.json',self.uploadSources)
  # Outer PNG-only file hook stays disabled. Existing inner PNG CRT/runtime
  # adapters retain their normal enable flag; generic ResourceServices does I/O.
  h.pngActive=True
  try:return self.previous(h,u,a,size,user)
  finally:h.pngActive=False

 def resume(self,stops,label):
  h=self.h;self.stops=set(stops)
  for attempt in range(12):
   name=f'{len(self.stages):03d}-{label}-{attempt+1}'
   with (self.out/(name+'.console.txt')).open('w',encoding='utf8') as f,contextlib.redirect_stdout(f):h.resume(name)
   r=json.loads((self.out/(name+'.json')).read_text('utf8'));s={k:r[k] for k in ['boundary','instructions','error','fault']};self.stages.append(dict(label=label,**s))
   write(self.out/'stages.json',self.stages)
   if s['error'] or s['fault']:raise RuntimeError(s['error'] or str(s['fault']))
   pc=h.u.reg_read(self.M.X.UC_X86_REG_EIP)
   if pc in self.stops:self.stops.clear();return pc
   if h.done:raise RuntimeError('Unimplemented original boundary '+hex(pc))
  raise RuntimeError('Instruction budget exhausted')

 def gpu_readback(self,textures):
  gl=self.gpu.device.gl;get=gl.glGetTexLevelParameteriv;get.argtypes=[C.c_uint,C.c_int,C.c_uint,C.POINTER(C.c_int)];get.restype=None
  result={}
  for texture in textures:
   gl.glBindTexture(0xde1,texture);w=C.c_int();height=C.c_int();get(0xde1,0,0x1000,C.byref(w));get(0xde1,0,0x1001,C.byref(height))
   assert 0<w.value<=1024 and 0<height.value<=1024;raw=C.create_string_buffer(w.value*height.value*4)
   gl.glGetTexImage(0xde1,0,0x1908,0x1401,C.cast(raw,C.c_void_p));assert gl.glGetError()==0
   result[str(texture)]=dict(width=w.value,height=height.value,sha256=sha(raw.raw))
  if self.gpu.bound is not None:gl.glBindTexture(0xde1,self.gpu.bound)
  return result

 def run_resource(self):
  if self.inResource:raise RuntimeError('Previous resource is not verified; preserve and audit its boundary first')
  self.inResource=True
  h=self.h;M=self.M;X=M.X;pc=h.u.reg_read(X.UC_X86_REG_EIP);call=h.pe.bytes_at(pc,5)
  assert call[0]==0xe8 and pc+5+struct.unpack('<i',call[1:])[0]==0x40bd50
  assert bytes(h.u.mem_read(pc,5))==call
  sp=h.u.reg_read(X.UC_X86_REG_ESP);sprite=h.u.reg_read(X.UC_X86_REG_ECX);request=h.strval(h.ri(sp));assert h.ri(sp+4)==1
  offset=sprite-M.P.PLAYER;assert 0<=offset<=0x2f00-0x114
  item=self.out/f'resource-{len(self.units)+1:02d}';item.mkdir(exist_ok=False)
  write(item/'request.json',dict(path=request,spriteOffset=offset,call=hex(pc),returnAddress=hex(pc+5)))
  self.current=plan(self.root,request);register(self.service,M,self.current['mapping'])
  self.activePng=None;textStart=len(self.textEvents);pngStart=len(self.pngRequests);uploadStart=len(self.gpu.uploads);stageStart=len(self.stages)
  before=bytes(h.u.mem_read(M.P.PLAYER,0x2f00));(item/'player-before.bin').write_bytes(before)
  rng=h.rng_snapshot();shape=h.snapshot_shape(M.P.PLAYER);rngBuffers=[(ptr,bytes(h.u.mem_read(ptr,len(raw)))) for ptr,raw in h.rngBuffers]
  oldTextures=list(h.pngGpuDevice.textures);oldPixels=self.gpu_readback(oldTextures)
  cacheAudit=module('native-resource-cache');cacheBefore=cacheAudit.nodes(h);handlesBefore=set(h.fileHandles)
  write(item/'cache-before.json',cacheBefore)
  h.metaActive=False;boundary=self.resume([0x40ed50,0x40de36],'cache-entry');warm=boundary==0x40de36
  h.asset=self.current['anm'];h.assetName=h.asset.as_posix();h.assetBytes=self.current['bytes']
  if not warm:
   sp=h.u.reg_read(X.UC_X86_REG_ESP);assert h.strval(h.ri(sp+4))==request;cacheKey=h.ri(sp+8)
   substitute=h.allocate(24);h.bstring(substitute,h.assetName);h.pi(sp+4,substitute);assert h.ri(sp+8)==cacheKey
   self.resume([0x40ee8f],'xml');tree=h.read_xml_tree(h.xmlStart)
   def native(n):return n['name'],{a['name']:a['value'] for a in n['attributes']},[native(c) for c in n['children']]
   def source(n):return n.tag,dict(n.attrib),[source(c) for c in n]
   assert len(tree)==1 and native(tree[0])==source(self.current['tree']);write(item/'xml-tree.json',tree)
   h.metaActive=True;self.resume([0x40ddfe],'metadata');h.metaActive=False
   self.resume([0x40de36],'cache-selected')
  cachePayload=h.u.reg_read(X.UC_X86_REG_ESI)+0x14;assert cachePayload-0x14!=h.ri(0xc78ee0)
  if warm:cacheKey=h.ri(cachePayload-4);assert hex(cachePayload) in cacheBefore
  else:assert cachePayload==h.insertedCache and h.ri(cachePayload-4)==cacheKey
  write(item/'source-substitution.json',dict(originalPath=request,substitutedPath=h.assetName,cacheKey=cacheKey,nativeMountsRecovered=False,substituted=not warm,warm=warm))
  snapshot=cacheAudit.metadata_memory(h,cachePayload)
  metadata=module('decode-animation-metadata').decode(snapshot);write(item/'metadata-memory.json',snapshot)
  cacheAudit.require_source_shape(metadata,self.current['tree'])
  frames=[[dict(f.attrib) for f in track] for anim in self.current['tree'].find('Animations') for track in anim.find('LayerAnimations')]
  write(item/'metadata.json',dict(metadata=metadata,frameAttributes=frames))
  self.resume([pc+5],'bind-return')
  self.lastCase=locals()
  return self.finish_resource(self.lastCase)

 def finish_resource(self,case):
  assert case['self'] is self and self.inResource
  h=self.h;M=self.M
  pc,call,sprite,request,offset,item,before,rng,shape,rngBuffers,oldTextures,oldPixels,cacheKey,metadata,uploadStart,pngStart,textStart,stageStart=[case[name] for name in ['pc', 'call', 'sprite', 'request', 'offset', 'item', 'before', 'rng', 'shape', 'rngBuffers', 'oldTextures', 'oldPixels', 'cacheKey', 'metadata', 'uploadStart', 'pngStart', 'textStart', 'stageStart']]
  assert h.u.reg_read(M.X.UC_X86_REG_EIP)==pc+5
  after=bytes(h.u.mem_read(M.P.PLAYER,0x2f00));(item/'player-after.bin').write_bytes(after)
  changes=[i for i,(a,b) in enumerate(zip(before,after)) if a!=b];assert all(offset<=i<offset+0x114 for i in changes)
  assert h.rng_snapshot()==rng and h.snapshot_shape(M.P.PLAYER)==shape
  assert all(bytes(h.u.mem_read(p,len(b)))==b for p,b in rngBuffers)
  assert self.gpu_readback(oldTextures)==oldPixels and h.pngGpuDevice.textures[:len(oldTextures)]==oldTextures
  assert not self.pending and all(f['closed'] and f['position']==len(f['data']) for f in h.fileHandles.values())
  cachePayload=case.get('cachePayload',h.insertedCache);warm=case.get('warm',False)
  assert h.ri(cachePayload-4)==cacheKey and h.u.mem_read(sprite+0x109,1)[0]==1
  assert h.ri(sprite+0x74)==h.ri(cachePayload+12)
  layerCount=h.ri(sprite+0x80);assert layerCount==len(metadata['layers']);layers=h.ri(sprite+0x7c)
  assert h.ri(sprite+0x78)==len(metadata['animations']);images=[h.ri(layers+i*0xa0+0x98) for i in range(layerCount)]
  assert images and all(images)
  uploads=self.gpu.uploads[uploadStart:];requests=self.pngRequests[pngStart:];texts=self.textEvents[textStart:]
  origins=self.uploadSources[uploadStart:]
  assert len(uploads)==len(origins)<=len(self.current['pngs'])
  assert {p['path'] for p in requests}=={str(p) for p in self.current['pngs']}
  assert len({p['path'] for p in origins})==len(origins)
  for upload,p in zip(uploads,origins):
   ref=self.current['pngs'][Path(p['path'])]['reference'];raw=(self.out/'textures'/upload['file']).read_bytes()
   # Keep unknown padding/bit4 transforms explicit instead of guessing pixels.
   assert (upload['width'],upload['height'])==(ref['width'],ref['height']) and raw==ref['pixels']
  assert len(texts)==sum(len(self.current['pngs'][Path(p['path'])]['texts']) for p in origins)
  assert all(int(t[k],16) in h.bindFreed for t in texts for k in ['table','keyAddress'])
  for name,a,n in [('sprite',sprite,0x114),('layers',layers,layerCount*0xa0)]: (item/(name+'.bin')).write_bytes(bytes(h.u.mem_read(a,n)))
  imageRecords=[]
  for image in dict.fromkeys(images):
   file=f'image-{image:x}.bin';(item/file).write_bytes(bytes(h.u.mem_read(image,0x5c)));imageRecords.append(dict(address=hex(image),file=file,texture=h.ri(image+0x58)))
  # Every layer is checked against actual GPU pixels, including cache hits that
  # correctly perform no decode or upload. No synthetic cache entry is supplied.
  pixels=self.gpu_readback([r['texture'] for r in imageRecords]);sheetChecks=[]
  for index,layer in enumerate(metadata['layers']):
   path=Path(layer['sheet']).resolve();ref=self.current['pngs'][path]['reference'];texture=h.ri(images[index]+0x58)
   expected=dict(width=ref['width'],height=ref['height'],sha256=sha(ref['pixels']))
   assert pixels[str(texture)]==expected
   assert h.u.mem_read(layers+index*0xa0+0x30,1)[0]==1
   sheetChecks.append(dict(source=str(path),image=hex(images[index]),texture=texture,reusedTexture=texture in oldTextures,**expected))
  cacheDelta=None;opened=[dict(handle=hex(k),source=f['source']) for k,f in h.fileHandles.items() if k not in case.get('handlesBefore',set(h.fileHandles))]
  if 'cacheBefore' in case:
   afterCache=case['cacheAudit'].nodes(h);write(item/'cache-after.json',afterCache)
   cacheDelta=case['cacheAudit'].verify_delta(case['cacheBefore'],afterCache,cachePayload,warm)
   if warm:assert not uploads and not texts and not opened
   else:assert [r['source'] for r in opened].count(str(self.current['anm']))==1
   for p in self.current['pngs']:
    assert sum(r['source']==str(p) for r in opened)==sum(r['path']==str(p) for r in origins)
  result=dict(passed=True,cleanReplay=all(not s['error'] and not s['fault'] for s in self.stages[stageStart:]),path=request,spriteOffset=offset,call=hex(pc),boundary=hex(pc+5),callBytes=call.hex(),cacheKey=cacheKey,cachePayload=hex(cachePayload),warm=warm,cacheDelta=cacheDelta,sheetChecks=sheetChecks,openedFiles=opened,sourceAnmSha256=sha(h.assetBytes),layerCount=layerCount,images=imageRecords,layerImageAddresses=[hex(i) for i in images],uploads=uploads,uploadSources=origins,pngRequests=requests,textEvents=texts,oldTextures=oldTextures,oldTexturePixels=oldPixels,textures=list(h.pngGpuDevice.textures),changedPlayerOffsets=changes,otherPlayerBytesPreserved=True,rngAndShapePreserved=True,stages=self.stages[stageStart:],files=[dict(bytes=len(f['data']),position=f['position'],closed=f['closed']) for f in h.fileHandles.values()],naturalStartup=False,nativeEngineRecovered=False,completePlayerInit=False,acceptedMilestonesAdded=0)
  write(item/'result.json',result);self.units.append(result);write(self.out/'results.json',self.units);self.current=None;self.inResource=False;self.service.save()
  return result

 def continue_to_request(self):
  if self.inResource:raise RuntimeError('Cannot continue after an unverified resource')
  h=self.h;M=self.M;cs=M.P.L.Cs(M.P.L.CS_ARCH_X86,M.P.L.CS_MODE_32)
  rows=[json.loads(line) for line in (M.A/'native_full/functions.jsonl').read_text('utf8').splitlines()]
  row=next(r for r in rows if int(r['address'],16)==0x755470);calls=[]
  for b in row['body']:
   lo=int(b['start'],16);hi=int(b['end'],16)+1
   calls.extend(i.address for i in cs.disasm(h.pe.bytes_at(lo,hi-lo),lo) if i.mnemonic=='call' and i.op_str=='0x40bd50')
  assert calls;return self.resume(calls,'next-real-resource-request')

 def close(self):
  assert self.M.Harness.hook is self.wrapper and not self.pending
  self.M.Harness.hook=self.previous;self.h.pngActive=self.oldPngActive;self.stops.clear()
