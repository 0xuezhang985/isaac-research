"""One-time verified native-unit append; final dashboard audit is separate."""
from pathlib import Path
from datetime import datetime,timezone
import hashlib,json,urllib.request
R=Path(__file__).resolve().parents[1];O=R/'qa/native-player-inventory-init';B=O/'before'
def read(p):return json.loads(p.read_text(encoding='utf8'))
def sha(p):return hashlib.sha256(p.read_bytes()).hexdigest()
def save(p,v):p.write_text(json.dumps(v,ensure_ascii=False,indent=2)+'\n',encoding='utf8')
tracked=['migration-progress.json','progress.md','docs/NATIVE-MECHANICS-NEXT.md']
for n in tracked:assert (R/n).read_bytes()==(B/Path(n).name).read_bytes(),'Concurrent edit or already recorded: '+n
p=read(R/'migration-progress.json');e=read(R/'qa/native-player-inventory-init-evidence.json');rules=read(O/'full-rules.json');browser=read(O/'browser/report.json');batch=read(O/'run-results.json');previous=read(R/'qa/native-player-shoot-gate/unit-files.json')
assert p['acceptedMilestones']==p['deliveryPercent']==p['lastDeliveredPercent']==0 and len(p['milestones'])==5 and all(x['status']=='pending' for x in p['milestones'])
assert len(p['workUnits'])==59 and not any(x['id']=='native-player-inventory-init' for x in p['workUnits'])
assert len(rules)==73 and sum(x['tests'] for x in rules)==41918 and not any(x['exitCode'] for x in rules)
assert next(x for x in rules if 'native-player-inventory-init.test' in x['file'])['tests']==40
assert browser['native']==dict(compared=28,boundaries=3,joined=3,mismatches=[]) and len(browser['checks'])==10 and not browser['errors']
assert browser['normalRafManualCalls']==0 and browser['states']['realtime']['time']>=8 and browser['states']['realtime']['kills']>0
assert batch['browser']['exitCode']==batch['standard']['exitCode']==0 and batch['originals']['exitCode']==1 and not list((O/'standard-client').glob('errors*.json'))
assert [e[k] for k in ['totalCases','inventoryInstructions','executedInstructions']]==[34,50298,537127]
assert len(e['vectorCases'])==31 and len(e['joinedCases'])==3 and e['prefixEvidence']['afterRngRecord']==[2902250330,5,9,7]
for c in e['joinedCases']:
 n=c['native'];assert n['boundary']=='0x756350' and n['colorReadExecuted'] is False
 assert all(n[k] for k in ['rngShapeConfigAndSharedUnchanged','callerFrameAndSehPreserved','otherPlayerBytesPreserved'])
assert e['gameplayAdapters']==[] and e['generatorSha256']==sha(R/'scripts/verify-native-player-inventory-init.py')
for n,h in e['dependencySha256'].items():assert sha(R/'scripts'/n)==h
assert len(previous)==164 and all(sha(R/x['path'])==x['sha256'] for x in previous if x['path']!='progress.md')
oldProgress=R/'qa/migration-dashboard/progress.before.bak';assert sha(oldProgress)==next(x['sha256'] for x in previous if x['path']=='progress.md') and (R/'progress.md').read_bytes().startswith(oldProgress.read_bytes())
dashboard=read(R/'qa/migration-dashboard/files.json');assert all(sha(R/x['path'])==x['sha256'] for x in dashboard if x['path']!='qa/migration-dashboard/browser.mjs')
assert sha(B/'dashboard-browser.mjs')==next(x['sha256'] for x in dashboard if x['path']=='qa/migration-dashboard/browser.mjs')
sources=read(R/'qa/native-player-shoot-gate/source-identity.json')+e['sourceFiles'];sources={x['path']:dict(path=x['path'],sha256=x['sha256']) for x in sources}
identity=[dict(**x,matches=sha(Path(x['path']))==x['sha256']) for x in sources.values()];assert all(x['matches'] for x in identity)
served=[]
for x in read(R/'qa/v0.14.0/served-files.json'):
 local=sha(R/x['file'])
 with urllib.request.urlopen('http://127.0.0.1:8162/'+x['file'],timeout=10) as response:remote=hashlib.sha256(response.read()).hexdigest()
 served.append(dict(file=x['file'],sha256=local,unchangedFrom0140=local==x['sha256'],httpMatches=remote==local))
