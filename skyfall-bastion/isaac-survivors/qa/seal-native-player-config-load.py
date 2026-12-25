"""Rotate recordings after original config loading and first skin consumer."""
from pathlib import Path
import hashlib,json
R=Path(__file__).resolve().parents[1];O=R/'qa/native-player-config-load'
def write(p,v):Path(p).write_text(json.dumps(v,indent=2)+'\n',encoding='utf8')
def run(h,M,runner,module):
 assert h.u.reg_read(M.X.UC_X86_REG_EIP)==0x40bf30 and not runner.inResource and not runner.pending
 assert runner.units==[] and runner.gpu.trace==[]
 write(runner.out/'results.json',[]);write(runner.out/'recording-scope.json',dict(genericGraphicsResourceUnits=0,separatelyRecordedUnits=['qa/native-player-config-load/result.json','qa/native-player-config-load/live-manager/result.json','qa/native-player-config-load/skin-request.json'],nativeGraphicsCalls=0))
 write(runner.gpu.out/'gpu.json',dict(device=runner.gpu.device.info,initialTextures=runner.gpu.initialTextures,textures=runner.gpu.device.textures,trace=runner.gpu.trace,qaReadback=runner.gpu_readback(h.pngGpuDevice.textures)))
 nextRoot=O/'next-skin-bind';new,rotation=module('rotate-native-sequence-recording').run(runner,nextRoot,module('native-resource-sequence'))
 module('rotate-native-resource-allocator').run(h,new,nextRoot/'allocator')
 fn=h.format_service.__func__;assert Path(fn.__code__.co_filename).name=='native-controller-init.py';cells=dict(zip(fn.__code__.co_freevars,fn.__closure__));previous=Path(cells['out'].cell_contents)
 hashes={str(p):hashlib.sha256(p.read_bytes()).hexdigest() for p in previous.glob('*') if p.is_file()};log=nextRoot/'controller-log';log.mkdir();cells['out'].cell_contents=log
 write(log/'rotation.json',dict(previousEvidence=hashes,inheritedEvents=len(cells['events'].cell_contents),sameFormatter=True))
 write(O/'process-lifecycle.json',dict(live=True,session=29328,pid=28264,boundary='0x40bf30',nextCall='0x40bf30',nextCallExecuted=False,recordingDirectory='qa/native-player-config-load/next-skin-bind',filesOpen=sum(not f['closed'] for f in h.fileHandles.values()),textures=list(h.pngGpuDevice.textures),completePlayerInit=False))
 return new,dict(boundary='0x40bf30',nextDirectory=str(nextRoot),heapAndGpuPreserved=True)
