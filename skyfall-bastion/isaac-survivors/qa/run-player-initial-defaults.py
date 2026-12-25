from pathlib import Path
import json,re,subprocess
R=Path(__file__).resolve().parents[1];O=R/'qa/native-player-initial-defaults';N=r'D:\Program Files\nodejs\node.exe'
def run(args,name):
 p=subprocess.run([N,*args],cwd=R,stdout=subprocess.PIPE,stderr=subprocess.STDOUT,timeout=180)
 text=p.stdout.decode('utf8',errors='replace');(O/(name+'.txt')).write_text(text,encoding='utf8')
 return dict(file=args[-1],exitCode=p.returncode,tests=sum(map(int,re.findall(r'(?:ℹ|#) tests (\d+)',text))))
rules=[run(['--test',str(p.relative_to(R))],'rules-'+p.stem) for p in sorted((R/'test').glob('*.test.mjs'))]
(O/'full-rules.json').write_text(json.dumps(rules,indent=2)+'\n',encoding='utf8');print(json.dumps({'files':len(rules),'tests':sum(r['tests'] for r in rules),'failures':[r for r in rules if r['exitCode']]}),flush=True)
browser=run(['qa/player-initial-defaults-browser.mjs'],'browser-log');print('browser',browser['exitCode'],flush=True)
standard=run([r'C:\Users\PC\.codex\skills\develop-web-game\scripts\web_game_playwright_client.js','--url','http://127.0.0.1:8162/?test&seed=42&v=0.14.0','--actions-file','qa/v0.4.0/standard-actions.json','--click-selector','#start','--iterations','2','--pause-ms','250','--screenshot-dir','qa/native-player-initial-defaults/standard-client'],'standard-client-log');print('standard',standard['exitCode'],flush=True)
originals=run(['scripts/verify-originals.mjs'],'originals-check')
(O/'run-results.json').write_text(json.dumps(dict(browser=browser,standard=standard,originals=originals),indent=2)+'\n',encoding='utf8')
raise SystemExit(int(any(r['exitCode'] for r in rules+[browser,standard])))
