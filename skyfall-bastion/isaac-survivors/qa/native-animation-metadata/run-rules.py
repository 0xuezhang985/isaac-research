from pathlib import Path
import json,re,subprocess
R=Path(__file__).resolve().parents[2];O=Path(__file__).resolve().parent;N=r'D:\Program Files\nodejs\node.exe'
rows=[]
for p in sorted((R/'test').glob('*.test.mjs')):
 result=subprocess.run([N,'--test',str(p.relative_to(R))],cwd=R,stdout=subprocess.PIPE,stderr=subprocess.STDOUT,timeout=180)
 text=result.stdout.decode('utf8',errors='replace');(O/('rules-'+p.stem+'.txt')).write_text(text,encoding='utf8')
 rows.append(dict(file=p.relative_to(R).as_posix(),exitCode=result.returncode,tests=sum(map(int,re.findall(r'(?:ℹ|#) tests (\d+)',text)))))
(O/'full-rules.json').write_text(json.dumps(rows,indent=2)+'\n',encoding='utf8');print(json.dumps(dict(files=len(rows),tests=sum(r['tests'] for r in rows),failures=[r for r in rows if r['exitCode']])));raise SystemExit(bool(any(r['exitCode'] for r in rows)))
