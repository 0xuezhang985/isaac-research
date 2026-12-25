"""Next-entry probe only: no claim to have recovered the shape allocator."""
from pathlib import Path
import hashlib,importlib.util,json
R=Path(__file__).resolve().parents[1];O=R/'qa/native-effect-construction'
s=importlib.util.spec_from_file_location('construction',R/'scripts/verify-native-effect-construction.py');K=importlib.util.module_from_spec(s);s.loader.exec_module(K)
q=json.loads((R/'qa/native-effect-construction-evidence.json').read_text(encoding='utf8'))['cases'][25]['input']
h=K.Harness();result=h.run_construct(q);assert result['native']['continuation']['phase']=='second-effect-init'
actor=h.poolBase+h.stride;before=h.rng_snapshot();count=h.instructions
del K.STOP[0x5cdb20];K.STOP[0x42f430]='shape-vector-growth'
h.loopActive=h.bindActive=True;h.bindReturn=0xffffffff;h.loopPhase=h.loopBoundary=None;h.previous=None;h.done=False
h.u.emu_start(0x5cdb20,0xffffffff,count=200000)
assert h.done and h.loopPhase=='shape-vector-growth',(h.loopPhase,h.loopBoundary,hex(h.u.reg_read(K.X.UC_X86_REG_EIP)))
sp=h.u.reg_read(K.X.UC_X86_REG_ESP);ret=h.ri(sp);call=h.pe.bytes_at(ret-5,5)
assert call[0]==0xe8 and ret+int.from_bytes(call[1:],'little',signed=True)==0x42f430,(hex(ret),call.hex())
assert h.u.reg_read(K.X.UC_X86_REG_ECX)==actor+0x178
assert [h.ri(actor+i) for i in [0x178,0x17c,0x180]]==[0,0,0]
assert h.rng_snapshot()==before
sources=[]
for a in [0x42f430,0x6ac2a0,0x5cdb20,0x6aa340]:
 p=K.A/'native_full/pseudocode'/f'{a:08x}.c'
 if p.exists():sources.append(dict(path=str(p),sha256=hashlib.sha256(p.read_bytes()).hexdigest()))
out=dict(scope=__doc__,phase=h.loopPhase,boundary=h.loopBoundary,returnAddress=hex(ret),callInstruction=call.hex(),shapeVector=[0,0,0],pointBits=h.vec(h.ri(sp+8)),rngUnchanged=True,executedInstructions=h.instructions-count,sources=sources,generatorSha256=hashlib.sha256(Path(__file__).read_bytes()).hexdigest(),constructionGeneratorSha256=hashlib.sha256((R/'scripts/verify-native-effect-construction.py').read_bytes()).hexdigest())
(O/'next-entry-probe.json').write_text(json.dumps(out,indent=2)+'\n',encoding='utf8');print(json.dumps(out))
