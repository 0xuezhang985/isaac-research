"""One-time evidence recorder; run only after tests and actual screenshot inspection."""
from pathlib import Path
from datetime import datetime,timezone
import hashlib,json,urllib.request

R=Path(__file__).resolve().parents[1];O=R/'qa/native-costume-animation';B=O/'before'
def read(p):return json.loads(p.read_text(encoding='utf8'))
def sha(p):return hashlib.sha256(p.read_bytes()).hexdigest()
def save(name,value):(O/name).write_text(json.dumps(value,ensure_ascii=False,indent=2)+'\n',encoding='utf8')
tracked=['migration-progress.json','progress.md','docs/NATIVE-MECHANICS-NEXT.md']
for name in tracked:assert (R/name).read_bytes()==(B/name).read_bytes(),'Concurrent edit/already recorded: '+name
p=read(R/'migration-progress.json');e=read(R/'qa/native-costume-animation-evidence.json')
rules=read(O/'full-rules.json');browser=read(O/'browser/report.json');batch=read(O/'run-results.json')
assert p['acceptedMilestones']==0 and all(x['status']=='pending' for x in p['milestones'])
assert not any(x['id']=='native-costume-animation' for x in p['workUnits'])
assert len(rules)==47 and sum(x['tests'] for x in rules)==37906 and not any(x['exitCode'] for x in rules)
assert browser['native']['compared']==338 and not browser['native']['mismatches']
assert len(browser['checks'])==10 and not browser['errors'] and browser['normalRafManualCalls']==0 and browser['states']['realtime']['time']>=8
assert batch['browser']['exitCode']==batch['standard']['exitCode']==0 and batch['originals']['exitCode']==1
assert [e[k] for k in ['totalCases','executedInstructions','crtInstructions']]==[338,694049,8614]
assert e['generatorSha256']==sha(R/'scripts/verify-native-costume-animation.py')
for name,expected in e['dependencySha256'].items():assert sha(R/'scripts'/name)==expected
observed=sum(bool(x[k]) for x in e['branches'] for k in ['taken','notTaken'])
assert observed==244 and len(e['branches'])*2==376
sources=[dict(path=r'F:\xuhuohua\isaac-re-analysis\native_target\isaac-ng.exe',sha256=e['peSha256']),dict(path=e['crtPath'],sha256=e['crtSha256'])]+e['sourceFiles']
identity=[dict(**x,matches=sha(Path(x['path']))==x['sha256']) for x in sources]
assert len(identity)==15 and all(x['matches'] for x in identity)
previous=read(R/'qa/native-global-rng/unit-files.json')
assert len(previous)==81 and all(sha(R/x['path'])==x['sha256'] for x in previous),'Prior work changed during this unit'
assert sha(R/'scripts/native_query_harness.py')=='8f6d9af9b19ddb973201715011cb0cbc12545b422158ef85bc5a3b179135deb4'
served=[]
for row in read(R/'qa/v0.14.0/served-files.json'):
 local=sha(R/row['file'])
 with urllib.request.urlopen('http://127.0.0.1:8162/'+row['file'],timeout=10) as response:remote=hashlib.sha256(response.read()).hexdigest()
 served.append(dict(file=row['file'],sha256=local,unchangedFrom0140=local==row['sha256'],httpMatches=remote==local))
assert len(served)==17 and all(x['unchangedFrom0140'] and x['httpMatches'] for x in served)
for name in ['game.js','main.js','scripts/build-portable.mjs']:assert 'native-costume-animation' not in (R/name).read_text(encoding='utf8')
with urllib.request.urlopen('http://127.0.0.1:8162/native-costume-animation.js',timeout=10) as response:assert hashlib.sha256(response.read()).hexdigest()==sha(R/'native-costume-animation.js')
with urllib.request.urlopen('http://127.0.0.1:8162/health',timeout=10) as response:health=json.load(response)
originals=read(R/'qa/originals-verification.json');assert originals==read(R/'qa/v0.14.0/verification-summary.json')['originals']
artifact=R/'SKYFALL-DESCENT.html';assert artifact.stat().st_size==3854740 and sha(artifact)=='5cafe50060e61d99640b20703cea4ec6ffef9f56b21965037719fe0edbba0c24'

