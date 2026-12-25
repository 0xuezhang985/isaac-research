"""Record this verified bounded unit once; never accepts a delivery milestone."""
from pathlib import Path
from datetime import datetime,timezone
import hashlib,json,urllib.request
R=Path(__file__).resolve().parents[1];O=R/'qa/native-player-base-init';B=O/'before'
def read(p):return json.loads(p.read_text(encoding='utf8'))
def sha(p):return hashlib.sha256(p.read_bytes()).hexdigest()
def save(n,v):(O/n).write_text(json.dumps(v,ensure_ascii=False,indent=2)+'\n',encoding='utf8')
tracked=['migration-progress.json','progress.md','docs/NATIVE-MECHANICS-NEXT.md']
for n in tracked:assert (R/n).read_bytes()==(B/Path(n).name).read_bytes(),'Concurrent edit/already recorded: '+n
p=read(R/'migration-progress.json');e=read(R/'qa/native-player-base-init-evidence.json');rules=read(O/'full-rules.json');browser=read(O/'browser/report.json');batch=read(O/'run-results.json');previous=read(R/'qa/native-player-init-rng/unit-files.json')
assert p['acceptedMilestones']==p['deliveryPercent']==p['lastDeliveredPercent']==0 and len(p['milestones'])==5 and all(x['status']=='pending' for x in p['milestones'])
assert not any(x['id']=='native-player-base-init' for x in p['workUnits'])
assert len(rules)==69 and sum(x['tests'] for x in rules)==41782 and not any(x['exitCode'] for x in rules)
assert next(x for x in rules if 'native-player-base-init.test' in x['file'])['tests']==34
assert browser['native']==dict(compared=10,boundaries=2,mismatches=[]) and len(browser['checks'])==10 and not browser['errors']
assert browser['normalRafManualCalls']==0 and browser['states']['realtime']['time']>=8 and browser['states']['realtime']['kills']>0
assert batch['browser']['exitCode']==batch['standard']['exitCode']==0 and batch['originals']['exitCode']==1
assert not list((O/'standard-client').glob('errors*.json'))
assert [e[k] for k in ['totalCases','baseInstructions','configInstructions','executedInstructions']]==[12,114078,888,5666766]
phases={k:sum(c['native']['phase']==k for c in e['cases']) for k in {c['native']['phase'] for c in e['cases']}}
assert phases=={'returned-to-player-init':10,'cold-resource':2}
for c in e['cases']:
 n=c['native'];assert all(n[k] for k in ['rngVectorsUnchanged','playerTailUnchanged','globalRngUnchanged','configAndTablesUnchanged','sharedDefinitionsUnchanged','redzonesUnchanged'])
 assert n['managerCount']==1 and n['originalPlayerInitReturn']=='0x9b9035'
 if c['input']['loaded']:
  assert n['boundary']=='0x755b16' and n['stackRestored'] and n['projection']['shape']['size']==40 and n['projection']['shape']['capacity']==42
  assert len(n['allocations'])==10 and len(n['frees'])==9
 else:assert n['boundary']=='0x40ea50' and n['projection'] is None and not n['allocations']
assert e['gameplayAdapters']==[] and e['generatorSha256']==sha(R/'scripts/verify-native-player-base-init.py')
for n,h in e['dependencySha256'].items():assert sha(R/'scripts'/n)==h
assert len(previous)==146 and all(sha(R/x['path'])==x['sha256'] for x in previous)
sources=read(R/'qa/native-player-init-rng/source-identity.json')+e['sourceFiles']+read(O/'next-static.json')['sources'];sources={x['path']:dict(path=x['path'],sha256=x['sha256']) for x in sources}
identity=[dict(**x,matches=sha(Path(x['path']))==x['sha256']) for x in sources.values()];assert all(x['matches'] for x in identity)
served=[]
for x in read(R/'qa/v0.14.0/served-files.json'):
 local=sha(R/x['file'])
 with urllib.request.urlopen('http://127.0.0.1:8162/'+x['file'],timeout=10) as response:remote=hashlib.sha256(response.read()).hexdigest()
 served.append(dict(file=x['file'],sha256=local,unchangedFrom0140=local==x['sha256'],httpMatches=remote==local))
