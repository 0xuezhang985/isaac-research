from pathlib import Path
from datetime import datetime,timezone
import hashlib,json,re,struct,runpy
R=Path(__file__).resolve().parents[2];Q=Path(__file__).resolve().parent;B=Path(r'F:\xuhuohua\isaac-re-ragling-control-20261024')
sha=lambda p:hashlib.sha256(p.read_bytes()).hexdigest()
read=lambda p:json.loads(p.read_text(encoding='utf-8-sig'))
e=read(Q/'native-control.json');assert e==read(B/'control-probe-3.json')==read(B/'control-probe-repeat.json')
assert e['caseCount']==431 and e['instructions']==164523
assert sha(R/'scripts/probe-native-ragling-control.py')==e['generatorSha256']
pe=runpy.run_path(str(R/'scripts/verify-native-fire-rate.py'))['PE'](Path(r'F:\xuhuohua\isaac-re-analysis\native_target\isaac-ng.exe'))
assert e['initialColor']['bytes']==pe.bytes_at(0xc34da4,44).hex()
assert e['initialColor']['value']==list(struct.unpack('<11f',pe.bytes_at(0xc34da4,44)))
rea=read(B/'projectile-params-rea.json');assert rea['ok'],rea
assert rea['data']['subject']['digest']['sha256']==pe.sha
body=rea['data']['raw_result']['value']['procedure']['body']
assert body['ranges']==[{'start':'0x43ef30','end':'0x43f0bf'}] and body['total_bytes']==400
browser=read(Q/'browser.json');clock=read(Q/'normal-clock.json');stats=read(B/'stats-regression-3000.json')
scope=read(Q/'scope-browser.json');dashboard=read(Q/'dashboard/browser-report.json');offline=read(Q/'offline-smoke/report.json')
assert not browser['errors'] and not browser['diff']['errors'] and browser['diff']['cases']==431 and not browser['newCoreIntegrated']
assert not scope['errors'] and len(scope['checks'])==6 and not dashboard['errors'] and len(dashboard['checks'])==23
assert stats['combos']==3000 and not stats['mismatches'] and stats['before']==stats['after']
assert not clock['errors'] and not clock['manualTime'] and all(s['errors']==0 for s in clock['samples'])
for name,count in [('rules.tap',45350),('targeted-final.tap',438),('dashboard-rules.tap',22)]:
 tap=(Q/name).read_text(encoding='utf-8');assert re.search(r'^# pass '+str(count)+'$',tap,re.M) and re.search(r'^# fail 0$',tap,re.M),name
assert len(offline['checks'])==9 and offline['version']=='1.03.11'
assert 'health version :: "1.03.5"' in (Q/'http-smoke.log').read_text(encoding='utf-8')
portable=R/'SKYFALL-DESCENT.html';assert sha(portable)=='5507741c189b0d253abbe28937b17203ab17a80a8af7d89e625f63a4428a1579'
assert sha(R/'assets/data.json')=='5c71ecfaab3f16db44dca685048e9bdb8588daaf48183836f347b4ce71eca212'
p=read(R/'migration-progress.json');assert p['acceptedMilestones']==0 and p['playableVersion']=='1.03.11'
old=read(Q/'baseline.json')['sources'];changed=[n for n,h in old.items() if sha(R/n)!=h]
allowed={'docs/NATIVE-MECHANICS-NEXT.md','docs/RAG-MEGA-CORE.md','docs/RAGLING-LIFECYCLE.md','migration-progress.json','migration/catalog.json','migration/status.json','progress.md'}
assert set(changed)<=allowed,changed
extra=['native-ragling-control.js','scripts/probe-native-ragling-control.py','test/native-ragling-control.test.mjs','docs/RAGLING-CONTROL.md']+[f.relative_to(R).as_posix() for f in Q.iterdir() if f.suffix in ['.py','.mjs']]
source_map={'peSha256':pe.sha,'rawSnippets':e['snippets'],'initialColor':e['initialColor'],
 'rea':{'evidenceId':rea['data']['evidence_id'],'provider':rea['data']['provider'],'body':body,'fileSha256':sha(B/'projectile-params-rea.json')},
 'dependencies':{n:sha(R/n) for n in ['scripts/probe-native-ragling-lifecycle.py','scripts/verify-native-fire-rate.py','assets/data.json']},
 'previousRea':read(B/'read-only-inventory.json')}
