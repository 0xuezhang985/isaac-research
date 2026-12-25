"""One-time evidence ledger append; never treats this prefix as a milestone."""
from pathlib import Path
from datetime import datetime,timezone
import hashlib,json,urllib.request
R=Path(__file__).resolve().parents[1];O=R/'qa/native-player-state-prefix';B=O/'before'
def read(p):return json.loads(p.read_text(encoding='utf8'))
def sha(p):return hashlib.sha256(p.read_bytes()).hexdigest()
def save(n,v):(O/n).write_text(json.dumps(v,ensure_ascii=False,indent=2)+'\n',encoding='utf8')
tracked=['migration-progress.json','progress.md','docs/NATIVE-MECHANICS-NEXT.md']
for n in tracked:assert (R/n).read_bytes()==(B/Path(n).name).read_bytes(),'Concurrent edit/already recorded: '+n
p=read(R/'migration-progress.json');e=read(R/'qa/native-player-state-prefix-evidence.json');rules=read(O/'full-rules.json');browser=read(O/'browser/report.json');batch=read(O/'run-results.json');previous=read(R/'qa/native-player-base-init/unit-files.json')
assert p['acceptedMilestones']==p['deliveryPercent']==p['lastDeliveredPercent']==0 and len(p['milestones'])==5 and all(x['status']=='pending' for x in p['milestones'])
assert not any(x['id']=='native-player-state-prefix' for x in p['workUnits'])
assert len(rules)==70 and sum(x['tests'] for x in rules)==41818 and not any(x['exitCode'] for x in rules)
assert next(x for x in rules if 'native-player-state-prefix.test' in x['file'])['tests']==36
assert browser['native']==dict(compared=10,boundaries=2,mismatches=[]) and len(browser['checks'])==10 and not browser['errors']
assert browser['normalRafManualCalls']==0 and browser['states']['realtime']['time']>=8 and browser['states']['realtime']['kills']>0
assert batch['browser']['exitCode']==batch['standard']['exitCode']==0 and batch['originals']['exitCode']==1
assert not list((O/'standard-client').glob('errors*.json'))
assert [e[k] for k in ['totalCases','stateInstructions','executedInstructions']]==[12,9197,5698445]
phases={k:sum(c['native']['phase']==k for c in e['cases']) for k in {c['native']['phase'] for c in e['cases']}}
assert phases=={'player-config-gate':10,'temporary-effect-remove':1,'optional-interface':1}
for c in e['cases']:
 n=c['native'];assert all(n[k] for k in ['onlySelectedRngSeedMayChange','globalRngUnchanged','shapeUnchanged','configTablesUnchanged','sharedDefinitionsUnchanged','redzonesUnchanged','callerFrameAndSehPreserved'])
 assert n['logger']['state']==2 and n['logger']['mutexUnlocked'] and n['logger']['allocationBytes']==[32]
 if n['projection']:
  assert n['boundary']=='0x7cba30' and n['boundaryReturn']=='0x75604d' and n['stackDelta']==-4 and n['ebpRestoredAtBoundary']
  assert n['afterRngRecord'][0]!=n['beforeRngRecord'][0] and n['afterRngRecord'][1:]==[5,9,7]
 else:assert n['boundary'] in ['0x793970','0x755c9f'] and n['afterRngRecord']==n['beforeRngRecord']
assert e['gameplayAdapters']==[] and any('host x64 UCRT' in x and 'not target x86' in x for x in e['systemAdapters'])
assert e['generatorSha256']==sha(R/'scripts/verify-native-player-state-prefix.py')
for n,h in e['dependencySha256'].items():assert sha(R/'scripts'/n)==h
assert len(previous)==147 and all(sha(R/x['path'])==x['sha256'] for x in previous)
sources=read(R/'qa/native-player-base-init/source-identity.json')+e['sourceFiles']+read(O/'next-static.json')['sources'];sources={x['path']:dict(path=x['path'],sha256=x['sha256']) for x in sources}
identity=[dict(**x,matches=sha(Path(x['path']))==x['sha256']) for x in sources.values()];assert all(x['matches'] for x in identity)
served=[]
for x in read(R/'qa/v0.14.0/served-files.json'):
 local=sha(R/x['file'])
 with urllib.request.urlopen('http://127.0.0.1:8162/'+x['file'],timeout=10) as response:remote=hashlib.sha256(response.read()).hexdigest()
 served.append(dict(file=x['file'],sha256=local,unchangedFrom0140=local==x['sha256'],httpMatches=remote==local))
