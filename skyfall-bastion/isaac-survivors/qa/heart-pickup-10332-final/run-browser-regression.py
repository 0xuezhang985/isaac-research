from pathlib import Path
import json,os,subprocess
R=Path(__file__).resolve().parents[2];Q=Path(__file__).resolve().parent
results=[]
def run(name,args,env=None,expected=0):
    with (Q/(name+'.log')).open('w',encoding='utf8') as log:
        p=subprocess.run(args,cwd=R,env={**os.environ,**(env or {})},stdout=log,stderr=subprocess.STDOUT)
    row={'name':name,'exitCode':p.returncode,'expectedExitCode':expected}
    results.append(row);(Q/'regression-exits.json').write_text(json.dumps(results,indent=2)+'\n',encoding='utf8');print(json.dumps(row),flush=True)
    if p.returncode!=expected:raise RuntimeError(name)
for script in ['ai-browser','browser-visible','broad-browser','death-browser','family-browser','bandage-browser','advanced-visible-browser','rag-fx-browser']:
    for mode in ['online','offline']:run(script+'-'+mode,['node',str(Q/(script+'.mjs'))]+(['--offline'] if mode=='offline' else []))
for script in ['all-items-browser','normal-clock','normal-king','normal-advanced']:
    run(script,['node',str(Q/(script+'.mjs'))])
run('standard-client',['node','D:/CodexData/home/skills/develop-web-game/scripts/web_game_playwright_client.js','--url','http://127.0.0.1:8162/?test&v=1.03.32','--click-selector','#start','--actions-file','D:/CodexData/home/skills/develop-web-game/references/action_payloads.json','--iterations','2','--pause-ms','250','--screenshot-dir',str(Q/'standard-client')])
run('offline-smoke',['node','qa/smoke.mjs'],{'SMOKE_URL':(R/'SKYFALL-DESCENT.html').as_uri(),'SMOKE_OUT':str(Q/'offline-smoke')})
# Preserve the known version-mismatch gate. Never restart the shared service here.
run('http-smoke',['node','qa/smoke.mjs'],expected=1)
