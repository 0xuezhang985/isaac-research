"""One-time evidence recorder. Run only after the five screenshots were viewed."""
from pathlib import Path
from datetime import datetime,timezone
import hashlib,json,urllib.request
R=Path(__file__).resolve().parents[1];O=R/'qa/native-poison-tick';B=O/'before'
def read(p):return json.loads(p.read_text(encoding='utf8'))
def sha(p):return hashlib.sha256(p.read_bytes()).hexdigest()
def save(name,value):(O/name).write_text(json.dumps(value,ensure_ascii=False,indent=2)+'\n',encoding='utf8')
tracked=['migration-progress.json','progress.md','docs/NATIVE-MECHANICS-NEXT.md']
for name in tracked:assert (R/name).read_bytes()==(B/name).read_bytes(),'Concurrent edit/already recorded: '+name
p=read(R/'migration-progress.json');e=read(R/'qa/native-poison-tick-evidence.json');rules=read(O/'full-rules.json');browser=read(O/'browser/report.json');batch=read(O/'run-results.json')
assert p['acceptedMilestones']==p['deliveryPercent']==p['lastDeliveredPercent']==0 and all(x['status']=='pending' for x in p['milestones'])
assert not any(x['id']=='native-poison-tick' for x in p['workUnits'])
assert len(rules)==51 and sum(x['tests'] for x in rules)==39520 and not any(x['exitCode'] for x in rules)
assert next(x for x in rules if 'native-poison-tick.test' in x['file'])['tests']==275
assert browser['native']['compared']==264 and not browser['native']['mismatches']
assert len(browser['checks'])==10 and not browser['errors'] and browser['normalRafManualCalls']==0 and browser['states']['realtime']['time']>=8
assert batch['browser']['exitCode']==batch['standard']['exitCode']==0 and batch['originals']['exitCode']==1
assert [e[k] for k in ['totalCases','tickEntries','damageRequests','executedInstructions','preparationInstructions']]==[264,954,67,2092232,1589115]
assert len(e['adapters'])==1 and e['adapters'][0]['address']=='0x6d60a0'
assert e['generatorSha256']==sha(R/'scripts/verify-native-poison-tick.py')
for name,value in e['dependencySha256'].items():assert sha(R/'scripts'/name)==value
directions=sum(bool(x[k]) for x in e['branches'] for k in ['taken','notTaken'])
assert directions==262 and len(e['branches'])*2==1258 and len(e['snippets'])==91
assert sum(x['bytes'] for x in e['snippets'])==17856
assert e['readonlyData']['bytes']>0
sources={x['path']:x for x in [dict(path=r'F:\xuhuohua\isaac-re-analysis\native_target\isaac-ng.exe',sha256=e['peSha256'])]+e['sourceFiles']}
for x in read(O/'next-static.json')['sources']:
 sources[x['path']]=dict(path=x['path'],sha256=x['sha256'],staticNextOnly=True)
identity=[dict(**x,matches=sha(Path(x['path']))==x['sha256']) for x in sources.values()]
assert len(identity)==18 and all(x['matches'] for x in identity)
previous=read(R/'qa/native-add-poison/unit-files.json')
assert len(previous)==94 and all(sha(R/x['path'])==x['sha256'] for x in previous),'Prior work changed during this unit'
served=[]
for row in read(R/'qa/v0.14.0/served-files.json'):
 local=sha(R/row['file'])
 with urllib.request.urlopen('http://127.0.0.1:8162/'+row['file'],timeout=10) as response:remote=hashlib.sha256(response.read()).hexdigest()
 served.append(dict(file=row['file'],sha256=local,unchangedFrom0140=local==row['sha256'],httpMatches=remote==local))