assert len(served)==17 and all(x['unchangedFrom0140'] and x['httpMatches'] for x in served)
for n in ['game.js','main.js','scripts/build-portable.mjs']:assert 'native-player-state-prefix' not in (R/n).read_text(encoding='utf8')
with urllib.request.urlopen('http://127.0.0.1:8162/native-player-state-prefix.js',timeout=10) as response:assert hashlib.sha256(response.read()).hexdigest()==sha(R/'native-player-state-prefix.js')
with urllib.request.urlopen('http://127.0.0.1:8162/health',timeout=10) as response:health=json.load(response)
originals=read(R/'qa/originals-verification.json');assert originals==read(R/'qa/v0.14.0/verification-summary.json')['originals']
artifact=R/'SKYFALL-DESCENT.html';assert artifact.stat().st_size==3854740 and sha(artifact)=='5cafe50060e61d99640b20703cea4ec6ffef9f56b21965037719fe0edbba0c24'
shots=['browser/01-combat.png','browser/02-corridor.png','browser/03-chinese.png','browser/04-realtime.png','standard-client/shot-1.png'];assert all((O/n).is_file() for n in shots)
unit=dict(id='native-player-state-prefix',status='verified-same-stack-state-reset-rng-and-real-logger-with-explicit-crt-adapter',source='docs/NATIVE-PLAYER-STATE-PREFIX.md',verification='qa/native-player-state-prefix/verification-summary.json',nativeCases=12,configGateStops=10,temporaryEffectRemoveStops=1,optionalInterfaceStops=1,playerInitCompletions=0,normalFrameReturns=0,nativeMismatches=0,tests=36,browserChecks=10,browserNativeComparisons=10,runtimeIntegrated=False,acceptedMilestonesAdded=0)
next_work='真实0x755b16后缀日志/临时效果空容器/字段重置已运行，10条到0x7cba30配置门，原返回0x75604d。只推进饰品RNG索引97一次，必须保留该状态，不重播种。下一单元先恢复0x706940挑战配置选择（Game+26630覆盖态或App+2a664..2a668表）、挑战+6c和玩家配置+d0的实际来源/默认值；当前玩家配置内容仍A5禁止读取，不能随意填true/零。还有Game+26614/+26620条件接口须跟踪。非空临时效果真实停0x793970，可选接口停0x755c9f，未假返回。游戏日志锁/包装/换行实际执行；格式化是有界宿主x64 UCRT导入适配，不是目标x86 UCRT完整执行，App帧号仍显式夹具。之后继续装备/属性容器、完整Player.Init、管理器/世界登记与0x4186c0→0x782af0正常帧；active仍0，实体HP改为1不是红心。Game未接、0.14.0及五阶段pending不变，完整输入外层时钟碰撞武器/冷资源/自然启动仍未知。见docs/NATIVE-PLAYER-STATE-PREFIX.md。'
status=p['nativeEngineStatus']+' The original post-Base.Init prefix now runs logging/mutex lifecycle, the actually constructed empty temporary-effect container, full state resets and one trinket RNG index97 advance in ten cases, stopping at real 0x7cba30 (caller return 0x75604d). One nonempty effect case stops at real 0x793970; one optional interface stops before dereference at 0x755c9f. Logger formatting is an explicit bounded host x64 UCRT import adapter, not execution of target x86 UCRT or recovery of the outer clock. Entity HP becomes one, not red-heart health; active remains zero. Challenge/player configuration, full Player.Init, manager/world registration, normal native frame and complete input/clock/collision/weapon integration remain incomplete.'
data=(B/'migration-progress.json').read_bytes()
for key,value in [('nextWork',next_work),('nativeEngineStatus',status)]:
 old=json.dumps(p[key],ensure_ascii=False).encode('utf8');assert data.count(old)==1;data=data.replace(old,json.dumps(value,ensure_ascii=False).encode('utf8'))
