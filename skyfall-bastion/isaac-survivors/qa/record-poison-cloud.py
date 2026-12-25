"""One-time recorder; run only after complete regression and actual screenshot review."""
from pathlib import Path
from datetime import datetime,timezone
import hashlib,json,urllib.request
R=Path(__file__).resolve().parents[1];O=R/'qa/native-poison-cloud';B=O/'before'
def read(p):return json.loads(p.read_text(encoding='utf8'))
def sha(p):return hashlib.sha256(p.read_bytes()).hexdigest()
def save(name,value):(O/name).write_text(json.dumps(value,ensure_ascii=False,indent=2)+'\n',encoding='utf8')
tracked=['migration-progress.json','progress.md','docs/NATIVE-MECHANICS-NEXT.md']
for name in tracked:assert (R/name).read_bytes()==(B/name).read_bytes(),'Concurrent edit/already recorded: '+name
p=read(R/'migration-progress.json');e=read(R/'qa/native-poison-cloud-evidence.json');rules=read(O/'full-rules.json');browser=read(O/'browser/report.json');batch=read(O/'run-results.json')
assert p['acceptedMilestones']==p['deliveryPercent']==p['lastDeliveredPercent']==0 and all(x['status']=='pending' for x in p['milestones'])
assert not any(x['id']=='native-poison-cloud' for x in p['workUnits'])
assert len(rules)==49 and sum(x['tests'] for x in rules)==38881 and not any(x['exitCode'] for x in rules)
assert browser['native']['compared']==601 and not browser['native']['mismatches']
assert len(browser['checks'])==10 and not browser['errors'] and browser['normalRafManualCalls']==0 and browser['states']['realtime']['time']>=8
assert batch['browser']['exitCode']==batch['standard']['exitCode']==0 and batch['originals']['exitCode']==1
assert [e[k] for k in ['totalCases','trajectorySteps','executedInstructions']]==[479,122,304579]
assert e['generatorSha256']==sha(R/'scripts/verify-native-poison-cloud.py')
for name,value in e['dependencySha256'].items():assert sha(R/'scripts'/name)==value
assert sum(bool(x[k]) for x in e['branches'] for k in ['taken','notTaken'])==127 and len(e['branches'])*2==188
assert len(e['snippets'])==37 and sum(x['bytes'] for x in e['snippets'])==3530
sources=[dict(path=r'F:\xuhuohua\isaac-re-analysis\native_target\isaac-ng.exe',sha256=e['peSha256'])]+e['sourceFiles']
identity=[dict(**x,matches=sha(Path(x['path']))==x['sha256']) for x in sources]
assert len(identity)==35 and all(x['matches'] for x in identity)
previous=read(R/'qa/native-jupiter-geometry/unit-files.json')
assert len(previous)==87 and all(sha(R/x['path'])==x['sha256'] for x in previous),'Prior work changed during this unit'
served=[]
for row in read(R/'qa/v0.14.0/served-files.json'):
 local=sha(R/row['file'])
 with urllib.request.urlopen('http://127.0.0.1:8162/'+row['file'],timeout=10) as response:remote=hashlib.sha256(response.read()).hexdigest()
 served.append(dict(file=row['file'],sha256=local,unchangedFrom0140=local==row['sha256'],httpMatches=remote==local))