unit=dict(id='native-costume-animation',status='verified-prepared-costume-caller-playback-cache-and-event-chain',source='docs/NATIVE-COSTUME-ANIMATION.md',verification='qa/native-costume-animation/verification-summary.json',nativeCases=338,nativeMismatches=0,tests=349,browserChecks=10,browserNativeComparisons=338,runtimeIntegrated=False,acceptedMilestonesAdded=0)
next_work='移动中段0x77a460..0x77a888的效果优先级、15槽服装请求和完整播放状态/事件/轨道缓存助手已准备态原始回放；338案例与349专项，见docs/NATIVE-COSTUME-ANIMATION.md。不是ANM2加载、渲染或动画时钟。下一单元继续0x77a888..0x77ae15的594状态、周期/方向/精确三角函数、两次粒子构造和虚表立即更新；复用已验证全局RNG并核对额外随机消费。然后与前段做同一内存连续回放，不把分离片段拼称完整移动。设备输入、正常/插值、位置碰撞与武器闭环仍缺失；未接Game，0.14.0和五阶段pending不变。'
old='intervening effect/animation/Jupiter composition, device input, full position/collision and normal/interpolated composition still incomplete'
new='prepared movement costume requests plus original animation selection/restart/seek/event/cache chain verified with explicit heap/log services and pinned finite-domain x86 CRT; Jupiter and contiguous middle composition, device input, animation timeline/rendering, full position/collision and normal/interpolated composition still incomplete'
assert p['nativeEngineStatus'].count(old)==1
status=p['nativeEngineStatus'].replace(old,new)
data=(B/'migration-progress.json').read_bytes()
for key,value in [('nextWork',next_work),('nativeEngineStatus',status)]:
 old=json.dumps(p[key],ensure_ascii=False).encode('utf8');assert data.count(old)==1;data=data.replace(old,json.dumps(value,ensure_ascii=False).encode('utf8'))
