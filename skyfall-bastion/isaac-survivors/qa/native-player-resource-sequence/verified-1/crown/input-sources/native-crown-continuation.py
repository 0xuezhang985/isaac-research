"""Continue the real Player.Init caller through a second, multi-layer resource."""
from pathlib import Path
import contextlib,ctypes as C,hashlib,importlib.util,json,xml.etree.ElementTree as ET
R=Path(__file__).resolve().parents[1]
def module(name):
 spec=importlib.util.spec_from_file_location(name,R/('qa/'+name+'.py'));m=importlib.util.module_from_spec(spec);spec.loader.exec_module(m);return m
def run(h,M,out):
 O=Path(out);O.mkdir(parents=True,exist_ok=False);(O/'input-sources').mkdir()
 for name in ['native-crown-continuation.py','native-resource-services.py','native-shared-textures.py','native-xml-evidence.py','native-png-text.py']:(O/'input-sources'/name).write_bytes((R/'qa'/name).read_bytes())
 X=M.X;assert h.u.reg_read(X.UC_X86_REG_EIP)==0x75661e
 h.restore.__func__.__globals__['O']=O;before=bytes(h.u.mem_read(M.P.PLAYER,0x2f00));(O/'player-before.bin').write_bytes(before)
 rng=h.rng_snapshot();shape=h.snapshot_shape(M.P.PLAYER);oldTexture=list(h.pngGpuDevice.textures);assert len(oldTexture)==1
 rngBuffers=[(ptr,bytes(h.u.mem_read(ptr,len(raw)))) for ptr,raw in h.rngBuffers]
 stages=[]
 def resume(stop,label):
  h.pngStopAddress=stop
  for attempt in range(12):
   name=f'{label}-{attempt+1}'
   with (O/(name+'.console.txt')).open('w',encoding='utf8') as stream,contextlib.redirect_stdout(stream):h.resume(name)
   r=json.loads((O/(name+'.json')).read_text('utf8'));s={k:r[k] for k in ['boundary','instructions','error','fault']};stages.append(s)
   print(json.dumps(dict(stage=label,**s)),flush=True);assert not s['error'] and not s['fault'],s['error']
   if h.u.reg_read(X.UC_X86_REG_EIP)==stop:return
   assert not h.done,'Unexpected deliberate boundary: '+s['boundary']
  raise AssertionError('Bounded instruction budget exhausted')
 resume(0x75675c,'idle-and-crown-request')
 sp=h.u.reg_read(X.UC_X86_REG_ESP);sprite=h.u.reg_read(X.UC_X86_REG_ECX)
 request=dict(path=h.strval(h.ri(sp)),spriteOffset=sprite-M.P.PLAYER,loadGraphics=h.ri(sp+4),call='0x75675c',returnAddress='0x756761')
 assert request['path']=='gfx/CrownOfLight.anm2' and request['spriteOffset']==0x530 and request['loadGraphics']==1
 resume(0x40ed50,'crown-cold-entry');sp=h.u.reg_read(X.UC_X86_REG_ESP)
 originalPath=h.strval(h.ri(sp+4));cacheKey=h.ri(sp+8);assert originalPath==request['path']
 pack=M.A/'resource_work/all_assets_by_pack/afterbirthp/resources/gfx'
 service=module('native-resource-services').ResourceServices(h,M,O/'services',{'gfx/CrownOfLight.anm2':pack/'crownoflight.anm2','gfx/CrownOfLight.png':pack/'crownoflight.png'})
 h.crownServices=service;h.asset=pack/'crownoflight.anm2';h.assetName=h.asset.as_posix();h.assetBytes=h.asset.read_bytes()
 substitute=h.allocate(24);h.bstring(substitute,h.assetName);h.pi(sp+4,substitute);assert h.ri(sp+8)==cacheKey
 sourceChange=dict(originalPath=originalPath,originalCacheKey=cacheKey,substitutedPath=h.assetName,substituteObject=hex(substitute),nativeMountsRecovered=False)
 (O/'source-substitution.json').write_text(json.dumps(sourceChange,indent=2)+'\n',encoding='utf8')
 # While reading ANM, use the mapped file service, not the earlier PNG-only API.
 h.pngActive=False
 xmlEvidence=module('native-xml-evidence');h.read_xml_tree=lambda doc:xmlEvidence.read(h,doc)
 resume(0x40ee8f,'crown-xml');tree=h.read_xml_tree(h.xmlStart)
 def nativeTree(n):return (n['name'],{a['name']:a['value'] for a in n['attributes']},[nativeTree(c) for c in n['children']])
 def sourceTree(n):return (n.tag,dict(n.attrib),[sourceTree(c) for c in n])
 assert len(tree)==1 and nativeTree(tree[0])==sourceTree(ET.fromstring(h.assetBytes))
 (O/'xml-tree.json').write_text(json.dumps(tree,indent=2)+'\n',encoding='utf8')
 h.pngActive=True;h.metaActive=True;resume(0x40ddfe,'crown-metadata');h.metaActive=False
 snapshot=dict(cachePayload=hex(h.insertedCache),cacheHex=bytes(h.u.mem_read(h.insertedCache,64)).hex(),
  liveAllocations=[dict(address=hex(a),bytes=n,headHex=bytes(h.u.mem_read(a,min(n,8192))).hex()) for a,n in h.owned.items() if a not in h.bindFreed])
 metadata=module('decode-animation-metadata').decode(snapshot)
 source=ET.fromstring(h.assetBytes)
 inputs=[[dict(f.attrib) for f in track] for a in source.find('Animations') for track in a.find('LayerAnimations')]
 (O/'metadata.json').write_text(json.dumps(dict(metadata=metadata,frameAttributes=inputs),indent=2)+'\n',encoding='utf8')
 (O/'metadata-memory.json').write_text(json.dumps(snapshot,indent=2)+'\n',encoding='utf8')
 h.pngPath=pack/'crownoflight.png';h.pngBytes=h.pngPath.read_bytes();h.pngSha=hashlib.sha256(h.pngBytes).hexdigest()
 textures=module('native-shared-textures').SharedTextures(h,M,O/'textures');h.crownTextures=textures
 textEvents=module('native-png-text').install(h,M,O)
 resume(0x756761,'crown-binding')
 after=bytes(h.u.mem_read(M.P.PLAYER,0x2f00));(O/'player-after.bin').write_bytes(after)
 allowed=[(0x530,0x644),(0xee4,0xff8)]
 changes=[i for i,(a,b) in enumerate(zip(before,after)) if a!=b];assert all(any(lo<=i<hi for lo,hi in allowed) for i in changes)
 assert h.rng_snapshot()==rng and h.snapshot_shape(M.P.PLAYER)==shape
 for ptr,raw in rngBuffers:assert bytes(h.u.mem_read(ptr,len(raw)))==raw
 assert h.u.mem_read(sprite+0x109,1)[0]==1 and h.ri(sprite+0x78)==3 and h.ri(sprite+0x80)==2
 layers=h.ri(sprite+0x7c);images=[h.ri(layers+i*0xa0+0x98) for i in range(2)];assert images[0]==images[1] and images[0]
 assert len(textures.uploads)==1 and h.pngGpuDevice.textures[:1]==oldTexture and len(h.pngGpuDevice.textures)==2
 ref=module('png-rgba-reference').decode(h.pngBytes);raw=(O/'textures'/textures.uploads[0]['file']).read_bytes();assert raw==ref['pixels'] and len(raw)==64*64*4
 gl=h.pngGpuDevice.gl;gl.glBindTexture(0xde1,oldTexture[0]);oldPixels=C.create_string_buffer(256*256*4)
 gl.glGetTexImage(0xde1,0,0x1908,0x1401,C.cast(oldPixels,C.c_void_p));assert gl.glGetError()==0
 oldHash=hashlib.sha256(oldPixels.raw).hexdigest();assert oldHash=='6fa3ae08171eac3f8b9118c39a8e7d4a82b74b17690d4b9687321105619d9426'
 gl.glBindTexture(0xde1,textures.bound);assert gl.glGetError()==0
 (O/'old-texture-readback.rgba').write_bytes(oldPixels.raw)
 assert all(f['closed'] and f['position']==len(f['data']) for f in h.fileHandles.values())
 assert len(textEvents)==1 and all(int(textEvents[0][key],16) in h.bindFreed for key in ['table','keyAddress'])
 for name,address,n in [('sprite',sprite,0x114),('layers',layers,0x140),('image',images[0],0x5c)]:
  (O/(name+'.bin')).write_bytes(bytes(h.u.mem_read(address,n)))
 animations=[];base=h.ri(sprite+0x74)
 for i in range(3):animations.append(dict(name=h.strval(base+i*0x13c),address=hex(base+i*0x13c)))
 source=ET.fromstring(h.assetBytes);assert [a['name'] for a in animations]==[a.attrib['Name'] for a in source.findall('./Animations/Animation')]
 service.save();(O/'runtime').mkdir(exist_ok=True);h.runtime.save(O/'runtime')
 assert h.ri(h.insertedCache-4)==cacheKey
 spans=[]
 for lo,hi in [(0x75661e,0x756761)]+list(h.metaCode.values()):
  code=h.pe.bytes_at(lo,hi-lo);assert bytes(h.u.mem_read(lo,hi-lo))==code
  spans.append(dict(address=hex(lo),bytes=hi-lo,sha256=hashlib.sha256(code).hexdigest()))
 result=dict(passed=True,request=request,sourceSubstitution=sourceChange,boundary='0x756761',stages=stages,animations=animations,
  layerCount=2,image=hex(images[0]),sharedImage=True,ready=True,changedPlayerOffsets=changes,playerOutsideTwoSpritesPreserved=True,textMetadata=textEvents,textMetadataFreed=True,
  rngAndShapePreserved=True,files=[dict(bytes=len(f['data']),position=f['position'],closed=f['closed']) for f in h.fileHandles.values()],
  textures=h.pngGpuDevice.textures,oldTexturesPreserved=True,oldTextureSha256=oldHash,pixelsSha256=hashlib.sha256(raw).hexdigest(),sourcePngSha256=h.pngSha,
  sourceAnmSha256=hashlib.sha256(h.assetBytes).hexdigest(),nativeSpans=h.pngCode,controlSpans=spans,originalCacheKeyPreserved=True,naturalStartup=False,completePlayerInit=False,nativeEngineRecovered=False,acceptedMilestonesAdded=0)
 (O/'result.json').write_text(json.dumps(result,indent=2)+'\n',encoding='utf8');print(json.dumps({k:result[k] for k in ['passed','boundary','layerCount','sharedImage','textures']}),flush=True)
 return result
