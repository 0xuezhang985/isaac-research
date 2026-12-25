from pathlib import Path
from datetime import datetime,timezone
import json,hashlib,re
E=Path(__file__).resolve().parent;R=Path(r'F:\xuhuohua\skyfall-bastion\isaac-survivors');Q=R/'qa/babylon-10342'
def read(p):return json.loads(p.read_text(encoding='utf-8-sig'))
def write(p,v):p.write_text(json.dumps(v,ensure_ascii=False,indent=2)+'\n',encoding='utf8')
def sha(p):return hashlib.sha256(p.read_bytes()).hexdigest()
def rules(file):
 s=(Q/file).read_text(encoding='utf-8-sig');d={k:int(re.findall(r'(?:ℹ|#) '+k+r' (\d+)',s)[-1]) for k in ['tests','pass','fail']}
 assert d['tests']==d['pass'] and d['fail']==0,d
 return dict(tests=d['tests'],passed=d['pass'],failed=d['fail'],log='qa/babylon-10342/'+file)
tests={'targeted':rules('targeted-final.log'),'full':rules('full-verified.log'),'dashboardRules':rules('dashboard-rules.log')}
for name,folder in [('babylonOnline','babylon-http'),('babylonOffline','babylon-offline'),('numberOneOnline','number-one-http'),('numberOneOffline','number-one-offline'),('lilMonstroOnline','lil-monstro-http'),('lilMonstroOffline','lil-monstro-offline'),('mascaraOnline','mascara-http'),('mascaraOffline','mascara-offline'),('telepathyOnline','http'),('telepathyOffline','offline')]:
 v=read(Q/folder/'report.json');assert v['version']=='1.03.42' and not v['errors'] and not v['network'];tests[name]=dict(checks=len(v['checks']),errors=0,offline=v['offline'],report=f'qa/babylon-10342/{folder}/report.json')
