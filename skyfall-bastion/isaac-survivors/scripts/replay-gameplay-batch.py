"""One command from a pinned private PE to a newly built and browser-tested local package.
No downloads, writes to earlier captures, exports of the PE, or promotion of milestone status.
"""
from pathlib import Path
import json, sys, hashlib, shutil, subprocess, os, re
from datetime import datetime, timezone
ROOT=Path(__file__).resolve().parents[1]
def digest(p):
 with p.open('rb') as f:return hashlib.file_digest(f,'sha256').hexdigest()
def main(recipe_name,native_dir,run_dir):
 if not re.fullmatch(r'[a-z0-9-]+',recipe_name):raise ValueError('Invalid recipe ID')
 cfg=json.loads((ROOT/'migration/recipes'/f'{recipe_name}.json').read_bytes())
 private=Path(native_dir).resolve(strict=True);out=Path(run_dir).resolve()
 if private.name!=cfg['privateName'] or out.parent!=private.parent or not out.name.startswith('isaac-re-batch-') or out.exists():raise ValueError('Use a fresh isaac-re-batch-* sibling of the private source')
 for file,sha in cfg['inputs'].items():
  f=Path(file);f=f if f.is_absolute() else private/f
  if digest(f)!=sha:raise ValueError('Input fingerprint changed: '+f.name)
 out.mkdir();raw=out/'native';raw.mkdir();shutil.copyfile(private/'ghidra.json',raw/'ghidra.json')
 env={**os.environ,'PYTHONDONTWRITEBYTECODE':'1'};runs=[]
 with (out/'run.log').open('x',encoding='utf8') as log:
  def run(args):
   subprocess.run(args,cwd=ROOT,env=env,stdout=log,stderr=subprocess.STDOUT,check=True)
  for script,prefix,upstream in cfg['captures']:
   for rep in ['a','b']:
    target=raw/(prefix+rep+'.json');args=[sys.executable,'-B',str(private/script),str(target)]
    if upstream:args.append(str(raw/(upstream+rep+'.json')))
    run(args);runs.append(target.name)
  candidate=cfg.get('candidateBuild')
  if candidate:
   builder=candidate['script'];name=candidate['html']
   if not re.fullmatch(r'build-[a-z0-9-]+\.py',builder) or not re.fullmatch(r'[A-Za-z0-9_-]+\.html',name):raise ValueError('Invalid candidate build recipe')
   stage=out/'candidate';run([sys.executable,'-B',str(ROOT/'scripts'/builder),str(stage)]);html=stage/name
   if not html.is_file():raise ValueError('Missing freshly built candidate')
  else:
   html=out/'standalone.html';run(['node','scripts/build-portable.mjs','--out',str(html)])
  env['ISAAC_BATCH_HTML']=str(html);checks=out/'checks';run(['node',cfg['verify'],str(raw),str(checks)])
 receipt=json.loads((checks/'verification.json').read_bytes());assert receipt['portableSha256']==digest(html)
 report={'recipe':recipe_name,'freshCaptures':runs,'pinnedStaticEvidence':receipt['rea'],'builtHtml':html.relative_to(out).as_posix(),'portableSha256':digest(html),'verifiedAt':datetime.now(timezone.utc).isoformat(),'gate':'numeric pairs, live runtime and offline browser; not milestone acceptance'}
 (out/'result.json').write_text(json.dumps(report,indent=2)+'\n',encoding='utf8');print(json.dumps(report))
if __name__=='__main__':main(*sys.argv[1:])
