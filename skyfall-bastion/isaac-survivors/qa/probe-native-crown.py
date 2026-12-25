"""Fresh blood Sprite chain followed by original multi-layer CrownOfLight load."""
from pathlib import Path
import argparse,contextlib,importlib.util,json,runpy,sys,traceback
R=Path(__file__).resolve().parents[1]
p=argparse.ArgumentParser();p.add_argument('--out',type=Path,required=True);p.add_argument('--interactive',action='store_true');args=p.parse_args()
O=args.out.resolve();O.mkdir(parents=True,exist_ok=False);(O/'probe-native-crown.py').write_bytes(Path(__file__).read_bytes())
h=M=result=None;error=None
try:
 sys.argv=[str(R/'qa/probe-native-blood-sprite.py'),'--out',str(O/'blood'),'--retain-device']
 with (O/'blood-console.txt').open('w',encoding='utf8') as stream,contextlib.redirect_stdout(stream):d=runpy.run_path(str(R/'qa/probe-native-blood-sprite.py'))
 h,M=d['h'],d['M'];assert d['result'] and not d['error']
 spec=importlib.util.spec_from_file_location('crown',R/'qa/native-crown-continuation.py');crown=importlib.util.module_from_spec(spec);spec.loader.exec_module(crown)
 result=crown.run(h,M,O/'crown')
except BaseException:
 error=traceback.format_exc();(O/'failure.txt').write_text(error,encoding='utf8');print(error,flush=True)
finally:
 (O/'execution-status.json').write_text(json.dumps(dict(passed=bool(result),error=error,boundary=hex(h.u.reg_read(M.X.UC_X86_REG_EIP)) if h else None,nativeEngineRecovered=False),indent=2)+'\n',encoding='utf8')
if args.interactive:
 import code
 try:code.interact(banner='Native same-stack state retained; read execution-status before continuing.',local=globals())
 finally:
  if h and getattr(h,'pngGpuDevice',None):(O/'gpu-cleanup.json').write_text(json.dumps(h.pngGpuDevice.close(),indent=2)+'\n',encoding='utf8')
else:
 if h and getattr(h,'pngGpuDevice',None):(O/'gpu-cleanup.json').write_text(json.dumps(h.pngGpuDevice.close(),indent=2)+'\n',encoding='utf8')
 if error:raise SystemExit(1)
