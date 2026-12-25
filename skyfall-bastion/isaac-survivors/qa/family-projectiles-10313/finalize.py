from pathlib import Path
import datetime,hashlib,json,re
R=Path(__file__).resolve().parents[2]
Q=Path(__file__).resolve().parent
B=Path(r'F:\xuhuohua\isaac-re-family-projectiles-20261024')
now=datetime.datetime.now(datetime.timezone.utc).isoformat()
read=lambda p:json.loads(p.read_text(encoding='utf-8'))
sha=lambda p:hashlib.sha256(p.read_bytes()).hexdigest()
def write(p,o):p.write_text(json.dumps(o,ensure_ascii=False,indent=2)+'\n',encoding='utf-8')
def passed(name,count):
 s=(Q/name).read_text(encoding='utf-8');assert re.search(r'pass\s+'+str(count)+r'\b',s);assert re.search(r'fail\s+0\b',s)
passed('targeted-final.log',1236);passed('full-tests-final.log',46335);passed('dashboard-rules.log',22)
native=read(Q/'native-orbit.json');assert (B/'orbit-probe-1.json').read_bytes()==(B/'orbit-probe-2.json').read_bytes()
assert native['caseCount']==351 and native['instructions']==85583
for mode in ['online','offline']:
 report=read(Q/mode/'report.json');assert len(report['familiars'])==30 and len(report['bosses'])==13 and not report['errors'] and not report['network']
 report=read(Q/('ragling-'+mode)/'report.json');assert len(report['rows'])==4 and not report['errors'] and not report['network']
 report=read(Q/('common-'+mode)/'report.json');assert len(report['rows'])==10 and not report['errors'] and not report['network']
items=read(Q/'browser/report.json');assert len(items['rows'])==172 and not items['errors']
clock=read(Q/'normal-clock.json');assert clock['wallSeconds']>=45 and not clock['manualTime'] and not clock['errors'] and all(s['errors']==0 for s in clock['samples'])
dash=read(Q/'dashboard/browser-report.json');assert len(dash['checks'])==23 and not dash['errors']
smoke=read(Q/'offline-smoke/report.json');assert len(smoke['checks'])==9
stats=read(B/'stats-regression-3000.json');assert stats['combos']==3000 and not stats['mismatches'] and stats['before']==stats['after']
assert 'health version :: "1.03.5"' in (Q/'http-smoke.log').read_text(encoding='utf-8')
assert sha(R/'assets/data.json')=='5c71ecfaab3f16db44dca685048e9bdb8588daaf48183836f347b4ce71eca212'
ledger=read(R/'migration-progress.json');assert ledger['acceptedMilestones']==0
unit=ledger['workUnits'][-1];assert unit['id']=='ragling-runtime-20261024'
tests={'nativePreparedCases':351,'nativePathSteps':72,'nativeInstructions':85583,'rawRepeatIdentical':True,
 'targetedPassed':1236,'rulesPassed':46335,'rulesFailed':0,'controlCallbackCases':431,
 'raglingBrowserScenariosEach':4,'familiarsEachBrowser':30,'bossesEachBrowser':13,'commonFamiliarsEachBrowser':10,
 'itemAcquisitions':172,'statCombosReexecuted':3000,'statMismatches':0,'normalClockSeconds':clock['wallSeconds'],
 'normalClockErrors':[],'offlineSmokeChecks':9,'dashboardRulesPassed':22,'dashboardBrowserChecks':23,
 'httpSmokePassed':False,'naturalCompletionAccepted':False}
unit.update(status='verified-bounded-runtime',verifiedAt=now,result={**tests,'integratedConsumers':['ragling unowned','ragmansRagling unowned'],
 'fullBossBehaviorVerified':False,'fullFamiliarBehaviorVerified':False,'fullFamilyLifecycleVerified':False})
write(R/'migration-progress.json',ledger)
status=read(R/'migration/status.json')
for key in ['enemies:246:0:0@538','enemies:246:1:0@539']:
 e=status['entries'][key];e['reviewedAt']=now
 # Full AI/damage/lifecycle acceptance is not implied by these bounded runtime tests.
 e['checked']=['source'];e['state']='partial'
 e['note']=['Ordinary unowned Hop/Appear control, animation events and curved purple projectiles are wired and regression-tested. Full parent/revival, damage/world/grid auxiliary, sound playback and original rendering remain incomplete.',
 '普通无父实体Hop/Appear、动画事件及紫色弯曲弹幕已接入并回归；完整父引用/复生、伤害/世界/网格辅助、音效播放与原渲染尚未完成。']