assert len(served)==17 and all(x['unchangedFrom0140'] and x['httpMatches'] for x in served)
for n in ['game.js','main.js','scripts/build-portable.mjs']:assert 'native-player-inventory-init' not in (R/n).read_text(encoding='utf8')
with urllib.request.urlopen('http://127.0.0.1:8162/native-player-inventory-init.js',timeout=10) as response:assert hashlib.sha256(response.read()).hexdigest()==sha(R/'native-player-inventory-init.js')
with urllib.request.urlopen('http://127.0.0.1:8162/health',timeout=10) as response:health=json.load(response)
originals=read(R/'qa/originals-verification.json');assert originals==read(R/'qa/v0.14.0/verification-summary.json')['originals']
artifact=R/'SKYFALL-DESCENT.html';assert artifact.stat().st_size==3854740 and sha(artifact)=='5cafe50060e61d99640b20703cea4ec6ffef9f56b21965037719fe0edbba0c24'
shots=['browser/01-combat.png','browser/02-corridor.png','browser/03-chinese.png','browser/04-realtime.png','standard-client/shot-1.png'];assert all((O/n).is_file() for n in shots)
unit=dict(id='native-player-inventory-init',status='verified-native-count-vectors-and-same-stack-pre-color-prefix',source='docs/NATIVE-PLAYER-INVENTORY-INIT.md',verification='qa/native-player-inventory-init/verification-summary.json',nativeCases=34,vectorReturns=28,lengthErrorStops=3,joinedInitContinuations=3,explicitNonemptyInventoryCounterfactuals=2,playerInitCompletions=0,normalFrameReturns=0,nativeMismatches=0,tests=40,browserChecks=10,browserNativeComparisons=31,runtimeIntegrated=False,acceptedMilestonesAdded=0)
next_work='原0x7310e0/0x732240/0x7de9f0/0x41d150及真实分配释放已验证，三组计数733/190/50完成增长并清零；3条保留原管理器/构造/RNG/Base.Init/许可门现场的Init续接，实际停在0x756350读取0xc79100之前。此全局16字节没有PE文件支撑，模拟器零值不是原游戏初始化证据；先追加载、静态初始化和间接写入，不以未找到直接写入证明恒为零。核清后继续默认字段、原0x40ccd0的HeadDown字符串赋值、Sprite和完整Init，随后管理器/世界登记及正常Player.Update。保留三组真实计数缓冲、四RNG/MT和索引97已推进值，不重新播种或预填容量绕过；本轮两条非空背包为明确反事实夹具。源码调用约定已按两种增长函数ret8核正。XML加载、条件接口、冷资源和输入外层时钟碰撞武器仍未知。Game未接，0.14.0和五阶段pending不变，详见docs/NATIVE-PLAYER-INVENTORY-INIT.md。'
status=p['nativeEngineStatus']+' Three count vectors now execute actual resize/growth/allocation/free and Init clearing from the preserved caller stack (733/190/50 slots). 28 isolated returns, 3 original length-error stops and 3 same-stack continuations were verified; two continuations use explicit nonempty inventory counterfactuals. Execution stops before the unproven BSS color at 0x756350/0xc79100. Full Player.Init, manager/world return, XML loaders and native input/clock/collision/weapon integration remain incomplete.'
data=(B/'migration-progress.json').read_bytes()
for key,value in [('nextWork',next_work),('nativeEngineStatus',status)]:
 old=json.dumps(p[key],ensure_ascii=False).encode('utf8');assert data.count(old)==1;data=data.replace(old,json.dumps(value,ensure_ascii=False).encode('utf8'))