assert len(served)==17 and all(x['unchangedFrom0140'] and x['httpMatches'] for x in served)
for n in ['game.js','main.js','scripts/build-portable.mjs']:assert 'native-player-base-init' not in (R/n).read_text(encoding='utf8')
with urllib.request.urlopen('http://127.0.0.1:8162/native-player-base-init.js',timeout=10) as response:assert hashlib.sha256(response.read()).hexdigest()==sha(R/'native-player-base-init.js')
with urllib.request.urlopen('http://127.0.0.1:8162/health',timeout=10) as response:health=json.load(response)
originals=read(R/'qa/originals-verification.json');assert originals==read(R/'qa/v0.14.0/verification-summary.json')['originals']
artifact=R/'SKYFALL-DESCENT.html';assert artifact.stat().st_size==3854740 and sha(artifact)=='5cafe50060e61d99640b20703cea4ec6ffef9f56b21965037719fe0edbba0c24'
shots=['browser/01-combat.png','browser/02-corridor.png','browser/03-chinese.png','browser/04-realtime.png','standard-client/shot-1.png'];assert all((O/n).is_file() for n in shots)
unit=dict(id='native-player-base-init',status='verified-same-stack-base-init-config-shape-and-player-color',source='docs/NATIVE-PLAYER-BASE-INIT.md',verification='qa/native-player-base-init/verification-summary.json',nativeCases=12,baseInitReturns=10,coldResourceStops=2,nativeConfigConstructions=12,nativeShapeGrowthCalls=100,playerInitCompletions=0,normalFrameReturns=0,nativeMismatches=0,tests=34,browserChecks=10,browserNativeComparisons=10,runtimeIntegrated=False,acceptedMilestonesAdded=0)
next_work='从真实管理器→构造→RNG→Base.Init返回0x755b16继续Player.Init，保留四RNG向量和40点形状。10条Base.Init真实返回，2冷资源停0x40ea50；配置0x694230原始构造已执行，0x180节点/+0x18 payload按原静态代码准备，XML赋值与暖资源不是加载器执行。重要校正：配置+0x24是shadowSize/100（Player0.16），+0x4c才是friction（1），不是移动速度；旧primitive键名仅在新边界显式映射。下一段App+0x4b3e4日志参数→0xa112c0、Player+0x1508→0x9306c0及玩家专用字段；这些仅静态定位，先核实前置状态，不假返回日志或清空容器。随后完整Init、管理器/世界登记、0x4186c0→0x782af0正常帧；active仍0，实体HP10不是玩家红心。完整输入外层时钟碰撞武器/冷资源/自然启动仍未闭合，0.14.0和五阶段pending不变。见docs/NATIVE-PLAYER-BASE-INIT.md。'
status=p['nativeEngineStatus']+' Player Base.Init now returns to original 0x755b16 in 10 same-stack cases; 2 cold-resource cases stop at 0x40ea50. Actual 0x694230 config construction, config query/ready gate, empty-to-40-point shape growth and actual Player color virtual 0x7579c0 match independent projections. XML field assignment and warm resources remain fixtures. Semantic correction: entity config +0x24 is shadowSize/100, +0x4c is friction, not movement speed; old primitive aliases are mapped explicitly without rewriting historical evidence. Player active remains zero and entity HP is not red-heart health. Full Player.Init, manager/world registration, normal native frame, full input/clock/collision/weapon integration and natural startup are incomplete.'
data=(B/'migration-progress.json').read_bytes()
for key,value in [('nextWork',next_work),('nativeEngineStatus',status)]:
 old=json.dumps(p[key],ensure_ascii=False).encode('utf8');assert data.count(old)==1;data=data.replace(old,json.dumps(value,ensure_ascii=False).encode('utf8'))
