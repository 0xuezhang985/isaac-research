"""Fresh original PNG prefix -> real heap dependency -> native deflate/unfilter.
Stops before texture upload; never claims full PNG loader or Player.Init return.
"""
from pathlib import Path
import argparse,base64,contextlib,hashlib,importlib.util,json,runpy,struct,sys,traceback,zlib
R=Path(__file__).resolve().parents[1]
p=argparse.ArgumentParser();p.add_argument('--out',type=Path,required=True);p.add_argument('--interactive',action='store_true');p.add_argument('--texture-defaults',action='store_true');args=p.parse_args()
O=args.out.resolve();O.mkdir(parents=True,exist_ok=False);(O/'input-sources').mkdir()
names=['probe-native-png-pixels.py','probe-animation-png.py','png-native-heap-init.py','png-pixel-buffer.py','png-deflate-code.py','png-rgba-reference.py','png-delete-adapter.py','png-setjmp-runtime.py','png-work-buffers.py','png-gl-capability.py','query-hidden-opengl.py','native-texture-defaults.py']
for name in names:(O/'input-sources'/name).write_bytes((R/'qa'/name).read_bytes())
def module(name):
 spec=importlib.util.spec_from_file_location(name,R/('qa/'+name+'.py'));m=importlib.util.module_from_spec(spec);spec.loader.exec_module(m);return m
