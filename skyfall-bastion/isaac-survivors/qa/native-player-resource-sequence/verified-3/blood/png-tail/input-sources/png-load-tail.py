"""Resume an actual decoded PNG caller through upload, read_end and destruction.

This does not return the outer resource loader or initialize a whole Sprite.
The owned device remains live for a subsequent same-stack loader continuation.
"""
from pathlib import Path
import contextlib,hashlib,importlib.util,json,traceback

def module(name):
 spec=importlib.util.spec_from_file_location(name,Path(__file__).with_name(name+'.py'))
 m=importlib.util.module_from_spec(spec);spec.loader.exec_module(m);return m

def run(h,M,resume_out,out):
 out=Path(out);out.mkdir(parents=True,exist_ok=False);resume_out=Path(resume_out)
 snapshots=out/'input-sources';snapshots.mkdir()
 for name in ['png-load-tail.py','png-gl-device.py','png-deflate-code.py']:
  (snapshots/name).write_bytes(Path(__file__).with_name(name).read_bytes())
 X=M.X;assert h.u.reg_read(X.UC_X86_REG_EIP)==0xa64ec8
 bp=h.u.reg_read(X.UC_X86_REG_EBP);ctx=h.ri(bp-0x38);image=h.ri(bp-0x40);pixels=h.ri(bp-0x34)
 # a6501a..a65024 passes &EBP-3c, &EBP-28 and &EBP-38 to destroy_read_struct.
 temps=[h.ri(bp-offset) for offset in [0x38,0x28,0x3c]]
 assert all(p and p not in h.bindFreed for p in temps)
 expected=h.ri(bp+4);assert expected==0xa11b98
 main=h.ri(0xc7de78)
 count=lambda:h.ri(main+0x30)+(h.ri(main+0x34)<<32)
 before=count();player=bytes(h.u.mem_read(M.P.PLAYER,0x2f00));first=h.instructions
 (out/'before.json').write_text(json.dumps(dict(frameBase=hex(bp),context=hex(ctx),image=hex(image),pixelBuffer=hex(pixels),
  tempPointers=[hex(p) for p in temps],heapCounter=before,expectedReturn=hex(expected)),indent=2)+'\n',encoding='utf8')
 device=None;result=None;error=None;stages=[]
 def resume(stop,label):
  h.pngStopAddress=stop
  with (out/(label+'.console.txt')).open('w',encoding='utf8') as stream,contextlib.redirect_stdout(stream):h.resume(label)
  raw=(resume_out/(label+'.json')).read_bytes();(out/(label+'.json')).write_bytes(raw)
  r=json.loads(raw);stages.append({k:r[k] for k in ['boundary','instructions','error','fault']})
  assert not r['error'] and not r['fault'] and h.u.reg_read(X.UC_X86_REG_EIP)==stop,r['error']
 try:
  device=module('png-gl-device').install(h,M,out/'gpu')
  module('png-deflate-code').span(h,M,out,0xa97100,0xa973a0,'read-end-unanalysed')
  h.restore([0xab04d0,0xa973a0,0xa97450,0xa63000,0xaaf700]);h.u.ctl_flush_tb()
  resume(0xa6501a,'tail-read-end')
  chunk=bytes(h.u.mem_read(ctx+0x114,4)).decode('ascii');flags=h.ri(ctx+0x60)
  files=[dict(handle=hex(k),position=v['position'],closed=v['closed']) for k,v in h.fileHandles.items() if v.get('png')]
  assert chunk=='IEND' and flags==0x1d and len(files)==1 and files[0]['position']==len(h.pngBytes)
  assert pixels-4 in h.bindFreed and count()==before-262148
  read_end=dict(chunk=chunk,flags=flags,files=files,pixelBufferFreed=True,heapCounter=count())
  resume(expected,'tail-cleanup')
  al=h.u.reg_read(X.UC_X86_REG_EAX)&255
  assert al==1 and all(p in h.bindFreed for p in temps)
  assert bytes(h.u.mem_read(M.P.PLAYER,0x2f00))==player
  assert not h.u.mem_read(M.P.PLAYER+h.bindRequest['spriteOffset']+0x109,1)[0]
  storage=(out/'gpu/gpu-readback.rgba').read_bytes()
  result=dict(passed=True,boundary=hex(expected),returnAL=al,sourceSha256=h.pngSha,
   nativeInstructions=h.instructions-first,stages=stages,readEnd=read_end,
   pngTemps=[dict(address=hex(p),freed=p in h.bindFreed) for p in temps],
   pixelAllocationFreed=True,heapCounterBefore=before,heapCounterAfter=count(),heapCounterDelta=count()-before,
   imageAddress=hex(image),textureId=h.ri(image+0x58),gpuReadbackSha256=hashlib.sha256(storage).hexdigest(),
   gpuDevice=device.info,gpuCalls=device.trace,codeSpans=h.pngCode,playerBytesPreserved=True,
   decoderReturned=True,textureUploadVerified=True,outerImageLoaderReturned=False,
   pngFileClosed=files[0]['closed'],spriteReady=False,completePlayerInit=False,naturalStartup=False,
   renderOptionsStartupVerified=False,ownedGpuContextRetained=True,acceptedMilestonesAdded=0)
  (out/'tail-result.json').write_text(json.dumps(result,indent=2)+'\n',encoding='utf8')
  print(json.dumps({k:result[k] for k in ['passed','boundary','returnAL','gpuReadbackSha256','heapCounterDelta']}),flush=True)
 except Exception:
  error=traceback.format_exc();(out/'failure.txt').write_text(error,encoding='utf8');print(error,flush=True)
 finally:
  (out/'execution-status.json').write_text(json.dumps(dict(error=error,passed=bool(result),boundary=hex(h.u.reg_read(X.UC_X86_REG_EIP)),
   ownedGpuContextRetained=bool(device and device.context),outerImageLoaderReturned=False,completePlayerInit=False),indent=2)+'\n',encoding='utf8')
 return result
