from pathlib import Path
import subprocess,json,re,sys
R=Path(__file__).resolve().parents[1];O=R/'qa/v0.11.0';N=r'D:\Program Files\nodejs\node.exe'
def run(args,name):
 p=subprocess.run([N,*args],cwd=R,stdout=subprocess.PIPE,stderr=subprocess.STDOUT,timeout=180)
 s=p.stdout.decode('utf8',errors='replace');(O/(name+'.txt')).write_text(s,encoding='utf8')
 print(name,p.returncode,flush=True)
 return {'file':args[-1],'exitCode':p.returncode,'tests':sum(map(int,re.findall(r'(?:ℹ|#) tests (\d+)',s)))}
rules=[run(['--test',str(p.relative_to(R))],'rules-'+p.stem) for p in sorted((R/'test').glob('*.test.mjs'))]
(O/'full-rules.json').write_text(json.dumps(rules,indent=2),encoding='utf8')
auto=run(['qa/v0.11.0/autoplay.mjs'],'autoplay-log')
browsers=[run([str(p.relative_to(R))],p.stem) for p in sorted((R/'qa').glob('check-v0110-*.mjs'))]
browsers.append(run(['qa/shadows-browser.mjs'],'shadows-browser'))
(O/'full-browser.json').write_text(json.dumps(browsers,indent=2),encoding='utf8')
standard=run([r'C:\Users\PC\.codex\skills\develop-web-game\scripts\web_game_playwright_client.js','--url','http://127.0.0.1:8162/?test&seed=42&v=0.11.0','--actions-file','qa/v0.4.0/standard-actions.json','--click-selector','#start','--iterations','2','--pause-ms','250','--screenshot-dir','qa/v0.11.0/standard-client'],'standard-client-log')
originals=run(['scripts/verify-originals.mjs'],'originals-check')
print(json.dumps({'rules':sum(r['tests'] for r in rules),'ruleFailures':[r for r in rules if r['exitCode']],'browserFailures':[r for r in browsers if r['exitCode']],'auto':auto,'standard':standard,'originals':originals}),flush=True)
sys.exit(int(any(r['exitCode'] for r in rules+browsers+[auto,standard])))