write(R/'migration/status.json',status)
portable={'path':'SKYFALL-DESCENT.html','bytes':(R/'SKYFALL-DESCENT.html').stat().st_size,'sha256':sha(R/'SKYFALL-DESCENT.html'),'changed':True}
failures=[{'kind':'byte-safe patch','result':'LF/CRLF mismatch assertion prevented writing game.js; corrected exact-byte match'},
 {'kind':'full regression first run','passed':46334,'failed':1,'reason':'legacy hopper test required generic BigJump for Ragling','resolution':'retained seven generic checks; two Ragling checks now require source Hop/Jump collision, no fake sine lift'},
 {'kind':'REA complete procedure','address':'0x653070','result':'no procedure at requested address in existing Ghidra analysis; raw instruction windows remain bounded'},
 {'kind':'HTTP smoke','result':'health still 1.03.5, files/UI 1.03.13','pid':22192,'restartBypassed':False,'duplicateServiceStarted':False}]
sourceMap={'peSha256':native['peSha256'],'sourceWindows':native['sourceWindows'],
 'reaAttempt':{'address':'0x653070','success':False,'reason':'No procedure exists at requested address','localArtifact':'projectile-rea.json'},
 'priorEvidence':['docs/RAGLING-CONTROL.md','docs/RAGLING-LIFECYCLE.md','docs/NATIVE-ANIMATION-PLAYBACK.md'],
 'limitations':native['limits']+['Factory and AI/playback scheduler not executed end to end; world/grid/unit scaling are explicit mode adapters.']}
if (B/'source-map.json').exists():raise FileExistsError('Do not overwrite finalized RE evidence')
write(B/'source-map.json',sourceMap)
report={'at':now,'version':'1.03.13','status':'verified-bounded-ragling-runtime','runtimeImported':True,
 'integratedConsumers':['246:0 unowned ordinary','246:1 unowned ordinary','no-parent orbit projectile windows'],
 'acceptedMilestonesAdded':0,'ledgerAtRelease':len(ledger['workUnits']),'tests':tests,'allReleaseChecksPassed':False,
 'failuresAndCorrections':failures,'portable':portable,'assets':{'path':'assets/data.json','sha256':sha(R/'assets/data.json'),'changed':False,'items':164,'actors':490},
 'nativeEvidence':{'directory':str(B),'sourceMap':sourceMap},
 'unknown':['Rag Mega/balls/pillars persistent family bridge','parent/corpse/revival/rewards and full damage queue','full projectile factory/update/collisions/flags','native outer scheduler and world','246:1 auxiliary grid marks, status/champion behavior','original sound playback and complete shader','other Bosses and familiars fidelity rework','natural full-run acceptance deferred by user'],
 'visualReview':['ragling-online/ragmansRagling-hop.png','ragling-offline/ragmansRagling-arc.png','client/shot-1.png','dashboard/desktop.png']}
write(Q/'verification-summary.json',report);write(R/'qa/v1.03.13/verification-summary.json',report)
note=f'''\n\n## 2026-10-24：1.03.13 Ragling 原控制实际接入\n\n两种无父引用 Ragling 现在真正走持久原控制/播放核，取消其通用 BigJump 与自创正弦高度，原 Jump/Land/Shoot 事件驱动碰撞与双向紫色弯曲弹幕。原生投射物3窗口351准备态+72序列步、85583指令复跑一致；431旧控制夹具在新增世界回调路径仍一致。不是仅增加隔离函数，也不是完整Boss家族移植。\n\n1236专项、46335完整规则、3000属性组合零差异；在线/断网各4场景、30跟班/13Boss接线与10普通跟班射击回归、172拾取通过；正常RAF {clock['wallSeconds']}秒无错误，离线冒烟9项、任务网页23项通过，截图已实际检查。首轮全规则1失败来自旧测试要求通用BigJump，改为两种Ragling原Hop/碰撞断言，其余七种要求保留。\n\n独立包 {portable['bytes']}字节 SHA-256 {portable['sha256']}。原data素材SHA不变，新逆向仅F:/xuhuohua/isaac-re-family-projectiles-20261024。REA完整0x653070函数请求无procedure，未将窗口证明冒充完整Update。HTTP健康检查仍旧1.03.5/PID22192，无重启绕过或重复服务；自然通关仍延期，accepted0。\n\n下一步409/246父引用/尸体/复生/一次奖励/伤害消费与原效果统一桥接，随后跟班follow0x612bb0及FireProjectile0x639750；不重复已核孤立控制，不缩减全部范围。详细证据：docs/RAGLING-RUNTIME-1.03.13.md 与 qa/family-projectiles-10313/verification-summary.json。\n'''
with (R/'progress.md').open('ab') as f:f.write(note.encode('utf-8'))
with (R/'docs/NATIVE-MECHANICS-NEXT.md').open('ab') as f:f.write(('\n\n## 2026-10-24 当前接线补记\n1.03.13 已接入两种无父引用 Ragling 普通控制与 0x2800 弯曲投射物窗口。下一步优先完成 409/246 家族父子/伤害/尸体/复生/奖励消费，而非继续重复孤立 AI 证明；跟班跟随与完整射弹仍在同一修复队列。原生时钟/碰撞、完整引擎与五节点均未完成。见 docs/RAGLING-RUNTIME-1.03.13.md。\n').encode('utf-8'))
print(json.dumps({'version':report['version'],'tests':tests,'portable':portable,'acceptedMilestones':0}))
