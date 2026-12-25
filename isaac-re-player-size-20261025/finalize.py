from pathlib import Path
from datetime import datetime,timezone
import json,re,hashlib
E=Path(__file__).resolve().parent;R=Path(r'F:\xuhuohua\skyfall-bastion\isaac-survivors');Q=R/'qa/player-size-10343'
def read(p):return json.loads(p.read_text(encoding='utf-8-sig'))
def write(p,v):p.write_text(json.dumps(v,ensure_ascii=False,indent=2)+'\n',encoding='utf8')
def sha(p):return hashlib.sha256(p.read_bytes()).hexdigest()
def rules(name):
 s=(Q/name).read_text(encoding='utf-8-sig');d={k:int(re.findall(r'(?:ℹ|#) '+k+r' (\d+)',s)[-1]) for k in ['tests','pass','fail']}
 assert d['tests']==d['pass'] and d['fail']==0,d
 return dict(tests=d['tests'],passed=d['pass'],failed=d['fail'],log='qa/player-size-10343/'+name)
tests=dict(targeted=rules('targeted-verified.log'),full=rules('full-config-bounded.log'),dashboardRules=rules('dashboard-verified.log'))
for name,folder in [('sizeOnline','size-http'),('sizeOffline','size-offline'),('babylonOnline','babylon-http'),('babylonOffline','babylon-offline'),('numberOneOnline','number-one-http'),('numberOneOffline','number-one-offline'),('lilMonstroOnline','lil-monstro-http'),('lilMonstroOffline','lil-monstro-offline'),('mascaraOnline','mascara-http'),('mascaraOffline','mascara-offline'),('telepathyOnline','http'),('telepathyOffline','offline')]:
 v=read(Q/folder/'report.json');assert v['version']=='1.03.43' and not v['errors'] and not v['network'];assert v['offline']==name.endswith('Offline')
 tests[name]=dict(checks=len(v['checks']),offline=v['offline'],errors=0,report=f'qa/player-size-10343/{folder}/report.json')
b=read(Q/'browser/report.json');assert b['version']=='1.03.43' and len(b['rows'])==176 and not b['errors']
tests['allItemsWiring']=dict(rows=176,collectibles=168,trinkets=8,report='qa/player-size-10343/browser/report.json',scope='Contact/use/render smoke only, not full original item-effect acceptance.')
a=read(Q/'audit/runtime.json');assert a['version']=='1.03.43' and len(a['rows'])==168
tests['runtimeAudit']=dict(report='qa/player-size-10343/audit/runtime.json',scope=a['scope'])
c=read(Q/'normal-clock-final.json');assert not c['errors'] and not c['manualTime'] and all(s['errors']==0 and s['version']=='1.03.43' for s in c['samples'])
tests['normalClock']=dict(wallSeconds=c['wallSeconds'],errors=0,manualTime=False,report='qa/player-size-10343/normal-clock-final.json')
n=read(Q/'natural-reviewed-run.json');assert n['version']=='1.03.43' and not n['errors'] and not n['network']
assert not any(n[k] for k in ['manualTime','debugHooks','preparedInventory','forcedDamageOrWin']) and n['defaultSpawning']
tests['natural']=dict(wallSeconds=n['wallSeconds'],reason=n['reason'],naturalCompletion=n['naturalCompletion'],floor=n['last']['floor'],kills=n['last']['kills'],report='qa/player-size-10343/natural-reviewed-run.json')
d=read(Q/'dashboard/browser-report.json');assert not d['errors'];tests['dashboard']=dict(checks=len(d['checks']),errors=0,report='qa/player-size-10343/dashboard/browser-report.json')
assert not list((Q/'standard').glob('errors*.json'))
tests['standardClient']=dict(iterations=2,screenshotsReviewed=True,directory='qa/player-size-10343/standard')
for x in read(E/'source-fingerprints.json'):assert sha(Path(x['path']))==x['sha256']
for row in read(E/'player-config-evidence.json')['rows']:
 assert sha(Path(row['path']))==row['sha256']
 assert len(row['player100'])==1
 for k,v in [('collisionRadius','10'),('collisionMass','5'),('numGridCollisionPoints','40')]:assert row['player100'][0][k]==v
for x in read(E/'baseline.json')['files']:
 if x['category']!='workspace-snapshot':assert sha(Path(x['path']))==x['sha256']
for x in read(R/'assets/SOURCE-MANIFEST.json')['files']:assert sha(R/x['output'])==x['sha256']
p=read(R/'migration-progress.json');v=read(Q/'verification-summary.json');now=datetime.now(timezone.utc).isoformat()
assert sha(R/'SKYFALL-DESCENT.html')==v['portable']['sha256']
v.update(verifiedAt=now,status='verified-partial-runtime',tests=tests,naturalCompletion=n['naturalCompletion'],runtimeChecksPassed=True,localValidationPassed=True,allReleaseChecksPassed=False,health=read(Q/'health.json'),healthExpectedVersion='1.03.43',healthVersionMatches=False,serviceGate='failed-version-mismatch-preserved-without-service-restart',parentBaselineGate='previous historical parent baseline drift remains unmodified; not re-certified this round',visualInspection=['size-http/item-12.png','size-http/combo-magdalene.png','size-http/item-71.png','size-offline/item-120.png','size-offline/preview-zh.png','standard/shot-1.png','dashboard/chinese-detail.png','normal-clock-final.png','natural-reviewed-run.png'])
assert v['health']['version']!='1.03.43'
for dest in [Q/'verification-summary.json',R/'qa/v1.03.43/verification-summary.json']:write(dest,v)
unit=next(x for x in p['workUnits'] if x['id']=='player-size-runtime-10343');unit.update(status='verified-partial-runtime',targetedTests=tests['targeted']['tests'],fullTests=tests['full']['tests'],browserChecksPerMode=18,naturalCompletion=n['naturalCompletion']);p['updatedAt']=now;write(R/'migration-progress.json',p)
entry=f"\n\n## 1.03.43 最终验证 / {now}\n- 修复6项已有道具的普通体型/头身图层/碰撞半径；228原生缓存、228消费者、30原顶点对照通过。{tests['targeted']['tests']}专项、全库{tests['full']['tests']}通过。\n- 在线/断网体型各18项；122各14、小号各13、萌死戳各16、睫毛膏各11、192各7。176项全道具/饰品是接线冒烟，非完整效果验收。\n- 正常RAF {c['wallSeconds']}秒；最终页面正常时钟、默认刷怪、无预置/无调试远征{n['wallSeconds']}秒，{n['reason']}，第{n['last']['floor']}层/{n['last']['kills']}击杀；自然通关={n['naturalCompletion']}。\n- 独立包 {v['portable']['bytes']}字节，SHA-256 {v['portable']['sha256']}；仅本地断网验证，不分发素材。740素材/59旧证据QA及来源指纹未变；工作区计划内修改单列。\n- 原版引擎、完整碰撞/时钟、特殊姿态、自然通关及外部审核未验收；既有健康接口版本门禁不因这轮修复而通过。accepted0/5，目标active，道具优先。\n- 下一步：{p['nextWork']}\n"
for name in ['progress.md','CHANGELOG.md','docs/GOAL-ITEMS-FIRST.md','docs/NATIVE-MECHANICS-NEXT.md','docs/PLAYER-SIZE-1.03.43.md']:
 with (R/name).open('a',encoding='utf8',newline='') as f:f.write(entry.replace('\n','\r\n'))
print(json.dumps(dict(version=v['version'],tests=tests['full']['tests'],portable=v['portable'],natural=tests['natural'],accepted=p['acceptedMilestones'])))
