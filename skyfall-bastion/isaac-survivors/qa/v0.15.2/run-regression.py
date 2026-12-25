from pathlib import Path
import subprocess,json
r=Path(__file__).resolve().parents[2];o=r/'qa/v0.15.2';results=[]
for p in sorted((r/'qa').glob('check-v0152-*.mjs')):
 try:
  x=subprocess.run([r'D:\Program Files\nodejs\node.exe',str(p)],cwd=r,capture_output=True,timeout=180)
  text=(x.stdout+x.stderr).decode('utf-8',errors='replace');code=x.returncode
 except subprocess.TimeoutExpired as e:text=str(e);code=124
 (o/(p.stem+'.log')).write_text(text,encoding='utf-8');results.append(dict(file=p.name,exitCode=code));print(p.name,code,flush=True)
(o/'regression-browser-results.json').write_text(json.dumps(results,indent=2),encoding='utf-8')
