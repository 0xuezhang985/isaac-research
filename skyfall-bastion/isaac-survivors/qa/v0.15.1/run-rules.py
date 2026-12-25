from pathlib import Path
import json,re,subprocess
R=Path(__file__).resolve().parents[2];O=R/'qa/v0.15.1';N=r'D:\Program Files\nodejs\node.exe'
def run(args,name):
 p=subprocess.run([N,*args],cwd=R,stdout=subprocess.PIPE,stderr=subprocess.STDOUT,timeout=180)
 text=p.stdout.decode('utf8',errors='replace');(O/(name+'.txt')).write_text(text,encoding='utf8')
 return dict(file=args[-1],exitCode=p.returncode,tests=sum(map(int,re.findall(r'(?:ℹ|#) tests (\d+)',text))))
rules=[run(['--test',str(p.relative_to(R))],'rules-'+p.stem) for p in sorted((R/'test').glob('*.test.mjs'))]
(O/'full-rules.json').write_text(json.dumps(rules,indent=2)+'\n',encoding='utf8');print(json.dumps({'files':len(rules),'tests':sum(r['tests'] for r in rules),'failures':[r for r in rules if r['exitCode']]}),flush=True)