assert len(served)==17 and all(x['unchangedFrom0140'] and x['httpMatches'] for x in served)
for name in ['game.js','main.js','scripts/build-portable.mjs']:assert 'native-poison-tick' not in (R/name).read_text(encoding='utf8')
with urllib.request.urlopen('http://127.0.0.1:8162/native-poison-tick.js',timeout=10) as response:assert hashlib.sha256(response.read()).hexdigest()==sha(R/'native-poison-tick.js')
with urllib.request.urlopen('http://127.0.0.1:8162/health',timeout=10) as response:health=json.load(response)
originals=read(R/'qa/originals-verification.json');assert originals==read(R/'qa/v0.14.0/verification-summary.json')['originals']
artifact=R/'SKYFALL-DESCENT.html';assert artifact.stat().st_size==3854740 and sha(artifact)=='5cafe50060e61d99640b20703cea4ec6ffef9f56b21965037719fe0edbba0c24'
unit=dict(id='native-poison-tick',status='verified-prepared-shared-state-update-prefix-damage-request-only',source='docs/NATIVE-POISON-TICK.md',verification='qa/native-poison-tick/verification-summary.json',nativeCases=264,updatePrefixCalls=954,damageRequests=67,nativeMismatches=0,tests=275,browserChecks=10,browserNativeComparisons=264,runtimeIntegrated=False,acceptedMilestonesAdded=0)
next_work='已连续执行AddPoison后的Entity.Update前缀0x6ae820：真实时钟/位移、颜色压紧/渐变/到期、毒时长与Boss冷却、旧毒时钟的周期请求，264例954次更新，见docs/NATIVE-POISON-TICK.md。NPC TakeDamage仍为不修改HP/待处理队列的显式请求接口，不代表完整生命周期或真实时间周期。下一单元0x6d60a0→0x6ace60的接受判定、0x864560回调与0x6b7db0待处理伤害追加，再连下一次Update的消费和NPC附加副作用。仍需Effect99/141 Init、世界池/引用/登记、额外RNG与完整玩家移动/碰撞/武器链。未接Game，0.14.0和五阶段pending不变。'
old='health/poison-tick/color-expiry/remove/query lifecycles'
new='prepared contiguous Entity.Update prefix now verifies clock/motion, color expiry/fade, poison expiration and periodic requests in shared memory; actual health/pending-hit/NPC-side-effect/full-status/remove/query lifecycles'
assert p['nativeEngineStatus'].count(old)==1
data=(B/'migration-progress.json').read_bytes()
for key,value in [('nextWork',next_work),('nativeEngineStatus',p['nativeEngineStatus'].replace(old,new))]:
 old_value=json.dumps(p[key],ensure_ascii=False).encode('utf8');assert data.count(old_value)==1;data=data.replace(old_value,json.dumps(value,ensure_ascii=False).encode('utf8'))
