import json, pathlib, subprocess, sys
B=pathlib.Path(__file__).resolve().parents[1]
name,label,args=sys.argv[1:]
subprocess.run([sys.executable,str(B/'rea_worker.py'),'call','--name',name,'--label',label,'--arguments',args],check=True)
r=json.loads((B/'native_session'/f'{label}.response.json').read_text(encoding='utf-8'))
e=r.get('result',{}).get('structuredContent',r)
print(json.dumps({k:e[k] for k in ['evidence_id','operation','normalized_result'] if k in e},ensure_ascii=False))
