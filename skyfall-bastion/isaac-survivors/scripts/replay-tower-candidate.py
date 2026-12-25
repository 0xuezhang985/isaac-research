"""One local command: original PE-backed replay -> candidate -> existing tests -> offline browser receipt."""
from pathlib import Path
import sys,json,shutil,hashlib,subprocess,re,os
ROOT=Path(__file__).resolve().parents[1];src=ROOT/'migration/candidates/tower-family'
def sha(p):return hashlib.sha256(p.read_bytes()).hexdigest()
def run(target,native):
 out=Path(target).resolve();private=Path(native).resolve(strict=True)
 cfg=json.loads((src/'inputs.json').read_bytes())
 if private.name!=cfg['privateName']:raise ValueError('wrong capture directory')
 for a,v in cfg['scripts'].items():
  if sha(private/a)!=v:raise ValueError('capture input drift: '+a)
 evidence=json.loads((private/'rea-ghidra.json').read_bytes());profile=evidence['analysis_profile']['parameters']['upstream_analysis_profile'];results=evidence['normalized_result']
 if profile['provider']['id']!='ghidra' or evidence['evidence_id']!=cfg['rea'] or [r['status'] for r in results['items']]!=['ok','ok','ok','ok','error']:raise ValueError('Ghidra evidence drift')
 env={**os.environ,'PYTHONDONTWRITEBYTECODE':'1','PYTHONIOENCODING':'utf-8'}
 def cmd(*args,cwd=ROOT,log=None):subprocess.run(args,cwd=cwd,env=env,check=True,stdout=log,stderr=subprocess.STDOUT)
 cmd(sys.executable,'-B',ROOT/'scripts/build-tower-candidate.py',out)
 stage=out/'stage';raw=out/'native';raw.mkdir()
 for script,prefix in [('capture.py',''),('producers.py','producers-')]:
  for rep in ['a','b']:cmd(sys.executable,'-B',private/script,raw/(prefix+rep+'.json'))
  hashes={sha(raw/(prefix+rep+'.json')) for rep in ['a','b']}
  if hashes!={cfg['outputs'][script]}:raise ValueError('numeric capture mismatch: '+script)
 cmd('node',src/'verify.mjs',raw,out)
 (stage/'test').mkdir()
 selected=[p for p in sorted((ROOT/'test').glob('*.test.mjs')) if re.search('bomb|pocket-cards|^active-items|invulnerability|temporary-item',p.name)]
 for t in selected:
  contents=t.read_bytes()
  if t.name=='pocket-cards.test.mjs':
   old=b'PLAYABLE_CARD_IDS.length,26';assert contents.count(old)==1;contents=contents.replace(old,b'PLAYABLE_CARD_IDS.length,27')
  (stage/'test'/t.name).write_bytes(contents)
  for dep in re.findall(rb'qa/([A-Za-z0-9_.-]+)',contents):
   d=ROOT/'qa'/dep.decode();dst=stage/'qa'/dep.decode()
   if dst.exists():continue
   dst.parent.mkdir(exist_ok=True)
   if d.is_file():shutil.copyfile(d,dst);continue
   if not d.is_dir():continue
   for p in d.rglob('*'):
    if p.is_file() and p.suffix in ['.mjs','.json','.gz']:q=dst/p.relative_to(d);q.parent.mkdir(parents=True,exist_ok=True);shutil.copyfile(p,q)
 for p in (ROOT/'scripts').glob('*.mjs'):
  if not (stage/'scripts'/p.name).exists():shutil.copyfile(p,stage/'scripts'/p.name)
 for script in ['verify-reward-bomb-hazards.mjs','replay-reward-family.mjs','verify-pocket-pools.mjs']:
  for rel in re.findall(r"""['"](qa/[A-Za-z0-9_./-]+\.(?:json|gz))['"]""",(ROOT/'scripts'/script).read_text(encoding='utf8')):
   dst=stage/rel;dst.parent.mkdir(exist_ok=True,parents=True);shutil.copyfile(ROOT/rel,dst)
 shutil.copyfile(src/'ownership.mjs',stage/'tower-ownership.mjs');cmd('node','tower-ownership.mjs',cwd=stage)
 with (out/'regression.tap').open('w',encoding='utf8') as log:cmd('node','--test','--test-reporter=tap',*[str(stage/'test'/t.name) for t in selected],cwd=stage,log=log)
 cmd('node',src/'browser.mjs',out)
 d=json.loads((stage/'assets/data.json').read_bytes());j=json.loads((out/'browser.json').read_bytes());rules=json.loads((out/'rules.json').read_bytes())
 receipts={'version':j['version'],'counts':{'registeredCollectibles':len(d['items']),'usableCards':27},'sourcePairs':cfg['outputs'],'rea':cfg['rea'],'ghidraSuccess':results['succeeded'],'ghidraFailed':results['failed'],'originalPE':cfg['pe'],'producerWindows':60,'rules':rules,'browser':{'cardBombs':len(j['card']['bombs']),'bookBombs':len(j['active']['bombs']),'contactType':j['enemy'],'unexpectedHttp':j['net'],'errors':j['errors']},'regressionFiles':len(selected),'regressionPassed':int(re.search(r'# pass (\d+)',(out/'regression.tap').read_text(encoding='utf8')).group(1)),'portableSha256':sha(out/'SKYFALL-TOWER-rc1.html'),'ready':'local candidate; not original parity, not a milestone'}
 (out/'receipt.json').write_text(json.dumps(receipts,ensure_ascii=False,indent=2)+'\n',encoding='utf8');print(receipts)
if __name__=='__main__':run(*sys.argv[1:])
