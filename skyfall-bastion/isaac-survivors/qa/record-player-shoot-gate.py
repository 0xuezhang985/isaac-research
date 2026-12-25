"""One-time append after rules, browser, screenshots and source audit; no milestone."""
from pathlib import Path
from datetime import datetime,timezone
import hashlib,json,urllib.request
R=Path(__file__).resolve().parents[1];O=R/'qa/native-player-shoot-gate';B=O/'before'
def read(p):return json.loads(p.read_text(encoding='utf8'))
def sha(p):return hashlib.sha256(p.read_bytes()).hexdigest()
def save(n,v):(O/n).write_text(json.dumps(v,ensure_ascii=False,indent=2)+'\n',encoding='utf8')
tracked=['migration-progress.json','progress.md','docs/NATIVE-MECHANICS-NEXT.md']
for n in tracked:assert (R/n).read_bytes()==(B/Path(n).name).read_bytes(),'Concurrent edit/already recorded: '+n
p=read(R/'migration-progress.json');e=read(R/'qa/native-player-shoot-gate-evidence.json');rules=read(O/'full-rules.json');browser=read(O/'browser/report.json');batch=read(O/'run-results.json');previous=read(R/'qa/native-player-state-prefix/unit-files.json')
assert p['acceptedMilestones']==p['deliveryPercent']==p['lastDeliveredPercent']==0 and len(p['milestones'])==5 and all(x['status']=='pending' for x in p['milestones'])
assert not any(x['id']=='native-player-shoot-gate' for x in p['workUnits'])
assert len(rules)==71 and sum(x['tests'] for x in rules)==41856 and not any(x['exitCode'] for x in rules)
assert next(x for x in rules if 'native-player-shoot-gate.test' in x['file'])['tests']==38
assert browser['native']==dict(compared=1909,boundaries=4,constructors=88,mismatches=[]) and len(browser['checks'])==10 and not browser['errors']
assert browser['normalRafManualCalls']==0 and browser['states']['realtime']['time']>=8 and browser['states']['realtime']['kills']>0
assert batch['browser']['exitCode']==batch['standard']['exitCode']==0 and batch['originals']['exitCode']==1
assert not list((O/'standard-client').glob('errors*.json'))
assert [e[k] for k in ['totalCases','matrixCases','gateInstructions','constructorInstructions','executedInstructions']]==[1913,1886,159067,9857,643814]
assert len(e['constructors'])==88 and e['prefixEvidence']['afterRngRecord']==[2902250330,5,9,7]
phases={k:sum(c['native']['phase']==k for c in e['cases']) for k in {c['native']['phase'] for c in e['cases']}}
assert phases=={'returned':1895,'inventory-resize':14,'external-permission':1,'invalid-player-log':3}
for c in e['cases']:
 n=c['native'];assert all(n[k] for k in ['allOtherPlayerBytesUnchanged','rngAndShapeUnchanged','configAndSharedDefinitionsUnchanged','callerFrameAndSehPreserved'])
 if n['phase']=='inventory-resize':assert n['tail']==dict(returnAddress='0x7560ea',requestedSize=733,receiverOffset=0x16c8)
assert e['gameplayAdapters']==[] and e['generatorSha256']==sha(R/'scripts/verify-native-player-shoot-gate.py')
for n,h in e['dependencySha256'].items():assert sha(R/'scripts'/n)==h
assert len(previous)==162 and all(sha(R/x['path'])==x['sha256'] for x in previous)
sources=read(R/'qa/native-player-state-prefix/source-identity.json')+e['sourceFiles']+read(O/'next-static.json')['sources'];sources={x['path']:dict(path=x['path'],sha256=x['sha256']) for x in sources}
identity=[dict(**x,matches=sha(Path(x['path']))==x['sha256']) for x in sources.values()];assert all(x['matches'] for x in identity)
served=[]
for x in read(R/'qa/v0.14.0/served-files.json'):
 local=sha(R/x['file'])
 with urllib.request.urlopen('http://127.0.0.1:8162/'+x['file'],timeout=10) as response:remote=hashlib.sha256(response.read()).hexdigest()
 served.append(dict(file=x['file'],sha256=local,unchangedFrom0140=local==x['sha256'],httpMatches=remote==local))
