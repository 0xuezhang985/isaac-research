"""Keep failed initialization distinct from fresh native execution evidence."""
from pathlib import Path
import json,subprocess,sys,time
root=Path(__file__).resolve().parents[1]
out=root/'qa/native-animation-metadata'
attempt=int(sys.argv[1]);log=out/f'probe-{attempt}.txt'
assert not log.exists(),f'Attempt already exists: {attempt}'
started=time.time_ns()
with log.open('wb') as stream:
 result=subprocess.run([sys.executable,str(root/'qa/probe-animation-metadata.py')],cwd=root,stdout=stream,stderr=subprocess.STDOUT)
fresh=[]
for name in ['probe-result','runtime-trace','runtime-identity']:
 source=out/(name+'.json')
 if source.exists() and source.stat().st_mtime_ns>=started:
  (out/f'{name}-{attempt}.json').write_bytes(source.read_bytes());fresh.append(name)
(out/f'attempt-{attempt}.json').write_text(json.dumps(dict(exitCode=result.returncode,freshOutputs=fresh),indent=2)+'\n',encoding='utf8')
print(log.read_text(encoding='utf8')[-2400:])
print(json.dumps(dict(exitCode=result.returncode,freshOutputs=fresh)))
sys.exit(result.returncode)
