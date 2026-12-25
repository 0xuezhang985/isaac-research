from pathlib import Path
from datetime import datetime,timezone
import hashlib,json,re,runpy
R=Path(__file__).resolve().parents[2];Q=Path(__file__).resolve().parent
B=Path(r'F:\xuhuohua\isaac-re-animation-playback-20261024')
A=Path(r'F:\xuhuohua\isaac-re-analysis')
sha=lambda p:hashlib.sha256(p.read_bytes()).hexdigest()
read=lambda p:json.loads(p.read_text('utf-8-sig'))
def save(p,value):p.write_text(json.dumps(value,ensure_ascii=False,indent=2)+'\n',encoding='utf-8')
def freeze(p,data):
    if p.exists():assert p.read_bytes()==data,p
    else:
        with p.open('xb') as out:out.write(data)

e=read(Q/'native-playback.json');assert e==read(B/'playback-probe-1.json')==read(B/'playback-probe-repeat.json')
assert (e['caseCount'],e['operationCount'],e['instructions'])==(187,3343,511749)
pe=runpy.run_path(str(R/'scripts/verify-native-fire-rate.py'))['PE'](A/'native_target/isaac-ng.exe')
assert sha(A/'native_target/isaac-ng.exe')==e['peSha256']
for row in e['sourceWindows']:
    start,end=int(row['start'],16),int(row['endExclusive'],16)
    assert hashlib.sha256(pe.bytes_at(start,end-start)).hexdigest()==row['sha256']
rea=read(B/'animation-rea.json');assert rea['ok']
assert rea['data']['subject']['digest']['sha256']==e['peSha256']
body=rea['data']['normalized_result']['procedure']['body']
assert body['ranges']==[{'start':'0x409100','end':'0x40911e'}] and body['total_bytes']==31
for name,count in [('rules-post-record.tap',45541),('targeted-final.tap',454),('dashboard-rules.tap',22)]:
    text=(Q/name).read_text('utf-8-sig');assert re.search(r'^# pass '+str(count)+'$',text,re.M) and re.search(r'^# fail 0$',text,re.M),name
browser=read(Q/'playback-browser.json');assert not browser['errors'] and not browser['diff']['bad'] and browser['diff']['operations']==3343
clock=read(Q/'normal-clock.json');assert not clock['manualTime'] and not clock['errors'] and all(s['errors']==0 and s['version']=='1.03.12' for s in clock['samples'])
stats=read(B/'stats-regression-3000.json');assert stats['combos']==3000 and not stats['mismatches'] and stats['before']==stats['after']
for mode in ['online','offline']:
    runtime=read(Q/mode/'report.json');assert not runtime['errors'] and not runtime['network'] and len(runtime['familiars'])==30 and len(runtime['bosses'])==13
    dark=read(Q/('dark-'+mode)/'report.json');assert not dark['errors'] and not dark['network'] and len(dark['rows'])==4 and sum(len(x['phases']) for x in dark['rows'])==16
    common=read(Q/('common-'+mode)/'report.json');assert not common['errors'] and not common['network'] and len(common['rows'])==10
items=read(Q/'browser/report.json');assert not items['errors'] and len(items['rows'])==172
dash=read(Q/'dashboard/browser-report.json');scope=read(Q/'scope-browser.json');assert not dash['errors'] and len(dash['checks'])==23 and not scope['errors'] and len(scope['checks'])==2
offline=read(Q/'offline-smoke/report.json');assert len(offline['checks'])==9 and offline['version']=='1.03.12'
assert 'health version :: "1.03.5"' in (Q/'http-smoke.log').read_text('utf-8-sig')
assert not list((Q/'client').glob('errors*'))
assert sha(R/'assets/data.json')=='5c71ecfaab3f16db44dca685048e9bdb8588daaf48183836f347b4ce71eca212'
assert sha(R/'SKYFALL-DESCENT.html')=='250c1e7b56b2ae244b2d4559e3c6d3070958f4e4025ab0150e8cfc608e3231f8'
p=read(R/'migration-progress.json');assert p['acceptedMilestones']==0 and p['playableVersion']=='1.03.12'
old=read(Q/'baseline.json')['sources'];changed=[n for n,h in old.items() if sha(R/n)!=h]
allowed={'CHANGELOG.md','native-dark-esau.js','test/native-dark-esau.test.mjs','content.js','index.html','package.json','server.mjs','SKYFALL-DESCENT.html','docs/GITHUB-REFERENCES.md','docs/NATIVE-MECHANICS-NEXT.md','migration-progress.json','migration/catalog.json','migration/status.json','progress.md'}
assert set(changed)<=allowed,changed
ref='qa/github-references/2026-10-16/sources/TeamREPENTOGON__REPENTOGON/libzhl/functions/ANM2.zhl'
dependencies=['scripts/verify-native-fire-rate.py','assets/data.json',ref]
sourceMap=dict(peSha256=e['peSha256'],sourceWindows=e['sourceWindows'],rea=dict(evidenceId=rea['data']['evidence_id'],provider=rea['data']['provider'],body=body,fileSha256=sha(B/'animation-rea.json')),
    generatorSha256=sha(R/'scripts/probe-native-animation-playback.py'),projectionSha256=sha(R/'native-animation-playback.js'),consumerSha256=sha(R/'native-dark-esau.js'),dependencies={n:sha(R/n) for n in dependencies},limits=e['limits'])
