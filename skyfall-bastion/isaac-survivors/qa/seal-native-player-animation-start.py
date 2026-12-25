"""Rotate recordings after genuine initial-animation/costume prefix returns."""
from pathlib import Path
import hashlib,json
R=Path(__file__).resolve().parents[1];O=R/'qa/native-player-animation-start'
def write(p,v):Path(p).write_text(json.dumps(v,indent=2)+'\n',encoding='utf8')
def run(h,M,runner,module):
 assert h.u.reg_read(M.X.UC_X86_REG_EIP)==0x756c7c and not runner.inResource and not runner.pending
 assert runner.units==[] and runner.gpu.trace==[]
 write(runner.out/'results.json',[]);write(runner.out/'recording-scope.json',dict(genericGraphicsResourceUnits=0,separatelyRecordedUnits=['qa/native-player-animation-start/result.json','qa/native-player-animation-start/costume-prefix/result.json'],nativeGraphicsCalls=0))
 write(runner.gpu.out/'gpu.json',dict(device=runner.gpu.device.info,initialTextures=runner.gpu.initialTextures,textures=runner.gpu.device.textures,trace=runner.gpu.trace,qaReadback=runner.gpu_readback(h.pngGpuDevice.textures)))
 nextRoot=O/'next-skin-init';new,rotation=module('rotate-native-sequence-recording').run(runner,nextRoot,module('native-resource-sequence'))
 module('rotate-native-resource-allocator').run(h,new,nextRoot/'allocator')
 fn=h.format_service.__func__;assert Path(fn.__code__.co_filename).name=='native-controller-init.py';cells=dict(zip(fn.__code__.co_freevars,fn.__closure__));previous=Path(cells['out'].cell_contents)
 hashes={str(p):hashlib.sha256(p.read_bytes()).hexdigest() for p in previous.glob('*') if p.is_file()};log=nextRoot/'controller-log';log.mkdir();cells['out'].cell_contents=log
 write(log/'rotation.json',dict(previousEvidence=hashes,inheritedEvents=len(cells['events'].cell_contents),sameFormatter=True))
 write(O/'process-lifecycle.json',dict(live=True,session=29328,pid=28264,boundary='0x756c7c',nextCall='0x7bebb0',nextCallExecuted=False,recordingDirectory='qa/native-player-animation-start/next-skin-init',filesOpen=sum(not f['closed'] for f in h.fileHandles.values()),textures=list(h.pngGpuDevice.textures),completePlayerInit=False))
 return new,dict(boundary='0x756c7c',nextDirectory=str(nextRoot),heapAndGpuPreserved=True)
