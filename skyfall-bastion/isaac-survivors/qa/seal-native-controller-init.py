"""Freeze this unit's logs, retaining the actual VM, heap, stack and GPU."""
from pathlib import Path
import hashlib,json
R=Path(__file__).resolve().parents[1];O=R/'qa/native-player-controller-init'
def write(p,v):Path(p).write_text(json.dumps(v,indent=2)+'\n',encoding='utf8')
def run(h,M,runner,module):
 assert h.u.reg_read(M.X.UC_X86_REG_EIP)==0x756b60 and not runner.inResource and not runner.pending
 old=json.loads((R/'qa/native-player-resource-cache/native-spans.json').read_text('utf8'))
 spans={s['address']:s for s in old}
 result=json.loads((O/'result.json').read_text('utf8'))
 spans.update({s['address']:s for s in result['nativeCode']})
 for s in spans.values():
  address=int(s['address'],16);raw=bytes(h.u.mem_read(address,s['bytes']));assert raw==h.pe.bytes_at(address,s['bytes']) and hashlib.sha256(raw).hexdigest()==s['sha256']
 write(O/'native-spans.json',list(spans.values()))
 assert runner.units==[] and runner.gpu.trace==[]
 write(runner.out/'results.json',runner.units)
 write(runner.out/'recording-scope.json',dict(genericGraphicsResourceUnits=0,separatelyRecordedUnits=['qa/native-player-controller-init/result.json','qa/native-player-controller-init/player-anm/result.json','qa/native-player-controller-init/main-bind/result.json'],nativeGraphicsCalls=0))
 write(runner.gpu.out/'gpu.json',dict(device=runner.gpu.device.info,initialTextures=runner.gpu.initialTextures,textures=runner.gpu.device.textures,trace=runner.gpu.trace,qaReadback=runner.gpu_readback(h.pngGpuDevice.textures)))
 nextRoot=O/'next-main-init';new,rotation=module('rotate-native-sequence-recording').run(runner,nextRoot,module('native-resource-sequence'))
 allocation=module('rotate-native-resource-allocator').run(h,new,nextRoot/'allocator')
 # The controller formatter is still installed. Move its output closure only;
 # preserve the implementation and existing records rather than mutating proof.
 fn=h.format_service.__func__;assert Path(fn.__code__.co_filename).name=='native-controller-init.py'
 cells=dict(zip(fn.__code__.co_freevars,fn.__closure__));previous=Path(cells['out'].cell_contents)
 hashes={str(p):hashlib.sha256(p.read_bytes()).hexdigest() for p in previous.glob('*') if p.is_file()}
 output=nextRoot/'controller-log';output.mkdir();cells['out'].cell_contents=output
 write(output/'rotation.json',dict(previousEvidence=hashes,inheritedEvents=len(cells['events'].cell_contents),sameFormatter=True))
 recovery=O/'recovery-sources';recovery.mkdir(exist_ok=False)
 for name in ['native-player-anm-reference.py','native-xml-evidence.py','native-resource-cache.py','native-resource-sequence.py','native-player-main-bind.py']:(recovery/name).write_bytes((R/'qa'/name).read_bytes())
 write(O/'process-lifecycle.json',dict(live=True,session=29328,pid=28264,boundary='0x756b60',phase='Main Load(false) returned with explicit absolute source input; next Init instructions unexecuted',recordingDirectory='qa/native-player-controller-init/next-main-init',filesOpen=sum(not f['closed'] for f in h.fileHandles.values()),textures=list(h.pngGpuDevice.textures),completePlayerInit=False))
 return new,dict(boundary='0x756b60',nativeSpans=len(spans),nextDirectory=str(nextRoot),heapAndGpuPreserved=True)
