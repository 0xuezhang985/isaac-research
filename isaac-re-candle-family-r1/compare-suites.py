from pathlib import Path
import re,shutil,subprocess,json,sys
r=Path.cwd();p=Path(__file__).resolve().parent;tag=sys.argv[1];st=Path(sys.argv[2]);dst=p/('regression-'+tag);dst.mkdir();shutil.copytree(st,dst,dirs_exist_ok=True);shutil.copytree(r/'test',dst/'test',dirs_exist_ok=True)
for d in ['docs','qa','migration']:
 # Tests with archived source evidence may read expected historical data, never write through this link.
 subprocess.run(['cmd.exe','/d','/c','mklink','/J',str(dst/d),str(r/d)],capture_output=True,check=True)
names=['active-items','active-pickup-expedition','active-pickup-loop','actives-094','actives','active-cooldowns-141','active-charges-257','active-charge-tracking-258','active-charge-gate-260','active-charge-semantics-261','active-charge-gate-all-263','temporary-item-effects','original-item-visuals','item-pool-gaps-198','status-actives']
logs=p/('regression-logs-'+tag);logs.mkdir();rows=[]
for n in names:
 u=subprocess.run(['node','--test','--test-reporter=tap','test/'+n+'.test.mjs'],cwd=dst,capture_output=True,timeout=75)
 b=u.stdout+u.stderr;(logs/(n+'.log')).write_bytes(b);s=b.decode('utf8','replace')
 def num(k):
  m=re.search(r'^# '+k+r' (\d+)',s,re.M);return int(m[1]) if m else None
 rows.append(dict(file=n,exit=u.returncode,tests=num('tests'),passed=num('pass'),failed=num('fail'),failures=re.findall(r'^not ok [^\n]+',s,re.M)))
(p/('regression-'+tag+'.json')).write_text(json.dumps(rows,indent=2),encoding='utf8');print([(x['file'],x['failures']) for x in rows if x['exit']]);print(sum(x['passed'] or 0 for x in rows))
