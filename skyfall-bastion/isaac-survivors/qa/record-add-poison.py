"""One-time verified evidence recorder; screenshots must have been visually inspected."""
from pathlib import Path
from datetime import datetime,timezone
import hashlib,json,urllib.request
R=Path(__file__).resolve().parents[1];O=R/'qa/native-add-poison';B=O/'before'
def read(p):return json.loads(p.read_text(encoding='utf8'))
def sha(p):return hashlib.sha256(p.read_bytes()).hexdigest()
def save(name,value):(O/name).write_text(json.dumps(value,ensure_ascii=False,indent=2)+'\n',encoding='utf8')
tracked=['migration-progress.json','progress.md','docs/NATIVE-MECHANICS-NEXT.md']
for name in tracked:assert (R/name).read_bytes()==(B/name).read_bytes(),'Concurrent edit/already recorded: '+name
p=read(R/'migration-progress.json');e=read(R/'qa/native-add-poison-evidence.json');rules=read(O/'full-rules.json');browser=read(O/'browser/report.json');batch=read(O/'run-results.json')
assert p['acceptedMilestones']==p['deliveryPercent']==p['lastDeliveredPercent']==0 and all(x['status']=='pending' for x in p['milestones'])
assert not any(x['id']=='native-add-poison' for x in p['workUnits'])
assert len(rules)==50 and sum(x['tests'] for x in rules)==39245 and not any(x['exitCode'] for x in rules)
assert browser['native']['compared']==355 and not browser['native']['mismatches']
assert len(browser['checks'])==10 and not browser['errors'] and browser['normalRafManualCalls']==0 and browser['states']['realtime']['time']>=8
assert batch['browser']['exitCode']==batch['standard']['exitCode']==0 and batch['originals']['exitCode']==1
assert [e[k] for k in ['totalCases','joinedCount','executedInstructions']]==[331,24,2112984]
assert e['helperCalls']['0x6ad500']==379 and e['adapters']==[]
assert e['generatorSha256']==sha(R/'scripts/verify-native-add-poison.py')
for name,value in e['dependencySha256'].items():assert sha(R/'scripts'/name)==value
assert sum(bool(x[k]) for x in e['branches'] for k in ['taken','notTaken'])==272 and len(e['branches'])*2==996
assert len(e['snippets'])==81 and sum(x['bytes'] for x in e['snippets'])==11941
sources=[dict(path=r'F:\xuhuohua\isaac-re-analysis\native_target\isaac-ng.exe',sha256=e['peSha256'])]+e['sourceFiles']
nxt=read(O/'next-static.json');sources.append(dict(path=nxt['path'],sha256=nxt['sha256'],staticNextOnly=True))
identity=[dict(**x,matches=sha(Path(x['path']))==x['sha256']) for x in sources]
assert len(identity)==17 and all(x['matches'] for x in identity)
previous=read(R/'qa/native-poison-cloud/unit-files.json')
assert len(previous)==86 and all(sha(R/x['path'])==x['sha256'] for x in previous),'Prior work changed during this unit'
served=[]
for row in read(R/'qa/v0.14.0/served-files.json'):
 local=sha(R/row['file'])
 with urllib.request.urlopen('http://127.0.0.1:8162/'+row['file'],timeout=10) as response:remote=hashlib.sha256(response.read()).hexdigest()
 served.append(dict(file=row['file'],sha256=local,unchangedFrom0140=local==row['sha256'],httpMatches=remote==local))
