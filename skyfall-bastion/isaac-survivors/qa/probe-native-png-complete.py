"""Fresh same-stack original PNG decode, GPU upload, IEND and decoder return.

Only the PNG decoder is complete here, not the outer loader, Sprite or player.
"""
from pathlib import Path
import argparse,contextlib,importlib.util,json,runpy,sys,traceback

R=Path(__file__).resolve().parents[1]
p=argparse.ArgumentParser();p.add_argument('--out',type=Path,required=True);p.add_argument('--interactive',action='store_true');args=p.parse_args()
O=args.out.resolve();O.mkdir(parents=True,exist_ok=False)
(O/'probe-native-png-complete.py').write_bytes(Path(__file__).read_bytes())
h=M=hp=result=None;error=None
try:
 sys.argv=[str(R/'qa/probe-native-png-pixels.py'),'--out',str(O/'pixels')]
 with (O/'pixels-console.txt').open('w',encoding='utf8') as stream,contextlib.redirect_stdout(stream):d=runpy.run_path(str(R/'qa/probe-native-png-pixels.py'))
 assert d['error'] is None and d['report']['passed']
 h,M,hp=d['h'],d['M'],d['hp']
 spec=importlib.util.spec_from_file_location('png_load_tail',R/'qa/png-load-tail.py');tail=importlib.util.module_from_spec(spec);spec.loader.exec_module(tail)
 result=tail.run(h,M,hp.out,O/'tail');assert result and result['passed']
except BaseException:
 error=traceback.format_exc();(O/'failure.txt').write_text(error,encoding='utf8');print(error,flush=True)
finally:
 status=dict(passed=bool(result and result['passed']),error=error,boundary=hex(h.u.reg_read(M.X.UC_X86_REG_EIP)) if h else None,
  fullImageLoaderReturned=False,fullPlayerInitCompleted=False)
 (O/'execution-status.json').write_text(json.dumps(status,indent=2)+'\n',encoding='utf8')
 print(json.dumps(status),flush=True)
if args.interactive:
 import code
 try:code.interact(banner='Same-stack PNG state retained in h; owned GPU in h.pngGpuDevice.',local=globals())
 finally:
  if h and getattr(h,'pngGpuDevice',None):
   (O/'gpu-cleanup.json').write_text(json.dumps(h.pngGpuDevice.close(),indent=2)+'\n',encoding='utf8')
else:
 if h and getattr(h,'pngGpuDevice',None):
  (O/'gpu-cleanup.json').write_text(json.dumps(h.pngGpuDevice.close(),indent=2)+'\n',encoding='utf8')
 if error:raise SystemExit(1)