assert len(served)==17 and all(x['unchangedFrom0140'] and x['httpMatches'] for x in served)
for name in ['game.js','main.js','scripts/build-portable.mjs']:assert 'native-poison-cloud' not in (R/name).read_text(encoding='utf8')
with urllib.request.urlopen('http://127.0.0.1:8162/native-poison-cloud.js',timeout=10) as response:assert hashlib.sha256(response.read()).hexdigest()==sha(R/'native-poison-cloud.js')
with urllib.request.urlopen('http://127.0.0.1:8162/health',timeout=10) as response:health=json.load(response)
originals=read(R/'qa/originals-verification.json');assert originals==read(R/'qa/v0.14.0/verification-summary.json')['originals']
artifact=R/'SKYFALL-DESCENT.html';assert artifact.stat().st_size==3854740 and sha(artifact)=='5cafe50060e61d99640b20703cea4ec6ffef9f56b21965037719fe0edbba0c24'
unit=dict(id='native-poison-cloud',status='verified-prepared-effect141-subtype0-request-chain-with-explicit-world-endpoints',source='docs/NATIVE-POISON-CLOUD.md',verification='qa/native-poison-cloud/verification-summary.json',nativeCases=479,nativeTrajectorySteps=122,nativeMismatches=0,tests=491,browserChecks=10,browserNativeComparisons=601,runtimeIntegrated=False,acceptedMilestonesAdded=0)
next_work='Effect 141/subtype0的原始分发、寿命/透明度、目标筛选/周期、历史伤害合并、请求顺序和公共尾段已核验：479例+122同内存轨迹步，四个世界接口明确未恢复。见docs/NATIVE-POISON-CLOUD.md。下一单元优先沿0x6ad500恢复施毒状态写入、条件及下游调用，再补Effect99/141 Init、Update公共前段和世界池/引用/登记；不能将伤害返回值或空间查询fixture当完整世界。之后核对工厂/即时更新的额外RNG并连续接回Jupiter与玩家移动。未接Game，0.14.0与五阶段pending不变。'
old='Effect factory/Init/Update and intervening RNG consumption, Jupiter charge/period/cache composition'
new='prepared Effect 141 subtype0 dispatch/handler/tail, real timer/eligibility/reference/history merge and 122 shared-memory fixture-clock steps verified with four explicit world endpoints; full Effect factory/Init/Update, health/poison/remove/query lifecycles and intervening RNG consumption, Jupiter charge/period/cache composition'
assert p['nativeEngineStatus'].count(old)==1
data=(B/'migration-progress.json').read_bytes()
for key,value in [('nextWork',next_work),('nativeEngineStatus',p['nativeEngineStatus'].replace(old,new))]:
 old_value=json.dumps(p[key],ensure_ascii=False).encode('utf8');assert data.count(old_value)==1;data=data.replace(old_value,json.dumps(value,ensure_ascii=False).encode('utf8'))