marker=b'\r\n  ],\r\n  "playableVersion"';assert data.count(marker)==1
entry='\r\n'.join('    '+x for x in json.dumps(unit,ensure_ascii=False,indent=2).splitlines()).encode('utf8');data=data.replace(marker,b',\r\n'+entry+marker)
updated=json.loads(data);assert updated['workUnits']==p['workUnits']+[unit]
assert {k:v for k,v in updated.items() if k not in ['workUnits','nextWork','nativeEngineStatus']}=={k:v for k,v in p.items() if k not in ['workUnits','nextWork','nativeEngineStatus']}
entries={
'progress.md': '''
## 2026-10-16 / 玩家专用状态前缀、日志锁与饰品 RNG 单次推进

- 从真实0x755b16继续，原日志函数/锁初始化加解锁/包装器、实际构造的空临时效果容器和玩家状态重置已执行。12例：10条到0x7cba30配置门（返回0x75604d），1非空临时效果停0x793970，1非空可选接口停0x755c9f。完整3008词与单次饰品索引97 RNG差分一致；其他RNG/MT、40点形状/资源/配置/保护区不变，未假返回未知依赖。
- 游戏侧日志原指令恢复；__stdio_common_vsprintf明确适配到宿主x64 UCRT，只允许观测的ASCII %s/三个%d，不声称执行了目标x86 CRT。调试输出只内存捕获；无真实文件sink，帧号/可选接口仍准备态。实体HP从10改1但不是红心，active仍0，不能接受完整正常玩家帧。
- 36专项、41818规则/70文件、Chromium10差分+2未知依赖拒绝/10交互、正常RAF8秒3击杀、标准客户端两轮和五张实际截图通过。保留脚本1语法错误、脚本2嵌套EBP错误断言；脚本3通过。专项1漏+18ec清零，按0x755e8b修复，专项2通过。新增965字节，前缀9197指令/总5698445，不代表完成率。
- 下一入口0x7cba30，恢复0x706940挑战配置及玩家+d0/挑战+6c真实来源，不把A5内容清零或填true；保持索引97已推进状态。随后完整Init/管理器/世界登记再接正常帧。17服务文件、原件同一历史差异、离线SHA和上轮147文件保持；0.14.0与五阶段pending不变，无新自然通关、断网验收或外部审阅。详见docs/NATIVE-PLAYER-STATE-PREFIX.md。
''',
'docs/NATIVE-MECHANICS-NEXT.md': '''
## 2026-10-16 / 玩家状态前缀到真实配置门，继续挑战与角色配置

- 原日志/互斥流程、空临时效果容器和玩家字段重置已执行；10条真实停0x7cba30，返回0x75604d。饰品RNG向量+177c索引97推进一次，%7+6写+1380；其他向量/MT不变，后续不能重置该记录。非空效果停0x793970，非空可选接口停0x755c9f，不能当完整处理。
- 日志格式化是受限宿主x64 UCRT导入适配，不是目标x86 CRT运行；App帧号仍显式准备，外层时钟未知。实体HP现在1，不是红心，active仍0。完整3008词是从实际前态的转换对照，不表示模型独立构造了所有Player成员。
- 下一入口0x7cba30→0x706940：恢复Game+26630覆盖态或App+2a664..2a668挑战表、配置+6c，以及App+2a678..2a67c步长148的玩家配置+d0。先追原加载器/默认构造和字段来源；玩家内容A5且读取防护仍在，不能直接填true/零。Game+26614/+26620的条件虚接口也须跟踪。next-static的后续容器与XML只是静态来源。
- 36专项、41818规则/70文件、Chromium10+2/10交互、正常RAF8秒、标准客户端两轮及五张截图通过；语法/嵌套EBP/漏+18ec失败已保留修复。之后完整Player.Init/管理器/世界登记，才接0x4186c0→0x782af0正常帧。完整输入外层时钟碰撞武器与冷资源/自然启动未闭合，Game/离线未接，0.14.0/五阶段pending不变。见NATIVE-PLAYER-STATE-PREFIX.md。
'''}
summary=dict(unit=unit['id'],recordedAt=datetime.now(timezone.utc).isoformat(),previousGoalTurn='progress',playableVersion='0.14.0',runtimeIntegrated=False,totalCases=12,phases=phases,configGateStops=10,playerInitCompletions=0,normalFrameReturns=0,stateInstructions=e['stateInstructions'],executedInstructions=e['executedInstructions'],newCodeBytes=sum(x['bytes'] for x in e['snippets'] if x['name'].startswith('player-state-')),loadedCodeRanges=len(e['snippets']),observedBranchDirections=sum(bool(x[k]) for x in e['branches'] for k in ['taken','notTaken']),totalBranchDirections=2*len(e['branches']),gameplayAdapters=[],systemAdapters=e['systemAdapters'],xmlLoadersExecuted=False,targetedNodeTests=36,ruleFiles=70,ruleTests=41818,browserChecks=10,chromiumComparisons=10,chromiumDependencyRejections=2,nativeMismatches=0,standardClientIterations=2,realtimeSeconds=browser['states']['realtime']['time'],realtimeKills=browser['states']['realtime']['kills'],normalRafManualTimeCalls=0,sourceHashesMatched=len(identity),servedUnchangedFiles=17,serviceHealth=health,serviceHealthVersionStale=True,originals=originals,artifact=dict(path=str(artifact),bytes=artifact.stat().st_size,sha256=sha(artifact),rebuiltThisUnit=False),naturalRunsThisUnit=0,offlineAcceptanceThisUnit=False,externalClaudeReview=False,newMilestonesAccepted=0,failedVerifierRuns=[dict(run=1,reason='Syntax error before execution'),dict(run=2,reason='Incorrect EBP-restored assertion while stopped inside nested effect removal')],targetedFailedRuns=[dict(run=1,reason='Model omitted original 0x755e8b clearing of Player+18ec')],finalNativeRun=3,finalTargetedRun=2,screenshotReview=shots,screenshotScope='Existing playable regression only, not native Player rendering',limits=['Host x64 CRT formatting adapter; target x86 CRT path not executed','Frame, optional null interface, warm resources and initial manager remain prepared','Challenge/player configuration and complete Player.Init remain unknown','No Game integration, normal native frame or complete input/clock/collision/weapon pipeline'],previousWorkUnchangedExceptNewLedgerEntries=True)
for n in tracked:assert (R/n).read_bytes()==(B/Path(n).name).read_bytes(),'Concurrent edit: '+n
(R/'migration-progress.json').write_bytes(data)
for n,text in entries.items():
 with (R/n).open('ab') as f:f.write(text.replace('\n','\r\n').encode('utf8'))
save('source-identity.json',identity);save('served-files.json',served);save('verification-summary.json',summary);save('changed-files.json',[dict(file=n,beforeSHA256=sha(B/Path(n).name),afterSHA256=sha(R/n)) for n in tracked])
files=['native-player-state-prefix.js','scripts/verify-native-player-state-prefix.py','test/native-player-state-prefix.test.mjs','qa/player-state-prefix-browser.mjs','qa/run-player-state-prefix.py','qa/record-player-state-prefix.py','qa/native-player-state-prefix-evidence.json','docs/NATIVE-PLAYER-STATE-PREFIX.md']+tracked+['scripts/'+n for n in e['dependencySha256']]+[x['path'] for x in previous if '/' not in x['path'] and x['path'].endswith('.js')]
files+=[x.relative_to(R).as_posix() for x in sorted(O.rglob('*')) if x.is_file() and 'before' not in x.relative_to(O).parts and x.name!='unit-files.json']
assert len(files)==len(set(files));save('unit-files.json',[dict(path=n,bytes=(R/n).stat().st_size,sha256=sha(R/n)) for n in files]);print(json.dumps(dict(recorded=unit['id'],tests=41818,sourceHashes=len(identity),manifestFiles=len(files),accepted=0)))
