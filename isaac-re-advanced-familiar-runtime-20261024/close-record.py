from pathlib import Path
from datetime import datetime,timezone
import json,hashlib,re
R=Path('F:/xuhuohua/skyfall-bastion/isaac-survivors');B=Path(__file__).resolve().parent
Q=R/'qa/advanced-familiar-runtime-10330';F=R/'qa/advanced-familiar-runtime-10330-final'
read=lambda p:json.loads(p.read_bytes());sha=lambda p:hashlib.sha256(p.read_bytes()).hexdigest()
def write(p,d):p.write_text(json.dumps(d,ensure_ascii=False,indent=2)+'\n',encoding='utf8')
def tests(p):
 t=p.read_text(encoding='utf8');out={k:int(re.search(r'ℹ '+k+r' (\d+)',t)[1]) for k in ['tests','pass','fail','cancelled','skipped']};assert out['tests']==out['pass'] and not out['fail'];return {**out,'log':p.relative_to(R).as_posix()}
full=tests(F/'full-tests.log');assert full['tests']==65486
assert sha(B/'large-a.json')==sha(B/'large-b.json')
native=read(B/'large-b.json');assert native['status']=='complete' and native['caseCount']==32 and native['ticks']==1024
comparisons=[read(B/n) for n in ['compare-obstacles.json','compare-large-a.json','compare-clear.json']];assert all(d['differences']==0 for d in comparisons)
assert all(sha(R/'native-advanced-familiar.js')==d['modelSha256'] for d in comparisons)
assert all(sha(R/'native-familiar-path.js')==d['pathModelSha256'] for d in comparisons[:2])
browser={}
for name,expected in [('movement',20),('directions',16)]:
 for mode in ['online','offline']:
  p=F/f'{name}-{mode}/report.json';d=read(p);assert len(d['rows'])==expected and not d['errors'] and not d['network']
  if name=='movement':assert all(row['insideRockTicks']==0 and row['runtimeFixed'] for row in d['rows'])
  browser[f'{name}-{mode}']={'cases':expected,'report':p.relative_to(R).as_posix(),'preparedState':True,'manualClock':True}
exits=read(F/'browser-suite-exits.json');assert len(exits)==43 and all(d['exitCode']==d['expectedExitCode'] for d in exits)
assert 'health version :: "1.03.5"' in (F/'http-smoke.log').read_text(encoding='utf8')
normal=read(F/'normal-clock.json');assert normal['wallSeconds']>=40 and not normal['manualTime'] and not normal['errors']
for name in ['normal-follow','normal-king','normal-advanced']:
 d=read(F/(name+'.json'));assert len(d['reports'])==2 and all(not r['manualTime'] and not r['errors'] for r in d['reports'])
 browser[name]={'cases':2,'report':(F/(name+'.json')).relative_to(R).as_posix(),'manualClock':False,'preparedInventory':name=='normal-advanced'}
for mode in ['online','offline']:
 d=read(F/f'{mode}/report.json');assert len(d['familiars'])==30 and len(d['bosses'])==13 and not d['errors'] and not d['network'] and not d['nativeBehaviorAcceptance']
 browser['broad-'+mode]={'familiars':30,'bosses':13,'fullNativeBehaviorAccepted':False,'report':(F/f'{mode}/report.json').relative_to(R).as_posix()}
d=read(F/'browser/report.json');assert len(d['rows'])==172 and not d['errors'];browser['all-items']={'cases':172,'report':(F/'browser/report.json').relative_to(R).as_posix()}
d=read(F/'offline-smoke/report.json');assert len(d['checks'])==9 and d['version']=='1.03.30'
for i in range(2):
 d=read(F/f'client/state-{i}.json');assert d['version']=='1.03.30' and not d.get('fault') and (F/f'client/shot-{i}.png').is_file()
assert not list((F/'client').glob('errors-*.json'))
stats=read(B/'stats-regression-3000.json');assert stats['combos']==3000 and not stats['mismatches'] and stats['before']==stats['after']
assets=read(F/'asset-integrity.json');assert assets['filesChecked']==assets['originalFilesChecked']==712 and not assets['mismatches'] and assets['priorDataUnchanged'] and assets['priorManifestUnchanged']
now=datetime.now(timezone.utc).isoformat();p=R/'migration-progress.json';ledger=read(p);assert ledger['acceptedMilestones']==0 and len(ledger['workUnits'])==510
unit=ledger['workUnits'][-1];assert unit['id']=='advanced-familiar-runtime-10330'
unit.update(status='verified-bounded-runtime',nativeCoreParityPassed=True,fullWorldRuntimeParityPassed=False,newNativeSequences=32,newNativeTicks=1024,newNativeInstructions=native['instructions'],crtInstructions=native['crtInstructions'],fullPathAssertions=123376,clearControlOnlyAssertions=123900,nativeMismatches=0,newRules=112,fullRules=65486,browserReturnCasesPerMode=20,browserAnimationCasesPerMode=16,normalRafSeconds=normal['wallSeconds'],memmoveActuallyExecuted=False)
ledger['nextWork']='Continue original Bandage71/72 extra attack0x614b10 and Meat1000:7 trail consumer; do not replace them with invented effects. Advanced46/47/71/72 ordinary movement now uses verified control/path with explicitly mode-specific continuous-world grids/portals/collision and fixed30Hz. Reuse the shared path core for supported remaining enemy/Boss consumers only after native caller evidence. Other special familiars, all remaining Boss phases/attacks/deaths, every item/character/NPC/room/FX and full native input/clock/collision/weapon chains remain in scope. Natural completion and external review remain open; all5 milestones pending.'
ledger['updatedAt']=now;write(p,ledger)
p=R/'migration/status.json';s=read(p)
for key in ['familiars:collectible:73@70','familiars:collectible:207@204']:
 e=s['entries'][key];assert e['state']=='partial';e['reviewedAt']=now
 e['note'][-2:]=['1.03.30 ordinary advanced control/path and mode collision verified: original grid traces, real browser obstacle/direction checks, normalRAF and offline regression. Extra attacks, trail consumer and special states remain incomplete.','1.03.30高级普通控制／路径及模式碰撞通过原记录、真实浏览器、正常时钟和离线回归；额外攻击、血迹消费者和特殊状态仍未完成。']
