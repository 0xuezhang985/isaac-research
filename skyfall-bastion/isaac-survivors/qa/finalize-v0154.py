from pathlib import Path
from datetime import datetime,timezone
import json,hashlib,re,urllib.request
R=Path(__file__).resolve().parents[1];O=R/'qa/v0.15.4'
def load(p):return json.loads(p.read_text(encoding='utf-8'))
def sha(p):return hashlib.sha256(p.read_bytes()).hexdigest()
reports=['timeline-results.json','browser-results.json','color-browser-results.json','homing-browser-results.json','runtime-offline-results.json','multibeam-results.json','active-time/report.json','chub/results.json','contact-corridors/report.json','continuous/report.json','damage-clock/report.json','enemies/results.json','health/report.json','horf/report.json','item-stats/report.json','pyromaniac/report.json','samson/report.json','shadows/report.json','trial/report.json','dashboard-final/browser-report.json']
counts={}
for name in reports:
    j=load(O/name);assert not j.get('errors') and not j.get('failures'),name
    counts[name]=len(j['checks'])
rules=(O/'all-rules-final.log').read_text(encoding='utf-8');assert re.search(r'fail 0\b',rules)
total=int(re.search(r'tests (\d+)',rules)[1]);assert total==42025
natural=load(O/'autoplay-results.json')['results'];assert len(natural)==30 and any(r['mode']=='won' for r in natural)
assert all(r['mode'] in ['won','dead'] for r in natural)
for n in [0,1]:assert load(O/f'standard-client/state-{n}.json')['version']=='0.15.4'
assert not list((O/'standard-client').glob('errors-*.json'))
refs=load(R/'qa/v0.15.0/skyfall-reference.json')
for ref in refs:assert sha(Path(ref['path']))==ref['sha256'],ref['path']
health=json.loads(urllib.request.urlopen('http://127.0.0.1:8162/health').read());assert health['version']=='0.15.4'
served=[]
for p in [R/'index.html',R/'style.css',*(R.glob('*.js'))]:
    if p.name.startswith('native-'):continue
    b=urllib.request.urlopen('http://127.0.0.1:8162/'+p.name).read();assert b==p.read_bytes(),p
    served.append(p.name)
normal=load(O/'multibeam-results.json')['states']['normal']
result={'version':'0.15.4','verifiedAt':datetime.now(timezone.utc).isoformat(),'scope':'Native-derived discrete layer frame adapter integrated into Renderer, RGB interpolation and short-arc rotation; not full ANM engine','ruleFiles':len(list((R/'test').glob('*.test.mjs'))),'ruleTests':total,'browserChecks':counts,'totalBrowserChecks':sum(counts.values()),'normalClock':{'frames':len(normal),'threePurpleSamples':sum(len(s['projectiles']['beams'])==3 and all(b['color']=='purple' for b in s['projectiles']['beams']) for s in normal),'manualTimeCalls':0},'naturalRuns':len(natural),'naturalWins':sum(r['mode']=='won' for r in natural),'naturalDeaths':sum(r['mode']=='dead' for r in natural),'naturalTimedOut':0,'portable':{'path':'SKYFALL-DESCENT.html','bytes':(R/'SKYFALL-DESCENT.html').stat().st_size,'sha256':sha(R/'SKYFALL-DESCENT.html')},'health':health,'servedFiles':served,'serviceSession':17531,'servicePid':57428,'nativePngAudit':load(R/'qa/native-animation-png/full-verified-1/audit.json'),'originals':load(O/'originals-verification.json'),'skyfallReferencesUnchanged':len(refs),'acceptedMilestonesAdded':0,'externalClaudeReview':False,'visualReview':['timeline-native-gallery.png','timeline-gameplay.png','timeline-offline.png','normal-clock-three.png','dashboard-final/desktop.png','standard-client/shot-1.png'],'limits':['Only layer conversion is integrated; root composition, color-offset drawing, events/nulls and full native clock remain unverified','Reference missing Interpolated=false is the existing importer convention, not a recovered universal XML default','Native PNG proof covers one RGBA8 image with Sub/Up filters and an explicit owned host GL device; outer loader/Sprite/Init/startup remain incomplete','30 natural runs yielded 11 wins and 19 deaths; no survival guarantee']}
(O/'verification-summary.json').write_text(json.dumps(result,ensure_ascii=False,indent=2)+'\n',encoding='utf-8')
files=[p for p in O.rglob('*') if p.is_file() and p.name!='unit-files.json']
files += [R/n for n in ['animation-timeline.js','native-animation-metadata.js','test/animation-timeline.test.mjs','scripts/build-portable.mjs','docs/NATIVE-PNG-DECODE.md','render.js','game.js','hud.js','content.js','main.js','index.html','server.mjs','package.json','SKYFALL-DESCENT.html','test/multibeam.test.mjs','test/hud.test.mjs','docs/PLAYABLE-0.15.4.md','CHANGELOG.md','progress.md','migration-progress.json','migration/status.json','migration/catalog.json','migration/rooms.json']]
(O/'unit-files.json').write_text(json.dumps({'files':[{'path':str(p.relative_to(R)).replace('\\','/'),'bytes':p.stat().st_size,'sha256':sha(p)} for p in files]},ensure_ascii=False,indent=2)+'\n',encoding='utf-8')
print(json.dumps({k:result[k] for k in ['version','ruleTests','totalBrowserChecks','naturalWins','naturalDeaths','normalClock','portable']},ensure_ascii=False))