def sha(raw):return hashlib.sha256(raw).hexdigest()
h=M=hp=None;error=None;report=None
try:
 sys.argv=[str(R/'qa/probe-animation-png.py'),'--out',str(O/'prefix'),'--known-prefix']+(['--texture-defaults'] if args.texture_defaults else [])
 with (O/'prefix-console.txt').open('w',encoding='utf8') as stream,contextlib.redirect_stdout(stream):d=runpy.run_path(str(R/'qa/probe-animation-png.py'))
 h,M=d['h'],d['M'];X=M.X
 assert h and h.u.reg_read(X.UC_X86_REG_EIP)==0xa230b0 and d['error'] is None
 hp=module('png-native-heap-init').HeapProbe(h,M,O/'heap')
 assert hp.start(0x406740,hp.returnPc,'static-ctor')['passed']
 assert hp.start(0xa710a0,0xa711fd,'main-heap')['passed']
 main=h.ri(0xc7de78);heapBefore=h.ri(main+0x30)+(h.ri(main+0x34)<<32)
 module('png-pixel-buffer').install(h,M,O/'heap')
 h.restore([0xa0f4e0,0xa648b0])
 module('png-deflate-code').install(h,M,O/'heap')
 # Snapshot at the existing caller, before any allocation/decompression executes.
 first=h.instructions;h.pngStopAddress=0xa64ec8;passes=[]
 for i in range(20):
  label=f'decode-{i+1}'
  with (O/'heap'/(label+'.console.txt')).open('w',encoding='utf8') as stream,contextlib.redirect_stdout(stream):h.resume(label)
  step=json.loads((O/'heap'/(label+'.json')).read_text('utf8'));passes.append(dict(boundary=step['boundary'],instructions=step['instructions'],error=step['error']))
  print(json.dumps(dict(passNumber=i+1,boundary=step['boundary'],instructions=step['instructions'])),flush=True)
  assert not step['error'] and not step['fault'],step['error']
  if h.u.reg_read(X.UC_X86_REG_EIP)==0xa64ec8:break
 else:raise AssertionError('instruction budget reached before all rows')
 bp=h.u.reg_read(X.UC_X86_REG_EBP);ctx=h.ri(bp-0x38);image=h.ri(bp-0x40);ptr=h.ri(bp-0x34)
 w,height,storageW,storageH=[h.ri(image+i) for i in [0x10,0x14,0x18,0x1c]]
 rows=h.ri(ctx+0xdc);assert (w,height,storageW,storageH,rows)==(192,192,256,256,192)
 allocation=bytes(h.u.mem_read(ptr,storageW*storageH*4))
 pixels=b''.join(allocation[y*storageW*4:y*storageW*4+w*4] for y in range(height))
 padding=b''.join(allocation[y*storageW*4+w*4:(y+1)*storageW*4] for y in range(height))+allocation[height*storageW*4:]
 reference=module('png-rgba-reference').decode(h.pngBytes)
 from PIL import Image
 pillow=Image.open(h.pngPath).convert('RGBA').tobytes()
 assert pixels==reference['pixels']==pillow and not any(padding)
 assert h.ri(ptr-4)==262148
 heapAfter=h.ri(main+0x30)+(h.ri(main+0x34)<<32);assert heapAfter-heapBefore==262148
 rowArray=h.ri(bp-0x48);assert rowArray-4 in h.bindFreed
 assert not h.u.mem_read(M.P.PLAYER+h.bindRequest['spriteOffset']+0x109,1)[0]
 (O/'native-storage.rgba').write_bytes(allocation);(O/'native-logical.rgba').write_bytes(pixels)
 compare=dict(width=w,height=height,nativeBase64=base64.b64encode(pixels).decode(),referenceBase64=base64.b64encode(reference['pixels']).decode(),
  nativeSha256=sha(pixels),referenceSha256=sha(reference['pixels']),scope='one original PNG, native IDAT and row reconstruction only; not GPU upload or full loader return')
 (O/'pixel-comparison.json').write_text(json.dumps(compare)+'\n',encoding='utf8')
 report=dict(passed=True,source=dict(path=str(h.pngPath),bytes=len(h.pngBytes),sha256=h.pngSha),boundary='0xa64ec8',
  dimensions=[w,height,storageW,storageH],rows=rows,logicalBytes=len(pixels),logicalSha256=sha(pixels),storageSha256=sha(allocation),
  paddingBytes=len(padding),paddingAllZero=True,independentStdlibMatches=True,pillowMatches=True,filterKinds=sorted(set(reference['filters'])),
  heapInitialization=hp.phases,heapCounterBefore=heapBefore,heapCounterAfter=heapAfter,heapCounterDelta=heapAfter-heapBefore,
  rowPointerArrayFreed=True,pixelAllocationHeader=h.ri(ptr-4),pixelBufferAddress=hex(ptr),contextAddress=hex(ctx),
  nativeDecodeInstructions=h.instructions-first,passes=passes,codeSpans=h.pngCode,jumpTables=h.pngJumpTables,deflateConstants=h.pngDeflateConstants,
  nativeIdatCrcAccumulator=h.ri(ctx+0x108),referenceIdatCrc=[crc for tag,data,crc in reference['chunks'] if tag==b'IDAT'],
  zlibWords=[h.ri(ctx+0x6c+i*4) for i in range(13)],inflateStateWords=[h.ri(h.ri(ctx+0x88)+i*4) for i in range(6)],
  referenceAdler32=zlib.adler32(reference['filtered']),readTrace=h.pngTrace,filePositions=[f['position'] for f in h.fileHandles.values() if f.get('png')],
  pixelDecodeCompleted=True,fullPngLoaderReturned=False,nativeReadEndRan=False,textureUploaded=False,spriteReady=False,fullPlayerInitCompleted=False,naturalStartup=False,acceptedMilestonesAdded=0)
 (O/'pixel-result.json').write_text(json.dumps(report,indent=2)+'\n',encoding='utf8')
 print(json.dumps({k:report[k] for k in ['passed','boundary','rows','logicalBytes','logicalSha256','nativeDecodeInstructions']}),flush=True)
except Exception:
 error=traceback.format_exc();(O/'failure.txt').write_text(error,encoding='utf8');print(error,flush=True)
finally:
 if h:
  summary=dict(error=error,boundary=hex(h.u.reg_read(M.X.UC_X86_REG_EIP)),pixelDecodeCompleted=bool(report and report.get('passed')),
   wholePngLoadCompleted=False,fullPlayerInitCompleted=False)
  (O/'execution-status.json').write_text(json.dumps(summary,indent=2)+'\n',encoding='utf8')
if args.interactive:
 import code
 code.interact(banner='Native state retained in h, heap probe in hp. Inspect execution-status.json before continuing.',local=globals())
elif error:raise SystemExit(1)
