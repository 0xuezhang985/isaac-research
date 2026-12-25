"""Record the bounded unit without modifying historical releases or original inputs."""
from pathlib import Path
from datetime import datetime,timezone
import hashlib,json,re
R=Path(__file__).resolve().parents[2];Q=Path(__file__).resolve().parent
B=Path(r'F:\xuhuohua\isaac-re-ragmega-20261024')
sha=lambda p:hashlib.sha256(p.read_bytes()).hexdigest()
read=lambda p:json.loads(p.read_text(encoding='utf-8'))
native=read(Q/'native-control.json');browser=read(Q/'browser.json');clock=read(Q/'normal-clock.json')
stats=read(B/'stats-regression-3000.json');dashboard=read(Q/'dashboard/browser-report.json');scope=read(Q/'scope-browser.json')
assert native==read(B/'ragmega-probe-repeat.json')==read(B/'ragmega-probe-3.json')
assert native['caseCount']==226 and native['instructions']==59241
assert not browser['errors'] and not browser['native']['mismatches'] and not browser['newCoreIntegrated']
assert stats['combos']==3000 and not stats['mismatches'] and stats['before']==stats['after']
assert not scope['errors'] and len(scope['checks'])==4
assert not clock['errors'] and clock['manualTime'] is False and all(s['errors']==0 for s in clock['samples'])
tap=(Q/'rules-final.tap').read_text(encoding='utf-8')
assert re.search(r'^# pass 44789$',tap,re.M) and re.search(r'^# fail 0$',tap,re.M)
portable=R/'SKYFALL-DESCENT.html'
assert sha(portable)=='5507741c189b0d253abbe28937b17203ab17a80a8af7d89e625f63a4428a1579'
assert sha(R/'assets/data.json')=='5c71ecfaab3f16db44dca685048e9bdb8588daaf48183836f347b4ce71eca212'
progress=read(R/'migration-progress.json');assert progress['acceptedMilestones']==0 and progress['playableVersion']=='1.03.11'
previous=read(R/'qa/v1.03.11/verification-summary.json')['sources']
changed=[name for name,value in previous.items() if sha(R/name)!=value]
allowed={'docs/NATIVE-MECHANICS-NEXT.md','migration-progress.json','migration/catalog.json','migration/status.json','progress.md'}
assert set(changed)<=allowed,changed
extra=['native-rag-mega.js','scripts/probe-native-rag-mega.py','test/native-rag-mega.test.mjs','docs/RAG-MEGA-CORE.md']
extra += [p.relative_to(R).as_posix() for p in Q.iterdir() if p.suffix in ['.mjs','.py']]
files=list(dict.fromkeys(list(previous)+extra))
reviewed=['online.png','offline.png','client/shot-1.png','normal-clock.png','dashboard/chinese-detail.png','scope-final.png']
for name in reviewed:assert (Q/name).exists()
report={
 'at':datetime.now(timezone.utc).isoformat(),'status':'verified-bounded','newPlayableRelease':False,'version':'1.03.11',
 'scope':'Prepared 409:0/1/2 native control projection only; NOT installed in Game.',
 'acceptedMilestonesAdded':0,'acceptedMilestones':0,'workUnits':len(progress['workUnits']),
 'tests':{'rulesPassed':44789,'rulesFailed':0,'targetedPassed':238,'originalCases':226,'originalInstructions':59241,
          'rawRepeatIdentical':True,'browserCoreCases':226,'browserChecks':len(browser['checks']),
          'dashboardRulesPassed':22,'dashboardChecks':len(dashboard['checks']),'scopeChecks':len(scope['checks']),
          'offlineSmokeChecks':len(read(Q/'offline-smoke/report.json')['checks']),
          'normalClockSeconds':clock['wallSeconds'],'normalClockErrors':clock['errors'],
          'statCombosReexecuted':stats['combos'],'statComboMismatches':len(stats['mismatches']),
          'httpSmokePassed':False,'naturalCompletionAccepted':False,'allReleaseChecksPassed':False},
 'knownFailure':read(Q/'http-smoke-failure.json'),
 'verificationIncidents':[read(Q/'scope-first-failure.json'),read(Q/'scope-second-failure.json'),
                          'Earlier native probe used entity color offset +0xe4; final probe uses original +0x1e4. Prior files retained.'],
 'portable':{'path':'SKYFALL-DESCENT.html','bytes':portable.stat().st_size,'sha256':sha(portable),'changed':False},
 'assets':{'path':'assets/data.json','sha256':sha(R/'assets/data.json'),'changed':False},
 'nativeEvidence':{'directory':str(B),'sourceMap':read(B/'source-map.json'),'preparedCaseSha256':sha(Q/'native-control.json')},
 'sources':{name:sha(R/name) for name in sorted(files)},'changedPriorSources':changed,
 'verificationFiles':{p.relative_to(R).as_posix():sha(p) for p in Q.rglob('*') if p.is_file() and p.name!='verification-summary.json'},
 'screenshotsReviewed':reviewed,'review':{'claudeReview':False,'scope':'Local code/evidence review and actual screenshot inspection; not external review.'},
 'limits':['No Game adapter or new playable Rag Mega in this unit.',
           'World/RNG/Sprite/constructor/child requests are prepared endpoints; host trig is not original CRT bitwise equivalence.',
           'Ragling corpse/regen, persistent color/state, original particles/audio and queued-damage consumer still need integration and native checks.',
           'No original input/clock/collision pipeline, engine or full-source recovery.',
           'The HTTP smoke failure remains open; no stage accepted and no natural completion claimed.']}
(Q/'verification-summary.json').write_text(json.dumps(report,ensure_ascii=False,indent=2)+'\n',encoding='utf-8')
manifest={p.name:sha(p) for p in B.iterdir() if p.is_file() and p.name!='evidence-manifest.json'}
with (B/'evidence-manifest.json').open('x',encoding='utf-8') as f:json.dump(manifest,f,indent=2)
print(json.dumps({k:report[k] for k in ['status','newPlayableRelease','version','tests','changedPriorSources']},ensure_ascii=False))