freeze(B/'probe-native-animation-playback.py',(R/'scripts/probe-native-animation-playback.py').read_bytes())
freeze(B/'source-map.json',(json.dumps(sourceMap,ensure_ascii=False,indent=2)+'\n').encode('utf-8'))
freeze(B/'evidence-manifest.json',(json.dumps({f.name:sha(f) for f in B.iterdir() if f.is_file() and f.name!='evidence-manifest.json'},indent=2)+'\n').encode('utf-8'))
extra=['native-animation-playback.js','scripts/probe-native-animation-playback.py','test/native-animation-playback.test.mjs','docs/NATIVE-ANIMATION-PLAYBACK.md','docs/GITHUB-REFERENCES.md']+[f.relative_to(R).as_posix() for f in Q.iterdir() if f.suffix in ['.py','.mjs']]
report=dict(at=datetime.now(timezone.utc).isoformat(),version='1.03.12',status='verified-bounded-playback-runtime',runtimeImported=True,integratedConsumer='Dark Esau ordinary combat only',acceptedMilestonesAdded=0,ledgerAtRelease=len(p['workUnits']),
    tests=dict(nativeSequences=187,nativeOperations=3343,nativeInstructions=511749,rawRepeatIdentical=True,targetedPassed=454,rulesPassed=45541,rulesFailed=0,dashboardRulesPassed=22,dashboardBrowserChecks=23,scopeBrowserChecks=2,browserNativeOperations=3343,browserDirectionsEach=4,browserPhasesEach=16,familiarsEachBrowser=30,bossesEachBrowser=13,commonFamiliarsEachBrowser=10,itemAcquisitions=172,statCombosReexecuted=3000,statMismatches=0,normalClockSeconds=clock['wallSeconds'],normalClockErrors=clock['errors'],offlineSmokeChecks=9,httpSmokePassed=False,naturalCompletionAccepted=False),
    allReleaseChecksPassed=False,knownFailure=read(Q/'service-blocker.json'),
    portable=dict(path='SKYFALL-DESCENT.html',bytes=(R/'SKYFALL-DESCENT.html').stat().st_size,sha256=sha(R/'SKYFALL-DESCENT.html'),changed=True),
    assets=dict(path='assets/data.json',sha256=sha(R/'assets/data.json'),changed=False,items=164,actors=490),
    nativeEvidence=dict(directory=str(B),sourceMap=sourceMap,manifestSha256=sha(B/'evidence-manifest.json'),preparedCaseSha256=sha(Q/'native-playback.json')),
    sources={n:sha(R/n) for n in sorted(set(old)|set(extra))},changedPriorSources=changed,
    verificationFiles={f.relative_to(R).as_posix():sha(f) for f in Q.rglob('*') if f.is_file() and f.name!='verification-summary.json'},
    screenshotsReviewed=['dark-online/left-Charge.png','dark-offline/left-DashEnd.png','client/shot-1.png','normal-clock.png','scope-final.png','online/familiar-275.png'],
    review=dict(claudeReview=False,localEvidenceReview=True),
    limits=['Prepared original x86 playback is not full ANM loading, native startup, scheduler or full rendering. CRT math/allocation/memset/logger are explicit host endpoints.',
            'Only Dark Esau ordinary playback bridge is new gameplay integration. Other Bosses/familiars, Dark Esau special lifecycle and 409/246 family are not fully ported.',
            'All 30 familiar/13 Boss checks are bounded wiring regression, not native behavior acceptance.',
            'Natural completion deferred under existing verificationCadence; normal RAF and controlled battles do not replace it.',
            'Existing service health remains stale. Restart was denied before execution; no workaround or duplicate process was attempted. User action pending.',
            'No milestone accepted, full source/engine recovery or 1:1 claim.'])
save(Q/'verification-summary.json',report);save(R/'qa/v1.03.12/verification-summary.json',report)
print(json.dumps({k:report[k] for k in ['version','status','runtimeImported','tests','allReleaseChecksPassed','changedPriorSources']},ensure_ascii=False))
