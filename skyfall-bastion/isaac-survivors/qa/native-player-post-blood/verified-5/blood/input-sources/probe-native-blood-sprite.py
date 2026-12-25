"""Same-stack cold blood Sprite load through original Player.Init return point."""
from pathlib import Path
import argparse,contextlib,hashlib,importlib.util,json,runpy,sys,traceback
R=Path(__file__).resolve().parents[1]
p=argparse.ArgumentParser();p.add_argument('--out',type=Path,required=True);p.add_argument('--interactive',action='store_true');p.add_argument('--retain-device',action='store_true');args=p.parse_args()
O=args.out.resolve();O.mkdir(parents=True,exist_ok=False);(O/'input-sources').mkdir()
for name in ['probe-native-blood-sprite.py','png-image-finish.py','png-load-tail.py','png-gl-device.py','native-texture-defaults.py']:
 (O/'input-sources'/name).write_bytes((R/'qa'/name).read_bytes())
def module(name):
 spec=importlib.util.spec_from_file_location(name,R/('qa/'+name+'.py'));m=importlib.util.module_from_spec(spec);spec.loader.exec_module(m);return m
def sha(raw):return hashlib.sha256(raw).hexdigest()
def tree(h,address):
 head=h.ri(address);count=h.ri(address+4);rows=[];visited=set()
 def walk(node):
  if node==head:return
  assert node not in visited and len(visited)<count;visited.add(node);walk(h.ri(node))
  ref=h.ri(node+24);rows.append(dict(node=hex(node),key=h.ri(node+16),image=hex(h.ri(node+20)),ref=hex(ref),refCounts=h.ri(ref+4)))
  walk(h.ri(node+8))
 walk(h.ri(head+4));assert len(rows)==count and [r['key'] for r in rows]==sorted(r['key'] for r in rows)
 return rows
