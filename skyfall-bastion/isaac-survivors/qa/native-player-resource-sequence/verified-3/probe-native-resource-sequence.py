"""Fresh known dependency chain, then repeated original resource calls."""
from pathlib import Path
import argparse,contextlib,importlib.util,json,os,runpy,sys,traceback
R=Path(__file__).resolve().parents[1]
p=argparse.ArgumentParser();p.add_argument('--out',type=Path,required=True);p.add_argument('--count',type=int,default=3);p.add_argument('--interactive',action='store_true');args=p.parse_args()
O=args.out.resolve();O.mkdir(parents=True,exist_ok=False);(O/'probe-native-resource-sequence.py').write_bytes(Path(__file__).read_bytes())
def module(name):
 s=importlib.util.spec_from_file_location(name,R/('qa/'+name+'.py'));m=importlib.util.module_from_spec(s);s.loader.exec_module(m);return m
def save(name,value):(O/name).write_text(json.dumps(value,indent=2)+'\n',encoding='utf8')
save('process.json',dict(pid=os.getpid(),phase='starting',naturalStartup=False))
h=M=runner=None;error=None
try:
 sys.argv=[str(R/'qa/probe-native-blood-sprite.py'),'--out',str(O/'blood'),'--retain-device']
 with (O/'blood.console.txt').open('w',encoding='utf8') as stream,contextlib.redirect_stdout(stream):d=runpy.run_path(str(R/'qa/probe-native-blood-sprite.py'))
 h,M=d['h'],d['M'];assert d['result'] and not d['error'];print('blood returned',flush=True)
 with (O/'crown.console.txt').open('w',encoding='utf8') as stream,contextlib.redirect_stdout(stream):module('native-crown-continuation').run(h,M,O/'crown')
 module('probe-native-graphics-init').run(h,M,O/'graphics');module('native-crown-layer-config').run(h,M,O/'layer-config')
 module('rotate-native-resource-recording').run(h,M,O/'recording')
 reuse=module('native-resource-allocator').install(h,M,O/'allocator')
 seq=module('native-resource-sequence');runner=seq.Sequence(h,M,O/'sequence',M.A/'resource_work/all_assets_by_pack/afterbirthp/resources')
 module('native-png-srgb').install(h,O/'srgb-known-code')
 for index in range(args.count):
  if index:runner.continue_to_request()
  result=runner.run_resource();print(json.dumps(dict(resource=result['path'],boundary=result['boundary'],uploads=len(result['uploads']))),flush=True)
except Exception:
 error=traceback.format_exc();save('failure.json',dict(error=error,pc=hex(h.u.reg_read(M.X.UC_X86_REG_EIP)) if h else None));print(error.splitlines()[-1],flush=True)
finally:
 save('execution-status.json',dict(pid=os.getpid(),error=error,completed=len(runner.units) if runner else 0,boundary=hex(h.u.reg_read(M.X.UC_X86_REG_EIP)) if h else None,fullPlayerInit=False,nativeEngineRecovered=False))
if args.interactive:
 import code
 try:code.interact(banner='Read execution-status; same-stack resource state retained.',local=globals())
 finally:
  if h and getattr(h,'pngGpuDevice',None):save('gpu-cleanup.json',h.pngGpuDevice.close())
else:
 if h and getattr(h,'pngGpuDevice',None):save('gpu-cleanup.json',h.pngGpuDevice.close())
 if error:raise SystemExit(1)