assert len(served)==17 and all(x['unchangedFrom0140'] and x['httpMatches'] for x in served)
for n in ['game.js','main.js','scripts/build-portable.mjs']:assert 'native-player-shoot-gate' not in (R/n).read_text(encoding='utf8')
with urllib.request.urlopen('http://127.0.0.1:8162/native-player-shoot-gate.js',timeout=10) as response:assert hashlib.sha256(response.read()).hexdigest()==sha(R/'native-player-shoot-gate.js')
with urllib.request.urlopen('http://127.0.0.1:8162/health',timeout=10) as response:health=json.load(response)
originals=read(R/'qa/originals-verification.json');assert originals==read(R/'qa/v0.14.0/verification-summary.json')['originals']
artifact=R/'SKYFALL-DESCENT.html';assert artifact.stat().st_size==3854740 and sha(artifact)=='5cafe50060e61d99640b20703cea4ec6ffef9f56b21965037719fe0edbba0c24'
shots=['browser/01-combat.png','browser/02-corridor.png','browser/03-chinese.png','browser/04-realtime.png','standard-client/shot-1.png'];assert all((O/n).is_file() for n in shots)
unit=dict(id='native-player-shoot-gate',status='verified-constructed-config-permission-gate-and-same-stack-pre-resize-prefix',source='docs/NATIVE-PLAYER-SHOOT-GATE.md',verification='qa/native-player-shoot-gate/verification-summary.json',nativeCases=1913,isolatedMatrixCases=1886,configConstructors=88,gateReturns=1895,inventoryResizeStops=14,externalPermissionStops=1,invalidPlayerDiagnosticStops=3,playerInitCompletions=0,normalFrameReturns=0,nativeMismatches=0,tests=38,browserChecks=10,browserNativeComparisons=1909,browserConstructorComparisons=88,runtimeIntegrated=False,acceptedMilestonesAdded=0)
next_work='真实0x7cba30许可门/0x706940挑战选择及14条Init后续前缀已执行，下一入口0x7310e0，原返回0x7560ea，ECX=Player+16c8，请求733条。保持真实管理器/构造/RNG/Base.Init/状态前缀调用栈、已推进的饰品索引97和空计数容器；接0x732240→0x40cf00/0x41d150真实分配/清零/复制/替换，不预填背包绕过。随后Player+1748饰品计数的0x7de9f0和+16d4药丸计数等，next-static仅静态定位。41玩家/46挑战记录的许可字段由原构造默认值加已追溯XML显式赋值，加载器与其他配置内容未执行；1886矩阵为一次保存现场的隔离重放，不是角色全量实现或自然启动。条件接口真停0x7cbb27，非法玩家诊断真停0xa112c0。再完成全部Player.Init、管理器/世界登记后回0x4186c0→0x782af0正常更新。active仍0；输入外层时钟碰撞武器/冷资源/自然启动未知。Game未接、0.14.0和五阶段pending不变，见docs/NATIVE-PLAYER-SHOOT-GATE.md。'
status=p['nativeEngineStatus']+' Original player/challenge config constructors and 0x7cba30/0x706940 permission gate now run with explicitly assigned traced XML permission fields, not full XML loaders. 1886 isolated matrix replays share one preserved original prefix, not natural starts or implemented characters. Fourteen joined cases continue to real inventory resize 0x7310e0 (return 0x7560ea, Player+16c8, count733). One external permission dependency stops at 0x7cbb27 and three invalid-index cases stop at original diagnostic entry. Full inventory initialization, Player.Init/manager return, normal frame and input/clock/collision/weapon integration remain incomplete.'
data=(B/'migration-progress.json').read_bytes()
for key,value in [('nextWork',next_work),('nativeEngineStatus',status)]:
 old=json.dumps(p[key],ensure_ascii=False).encode('utf8');assert data.count(old)==1;data=data.replace(old,json.dumps(value,ensure_ascii=False).encode('utf8'))
