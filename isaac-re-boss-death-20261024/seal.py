"""Seal this source-only unit; refuse replacing its immutable manifest."""
from pathlib import Path
import datetime, hashlib, json, re
B=Path(__file__).resolve().parent
R=Path(r'F:\xuhuohua\skyfall-bastion\isaac-survivors')
Q=R/'qa/boss-death-routing-10326'
sha=lambda p:hashlib.sha256(p.read_bytes()).hexdigest()
read=lambda p:json.loads(p.read_text(encoding='utf-8'))
write=lambda p,j:p.write_text(json.dumps(j,ensure_ascii=False,indent=2)+'\n',encoding='utf-8')
assert not (B/'manifest.json').exists(), 'Preserve sealed evidence'
base=read(B/'baseline.json');ledger=read(R/'migration-progress.json');diff=read(B/'differential.json')
assert ledger['playableVersion']=='1.03.26' and ledger['acceptedMilestones']==0 and len(ledger['workUnits'])==502
assert (B/'verified-a.json').read_bytes()==(B/'verified-b.json').read_bytes()
assert sha(B/'probe.py')==diff['probeSha256'] and sha(B/'verify.mjs')==diff['verifierSha256']
changed=[p for p,h in base['sources'].items() if sha(R/p)!=h]
assert set(changed)=={'migration-progress.json','migration/status.json','migration/catalog.json','progress.md'}
full=(Q/'full-regression.log').read_text(encoding='utf-8');rules=(Q/'dashboard-tests-final.log').read_text(encoding='utf-8')
assert 'pass 63410' in full and 'fail 0' in full and 'pass 22' in rules and 'fail 0' in rules
stats=read(B/'stats-regression-3000.json');assert stats['combos']==3000 and not stats['mismatches']
assets=read(Q/'asset-integrity.json');assert assets['count']==712 and not assets['mismatches']
dashboard=read(Q/'dashboard/browser-report.json');assert len(dashboard['checks'])==23 and not dashboard['errors']
assert not list((Q/'client').glob('errors-*.json')) and len(list((Q/'client').glob('state-*.json')))==2
browser={}
for mode in ['online','offline']:
    j=read(B/f'browser-{mode}/report.json');assert len(j['rows'])==7 and not j['errors'] and not j['network']
    assert all(r['damageObserved']==40 for r in j['rows'])
    browser[mode]={'cases':7,'errors':0,'unexpectedNetwork':0,'report':str(B/f'browser-{mode}/report.json'),'scope':'Existing defect reproduced; NOT fixed or parity-accepted.'}
portable=R/'SKYFALL-DESCENT.html';assert sha(portable)=='15d40b2f089c4d9882d8e699729d6ef16b8c01af07da5aa42148c2b928a1a179'
dependencies=[R/'native-animation-playback.js',R/'scripts/verify-native-fire-rate.py',R/'assets/data.json',R/'assets/SOURCE-MANIFEST.json',Path(r'F:\xuhuohua\isaac-re-analysis\native_full\functions.jsonl')]
for f in ['006c4b30.c','006d5400.c','006d7520.c','006b45c0.c','006ac920.c','006be6f0.c','006b8470.c','006b8f00.c','0040ace0.c','0040add0.c','0040b030.c','0040bcd0.c']:
    dependencies.append(Path(r'F:\xuhuohua\isaac-re-analysis\native_full\pseudocode')/f)