b=read(Q/'browser/report.json');assert b['version']=='1.03.42' and len(b['rows'])==176 and not b['errors']
tests['allItemsWiring']=dict(rows=len(b['rows']),collectibles=168,trinkets=8,report='qa/babylon-10342/browser/report.json',scope='Pickup/use/render smoke only, not original-effect or full-fidelity acceptance.')
rt=read(Q/'audit-post-preview/runtime.json');assert rt['version']=='1.03.42' and len(rt['rows'])==168
tests['runtimeAudit']=dict(report='qa/babylon-10342/audit-post-preview/runtime.json',scope=rt['scope'])
c=read(Q/'normal-clock-final.json');assert not c['errors'] and c['manualTime'] is False and all(s['errors']==0 and s['version']=='1.03.42' for s in c['samples'])
tests['normalClock']=dict(wallSeconds=c['wallSeconds'],errors=0,manualTime=False,report='qa/babylon-10342/normal-clock-final.json')
n=read(Q/'natural-final-run.json');assert n['version']=='1.03.42' and not n['errors'] and not n['network']
assert not any(n[k] for k in ['manualTime','debugHooks','preparedInventory','forcedDamageOrWin']) and n['defaultSpawning']
tests['natural']=dict(wallSeconds=n['wallSeconds'],reason=n['reason'],naturalCompletion=n['naturalCompletion'],floor=n['last']['floor'],kills=n['last']['kills'],report='qa/babylon-10342/natural-final-run.json')
d=read(Q/'dashboard/browser-report.json');assert not d['errors'];tests['dashboard']=dict(checks=len(d['checks']),errors=0,report='qa/babylon-10342/dashboard/browser-report.json',finalCatalogRetest='pending')
assert not list((Q/'standard').glob('errors*.json'))
tests['standardClient']=dict(iterations=2,screenshotsReviewed=True,directory='qa/babylon-10342/standard')
integrity=read(Q/'integrity.json');assert not integrity['previousEvidenceChanges'] and not integrity['assetFailures'] and integrity['doubleNativeReplayIdentical']
for x in read(E/'source-fingerprints.json'):assert sha(Path(x['path']))==x['sha256']
data=read(R/'assets/data.json');manifest=read(R/'assets/SOURCE-MANIFEST.json');p=read(R/'migration-progress.json');v=read(Q/'verification-summary.json');now=datetime.now(timezone.utc).isoformat()
v.update(verifiedAt=now,status='verified-partial-runtime',tests=tests,nativeComparison={'preparedCases':1006,'sequenceStates':16,'instructions':530535,'doubleReplayIdentical':True,'statsCases':90,'flightCacheCases':5,'nativeComplete':False},naturalCompletion=n['naturalCompletion'],runtimeChecksPassed=True,localValidationPassed=True,allReleaseChecksPassed=False,integrity=integrity,health=read(Q/'health.json'),healthExpectedVersion='1.03.42',healthVersionMatches=False,serviceGate='failed-version-mismatch-preserved-without-service-restart',parentBaselineGate=read(Q/'parent-baseline-drift.json')['status'],portable=dict(bytes=(R/'SKYFALL-DESCENT.html').stat().st_size,sha256=sha(R/'SKYFALL-DESCENT.html')),assets=dict(items=len(data['items']),actors=len(data['actors']),manifestFiles=len(manifest['files'])),visualInspection=['babylon-http/active.png','babylon-offline/preview-zh.png','babylon-http/responsive.png','standard/shot-1.png','normal-clock-final.png','dashboard/desktop.png'],failureHistory=['Native fixture setup initially double-added PE image base and omitted BSS global pointers; fail-closed before execution, then corrected.','Two runtime tests had incorrect blue-string and JS-double expectations; confirmed null tint and native f32 shot damage.','Browser screenshot caught preview dropping temporary effects; fixed shared consumer, added mutation-free and duplicate counterexamples, reran online/offline.','First full run failed 15 live-census/cache/release conditions. New census files, real native cache samples, conditional-item tests and current release docs corrected; no old native report edited.','Old parent Skyfall baseline has 56 differences; all changed mtimes predate this turn. No inferred author and no parent file restoration.'])
assert v['health']['version']!='1.03.42'
for dest in [Q/'verification-summary.json',R/'qa/v1.03.42/verification-summary.json']:write(dest,v)
p['updatedAt']=now;unit=next(x for x in p['workUnits'] if x['id']=='babylon-runtime-10342');unit.update(fullTests=tests['full']['tests'],browserChecksPerMode=14,naturalCompletion=n['naturalCompletion'],sharedPreviewFixed=True);write(R/'migration-progress.json',p)
text=f"\n\n## 1.03.42 最终验证 / {now}\n- 新增实体122，并修复共享临时效果预览；1006原生条件场景、16序列状态、90属性组合、5原缓存样本已对照。1109专项与全库{tests['full']['tests']}项通过。\n- 122在线/断网各14项；小号各13、萌死戳各16、睫毛膏各11、192各7项。176条全道具/饰品仅接线冒烟，不当完整效果验收。\n- 最终正常RAF {c['wallSeconds']}秒；默认刷怪/正常时钟/无预置/无强制胜利自然远征{n['wallSeconds']}秒，{n['reason']}，第{n['last']['floor']}层、{n['last']['kills']}击杀，自然通关={n['naturalCompletion']}。\n- 独立包 {v['portable']['bytes']}字节，SHA-256 {v['portable']['sha256']}；仅本地断网使用，不分发原素材。740素材与28原生来源指纹一致，188上一轮不可变证据/QA未变。\n- 既有服务健康版本门禁仍失败；原Skyfall旧快照另有56项历史差异，文件时间均早于本轮，只读保留，不称原目录全量一致。完整原生管线、表现请求、外部审核与连续节点仍未通过；accepted0/5，目标active，敌人/Boss专项暂缓。\n- 下一步：{p['nextWork']}\n"
for name in ['progress.md','CHANGELOG.md','docs/GOAL-ITEMS-FIRST.md','docs/NATIVE-MECHANICS-NEXT.md','docs/BABYLON-1.03.42.md']:
 with (R/name).open('a',encoding='utf8',newline='') as f:f.write(text.replace('\n','\r\n'))
print(json.dumps(dict(version=v['version'],tests=tests['full']['tests'],portable=v['portable'],natural=tests['natural'],accepted=p['acceptedMilestones'])))