assert len(served)==17 and all(x['unchangedFrom0140'] and x['httpMatches'] for x in served)
for name in ['game.js','main.js','scripts/build-portable.mjs']:assert 'native-add-poison' not in (R/name).read_text(encoding='utf8')
with urllib.request.urlopen('http://127.0.0.1:8162/native-add-poison.js',timeout=10) as response:assert hashlib.sha256(response.read()).hexdigest()==sha(R/'native-add-poison.js')
with urllib.request.urlopen('http://127.0.0.1:8162/health',timeout=10) as response:health=json.load(response)
originals=read(R/'qa/originals-verification.json');assert originals==read(R/'qa/v0.14.0/verification-summary.json')['originals']
artifact=R/'SKYFALL-DESCENT.html';assert artifact.stat().st_size==3854740 and sha(artifact)=='5cafe50060e61d99640b20703cea4ec6ffef9f56b21965037719fe0edbba0c24'
unit=dict(id='native-add-poison',status='verified-prepared-add-poison-and-contiguous-cloud-tail-no-growth',source='docs/NATIVE-ADD-POISON.md',verification='qa/native-add-poison/verification-summary.json',nativeCases=331,joinedCallerCases=24,nativeMismatches=0,tests=364,browserChecks=10,browserNativeComparisons=355,runtimeIntegrated=False,acceptedMilestonesAdded=0)
next_work='AddPoison 0x6ad500及真实免疫/时长/库存饰品/颜色队列/Boss冷却/分节同步已恢复：331例+24毒云原始尾段连续案例，无游戏调用替身，但颜色队列不含扩容。见docs/NATIVE-ADD-POISON.md。下一单元沿Entity.Update 0x6ae820的+21c毒计数、+2e0毒时钟、+238冷却和颜色队列更新，核对冻结、调用顺序、到期及实际伤害，不能把成功施毒当完整毒伤生命周期。仍须补Effect99/141 Init、公共Update、世界池/引用/登记与额外RNG，再连续接回Jupiter及玩家移动。未接Game，0.14.0与五阶段pending不变。'
old='full Effect factory/Init/Update, health/poison/remove/query lifecycles and intervening RNG consumption'
new='prepared complete AddPoison with real inventory, immunity, duration, no-growth color insertion, boss cooldown and segment synchronization plus 24 contiguous original cloud caller cases verified without gameplay call adapters; full Effect factory/Init/Update, health/poison-tick/color-expiry/remove/query lifecycles and intervening RNG consumption'
assert p['nativeEngineStatus'].count(old)==1
data=(B/'migration-progress.json').read_bytes()
for key,value in [('nextWork',next_work),('nativeEngineStatus',p['nativeEngineStatus'].replace(old,new))]:
 old_value=json.dumps(p[key],ensure_ascii=False).encode('utf8');assert data.count(old_value)==1;data=data.replace(old_value,json.dumps(value,ensure_ascii=False).encode('utf8'))