marker=b'\r\n  ],\r\n  "playableVersion"';assert data.count(marker)==1
encoded='\r\n'.join('    '+line for line in json.dumps(unit,ensure_ascii=False,indent=2).splitlines()).encode('utf8');data=data.replace(marker,b',\r\n'+encoded+marker)
assert json.loads(data)['workUnits'][-1]==unit
entries={
'progress.md':'''\n## 2026-10-16 / 原生毒云更新请求链（独立取证）

- 上一轮Jupiter几何为progress。本轮新增native-poison-cloud.js，恢复Effect141/subtype0原始分发、寿命/淡入淡出、目标筛选、目标时钟周期、EntityRef、历史伤害合并及公共尾段；沿真实跳转表补旧Update反编译缺口，不把缺失源码当空函数。
- 479案例+122同一原始内存轨迹步，304579指令；491专项与38881完整规则/49文件通过。Chromium601逐字段零差异、10交互、标准客户端两轮、正常RAF8秒和五张实际截图已检查。轨迹外部时钟由fixture推进，不是原作调度或自然局。
- 新确认更新后alpha严格阈值、玩家零amount/0x8000伤害请求、NPC使用目标周期、首条1000/141历史记录max合并；伤害返回false仍请求AddPoison(60,3.5,0)。四个世界接口仍显式适配，不伪造HP、状态、空间查询、注销或RNG副作用。
- 127/188分支方向为有限覆盖，不是完成比例；35来源、17服务文件一致，上轮87文件修改前一致。原件仍101未变+同一8历史Skyfall差异；没有宣称全部原件未变。两轮原生生成和规则验证均通过，无失败绕测。
- Game/构建未接入，0.14.0单HTML未重建，SHA256仍5cafe50060e61d99640b20703cea4ec6ffef9f56b21965037719fe0edbba0c24；未做新自然通关或离线节点验收，截图只证明既有demo未回归。
- 下一单元沿0x6ad500施毒状态链，再补Effect99/141 Init、Update公共前段和池/引用/登记，核对额外RNG后接回Jupiter。5角色29效果8怪3Boss、五阶段pending不变；无新服务、代理、对话、公开部署、花费或外部Claude审核。
''',
'docs/NATIVE-MECHANICS-NEXT.md':'''\n## 2026-10-16 / Effect141毒云请求链已核验，世界副作用仍未闭合

- 已恢复0x5d479c分发→0x5d6910寿命/透明度→0x5d6f7b subtype0→0x606e88公共尾段，真实计时、暂停判断、筛选、EntityRef、迭代/历史合并及禁用Lua路径执行；479例+122同内存轨迹步、304579指令，见NATIVE-POISON-CLOUD.md。
- 空间查询0x41a790、TakeDamage虚表+20、AddPoison0x6ad500、Remove虚表+28仍是显式请求接口，不是空副作用实现。下一单元优先恢复0x6ad500状态写入/条件/下游调用，再补99/141 Init、公共Update与池/引用/登记。只有副作用闭合后才能连接两次Jupiter RNG与即时更新，不能假定中间零消费。
- 491专项、38881完整规则/49文件、Chromium601与10交互、标准客户端两轮、正常RAF8秒和五张实际截图通过。127/188分支方向不算完成率；普通mode1、禁用Lua、准备态世界/有限浮点是当前验证域。
- Game/离线构建未接线，0.14.0、内容和五阶段pending不变；未做新自然通关/断网节点验收。后续勿重复本轮请求链或之前几何/动画/RNG算术刷进度。
'''}
summary=dict(unit=unit['id'],recordedAt=datetime.now(timezone.utc).isoformat(),previousGoalTurn='progress',playableVersion='0.14.0',runtimeIntegrated=False,nativeCases=479,nativeTrajectorySteps=122,executedInstructions=304579,loadedCodeBytes=3530,loadedCodeRanges=37,adapters=e['adapters'],limits=e['limits'],serviceCounts=e['serviceCounts'],helperCalls=e['helperCalls'],targetedNodeTests=491,ruleFiles=49,ruleTests=38881,browserChecks=10,chromiumComparisons=601,nativeMismatches=0,observedBranchDirections=127,totalBranchDirections=188,standardClientIterations=2,realtimeSeconds=browser['states']['realtime']['time'],normalRafManualTimeCalls=0,sourceHashesMatched=35,servedUnchangedFiles=17,serviceHealth=health,originals=originals,artifact=dict(path=str(artifact),bytes=artifact.stat().st_size,sha256=sha(artifact),rebuiltThisUnit=False),naturalRunsThisUnit=0,offlineAcceptanceThisUnit=False,externalClaudeReview=False,newMilestonesAccepted=0,retainedNativeRuns=['native-attempt-1.txt','native-attempt-2.txt'],nativeRunFailures=0,screenshotReview=['browser/01-combat.png','browser/02-corridor.png','browser/03-chinese.png','browser/04-realtime.png','standard-client/shot-1.png'],previousWorkUnchangedExceptNewLedgerEntries=True)
for name in tracked:assert (R/name).read_bytes()==(B/name).read_bytes(),'Concurrent edit: '+name
(R/'migration-progress.json').write_bytes(data)
for name,text in entries.items():
 with (R/name).open('ab') as handle:handle.write(text.encode('utf8'))
save('source-identity.json',identity);save('served-files.json',served);save('verification-summary.json',summary)
save('changed-files.json',[dict(file=name,beforeSHA256=sha(B/name),afterSHA256=sha(R/name)) for name in tracked])
files=['native-poison-cloud.js','scripts/verify-native-poison-cloud.py','scripts/verify-native-movement.py','test/native-poison-cloud.test.mjs','qa/poison-cloud-browser.mjs','qa/run-poison-cloud.py','qa/record-poison-cloud.py','qa/native-poison-cloud-evidence.json','docs/NATIVE-POISON-CLOUD.md','qa/native-effect-update/entry-static.json','qa/native-effect-update/dispatch-static.json']+tracked
files += [x.relative_to(R).as_posix() for x in sorted(O.rglob('*')) if x.is_file() and 'before' not in x.relative_to(O).parts and x.name!='unit-files.json']
save('unit-files.json',[dict(path=f,bytes=(R/f).stat().st_size,sha256=sha(R/f)) for f in files])
print(json.dumps(dict(recorded=unit['id'],rules=38881,browserChecks=10,sourceHashes=35,accepted=0,manifestFiles=len(files))))