marker=b'\r\n  ],\r\n  "playableVersion"';assert data.count(marker)==1
encoded='\r\n'.join('    '+line for line in json.dumps(unit,ensure_ascii=False,indent=2).splitlines()).encode('utf8')
data=data.replace(marker,b',\r\n'+encoded+marker);assert json.loads(data)['workUnits'][-1]==unit
entries={
'progress.md':'''\n## 2026-10-16 / 移动服装动画与原生播放状态（独立取证）

- 上一轮全局RNG为progress。本轮恢复0x77a460..0x77a888效果请求、完整0x759f50分发和原生动画选择/重播/seek/事件/缓存管理；只有标准内存/堆和警告服务适配，正有限帧域使用固定x86 UCRT指令。模型未接Game或构建，不是新增6件可玩道具。
- 338案例、694049原始指令（含8614 CRT）、349专项与37906完整规则/47文件通过；Chromium338逐字段零差异、10交互、正常RAF8秒和标准客户端两轮通过。实际五张截图已检查；标准截图提前读取未落盘，等待结束后重读成功，非游戏错误。
- 新确认存在查询忽略count、效果优先级、15槽指针匹配、同名停止非循环动画不重播；指定第0帧与负帧重播的轨道缓存不同，seek用原请求帧而存储值夹到nextafterf(frameCount,0)。详见docs/NATIVE-COSTUME-ANIMATION.md。
- 244/376分支方向是有限覆盖，不是完成比例；ANM2加载/时间推进/渲染、真实分配器owner和异常路径未恢复。两轮原生生成成功，模型首次298例零差异后补齐40个结构边界案例。
- 15来源与17HTTP文件一致，上轮81文件修改前全部一致；原件101未变+同一8历史差异。0.14.0/单HTML未改，SHA256仍5cafe50060e61d99640b20703cea4ec6ffef9f56b21965037719fe0edbba0c24；无新自然通关/断网验收/外部Claude审核。
- 下一单元0x77a888..0x77ae15 Jupiter周期/方向/数学/粒子与立即更新，复用全局RNG，再做与前段同一内存连续组合。内容5角色29效果8怪3Boss、五阶段pending不变；无节点交付、新代理/对话/服务、部署或花费。
''',
'docs/NATIVE-MECHANICS-NEXT.md':'''\n## 2026-10-16 / 中段服装动画与状态助手已核验

- 0x77a460..0x77a888和0x759f50已执行真实效果/配置查询、动画名称查找、重播/seek、事件和轨道缓存；338例、349专项，详见NATIVE-COSTUME-ANIMATION.md。HasCollectibleEffect是存在判断，不要求count>0；不要用现有数量查询替代它。
- 15槽按配置指针/layer匹配；同名停止非循环不重播；显式帧0不同于重播；存储夹取与轨道seek输入不同。使用准备动画记录，尚未加载ANM2或移植动画时钟/绘制，也未完成与0x779b6a..0x77a460前段连续原始执行。
- 下一单元具体为0x77a888..0x77ae15 Jupiter状态、0x6ac760周期、方向/精确三角函数、两次0x428b20构造及虚表立即更新。复用native-global-rng，检查构造/更新额外随机消费；不要重复已闭合动画/RNG测试计为新进展。
- 完整37906规则/47文件、Chromium338及10交互通过，正常RAF8秒和五张实际截图已检查。Game/离线构建未接本模块，0.14.0、内容数量和五阶段pending不变，仍需真实输入/时钟/位置/碰撞与武器链闭环。
'''}
summary=dict(unit=unit['id'],recordedAt=datetime.now(timezone.utc).isoformat(),previousGoalTurn='progress',playableVersion='0.14.0',runtimeIntegrated=False,nativeCases=338,executedInstructions=694049,crtInstructions=8614,gameCodeBytes=4197,crtCodeBytes=363,adapters=e['adapters'],limits=e['limits'],serviceCounts=e['serviceCounts'],helperCounts=e['helperCounts'],targetedNodeTests=349,ruleFiles=47,ruleTests=37906,browserChecks=10,chromiumComparisons=338,nativeMismatches=0,observedBranchDirections=244,totalBranchDirections=376,standardClientIterations=2,realtimeSeconds=browser['states']['realtime']['time'],normalRafManualTimeCalls=0,sourceHashesMatched=15,servedUnchangedFiles=17,serviceHealth=health,originals=originals,artifact=dict(path=str(artifact),bytes=artifact.stat().st_size,sha256=sha(artifact),rebuiltThisUnit=False),naturalRunsThisUnit=0,offlineAcceptanceThisUnit=False,externalClaudeReview=False,newMilestonesAccepted=0,retainedNativeRuns=['native-attempt-1.txt','native-attempt-2.txt'],nativeRunFailures=0,toolReadIncident='Standard screenshot was read before completion; waited for process exit and then opened successfully.',screenshotReview=['browser/01-combat.png','browser/02-corridor.png','browser/03-chinese.png','browser/04-realtime.png','standard-client/shot-1.png'],previousWorkUnchangedExceptNewLedgerEntries=True)
for name in tracked:assert (R/name).read_bytes()==(B/name).read_bytes(),'Concurrent edit: '+name
(R/'migration-progress.json').write_bytes(data)
for name,text in entries.items():
 with (R/name).open('ab') as handle:handle.write(text.encode('utf8'))
save('source-identity.json',identity);save('served-files.json',served);save('verification-summary.json',summary)
save('changed-files.json',[dict(file=name,beforeSHA256=sha(B/name),afterSHA256=sha(R/name)) for name in tracked])
files=['native-costume-animation.js','scripts/verify-native-costume-animation.py','scripts/verify-native-movement.py','test/native-costume-animation.test.mjs','qa/costume-animation-browser.mjs','qa/run-costume-animation.py','qa/record-costume-animation.py','qa/native-costume-animation-evidence.json','docs/NATIVE-COSTUME-ANIMATION.md']+tracked
files += [p.relative_to(R).as_posix() for p in sorted(O.rglob('*')) if p.is_file() and 'before' not in p.relative_to(O).parts and p.name!='unit-files.json']
save('unit-files.json',[dict(path=f,bytes=(R/f).stat().st_size,sha256=sha(R/f)) for f in files])
print(json.dumps(dict(recorded=unit['id'],rules=37906,browserChecks=10,sourceHashes=15,accepted=0,manifestFiles=len(files))))