marker=b'\r\n  ],\r\n  "playableVersion"';assert data.count(marker)==1
encoded='\r\n'.join('    '+line for line in json.dumps(unit,ensure_ascii=False,indent=2).splitlines()).encode('utf8');data=data.replace(marker,b',\r\n'+encoded+marker)
assert json.loads(data)['workUnits'][-1]==unit
entries={
'progress.md':'''\n## 2026-10-16 / 原生施毒后的连续更新前缀（伤害请求边界）

- 上一轮AddPoison为progress。本轮新增native-poison-tick.js，在同一原始内存连续执行AddPoison后0x6ae820更新前缀，直到燃烧前/真实类型或0x4000出口；覆盖实际时钟与旧速度积分、颜色压紧/渐变/清空虚函数、毒时长及Boss冷却、毒周期与分节闪色。
- 264组、954次前缀、67个伤害请求，2092232指令中1589115为既有施毒准备、503117为新增更新及助手。275专项、39520规则/51文件、Chromium264组（含全部954快照）零差异；10交互、正常RAF8秒、标准客户端两轮与五张实际截图通过。
- 到期先于周期判断；旧毒时钟有符号%20==1触发，空EntityRef/flags0x8000/冷却30；颜色减到恰零才删除，fade混向第二项或基础色。0x4000跳过状态但仍积分位移，不推断全局冻结。20是调用数而非已证实秒数/外层帧数。
- 唯一请求替身NPC TakeDamage 0x6d60a0不改HP、待处理队列或世界；轨迹是显式无伤害副作用调用计划，不是自然战斗。动画、其他异常状态、种子效果、队列扩容、完整Update和调度仍未知。修正验证器对继承lower_bound的重复计数，未改旧验证器；三次原始生成、规则和浏览器无失败。
- 上轮94文件在写台账前完全一致；18来源身份（6份仅下一步静态）、17服务文件、原件101未变+同一8历史Skyfall差异核对通过。Game/构建未接入，0.14.0单HTML SHA256仍5cafe50060e61d99640b20703cea4ec6ffef9f56b21965037719fe0edbba0c24。
- 下一单元实际NPC/Base TakeDamage→接受回调→待处理伤害向量→下一次Update消费，保留NPC附加世界副作用；之后接Effect99/141初始化/RNG和完整移动/碰撞/武器。5角色29效果8怪3Boss和五阶段pending不变；无新自然通关/断网节点验收、服务、代理、对话、部署、花费或外部Claude审核。
''',
'docs/NATIVE-MECHANICS-NEXT.md':'''\n## 2026-10-16 / 毒状态更新前缀已核验，下一步是真实伤害端点

- native-poison-tick.js与原始0x6ae820连续前缀对齐，包含时钟/位移、颜色到期/渐变/原虚表重置、毒到期/Boss冷却和毒伤请求；264组954次原始更新，见NATIVE-POISON-TICK.md。到期先于周期，旧+2e0有符号%20==1；不把调用数当外层帧数或秒数。
- 同内存承接AddPoison，但唯一NPC TakeDamage端点目前只记录请求、返回0且不改状态；无实际扣血/待处理伤害副作用。下一单元0x6d60a0→0x6ace60→0x864560/0x6a8190/0x6b7db0，再连接下一次Update毒伤前的待处理消费；next-static.json保留6份静态来源，绝不假装已执行。
- 275专项、39520完整规则/51文件、Chromium264组/954快照及10交互、正常RAF8秒、标准客户端两轮和五张实际截图通过。262/1258分支方向不是完成率，91加载范围含继承未执行代码。
- 无动画活动/其他状态/种子效果/待处理伤害、普通非champion NPC、有余量颜色队列是明确验证域。Game/离线未接入；0.14.0和五阶段pending不变，没有新自然通关或断网节点验收。后续仍需Effect初始化/世界登记/RNG与完整移动/碰撞/武器调用链，不重复本单元刷进度。
'''}
summary=dict(unit=unit['id'],recordedAt=datetime.now(timezone.utc).isoformat(),previousGoalTurn='progress',playableVersion='0.14.0',runtimeIntegrated=False,nativeCases=264,updatePrefixCalls=954,damageRequests=67,executedInstructions=2092232,preparationInstructions=1589115,newPrefixInstructions=503117,loadedCodeRanges=91,loadedCodeBytes=17856,adapters=e['adapters'],limits=e['limits'],helperCalls=e['helperCalls'],targetedNodeTests=275,ruleFiles=51,ruleTests=39520,browserChecks=10,chromiumComparisons=264,chromiumStateSnapshots=954,nativeMismatches=0,observedBranchDirections=directions,totalBranchDirections=1258,standardClientIterations=2,realtimeSeconds=browser['states']['realtime']['time'],normalRafManualTimeCalls=0,sourceHashesMatched=18,staticNextOnlySources=6,servedUnchangedFiles=17,serviceHealth=health,originals=originals,artifact=dict(path=str(artifact),bytes=artifact.stat().st_size,sha256=sha(artifact),rebuiltThisUnit=False),naturalRunsThisUnit=0,offlineAcceptanceThisUnit=False,externalClaudeReview=False,newMilestonesAccepted=0,retainedNativeRuns=['native-attempt-1.txt','native-attempt-2.txt','native-attempt-3.txt'],nativeRunFailures=0,screenshotReview=['browser/01-combat.png','browser/02-corridor.png','browser/03-chinese.png','browser/04-realtime.png','standard-client/shot-1.png'],previousWorkUnchangedExceptNewLedgerEntries=True)
for name in tracked:assert (R/name).read_bytes()==(B/name).read_bytes(),'Concurrent edit: '+name
(R/'migration-progress.json').write_bytes(data)
for name,text in entries.items():
 with (R/name).open('ab') as handle:handle.write(text.encode('utf8'))
save('source-identity.json',identity);save('served-files.json',served);save('verification-summary.json',summary)
save('changed-files.json',[dict(file=name,beforeSHA256=sha(B/name),afterSHA256=sha(R/name)) for name in tracked])
files=['native-poison-tick.js','native-add-poison.js','native-motion.js','native-item-queries.js','native-inventory.js','native-trinkets.js','native-level-rooms.js','native-player-collision.js','scripts/verify-native-poison-tick.py','scripts/verify-native-add-poison.py','scripts/verify-native-poison-cloud.py','scripts/verify-native-movement.py','scripts/verify-native-inventory.py','scripts/verify-native-trinkets.py','test/native-poison-tick.test.mjs','qa/poison-tick-browser.mjs','qa/run-poison-tick.py','qa/record-poison-tick.py','qa/native-poison-tick-evidence.json','docs/NATIVE-POISON-TICK.md']+tracked
files += [x.relative_to(R).as_posix() for x in sorted(O.rglob('*')) if x.is_file() and 'before' not in x.relative_to(O).parts and x.name!='unit-files.json']
assert len(files)==len(set(files))
save('unit-files.json',[dict(path=f,bytes=(R/f).stat().st_size,sha256=sha(R/f)) for f in files])
print(json.dumps(dict(recorded=unit['id'],rules=39520,browserChecks=10,sourceHashes=18,accepted=0,manifestFiles=len(files))))
