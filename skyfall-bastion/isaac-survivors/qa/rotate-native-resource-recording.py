"""Move QA recording destinations, never native game state or previous evidence."""
from pathlib import Path
import hashlib,json,shutil
R=Path(__file__).resolve().parents[1]

def run(h,M,out):
 out=Path(out).resolve();assert out.is_relative_to(R/'qa');out.mkdir(parents=True,exist_ok=False)
 hook=M.Harness.hook;assert Path(hook.__code__.co_filename).name=='native-png-text.py'
 cells={k:v.cell_contents for k,v in zip(hook.__code__.co_freevars,hook.__closure__)};assert not cells['pending'] and len(cells['events'])==1
 service=h.crownServices;textures=h.crownTextures;oldService=service.out;oldTexture=textures.out
 assert oldService.is_relative_to(R/'qa') and oldTexture.is_relative_to(R/'qa')
 previousFiles=[oldService/'services.json',oldTexture/'gpu.json',cells['out']/'png-text.json']
 before={str(p):hashlib.sha256(p.read_bytes()).hexdigest() for p in previousFiles}
 (out/'services').mkdir();(out/'textures').mkdir()
 for path in oldTexture.iterdir():
  if path.suffix in ['.json','.rgba','.py']:shutil.copyfile(path,out/'textures'/path.name)
 M.Harness.hook=cells['previous'];service.out=out/'services';service.save();textures.out=out/'textures'
 assert all(hashlib.sha256(Path(p).read_bytes()).hexdigest()==sha for p,sha in before.items())
 result=dict(passed=True,boundary=hex(h.u.reg_read(M.X.UC_X86_REG_EIP)),previousEvidence=before,newServiceDirectory=str(service.out),newTextureDirectory=str(textures.out),oldTextObserverDetached=True,nativeStateChanged=False,note='Register the next exact sources and install a new text observer for the next resource; do not reuse a previous asset expectation.')
 (out/'recording.json').write_text(json.dumps(result,indent=2)+'\n',encoding='utf8');return result
