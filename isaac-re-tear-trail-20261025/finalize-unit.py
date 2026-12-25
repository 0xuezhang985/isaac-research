from pathlib import Path
import json,re,hashlib,datetime
R=Path('F:/xuhuohua/skyfall-bastion/isaac-survivors');E=Path(__file__).resolve().parent;Q=R/'qa/tear-impact-10337'
read=lambda p:json.loads(p.read_text(encoding='utf-8-sig'))
def tap(name):
 s=(Q/name).read_text(encoding='utf8')
 return dict(tests=int(re.search(r'^# tests (\d+)$',s,re.M)[1]),passed=int(re.search(r'^# pass (\d+)$',s,re.M)[1]),failed=int(re.search(r'^# fail (\d+)$',s,re.M)[1]),log='qa/tear-impact-10337/'+name)
full=tap('full-rules-restored.tap');assert full['failed']==0 and full['tests']==75634
now=datetime.datetime.now(datetime.timezone.utc).isoformat()
p=R/'migration-progress.json';progress=read(p);assert len(progress['workUnits'])==526 and progress['acceptedMilestones']==0
progress['workUnits'][-1].update(status='verified-bounded-evidence',fullTests=75634,auditOutputGuards=2);progress['updatedAt']=now
p.write_text(json.dumps(progress,ensure_ascii=False,indent=2)+'\n',encoding='utf8')
r=read(Q/'verification-summary.json')
r.update(at=now,status='verified-bounded-evidence-and-disclosure',runtimeIntegrated=False,descriptionCorrected=True,auditOutputSafetyFixed=True,
 nativeEvidence=dict(splats=read(E/'comparison.json'),gates=read(E/'gate-comparison.json')),
 tests=dict(full=full,initial=tap('full-rules.tap'),limitedBeforeRecovery=tap('full-rules-limited.tap'),recoveryAndMetadata=tap('recovery-and-metadata.tap'),defaultConcurrencyRetry='qa/tear-impact-10337/limited-retry-reason.json'),
 immutability=read(Q/'immutability.json'),historicalRecovery=read(Q/'historical-report-recovery.json'),newPlayableItems=0,enemyBossDevelopment=False,
 visualInspection=['English and Chinese impact-splat disclosure readable','Two standard-client game screenshots','Normal-RAF expedition frame','No-impact-splat counterexample','Task dashboard Chinese evidence detail'],
 limits=['No original impact-splat gameplay integration. Factory/Init/render and original clock/world remain incomplete.','Only disclosure changed in production content; evidence and audit-safety tooling are separate.','No new natural clear or external Claude review; five accepted nodes remain 0/5.'])
r['browser']={key:read(Q/name/'report.json') for key,name in [('mascaraHTTP','mascara-http'),('mascaraOffline','mascara-offline'),('activeHTTP','http'),('activeOffline','offline'),('impactGapHTTP','impact-http'),('impactGapOffline','impact-offline')]}
r['browser'].update(allItemWiring=dict(cases=len(read(Q/'browser/report.json')['rows']),errors=read(Q/'browser/report.json')['errors'],proof='qa/tear-impact-10337/browser/report.json'),normalClock=read(Q/'normal-clock.json'),standardClient=dict(iterations=2,screenshotsInspected=True,errorsFiles=[p.name for p in (Q/'standard-client').glob('errors*')]),dashboard=dict(checks=23,errors=[],proof='qa/tear-impact-10337/dashboard/browser-report.json'))
cdp=read(Q/'cdp-current.json')['value'];r['browser']['cdp']=dict(toolbar=cdp['toolbar'],fault=cdp['state']['fault'],frameErrors=cdp['frameErrors'])
r['assets']['verification']=read(Q/'asset-verification.json');assert r['portable']['sha256']==hashlib.sha256((R/'SKYFALL-DESCENT.html').read_bytes()).hexdigest()
for p in [Q/'verification-summary.json',R/'qa/v1.03.37/verification-summary.json']:p.write_text(json.dumps(r,ensure_ascii=False,indent=2)+'\n',encoding='utf8')
finish='\r\n\r\n最终验证：75634完整规则全部通过，恢复/版本专项34通过；在线和断网各11条睫毛膏检查、各7条192主动检查、各3条死亡血迹缺口反例，174道具/饰品接线冒烟、23任务页、两轮标准客户端及45.174秒正常RAF通过，截图已检查。730原素材/来源不变，326既有封存证据/QA不变；误写的1.03.4报告已按旧SHA完全恢复并加入输出防覆盖规则。无新道具、无血迹接线、无自然通关或外部审核；accepted0/5，目标active。独立包24360889字节，SHA-256 34f2d0c7d1bdcb70924c2b5dbdb1f5be094323e9375f233ba74d5d581d2800eb。\r\n'
for name in ['progress.md','docs/TEAR-IMPACT-SPLATS-1.03.37.md']:
 p=R/name;assert finish.encode('utf8') not in p.read_bytes();p.write_bytes(p.read_bytes()+finish.encode('utf8'))
(E/'README.md').write_bytes((R/'docs/TEAR-IMPACT-SPLATS-1.03.37.md').read_bytes())
print(json.dumps(dict(version=r['version'],tests=full,workUnits=526,accepted=0,portable=r['portable']),ensure_ascii=False))
