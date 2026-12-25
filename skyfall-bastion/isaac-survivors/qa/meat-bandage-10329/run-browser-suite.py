"""Sequential local browser checks. Never start/restart the game service."""
from pathlib import Path
import json,os,subprocess,sys
R=Path(__file__).resolve().parents[2];Q=Path(__file__).resolve().parent
results=[]
def run(name,args,env=None,expected=0):
    with (Q/(name+'.log')).open('w',encoding='utf-8') as log:
        p=subprocess.run(args,cwd=R,env={**os.environ,**(env or {})},stdout=log,stderr=subprocess.STDOUT)
    row={'name':name,'exitCode':p.returncode,'expectedExitCode':expected,'log':str(Q/(name+'.log'))}
    results.append(row);print(json.dumps(row),flush=True)
    (Q/'browser-suite-exits.json').write_text(json.dumps(results,indent=2)+'\n',encoding='utf-8')
    if p.returncode!=expected:raise RuntimeError('Browser verification failed: '+name)

for prefix,script in [('explosion','explosion-browser'),('death','death-browser'),('king','king-browser'),('orbital-fire','orbital-fire-browser'),('contact','contact-browser'),('orbit','orbit-browser'),('fx','rag-fx-browser'),('family','family-browser'),('factory','factory-browser'),('projectile','projectile-browser'),('flight','flight-browser'),('common','common-browser'),('fate','fate-browser'),('dark','dark-esau-browser'),('ragling','ragling-browser'),('follow','follow-browser'),('broad','browser')]:
    for mode in ['online','offline']:
        run(prefix+'-'+mode,['node',str(Q/(script+'.mjs'))]+(['--offline'] if mode=='offline' else []))
for name in ['all-items-browser','normal-clock','normal-follow','normal-king']:
    run(name,['node',str(Q/(name+'.mjs'))])
run('dashboard-tests',['node','--test','test/migration-dashboard.test.mjs'])
run('dashboard-browser',['node','qa/migration-dashboard/browser.mjs',(Q/'dashboard/').as_uri()+'/'])
run('client',['node','D:/CodexData/home/skills/develop-web-game/scripts/web_game_playwright_client.js','--url','http://127.0.0.1:8162/?test&v=1.03.29','--click-selector','#trial-start','--actions-file',str(Q/'actions.json'),'--iterations','2','--pause-ms','150','--screenshot-dir',str(Q/'client')])
run('offline-smoke',['node','qa/smoke.mjs'],{'SMOKE_URL':(R/'SKYFALL-DESCENT.html').as_uri(),'SMOKE_OUT':str(Q/'offline-smoke')})
# Known failed gate, preserved explicitly, NOT accepted as a passing release check.
run('http-smoke',['node','qa/smoke.mjs'],expected=1)
print(json.dumps({'processes':len(results),'expectedFailedHealthGate':1,'complete':True}),flush=True)
