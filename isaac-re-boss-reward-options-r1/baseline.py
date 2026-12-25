"""Run each baseline rules file in an isolated node runner; keep full failures, no writes to project."""
from pathlib import Path
from concurrent.futures import ThreadPoolExecutor,as_completed
import subprocess,json,sys,re,time,hashlib
root=Path('F:/xuhuohua/skyfall-bastion/isaac-survivors');out=Path(sys.argv[1]);out.mkdir()
def run(path):
 try:
  p=subprocess.run(['node','--test','--test-concurrency=1',str(path)],cwd=root,stdout=subprocess.PIPE,stderr=subprocess.STDOUT,timeout=180);log=p.stdout;code=p.returncode
 except subprocess.TimeoutExpired as e:log=e.stdout or b'';code=-1
 txt=log.decode('utf8','replace');metrics={k:int(n) for k,n in re.findall(r'(?:#|ℹ) (tests|pass|fail|skipped|cancelled|todo) (\d+)',txt)}
 if code or 'tests' not in metrics:(out/(path.stem+'.log')).write_bytes(log)
 return dict(file=path.name,exit=code,**metrics,outputSha256=hashlib.sha256(log).hexdigest())
files=sorted((root/'test').glob('*.test.mjs'));rows=[];t=time.monotonic()
with ThreadPoolExecutor(max_workers=3) as ex:
 for f in as_completed([ex.submit(run,p) for p in files]):
  rows.append(f.result())
  if len(rows)%60==0:print(len(rows),'/',len(files),flush=True)
res=dict(files=len(files),elapsed=round(time.monotonic()-t,2),tests=sum(v.get('tests',0) for v in rows),failures=[v['file'] for v in rows if v['exit'] or 'tests' not in v],passed=sum(v.get('pass',0) for v in rows),skipped=sum(v.get('skipped',0) for v in rows),records=sorted(rows,key=lambda v:v['file']))
(out/'baseline.json').write_text(json.dumps(res,indent=2)+'\n',encoding='utf8');print({k:v for k,v in res.items() if k!='records'});sys.exit(int(bool(res['failures'])))