marker=b'\r\n  ],\r\n  "playableVersion"';assert data.count(marker)==1
entry='\r\n'.join('    '+x for x in json.dumps(unit,ensure_ascii=False,indent=2).splitlines()).encode('utf8');data=data.replace(marker,b',\r\n'+entry+marker)
updated=json.loads(data);assert updated['workUnits']==p['workUnits']+[unit]
assert {k:v for k,v in updated.items() if k not in ['workUnits','nextWork','nativeEngineStatus']}=={k:v for k,v in p.items() if k not in ['workUnits','nextWork','nativeEngineStatus']}
entries={
'progress.md': '''
## 2026-10-16 / 三组背包计数的真实分配、清零与初始化续接

- 原0x7310e0/0x732240/0x7de9f0/0x41d150实际执行，28容器返回、3超长诊断真停止；3条原管理器/构造/RNG/Base.Init/许可栈续接完成733/190/50计数初始化并到0x756350。第一条实际空向量，另两条非空背包为明确反事实；不是新增角色道具或自然启动。
- 1.5倍增长、原地增减、有效区清零、旧数据复制、1023/1024/1025容量的对齐和精确释放核对。完整归一化Player字、全部缓冲、其他Player字节、父栈/SEH、四RNG/MT、形状/配置/资源保持。下一颜色全局量0xc79100未由文件字节支撑，不拿模拟器零值当原生默认值，不跨过未知读取。
- 40专项、41918规则/73文件、Chromium28容器+3续接/3拒绝及10交互通过；正常RAF8秒3击杀、标准客户端两轮和五张截图实际审阅。原件与既有差异一致，17服务文件、离线SHA及前轮163非progress文件保持；网页台账的先前progress追加单独核对。
- 保留探针BSS文件读取失败、正式首轮ret参数数断言失败和证据未生成时专项ENOENT；原ret8确认两种增长函数约定后正式第2轮通过。下一步追全局颜色真实初始化，再继续HeadDown/Sprite及完整Init、登记和正常帧。Game未接、0.14.0与五阶段pending不变，不自然通关/断网验收/外审；网页更新本局部证据，见docs/NATIVE-PLAYER-INVENTORY-INIT.md。
''',
'docs/NATIVE-MECHANICS-NEXT.md': '''
## 2026-10-16 / 背包计数已续接，下一入口为未核清的全局颜色

- 原计数resize/grow/Change_array与原分配包装器完成28返回/3超长停止，三条同栈Init续接完成三向量733/190/50和后续默认字段。不是四组RNG，不预填容量；两条非空背包是明确反事实输入。索引97保持2902250330，其他RNG/MT、形状、配置、资源及父帧保持。
- 下一真实PC为0x756350，读取0xc79100的16字节之前。此全局未在PE文件数据中；probe的零内存不能证明实际启动值。qa/native-player-inventory-init/global-color-xrefs.json是直接引用扫描，不是完整间接写入或初始化证据。先追静态初始化、加载后布局和间接写入，不能用“没找到直接写”认定零常量。
- 之后原指令复制到Player+1488，并设置更多属性、0x40ccd0赋值原字符串HeadDown（b606c0），再到Sprite/其他依赖。保留真实计数缓冲及原Init栈继续，不能跳到Update；完整Init、管理器登记、正常世界帧与原生输入外层时钟碰撞武器仍未闭合。
- 40专项、41918规则/73文件、Chromium31差分+3拒绝/10交互、正常RAF8秒3击杀、标准客户端两轮/五张截图通过。ret8约定纠错与早期失败保留；Game/离线未接、0.14.0/五阶段pending不变。网页清单同步此局部证据，不视为全量背包或节点完成。详见NATIVE-PLAYER-INVENTORY-INIT.md。
'''}
summary=dict(unit=unit['id'],recordedAt=datetime.now(timezone.utc).isoformat(),previousGoalTurn='progress: requested migration dashboard delivered and live-checked',playableVersion='0.14.0',runtimeIntegrated=False,totalCases=34,vectorReturns=28,lengthErrorStops=3,joinedContinuations=3,explicitNonemptyInventoryCounterfactuals=2,playerInitCompletions=0,normalFrameReturns=0,inventoryInstructions=50298,executedInstructions=537127,newCodeBytes=sum(x['bytes'] for x in e['snippets'] if x['name'].startswith('inventory-')),nativeMismatches=0,targetedNodeTests=40,ruleFiles=73,ruleTests=41918,browserChecks=10,chromiumComparisons=31,chromiumDependencyRejections=3,standardClientIterations=2,realtimeSeconds=browser['states']['realtime']['time'],realtimeKills=browser['states']['realtime']['kills'],normalRafManualTimeCalls=0,sourceHashesMatched=len(identity),servedUnchangedFiles=17,serviceHealth=health,serviceHealthVersionStale=True,originals=originals,artifact=dict(path=str(artifact),bytes=artifact.stat().st_size,sha256=sha(artifact),rebuiltThisUnit=False),naturalRunsThisUnit=0,offlineAcceptanceThisUnit=False,externalClaudeReview=False,newMilestonesAccepted=0,failedNativeRuns=[1],failedTargetedRuns=[1],probeFailures=[1],finalNativeRun=2,finalTargetedRun=2,screenshotReview=shots,screenshotScope='Existing playable regression only, not native Player rendering',dashboardAuditPending=True,limits=['Count-vector projection and same-stack prefix, not full inventory or Player.Init','One shared saved prefix; two nonempty inventories explicitly prepared','Unproven BSS color read not executed','Prior warm resources, host CRT and allocator imports remain explicit','No XML loader, full native frame, Game integration or whole input/clock/collision/weapon acceptance'])
for n in tracked:assert (R/n).read_bytes()==(B/Path(n).name).read_bytes()
(R/'migration-progress.json').write_bytes(data)
for n,text in entries.items():
 with (R/n).open('ab') as f:f.write(text.replace('\n','\r\n').encode('utf8'))
save(O/'source-identity.json',identity);save(O/'served-files.json',served);save(O/'verification-summary.json',summary);save(O/'changed-files.json',[dict(file=n,beforeSHA256=sha(B/Path(n).name),afterSHA256=sha(R/n)) for n in tracked])
itemStatus=read(R/'migration/status.json');assert itemStatus['entries']=={}
itemStatus['entries']['plan:inventory']=dict(state='partial',checked=[],evidence=['qa/native-player-inventory-init/verification-summary.json'],reviewedAt=datetime.now(timezone.utc).isoformat(),note=['Three native count vectors and an Init prefix verified. Full add/remove, reroll, persistence and runtime integration remain open.','三组原生计数容器与初始化前缀已验证；完整获取／移除、重掷、持久化和运行接线仍未完成。'])
save(R/'migration/status.json',itemStatus)
print(json.dumps(dict(recorded=unit['id'],workUnits=len(updated['workUnits']),accepted=0,sourceHashes=len(identity),newCodeBytes=summary['newCodeBytes'],dashboardAuditPending=True)))
