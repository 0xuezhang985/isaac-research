"""Read-only live cache audit before the still-unexecuted main Player Load."""
from pathlib import Path
import hashlib,importlib.util,json
R=Path(__file__).resolve().parents[1]
def module(name):
 s=importlib.util.spec_from_file_location(name,R/('qa/'+name+'.py'));m=importlib.util.module_from_spec(s);s.loader.exec_module(m);return m
def run(h,M,probe):
 out=R/'qa/native-player-controller-init';X=M.X
 pc=h.u.reg_read(X.UC_X86_REG_EIP);assert pc==0x756b5b and probe.phase=='complete'
 registers={n:h.u.reg_read(getattr(X,'UC_X86_REG_'+n)) for n in ['EIP','ESP','EBP','EAX','EBX','ECX','EDX','ESI','EDI','EFLAGS']}
 before=bytes(h.u.mem_read(M.P.PLAYER,0x2f00));stack=bytes(h.u.mem_read(registers['ESP'],256));cache=module('native-resource-cache');nodes=cache.nodes(h)
 assert nodes[hex(probe.prepared)]['key']==0x10214810
 metadata=module('decode-animation-metadata').decode(module('native-player-anm-reference').projection(h,probe.prepared))
 try:cache.require_source_shape(metadata,probe.tree)
 except ValueError as e:reason=str(e)
 else:raise AssertionError('Prepared cache was accepted')
 assert cache.require_source_shape(probe.metadata,probe.tree)
 assert cache.nodes(h)==nodes and bytes(h.u.mem_read(M.P.PLAYER,0x2f00))==before and bytes(h.u.mem_read(registers['ESP'],256))==stack
 assert all(h.u.reg_read(getattr(X,'UC_X86_REG_'+n))==v for n,v in registers.items())
 result=dict(passed=True,boundary=hex(pc),originalCallExecuted=False,sourceShapeGuardRejected=reason,preparedCache=hex(probe.prepared),preparedReferences=nodes[hex(probe.prepared)]['references'],parsedCache=hex(probe.payload),differentCacheKeys=nodes[hex(probe.prepared)]['key']!=nodes[hex(probe.payload)]['key'],registersPreserved=True,stackPreserved=True,wholePlayerPreserved=True,cachePreserved=True,playerSha256=hashlib.sha256(before).hexdigest(),textures=list(h.pngGpuDevice.textures),filesOpen=sum(not f['closed'] for f in h.fileHandles.values()),notANativeError=True,completePlayerInit=False)
 (out/'cache-guard-checkpoint.json').write_text(json.dumps(result,indent=2)+'\n',encoding='utf8');return result