write(p,s)
portable=R/'SKYFALL-DESCENT.html'
summary={'at':now,'version':'1.03.30','status':'verified-bounded-runtime','runtimeIntegrated':True,'newGameplayFix':True,'nativeCoreParityPassed':True,'fullWorldRuntimeParityPassed':False,'fullFamiliarAIParityAccepted':False,'fullBossParityAccepted':False,'allReleaseChecksPassed':False,'acceptedMilestonesAdded':0,'ledgerAtRelease':510,
 'naturalCompletion':False,'naturalCompletionDeferredByUser':True,'externalClaudeReview':False,'tests':{'full':full,'newRules':112,'worldAdapterRules':30,'nativeTraceRules':82,'nativeFullPathAssertions':123376,'nativeClearControlOnlyAssertions':123900,'nativeDifferences':0,'statsCombinations':3000,'statsDifferences':0,'browser':browser,'browserSuiteProcesses':43,'browserSuitePassed':42,'knownHttpHealthFailure':1,'normalRafSeconds':normal['wallSeconds'],'offlineSmokeChecks':9,'standardClientIterations':2},
 'nativeEvidence':{'directory':str(B),'peSha256':native['peSha256'],'newSequences':32,'newTicks':1024,'newGameInstructions':native['instructions'],'newHostCrtInstructions':native['crtInstructions'],'repeatByteIdentical':True,'captureSha256':sha(B/'large-b.json'),'memmoveActuallyExecuted':False,'previousObstacleSequences':48,'previousClearControlSequences':84,'clearControlComparisonBoundary':'Prepared25x17 empty production grid versus prior explicittrue-LOS reference. Gameplay control/calls/MT only; NOT original room/cache equivalence.'},
 'assets':{'items':164,'actors':495,**assets},'portable':{'path':'SKYFALL-DESCENT.html','bytes':portable.stat().st_size,'sha256':sha(portable)},
 'limits':['Ordinary control46/47/71/72 only. Bandage0x614b10, Meat1000:7 consumer, variant56 and special states remain open.','Original control MT requests are consumed, but unported FX factory/consumer side effects are not claimed complete.','Continuous-world grid/portal/collision response and30Hz scheduling are explicit mode adapters, not recovered original engine.','All remaining Boss/content and native input/clock/collision/weapon work remains in the active goal. No milestone accepted.','Natural completion deferred; no external Claude review. Existing HTTP health1.03.5 gate is still failed, not bypassed.'],
 'retainedFailures':'qa/advanced-familiar-runtime-10330/retained-failures.json','finalBrowserDirectory':F.relative_to(R).as_posix()}
write(Q/'verification-summary.json',summary);write(R/'qa/v1.03.30/verification-summary.json',summary)
note=f'\n本单元最终：新增112规则（30模式适配／82原记录）、65486完整规则通过；80完整路径序列123376断言及84直接控制序列123900断言分别零差异，后者明确不比较原网格／缓存。新32序列双跑一致；memmove仍只绑定未执行。在线／断网各20穿墙反例修复、各16动画方向场景通过，正常RAF {normal["wallSeconds"]}秒及2普通／2国王／2高级跟班时钟通过，172拾取与既有Boss／FX接线回归、9断网检查、标准客户端两轮通过。换层缓存按实际世界网格身份失效，降级清理私有状态；两项旧升级夹具改为已出场且原范围内的目标，新增超距／出场／魅惑反例，不放宽行为断言。素材712份和来源未变，私有包{portable.stat().st_size}字节，SHA-256 {sha(portable)}。HTTP旧health失败保留，无自然通关／外部审核，accepted0/5；绷带额外射击、肉块轨迹消费者、其他特殊跟班和全部Boss未完成流程继续。\n'
for name in ['docs/ADVANCED-FAMILIAR-MOVEMENT-1.03.30.md','docs/NATIVE-MECHANICS-NEXT.md','progress.md','CHANGELOG.md']:
 with (R/name).open('ab') as f:f.write(note.encode('utf8'))
print(json.dumps({'status':summary['status'],'fullTests':full['tests'],'portable':summary['portable'],'accepted':0}))