manifest={'schemaVersion':1,'at':datetime.datetime.now(datetime.timezone.utc).isoformat(),'status':'source-evidence-and-unfixed-runtime-reproduction','peSha256':read(B/'verified-a.json')['peSha256'],'files':{str(p.relative_to(B)).replace('\\','/'):sha(p) for p in sorted(B.rglob('*')) if p.is_file() and p.name!='manifest.json'},'dependencies':{str(p):sha(p) for p in dependencies},'supersededEvidence':['probe-a.json','probe-b.json','probe-final-a.json','probe-final-b.json'],'authoritativeEvidence':['verified-a.json','verified-b.json','differential.json'],'warning':'No full NPC.Update/Die/finalizer acceptance. Prepared world/effect endpoints are declared in the native captures. Initial returning-finalizer/Remove harness artifacts are not game bugs.'}
write(B/'manifest.json',manifest)
report=read(Q/'verification-summary.json');report.update({
 'at':manifest['at'],'status':'verified-bounded-source-reproduced-runtime-defect','nativeManifest':{'path':str(B/'manifest.json'),'sha256':sha(B/'manifest.json')},
 'reaEvidence':'ev_0e9b1be1f26a055ebeb9ffacd0c1de8af6c87f9734d2f1fb61557a42f22b667e',
 'tests':{'fullRules':{'tests':63410,'pass':63410,'fail':0,'log':'qa/boss-death-routing-10326/full-regression.log'},'sourceDifferential':{'cases':246,'steps':3399,'fieldAssertions':37095,'mismatches':0,'nativeInstructionsPerCapture':2144816},'stats':{'combos':3000,'mismatches':0,'seconds':stats['seconds']},'browserReproduction':browser,'dashboardRules':{'tests':22,'pass':22,'fail':0},'dashboardBrowserChecks':23,'standardClientIterations':2,'httpSmoke':{'passed':False,'reason':'Existing unchanged PID22192 health version remains1.03.5; static runtime1.03.26. No restart or bypass.','log':'qa/boss-death-routing-10326/http-smoke.log'}},
 'assets':assets,'portable':{'path':str(portable),'bytes':portable.stat().st_size,'sha256':sha(portable),'rebuilt':False,'published':False},
 'baselineSourceCount':len(base['sources']),'changedBaselineSources':changed,'sources':{p:sha(R/p) for p in base['sources']},'newDocumentation':{'path':'docs/NATIVE-BOSS-DEATH-ROUTING.md','sha256':sha(R/'docs/NATIVE-BOSS-DEATH-ROUTING.md')},
 'screenshotsActuallyViewed':[str(B/'browser-online/duke-death-current-defect.png'),str(B/'browser-offline/duke-death-current-defect.png'),str(Q/'client/shot-1.png'),*[str(Q/'dashboard'/n) for n in ['desktop.png','chinese-detail.png','mobile.png']]],
 'visualFindings':['Online/offline current Duke death frame remains displayed; existing source texture is used. This is a defect-repro screenshot, not original-game parity evidence.','Dashboard displays new source-only work, partial states and0/5 accepted; Chinese detail/mobile render without overflow.','Standard client movement screenshot remains operational; no new gameplay visual implementation in this unit.'],
 'correctedVerificationErrors':['Initial finalizer and Remove empty-return harness artifacts were superseded by stop-before-call boundaries; both initial captures preserved.','Direct Rag Mega finishEnemyDeath does not finalize its native family controller; excluded from the seven actual runtime damage reproductions.','First dashboard rule run failed the stale ledger fingerprint; rebuilt catalog without loosening tests, then22/22 passed.','UTF-8/default-codec and file-location read failures did not modify source files.'],
 'normalRafNewRun':False,'naturalCompletion':False,'nativeDeathLifecycleAccepted':False,'newBossesAccepted':0,'fullPortAccepted':False,
 'limits':read(B/'verified-a.json')['limits']+['Runtime P1 remains unfixed. Existing full rule pass does not imply faithful native behavior.','Only metadata/docs/new forensic and QA artifacts changed. No game version change, no new release, no natural-clear or whole-port acceptance.']
})
write(Q/'verification-summary.json',report)
seal={'at':manifest['at'],'nativeManifestSha256':sha(B/'manifest.json'),'files':{str(p.relative_to(Q)).replace('\\','/'):sha(p) for p in sorted(Q.rglob('*')) if p.is_file() and p.name!='seal.json'}}
write(Q/'seal.json',seal)
print(json.dumps({'nativeFiles':len(manifest['files']),'qaFiles':len(seal['files']),'baselineSources':len(base['sources']),'metadataChanges':changed,'runtimeVersion':'1.03.26','runtimeUnchanged':True,'acceptedMilestones':0,'bugFixed':False}))
