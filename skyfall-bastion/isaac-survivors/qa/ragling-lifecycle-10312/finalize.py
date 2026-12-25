from pathlib import Path
from datetime import datetime,timezone
import hashlib,json,re,urllib.request
R=Path(__file__).resolve().parents[2];Q=Path(__file__).resolve().parent;B=Path(r'F:\xuhuohua\isaac-re-ragling-lifecycle-20261024')
sha=lambda p:hashlib.sha256(p.read_bytes()).hexdigest()
read=lambda p:json.loads(p.read_text(encoding='utf-8'))
e=read(Q/'native-control.json');assert e==read(B/'ragling-probe-3.json')==read(B/'ragling-probe-repeat.json')
assert e['caseCount']==108 and len(e['sequence'])==9 and e['instructions']==31708
assert sha(R/'scripts/probe-native-ragling-lifecycle.py')==e['generatorSha256']==sha(B/'probe-native-ragling-lifecycle.py')
browser=read(Q/'browser.json');clock=read(Q/'normal-clock.json');stats=read(B/'stats-regression-3000.json');scope=read(Q/'scope-browser.json');dashboard=read(Q/'dashboard/browser-report.json')
assert not browser['errors'] and not browser['diff']['errors'] and not browser['newCoreIntegrated']
assert not scope['errors'] and len(scope['checks'])==6 and not dashboard['errors']
assert stats['combos']==3000 and not stats['mismatches'] and stats['before']==stats['after']
assert not clock['errors'] and not clock['manualTime'] and all(s['errors']==0 for s in clock['samples'])
tap=(Q/'rules.tap').read_text(encoding='utf-8');assert re.search(r'^# pass 44912$',tap,re.M) and re.search(r'^# fail 0$',tap,re.M)
assert re.search(r'^# pass 145$',(Q/'targeted-dashboard-final.tap').read_text(encoding='utf-8'),re.M)
portable=R/'SKYFALL-DESCENT.html';assert sha(portable)=='5507741c189b0d253abbe28937b17203ab17a80a8af7d89e625f63a4428a1579'
assert sha(R/'assets/data.json')=='5c71ecfaab3f16db44dca685048e9bdb8588daaf48183836f347b4ce71eca212'
p=read(R/'migration-progress.json');assert p['acceptedMilestones']==0 and p['playableVersion']=='1.03.11'
old=read(R/'qa/ragmega-core-10312/verification-summary.json')['sources'];changed=[n for n,h in old.items() if sha(R/n)!=h]
allowed={'docs/NATIVE-MECHANICS-NEXT.md','docs/RAG-MEGA-CORE.md','migration-progress.json','migration/catalog.json','migration/status.json','progress.md'};assert set(changed)<=allowed,changed
extra=['native-ragling-lifecycle.js','scripts/probe-native-ragling-lifecycle.py','test/native-ragling-lifecycle.test.mjs','docs/RAGLING-LIFECYCLE.md']+[f.relative_to(R).as_posix() for f in Q.iterdir() if f.suffix in ['.py','.mjs']]
health=json.load(urllib.request.urlopen('http://127.0.0.1:8162/health'));assert health['version']=='1.03.5'
reviewed=['online.png','client/shot-1.png','normal-clock.png','dashboard/chinese-detail.png','scope-final.png']
report={'at':datetime.now(timezone.utc).isoformat(),'version':'1.03.11','status':'verified-bounded','newPlayableRelease':False,'runtimeImported':False,'acceptedMilestonesAdded':0,
 'scope':'Bounded 246 lifecycle and same-object original 409:2 revival calls; not full Hopper AI or Game integration.',
 'tests':{'nativeCases':108,'linkedSteps':9,'instructions':31708,'caseInstructions':e['caseInstructions'],'rawRepeatIdentical':True,'targetedPassed':123,'rulesPassed':44912,'rulesFailed':0,
          'dashboardRulesPassed':22,'dashboardChecks':len(dashboard['checks']),'scopeBrowserChecks':len(scope['checks']),'browserNativeCases':108,'browserLinkedSteps':9,
          'statCombosReexecuted':3000,'statMismatches':0,'normalClockSeconds':clock['wallSeconds'],'normalClockErrors':clock['errors'],'offlineSmokeChecks':len(read(Q/'offline-smoke/report.json')['checks']),
          'httpSmokePassed':False,'naturalCompletionAccepted':False,'allReleaseChecksPassed':False},
 'knownFailure':{'kind':'existing stale health version','health':health,'log':'qa/ragling-lifecycle-10312/http-smoke.log','notNew':True,'serviceRestarted':False},
 'incidents':['Probe 1 approximated stopped-loop PlayAnimation incorrectly; final executes original 0x40a380 fast path.',
              'Bootstrap global initColor is explicitly supplied; its original initialized value is unknown, not inferred from zero PE storage.',
              'First linked run stopped at undeclared RTTI; final permits only the current prepared queried Ragling conversion.'],
 'portable':{'path':'SKYFALL-DESCENT.html','bytes':portable.stat().st_size,'sha256':sha(portable),'changed':False},
 'assets':{'path':'assets/data.json','sha256':sha(R/'assets/data.json'),'changed':False},
 'nativeEvidence':{'directory':str(B),'sourceMap':read(B/'source-map.json'),'preparedCaseSha256':sha(Q/'native-control.json')},
 'sources':{n:sha(R/n) for n in sorted(set(old)|set(extra))},'changedPriorSources':changed,
 'verificationFiles':{f.relative_to(R).as_posix():sha(f) for f in Q.rglob('*') if f.is_file() and f.name!='verification-summary.json'},
 'screenshotsReviewed':reviewed,'review':{'claudeReview':False,'localEvidenceReview':True},
 'limits':['No Game adapter, playable Ragling repair or new version in this unit.','Only uncontrolled prepared lifecycle states with explicit world/Sprite/RNG/effect endpoints.',
           'Original hopping decisions, full damage consumption, particles/audio/drops, native input/outer clock/collision and bootstrap color remain open.',
           'Entity collision 0 and damage blocking are proven; the full original target-selection predicate is not.',
           'No full content, engine, original source recovery, natural completion or stage acceptance.']}
(Q/'verification-summary.json').write_text(json.dumps(report,ensure_ascii=False,indent=2)+'\n',encoding='utf-8')
with (B/'evidence-manifest.json').open('x',encoding='utf-8') as f:json.dump({p.name:sha(p) for p in B.iterdir() if p.is_file() and p.name!='evidence-manifest.json'},f,indent=2)
print(json.dumps({k:report[k] for k in ['status','version','newPlayableRelease','tests','changedPriorSources']},ensure_ascii=False))