marker=b'\r\n  ],\r\n  "playableVersion"';assert data.count(marker)==1
encoded='\r\n'.join('    '+line for line in json.dumps(unit,ensure_ascii=False,indent=2).splitlines()).encode('utf8');data=data.replace(marker,b',\r\n'+encoded+marker)
assert json.loads(data)['workUnits'][-1]==unit
entries={
'progress.md':'''\n## 2026-10-16 / 原生施毒状态、颜色队列与分节同步（独立取证）

- 上一轮毒云请求链为progress。本轮新增native-add-poison.js，完整执行0x6ad500与真实免疫、持续时间、库存/饰品、颜色插入、Boss判定及分节同步。验证域内没有游戏调用替身，未将原生接口继续伪造成只记录请求。
- 331独立例+24原始0x5d7351..0x5d7387连续调用例；后者另有24同状态独立对照，共379次AddPoison、2112984指令。364专项、39245规则/50文件、Chromium355逐字段零差异及10交互通过；标准客户端两轮、正常RAF8秒、五张实际截图通过。
- 确认正时长叠加上限120而负时长设下限不受该上限；已有毒保留时钟；真实饰品78倍率和金饰品/容量/439生效；非正伤害追来源玩家；强制绕过Boss冷却但不刷新240；颜色同优先级前插，真实掩码/状态字同步到分节子链。
- 当前仅普通mode1、无环准备态、有余量颜色队列和有限数值；扩容/颜色到期/毒伤周期/真实HP/完整世界与调度未恢复。272/996分支方向不是完成率，81加载范围含未执行的继承代码。附带读取非入口0x6b31a0缺文件，按完整0x6b2fa0真实范围执行，无代码测试失败。
- 17来源身份（含1份仅下一步静态来源）与17服务文件一致；上轮86文件修改前一致，原件101未变+同一8历史Skyfall差异。Game/构建未接入，0.14.0单HTML SHA256仍5cafe50060e61d99640b20703cea4ec6ffef9f56b21965037719fe0edbba0c24。
- 下一单元Entity.Update 0x6ae820毒计数/时钟、Boss冷却与颜色到期，随后Effect99/141初始化/世界副作用/RNG与完整移动组合。5角色29效果8怪3Boss、五阶段pending不变；无新自然通关/离线节点验收、服务、代理、对话、公开部署、花费或外部Claude审核。
''',
'docs/NATIVE-MECHANICS-NEXT.md':'''\n## 2026-10-16 / AddPoison状态链已核验，继续真实持续伤害生命周期

- native-add-poison.js恢复完整0x6ad500、0x6acd10免疫、0x6ad350饰品时长、0x6b2fa0无扩容颜色插入、0x6ae7a0 Boss冷却与0x6a8a20分节同步；真实库存助手，无游戏调用替身。331独立例+24原始毒云尾段连续例，共379次调用/2112984指令，见NATIVE-ADD-POISON.md。
- 下一具体入口Entity.Update 0x6ae820：+21c、+2e0、+238与颜色队列更新。先核对冻结/旧标志快照、顺序、到期和毒伤虚函数调用，再组合前后状态；伪代码定位不是实机周期证据。颜色队列扩容、真实HP与完整效果世界仍未恢复。
- 364专项、39245完整规则/50文件、Chromium355及10交互、正常RAF8秒、标准客户端两轮、五张实际截图通过；272/996分支方向不代表完成率。原始完整AddPoison不等于完整毒伤系统或全Effect.Update。
- Game/离线构建未接线，0.14.0/内容/五阶段pending不变。后续还须Effect99/141 Init、公共Update、池/引用/登记与额外RNG，再连续接回Jupiter与移动；不要重复旧孤立算术刷进度。
'''}
summary=dict(unit=unit['id'],recordedAt=datetime.now(timezone.utc).isoformat(),previousGoalTurn='progress',playableVersion='0.14.0',runtimeIntegrated=False,nativeCases=331,joinedCallerCases=24,pairedStandaloneCases=24,addPoisonEntries=379,executedInstructions=2112984,loadedCodeBytes=11941,loadedCodeRanges=81,adapters=e['adapters'],limits=e['limits'],helperCalls=e['helperCalls'],targetedNodeTests=364,ruleFiles=50,ruleTests=39245,browserChecks=10,chromiumComparisons=355,nativeMismatches=0,observedBranchDirections=272,totalBranchDirections=996,standardClientIterations=2,realtimeSeconds=browser['states']['realtime']['time'],normalRafManualTimeCalls=0,sourceHashesMatched=17,staticNextOnlySources=1,servedUnchangedFiles=17,serviceHealth=health,originals=originals,artifact=dict(path=str(artifact),bytes=artifact.stat().st_size,sha256=sha(artifact),rebuiltThisUnit=False),naturalRunsThisUnit=0,offlineAcceptanceThisUnit=False,externalClaudeReview=False,newMilestonesAccepted=0,retainedNativeRuns=['native-attempt-1.txt','native-attempt-2.txt'],nativeRunFailures=0,toolReadIncidents=['Optional pseudocode read at non-entry 0x6b31a0 had no file; verified full function entry is 0x6b2fa0.'],screenshotReview=['browser/01-combat.png','browser/02-corridor.png','browser/03-chinese.png','browser/04-realtime.png','standard-client/shot-1.png'],previousWorkUnchangedExceptNewLedgerEntries=True)
for name in tracked:assert (R/name).read_bytes()==(B/name).read_bytes(),'Concurrent edit: '+name
(R/'migration-progress.json').write_bytes(data)
for name,text in entries.items():
 with (R/name).open('ab') as handle:handle.write(text.encode('utf8'))
save('source-identity.json',identity);save('served-files.json',served);save('verification-summary.json',summary)
save('changed-files.json',[dict(file=name,beforeSHA256=sha(B/name),afterSHA256=sha(R/name)) for name in tracked])
files=['native-add-poison.js','native-item-queries.js','native-inventory.js','native-trinkets.js','native-level-rooms.js','native-player-collision.js','scripts/verify-native-add-poison.py','scripts/verify-native-poison-cloud.py','scripts/verify-native-movement.py','scripts/verify-native-inventory.py','scripts/verify-native-trinkets.py','test/native-add-poison.test.mjs','qa/add-poison-browser.mjs','qa/run-add-poison.py','qa/record-add-poison.py','qa/native-add-poison-evidence.json','docs/NATIVE-ADD-POISON.md']+tracked
files += [x.relative_to(R).as_posix() for x in sorted(O.rglob('*')) if x.is_file() and 'before' not in x.relative_to(O).parts and x.name!='unit-files.json']
assert len(files)==len(set(files))
save('unit-files.json',[dict(path=f,bytes=(R/f).stat().st_size,sha256=sha(R/f)) for f in files])
print(json.dumps(dict(recorded=unit['id'],rules=39245,browserChecks=10,sourceHashes=17,accepted=0,manifestFiles=len(files))))