(B/'source-map.json').write_text(json.dumps(source_map,ensure_ascii=False,indent=2)+'\n',encoding='utf-8')
with (B/'probe-native-ragling-control.py').open('xb') as out:out.write((R/'scripts/probe-native-ragling-control.py').read_bytes())
report={'at':datetime.now(timezone.utc).isoformat(),'version':'1.03.11','status':'verified-bounded','newPlayableRelease':False,'runtimeImported':False,'acceptedMilestonesAdded':0,
 'scope':'Ordinary prepared 246 control, original event-bit lookup and real PE color; not Sprite/world/projectile/damage integration.',
 'tests':{'nativeCases':431,'instructions':164523,'rawRepeatIdentical':True,'targetedPassed':438,'rulesPassed':45350,'rulesFailed':0,
 'dashboardRulesPassed':22,'dashboardChecks':23,'scopeBrowserChecks':6,'browserNativeCases':431,'statCombosReexecuted':3000,'statMismatches':0,
 'normalClockSeconds':clock['wallSeconds'],'normalClockErrors':clock['errors'],'offlineSmokeChecks':9,'httpSmokePassed':False,'naturalCompletionAccepted':False,'allReleaseChecksPassed':False},
 'knownFailure':{'kind':'existing stale health version','log':'qa/ragling-control-10312/http-smoke.log','notNew':True,'serviceRestarted':False},
 'corrections':['Prior bootstrap-only color claim is false: 0xc34da4 contains initialized PE data, now executed/copied without arbitrary color fixture.',
 'Old constructor byte window was a prefix. Full 0x43ef30 returns at 0x43f0bf; end-exclusive 0x43f0c0.',
 'Initial probe mislabeled parameter offsets, now retained as explicit raw04/raw08/raw0c/raw10/raw18 fields.',
 'Initial JS gate incorrectly rejected two already-proven cleanup cases. Gate now includes the additional statusReset field.'],
 'portable':{'path':'SKYFALL-DESCENT.html','bytes':portable.stat().st_size,'sha256':sha(portable),'changed':False},
 'assets':{'path':'assets/data.json','sha256':sha(R/'assets/data.json'),'changed':False},'nativeEvidence':{'directory':str(B),'sourceMap':source_map,'preparedCaseSha256':sha(Q/'native-control.json')},
 'sources':{n:sha(R/n) for n in sorted(set(old)|set(extra))},'changedPriorSources':changed,
 'verificationFiles':{f.relative_to(R).as_posix():sha(f) for f in Q.rglob('*') if f.is_file() and f.name!='verification-summary.json'},
 'screenshotsReviewed':['online.png','normal-clock.png','client/shot-1.png','dashboard/chinese-detail.png','scope-final.png'],
 'review':{'claudeReview':False,'localEvidenceReview':True},
 'limits':['New module not imported by Game. Existing generic Ragling behavior remains until unified family bridge is implemented.',
 'Explicit prepared event masks do not prove native Sprite event production/clearing; sound/projectile/effect calls are recorded endpoints.',
 'No whole engine/source restoration, full native clock/physics/damage/feel, complete Boss/content or milestone acceptance.']}
(Q/'verification-summary.json').write_text(json.dumps(report,ensure_ascii=False,indent=2)+'\n',encoding='utf-8')
with (B/'evidence-manifest.json').open('x',encoding='utf-8') as out:json.dump({f.name:sha(f) for f in B.iterdir() if f.is_file() and f.name!='evidence-manifest.json'},out,indent=2)
print(json.dumps({k:report[k] for k in ['status','version','newPlayableRelease','tests','changedPriorSources']},ensure_ascii=False))