marker=b'\r\n  ],\r\n  "playableVersion"';assert data.count(marker)==1
entry='\r\n'.join('    '+x for x in json.dumps(unit,ensure_ascii=False,indent=2).splitlines()).encode('utf8');data=data.replace(marker,b',\r\n'+entry+marker)
updated=json.loads(data);assert updated['workUnits']==p['workUnits']+[unit]
assert {k:v for k,v in updated.items() if k not in ['workUnits','nextWork','nativeEngineStatus']}=={k:v for k,v in p.items() if k not in ['workUnits','nextWork','nativeEngineStatus']}
entries={
'progress.md': '''
## 2026-10-16 / 玩家 Base.Init、真实配置构造与空形状增长

- 从原管理器→构造→RNG链续接0x6a93a0：10条真实回0x755b16，2条冷资源停0x40ea50。原0x694230配置构造、0x6a98b0配置/就绪门、40点形状实际增长/复制/释放、玩家独有0x7579c0颜色重置完成有限验证；四RNG向量/尾部/共享定义/MT/栈保持，未替换Effect颜色函数。
- 校正旧配置别名：+0x24是shadowSize/100（16→0.16），+0x4c是friction（1），不是移动速度；原XML加载器/复制函数静态追溯，新模型显式映射旧键，不改历史证据。原节点0x180、payload+0x18/长0x168，真实构造保留未写A5；XML赋值/暖资源仍准备态，不算加载器或完整引擎执行。
- 34专项、41782规则/69文件、Chromium10差分+2冷资源拒绝/10交互、正常RAF8秒3击杀、标准客户端两轮、五张实际截图通过。两次原生执行成功，第二次收紧写保护；前轮146文件、原件同一历史差异、服务17文件和离线SHA核对。Base段114078指令，配置888，总5666766，均不是恢复百分比。
- 下一步保持返回现场0x755b16，核实App帧日志0xa112c0、Player+0x1508容器0x9306c0，再恢复玩家专用Init/管理器/世界登记。当前active0，实体HP10不是玩家红心；正常帧和输入外层时钟碰撞武器仍未知。Game/离线未接，0.14.0和五阶段pending不变，无新自然通关/断网验收。详见docs/NATIVE-PLAYER-BASE-INIT.md。
''',
'docs/NATIVE-MECHANICS-NEXT.md': '''
## 2026-10-16 / 玩家 Base.Init 已返回，继续专用初始化

- 10条真实管理器→构造→RNG→Base.Init链回0x755b16；2条配置未就绪停0x40ea50。真实配置构造0x694230、配置查询/就绪门、从空容器到40点的增长和玩家0x7579c0已验证，不能再重复这些段刷进度。
- 重要语义校正：配置+0x24是shadowSize/100，Player为0.16；+0x4c是friction=1，不是速度。旧native-entity-init键名只在新模块显式映射，不据旧名推导移动。节点0x180/payload+0x18，构造存储0x168；XML赋值/暖资源/初始管理器仍夹具。实体HP10不是红心，active仍0，尚不能当完整合法玩家Update状态。
- 下一起点0x755b16：读取App+0x4b3e4日志参数→0xa112c0，随后Player+0x1508→0x9306c0容器处理及专用字段初始化。next-static只静态定位，不算执行。保留四RNG向量/形状/原始栈，核实前置字段；不得假返回日志、清空容器或绕过未解析的物品/玩家配置读取。
- 34专项、41782规则/69文件、Chromium10+2/10交互、正常RAF8秒及标准客户端两轮/五张已看截图通过。下一阶段完成Player.Init、管理器/世界登记后才回0x4186c0→0x782af0正常帧。完整输入外层时钟碰撞武器、冷资源/自然启动仍未知，Game/离线未接，0.14.0/五阶段pending不变。见NATIVE-PLAYER-BASE-INIT.md。
'''}
summary=dict(unit=unit['id'],recordedAt=datetime.now(timezone.utc).isoformat(),previousGoalTurn='progress',playableVersion='0.14.0',runtimeIntegrated=False,totalCases=12,phases=phases,baseInitReturns=10,playerInitCompletions=0,normalFrameReturns=0,nativeConfigConstructions=12,nativeShapeGrowthCalls=100,baseInstructions=e['baseInstructions'],configInstructions=e['configInstructions'],executedInstructions=e['executedInstructions'],newCodeBytes=sum(x['bytes'] for x in e['snippets'] if x['name'].startswith('player-base-')),loadedCodeRanges=len(e['snippets']),observedBranchDirections=sum(bool(x[k]) for x in e['branches'] for k in ['taken','notTaken']),totalBranchDirections=2*len(e['branches']),gameplayAdapters=[],xmlLoaderExecuted=False,semanticCorrections={'+0x24':'shadowSize / 100','+0x4c':'friction, not speed'},targetedNodeTests=34,ruleFiles=69,ruleTests=41782,browserChecks=10,chromiumComparisons=10,chromiumColdRejections=2,nativeMismatches=0,standardClientIterations=2,realtimeSeconds=browser['states']['realtime']['time'],realtimeKills=browser['states']['realtime']['kills'],normalRafManualTimeCalls=0,sourceHashesMatched=len(identity),servedUnchangedFiles=17,serviceHealth=health,serviceHealthVersionStale=True,originals=originals,artifact=dict(path=str(artifact),bytes=artifact.stat().st_size,sha256=sha(artifact),rebuiltThisUnit=False),naturalRunsThisUnit=0,offlineAcceptanceThisUnit=False,externalClaudeReview=False,newMilestonesAccepted=0,nativeFailedRuns=[],targetedFailedRuns=[],finalNativeRun=2,prototypeRefinement='Tightened Base.Init write guard after successful first run; repeated native execution and all rule/browser checks.',screenshotReview=shots,screenshotScope='Existing playable regression only, not native Player rendering',limits=['XML assignment, warm resources and initial manager remain prepared','Input beforeWords is actual pre-Base.Init snapshot, not a full independent Player constructor','Full Player.Init, manager/world registration, normal native frame incomplete','No Game integration or recovered complete input/clock/collision/weapon pipeline'],previousWorkUnchangedExceptNewLedgerEntries=True)
for n in tracked:assert (R/n).read_bytes()==(B/Path(n).name).read_bytes(),'Concurrent edit: '+n
(R/'migration-progress.json').write_bytes(data)
for n,text in entries.items():
 with (R/n).open('ab') as f:f.write(text.replace('\n','\r\n').encode('utf8'))
save('source-identity.json',identity);save('served-files.json',served);save('verification-summary.json',summary);save('changed-files.json',[dict(file=n,beforeSHA256=sha(B/Path(n).name),afterSHA256=sha(R/n)) for n in tracked])
files=['native-player-base-init.js','scripts/verify-native-player-base-init.py','test/native-player-base-init.test.mjs','qa/player-base-init-browser.mjs','qa/run-player-base-init.py','qa/record-player-base-init.py','qa/native-player-base-init-evidence.json','docs/NATIVE-PLAYER-BASE-INIT.md']+tracked+['scripts/'+n for n in e['dependencySha256']]+[x['path'] for x in previous if '/' not in x['path'] and x['path'].endswith('.js')]
files+=[x.relative_to(R).as_posix() for x in sorted(O.rglob('*')) if x.is_file() and 'before' not in x.relative_to(O).parts and x.name!='unit-files.json']
assert len(files)==len(set(files));save('unit-files.json',[dict(path=n,bytes=(R/n).stat().st_size,sha256=sha(R/n)) for n in files]);print(json.dumps(dict(recorded=unit['id'],tests=41782,sourceHashes=len(identity),manifestFiles=len(files),accepted=0)))