marker=b'\r\n  ],\r\n  "playableVersion"';assert data.count(marker)==1
entry='\r\n'.join('    '+x for x in json.dumps(unit,ensure_ascii=False,indent=2).splitlines()).encode('utf8');data=data.replace(marker,b',\r\n'+entry+marker)
updated=json.loads(data);assert updated['workUnits']==p['workUnits']+[unit]
assert {k:v for k,v in updated.items() if k not in ['workUnits','nextWork','nativeEngineStatus']}=={k:v for k,v in p.items() if k not in ['workUnits','nextWork','nativeEngineStatus']}
entries={
'progress.md': '''
## 2026-10-16 / 原配置构造、射击许可门与 Init 背包入口

- 实际执行玩家0x694490及挑战0x424310/0x424440/0x424540默认构造88次；仅给已追溯ID/许可字段赋XML值，其余字段禁止读取，未运行加载器。0x7cba30/0x706940共1913例，1886为保存同一前置栈的隔离矩阵，不是1913自然启动或41角色移植。
- 1895许可返回、14条Init续接到0x7310e0，实际接收Player+16c8/请求733/返回0x7560ea；1未知接口停0x7cbb27、3非法索引停0xa112c0。1909投影和88构造布局独立对照一致；其他玩家字节、四RNG/MT、形状/共享配置及父栈保持，索引97不重新播种。
- 38专项、41856规则/71文件、Chromium1909+88对比及4边界拒绝/10交互通过；正常RAF8秒3击杀、标准客户端两轮、五张截图实际查看。原生/专项首轮通过；一次报告读取误用GBK，改UTF-8读取，未改报告。新增1397字节、许可159067/构造9857/总643814指令不是恢复率。
- 下一步保持真栈执行0x7310e0→0x732240→0x40cf00/0x41d150空计数容器扩容，继而饰品/药丸等计数和完整Init，再接正常玩家帧。不预填背包或重复许可矩阵；条件接口、XML加载、输入外层时钟碰撞武器/冷资源仍未知。原件同一历史差异、17服务文件/离线SHA及前轮162文件核对，Game未接、0.14.0/五阶段pending不变，无自然通关/断网新验收/Claude外审。见docs/NATIVE-PLAYER-SHOOT-GATE.md。
''',
'docs/NATIVE-MECHANICS-NEXT.md': '''
## 2026-10-16 / 许可门已返回，继续真实背包计数初始化

- 41玩家/46挑战记录与嵌入挑战的88次实际默认构造，许可字段按已追溯XML显式赋值；其他成员仍受读保护。1886隔离矩阵不是自然初始化，也不计角色覆盖。总1913例、1909投影和88构造对照一致；条件虚接口停0x7cbb27、非法玩家索引停0xa112c0，未伪造返回。
- 14条从真实0x75604d续接到0x7310e0：ECX=Player+16c8，请求733，返回0x7560ea。下一单元保持原栈与实际构造空向量，接0x732240→0x40cf00/0x41d150，恢复真实分配/清零/复制/替换后回原Init，不能预填背包跳过扩容。
- 后续+1748饰品计数使用0x7de9f0，+16d4药丸计数再次调用0x7310e0；next-static仅静态定位。保留已推进的饰品RNG索引97、全局MT及四向量；完成全部Init/管理器/世界登记后才接正常0x4186c0→0x782af0。XML加载器/条件接口、输入外层时钟碰撞武器和冷资源/自然启动仍未知，active仍0。
- 38专项、41856规则/71文件、Chromium1909+88/4边界拒绝/10交互、正常RAF8秒3击杀、标准客户端两轮及五张已看截图通过。原生/专项无失败；报告读取编码错误已改UTF-8，不影响文件。Game/离线未接，0.14.0和五阶段pending不变，不验收新节点。详见NATIVE-PLAYER-SHOOT-GATE.md。
'''}
summary=dict(unit=unit['id'],recordedAt=datetime.now(timezone.utc).isoformat(),previousGoalTurn='progress',playableVersion='0.14.0',runtimeIntegrated=False,totalCases=1913,isolatedMatrixCases=1886,configConstructors=88,phases=phases,playerInitCompletions=0,normalFrameReturns=0,gateInstructions=e['gateInstructions'],constructorInstructions=e['constructorInstructions'],executedInstructions=e['executedInstructions'],newCodeBytes=sum(x['bytes'] for x in e['snippets'] if x['name'].startswith('shoot-gate-')),loadedCodeRanges=len(e['snippets']),observedBranchDirections=sum(bool(x[k]) for x in e['branches'] for k in ['taken','notTaken']),totalBranchDirections=2*len(e['branches']),gameplayAdapters=[],xmlLoadersExecuted=False,targetedNodeTests=38,ruleFiles=71,ruleTests=41856,browserChecks=10,chromiumComparisons=1909,chromiumConstructorComparisons=88,chromiumDependencyRejections=4,nativeMismatches=0,standardClientIterations=2,realtimeSeconds=browser['states']['realtime']['time'],realtimeKills=browser['states']['realtime']['kills'],normalRafManualTimeCalls=0,sourceHashesMatched=len(identity),servedUnchangedFiles=17,serviceHealth=health,serviceHealthVersionStale=True,originals=originals,artifact=dict(path=str(artifact),bytes=artifact.stat().st_size,sha256=sha(artifact),rebuiltThisUnit=False),naturalRunsThisUnit=0,offlineAcceptanceThisUnit=False,externalClaudeReview=False,newMilestonesAccepted=0,failedVerifierRuns=[],targetedFailedRuns=[],finalNativeRun=1,finalTargetedRun=1,screenshotReview=shots,screenshotScope='Existing playable regression only, not native Player rendering',limits=['One prepared prefix restored for isolated matrix, not natural starts','Only traced XML permission fields assigned; full loaders not executed','Inventory resize and full Player.Init remain incomplete','External permission virtual call remains unknown','Prior system/host CRT, warm resources and initial world adapters remain explicit','No Game integration or full input/clock/collision/weapon pipeline'],previousWorkUnchangedExceptNewLedgerEntries=True)
for n in tracked:assert (R/n).read_bytes()==(B/Path(n).name).read_bytes(),'Concurrent edit: '+n
(R/'migration-progress.json').write_bytes(data)
for n,text in entries.items():
 with (R/n).open('ab') as f:f.write(text.replace('\n','\r\n').encode('utf8'))
save('source-identity.json',identity);save('served-files.json',served);save('verification-summary.json',summary);save('changed-files.json',[dict(file=n,beforeSHA256=sha(B/Path(n).name),afterSHA256=sha(R/n)) for n in tracked])
files=['native-player-shoot-gate.js','scripts/verify-native-player-shoot-gate.py','test/native-player-shoot-gate.test.mjs','qa/player-shoot-gate-browser.mjs','qa/run-player-shoot-gate.py','qa/record-player-shoot-gate.py','qa/native-player-shoot-gate-evidence.json','docs/NATIVE-PLAYER-SHOOT-GATE.md']+tracked+['scripts/'+n for n in e['dependencySha256']]+[x['path'] for x in previous if '/' not in x['path'] and x['path'].endswith('.js')]
files+=[x.relative_to(R).as_posix() for x in sorted(O.rglob('*')) if x.is_file() and 'before' not in x.relative_to(O).parts and x.name!='unit-files.json']
assert len(files)==len(set(files));save('unit-files.json',[dict(path=n,bytes=(R/n).stat().st_size,sha256=sha(R/n)) for n in files]);print(json.dumps(dict(recorded=unit['id'],tests=41856,sourceHashes=len(identity),manifestFiles=len(files),accepted=0)))
