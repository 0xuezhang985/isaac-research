"""Preserve completed evidence while retaining the exact native stack/device."""
from pathlib import Path
import hashlib,json

def run(runner,out,sequence_module):
 h=runner.h;M=runner.M;out=Path(out).resolve();assert out.is_relative_to(sequence_module.R/'qa')
 assert not runner.inResource and not runner.pending and runner.current is None
 out.mkdir(parents=True,exist_ok=False)
 files=[runner.out/'results.json',runner.out/'stages.json',runner.gpu.out/'gpu.json',runner.service.out/'services.json']
 before={str(p):hashlib.sha256(p.read_bytes()).hexdigest() for p in files}
 context=h.u.context_save();player=bytes(h.u.mem_read(M.P.PLAYER,0x2f00));sp=h.u.reg_read(M.X.UC_X86_REG_ESP);stack=bytes(h.u.mem_read(sp,256));pc=h.u.reg_read(M.X.UC_X86_REG_EIP)
 registers={name:h.u.reg_read(getattr(M.X,'UC_X86_REG_'+name)) for name in ['EIP','ESP','EBP','EAX','EBX','ECX','EDX','ESI','EDI','EFLAGS']}
 oldBound=runner.gpu.bound;runner.close();service=runner.service;service.out=out/'services';service.out.mkdir();service.save()
 new=sequence_module.Sequence(h,M,out/'sequence',runner.root);new.gpu.bound=oldBound
 assert bytes(h.u.mem_read(M.P.PLAYER,0x2f00))==player and bytes(h.u.mem_read(sp,256))==stack
 assert all(h.u.reg_read(getattr(M.X,'UC_X86_REG_'+name))==value for name,value in registers.items())
 assert all(hashlib.sha256(Path(p).read_bytes()).hexdigest()==value for p,value in before.items())
 result=dict(passed=True,boundary=hex(pc),previousEvidence=before,registersPreserved=True,playerPreserved=True,stack256BytesPreserved=True,heapAndGpuReused=True,newSequence=str(new.out),newServices=str(service.out))
 (out/'rotation.json').write_text(json.dumps(result,indent=2)+'\n',encoding='utf8');return new,result