h=M=hp=fin=result=None;error=None
try:
 sys.argv=[str(R/'qa/probe-native-png-pixels.py'),'--out',str(O/'pixels'),'--texture-defaults']
 with (O/'pixels-console.txt').open('w',encoding='utf8') as stream,contextlib.redirect_stdout(stream):d=runpy.run_path(str(R/'qa/probe-native-png-pixels.py'))
 assert not d['error'] and d['report']['passed'];h,M,hp=d['h'],d['M'],d['hp'];X=M.X
 assert [h.ri(a) for a in [0xc3799c,0xc379a0,0xc379a4,0xc379a8]]==[0,0,1,1]
 player=bytes(h.u.mem_read(M.P.PLAYER,0x2f00));sprite=M.P.PLAYER+h.bindRequest['spriteOffset'];offset=h.bindRequest['spriteOffset']
 (O/'player-before.bin').write_bytes(player)
 rng=h.rng_snapshot();rngBuffers=[(ptr,bytes(h.u.mem_read(ptr,len(raw)))) for ptr,raw in h.rngBuffers]
 shape=h.snapshot_shape(M.P.PLAYER);primary=tree(h,0xc37988);secondary=tree(h,0xc78ee8)
 assert not h.u.mem_read(sprite+0x109,1)[0]
 tail=module('png-load-tail').run(h,M,hp.out,O/'png-tail');assert tail and tail['passed'];image=int(tail['imageAddress'],16)
 fin=module('png-image-finish').ImageFinish(h,M,O/'image-finish',hp.callbacks)
 h.restore([0x415bd0,0x415fe0,0x415f80]);h.u.ctl_flush_tb();first=h.instructions;stages=[]
 for stop,label in [(0xa12c00,'file-close'),(0xa120f0,'hash-and-parameters'),(0x95896c,'image-loader-return'),(0x75661e,'sprite-binder-return')]:
  stage=fin.resume(stop,label);assert not stage['error'] and not stage['fault'] and h.u.reg_read(X.UC_X86_REG_EIP)==stop
  stages.append({k:stage[k] for k in ['boundary','instructions','error','fault']})
 after=bytes(h.u.mem_read(M.P.PLAYER,0x2f00));assert after[:offset]==player[:offset] and after[offset+0x114:]==player[offset+0x114:]
 assert h.rng_snapshot()==rng and h.snapshot_shape(M.P.PLAYER)==shape
 for ptr,raw in rngBuffers:assert bytes(h.u.mem_read(ptr,len(raw)))==raw
 assert h.u.mem_read(sprite+0x109,1)[0]==1 and h.ri(sprite+0x80)==1
 layer=h.ri(sprite+0x7c);assert h.ri(layer+0x98)==image and h.u.mem_read(layer+0x30,2)==b'\x01\x00'
 for name,raw in [('player-after.bin',after),('sprite.bin',bytes(h.u.mem_read(sprite,0x114))),('layer.bin',bytes(h.u.mem_read(layer,0xa0))),('image.bin',bytes(h.u.mem_read(image,0x5c)))]:
  (O/name).write_bytes(raw)
 params=[h.ri(image+i) for i in [0x30,0x34,0x38,0x3c]];layerParams=[h.ri(layer+i) for i in [0x20,0x24,0x28,0x2c]]
 assert params==layerParams==[0,0,1,1] and h.ri(image+8)&1
 primaryAfter=tree(h,0xc37988);secondaryAfter=tree(h,0xc78ee8)
 def old_preserved(before,after):return all(any(x['node']==y['node'] and all(x[k]==y[k] for k in ['key','image','ref','refCounts']) for y in after) for x in before)
 assert len(primaryAfter)==len(primary)+1 and len(secondaryAfter)==len(secondary)+1
 assert old_preserved(primary,primaryAfter) and old_preserved(secondary,secondaryAfter)
 assert sum(x['image']==hex(image) for x in primaryAfter)==sum(x['image']==hex(image) for x in secondaryAfter)==1
 assert all(v['closed'] for v in h.fileHandles.values())
 gpu=h.pngGpuDevice;query=[]
 import ctypes as C
 for pname in [0x2801,0x2800,0x2802,0x2803]:
  value=C.c_int();gpu.gl.glGetTexParameteriv(0xde1,pname,C.byref(value));query.append(value.value)
 assert query==[0x2600,0x2600,0x812f,0x812f] and gpu.gl.glGetError()==0
 back=C.create_string_buffer(262144);gpu.gl.glGetTexImage(0xde1,0,0x1908,0x1401,C.cast(back,C.c_void_p));assert gpu.gl.glGetError()==0
 storage=(O/'pixels/native-storage.rgba').read_bytes();assert back.raw==storage
 (O/'gpu-final-readback.rgba').write_bytes(back.raw)
 sourceName=h.cstr(h.ri(image+0x44));hashValue=5381
 for ch in sourceName.encode('ascii').lower().replace(b'\\',b'/'):hashValue=(hashValue*33+ch)&0xffffffff
 assert h.ri(image+0x48)==hashValue
 result=dict(passed=True,boundary='0x75661e',sourceSha256=h.pngSha,spriteAddress=hex(sprite),spriteReady=True,
  layer=dict(address=hex(layer),image=hex(image),ready=True,dirty=False,parameters=layerParams),
  image=dict(address=hex(image),flags=h.ri(image+8),name=sourceName,normalizedNameHash=hashValue,texture=h.ri(image+0x58),parameters=params),
  primaryBefore=primary,primaryAfter=primaryAfter,secondaryBefore=secondary,secondaryAfter=secondaryAfter,
  existingCacheEntriesPreserved=True,allFileHandlesClosed=True,playerOutsideSpritePreserved=True,rngAndShapePreserved=True,
  files=[dict(handle=hex(k),bytes=len(v['data']),position=v['position'],closed=v['closed'],png=v.get('png',False)) for k,v in h.fileHandles.items()],
  rngBufferSha256=[dict(address=hex(a),bytes=len(b),sha256=sha(b)) for a,b in rngBuffers],
  stages=stages,nativeImageFinishInstructions=h.instructions-first,platformTrace=fin.trace,actualGpuParameters=query,gpuReadbackSha256=sha(back.raw),
  originalTextureDefaultAssignmentsExecutedBeforeMetadata=True,nativeCodeSpans=h.pngCode,
  coldBloodSpriteBindingReturned=True,fullPlayerInitCompleted=False,naturalStartup=False,nativeEngineRecovered=False,acceptedMilestonesAdded=0)
 (O/'sprite-result.json').write_text(json.dumps(result,indent=2)+'\n',encoding='utf8')
 print(json.dumps({k:result[k] for k in ['passed','boundary','spriteReady','nativeImageFinishInstructions','actualGpuParameters']}),flush=True)
except BaseException:
 error=traceback.format_exc();(O/'failure.txt').write_text(error,encoding='utf8');print(error,flush=True)
finally:
 status=dict(passed=bool(result),error=error,boundary=hex(h.u.reg_read(M.X.UC_X86_REG_EIP)) if h else None,
  fullPlayerInitCompleted=False,nativeEngineRecovered=False)
 (O/'execution-status.json').write_text(json.dumps(status,indent=2)+'\n',encoding='utf8')
 print(json.dumps(status),flush=True)
if args.interactive:
 import code
 try:code.interact(banner='Original Player.Init stack retained in h; inspect sprite-result before continuing.',local=globals())
 finally:
  if h and getattr(h,'pngGpuDevice',None):(O/'gpu-cleanup.json').write_text(json.dumps(h.pngGpuDevice.close(),indent=2)+'\n',encoding='utf8')
else:
 if not args.retain_device and h and getattr(h,'pngGpuDevice',None):(O/'gpu-cleanup.json').write_text(json.dumps(h.pngGpuDevice.close(),indent=2)+'\n',encoding='utf8')
 if error:raise SystemExit(1)
