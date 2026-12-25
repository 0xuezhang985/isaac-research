"""Append verified Init-prefix evidence once; never accepts a milestone."""
from pathlib import Path
from datetime import datetime, timezone
import hashlib, json, urllib.request
R=Path(__file__).resolve().parents[1];O=R/'qa/native-player-init-rng';B=O/'before'
def read(p):return json.loads(p.read_text(encoding='utf8'))
def sha(p):return hashlib.sha256(p.read_bytes()).hexdigest()
def save(name,value):(O/name).write_text(json.dumps(value,ensure_ascii=False,indent=2)+'\n',encoding='utf8')
tracked=['migration-progress.json','progress.md','docs/NATIVE-MECHANICS-NEXT.md']
for n in tracked:assert (R/n).read_bytes()==(B/Path(n).name).read_bytes(),'Concurrent edit/already recorded: '+n
p=read(R/'migration-progress.json');e=read(R/'qa/native-player-init-rng-evidence.json');rules=read(O/'full-rules.json');browser=read(O/'browser/report.json');batch=read(O/'run-results.json');previous=read(R/'qa/native-player-entry/unit-files.json')
assert p['acceptedMilestones']==p['deliveryPercent']==p['lastDeliveredPercent']==0 and len(p['milestones'])==5 and all(x['status']=='pending' for x in p['milestones'])
assert not any(x['id']=='native-player-init-rng' for x in p['workUnits'])
assert len(rules)==68 and sum(x['tests'] for x in rules)==41748 and not any(x['exitCode'] for x in rules)
assert next(x for x in rules if 'native-player-init-rng.test' in x['file'])['tests']==37
assert browser['native']==dict(compared=15,boundaries=1,mismatches=[]) and len(browser['checks'])==10 and not browser['errors']
assert browser['normalRafManualCalls']==0 and browser['states']['realtime']['time']>=8 and browser['states']['realtime']['kills']>0
assert batch['browser']['exitCode']==batch['standard']['exitCode']==0 and batch['originals']['exitCode']==1
assert not list((O/'standard-client').glob('errors*.json'))
assert [e[k] for k in ['totalCases','initInstructions','executedInstructions']]==[16,986086,7328518]
phases={k:sum(c['native']['phase']==k for c in e['cases']) for k in {c['native']['phase'] for c in e['cases']}}
assert phases=={'base-init':15,'unrecovered-call':1}
records=sum(sum(v['size'] for v in c['native']['vectors']) for c in e['cases']);growth=sum(len(c['native']['growth']) for c in e['cases']);assert records==16161 and growth==810
assert [x['span'] for x in e['sourceExtents']]==[733,190,50,98]
for c in e['cases']:
 n=c['native'];assert n['rngUnchanged'] and n['redzonesUnchanged'] and n['tablesUnchanged'] and n['sharedDefinitionsUnchanged'] and n['configRecordsRead']==0
 if c['input']['seed']:
  assert n['boundary']=='0x6a93a0' and n['projection'] is not None
  assert n['continuation']['returnAddress']=='0x755b16' and n['continuation']['constructorStackReturn']=='0x9b9035'
  assert len(n['allocations'])-len(n['frees'])==4 and n['continuation']['managerCount']==1
 else:assert n['boundary']=='0xa112c0' and n['projection'] is None and not n['growth']
assert e['gameplayAdapters']==[] and e['generatorSha256']==sha(R/'scripts/verify-native-player-init-rng.py')
for n,h in e['dependencySha256'].items():assert sha(R/'scripts'/n)==h
assert len(previous)==153 and all(sha(R/x['path'])==x['sha256'] for x in previous)
sources=read(R/'qa/native-player-entry/source-identity.json')+e['sourceFiles']+read(O/'next-static.json')['sources'];sources={x['path']:dict(path=x['path'],sha256=x['sha256']) for x in sources}
identity=[dict(**x,matches=sha(Path(x['path']))==x['sha256']) for x in sources.values()];assert all(x['matches'] for x in identity)
served=[]
for x in read(R/'qa/v0.14.0/served-files.json'):
 local=sha(R/x['file'])
 with urllib.request.urlopen('http://127.0.0.1:8162/'+x['file'],timeout=10) as response:remote=hashlib.sha256(response.read()).hexdigest()
 served.append(dict(file=x['file'],sha256=local,unchangedFrom0140=local==x['sha256'],httpMatches=remote==local))
assert len(served)==17 and all(x['unchangedFrom0140'] and x['httpMatches'] for x in served)
for n in ['game.js','main.js','scripts/build-portable.mjs']:assert 'native-player-init-rng' not in (R/n).read_text(encoding='utf8')
with urllib.request.urlopen('http://127.0.0.1:8162/native-player-init-rng.js',timeout=10) as response:assert hashlib.sha256(response.read()).hexdigest()==sha(R/'native-player-init-rng.js')
with urllib.request.urlopen('http://127.0.0.1:8162/health',timeout=10) as response:health=json.load(response)
originals=read(R/'qa/originals-verification.json');assert originals==read(R/'qa/v0.14.0/verification-summary.json')['originals']
artifact=R/'SKYFALL-DESCENT.html';assert artifact.stat().st_size==3854740 and sha(artifact)=='5cafe50060e61d99640b20703cea4ec6ffef9f56b21965037719fe0edbba0c24'
shots=['browser/01-combat.png','browser/02-corridor.png','browser/03-chinese.png','browser/04-realtime.png','standard-client/shot-1.png'];assert all((O/n).is_file() for n in shots)
unit=dict(id='native-player-init-rng',status='verified-same-stack-init-rng-growth-and-base-init-entry',source='docs/NATIVE-PLAYER-INIT-RNG.md',verification='qa/native-player-init-rng/verification-summary.json',nativeCases=16,baseInitStops=15,zeroSeedStops=1,generatedRngRecords=records,nativeGrowthCalls=growth,playerInitCompletions=0,normalFrameReturns=0,nativeMismatches=0,tests=37,browserChecks=10,browserNativeComparisons=15,runtimeIntegrated=False,acceptedMilestonesAdded=0)
next_work='真实管理器→构造→Player.Init种子前缀已续接，15非零种子链到Base.Init 0x6a93a0，返回地址0x755b16，四RNG向量实际扩容/复制/释放，不能重置它们。校正首向量begin/end/cap为+1770/+1774/+1778。下一单元保持该原始栈，先按Player实体XML补足真实配置字段并追0x6a98b0配置查询/就绪门、半径10/质量5/摩擦1/40碰撞点的真实形状增长；虚表+60是玩家0x7579c0，不能套用Effect颜色重置。配置表跨度733/190/50/98有原加载器静态常量支持，但内容/暖资源仍准备态，不算加载器执行。随后完整Player.Init、管理器尾段/世界登记，再接0x4186c0→0x782af0正常帧。完整输入时钟碰撞武器、冷资源/自然启动与Game集成仍未闭合。0.14.0/五阶段pending不变。见docs/NATIVE-PLAYER-INIT-RNG.md。'
status=p['nativeEngineStatus']+' Actual manager/constructor/Player.Init stacks now execute the four RNG-table loops and real aligned vector growth/free, reaching Base.Init 0x6a93a0 in 15 cases; a zero seed stops at the real logger. 16161 records and 810 growth calls match independent projections. Config extents are explicit fixtures supported by original loader constants; content reads are guarded and no XML loader is executed. Full Player.Init, player-specific configuration/shape/color reset, manager return, normal world frame and full input/clock/collision/weapon runtime integration remain incomplete.'
data=(B/'migration-progress.json').read_bytes()
for key,value in [('nextWork',next_work),('nativeEngineStatus',status)]:
 old=json.dumps(p[key],ensure_ascii=False).encode('utf8');assert data.count(old)==1;data=data.replace(old,json.dumps(value,ensure_ascii=False).encode('utf8'))
marker=b'\r\n  ],\r\n  "playableVersion"';assert data.count(marker)==1
entry='\r\n'.join('    '+x for x in json.dumps(unit,ensure_ascii=False,indent=2).splitlines()).encode('utf8');data=data.replace(marker,b',\r\n'+entry+marker)
updated=json.loads(data);assert updated['workUnits']==p['workUnits']+[unit]
assert {k:v for k,v in updated.items() if k not in ['workUnits','nextWork','nativeEngineStatus']}=={k:v for k,v in p.items() if k not in ['workUnits','nextWork','nativeEngineStatus']}
entries={
'progress.md': '''
## 2026-10-16 / 玩家 Init 四组种子表与真实扩容

- 从原管理器/构造调用栈继续0x755470及0x4b39b0，16例：15条到Base.Init 0x6a93a0入口、1条零种子停真实日志0xa112c0。16161记录、810实际扩容/复制/精确释放，与独立模型零差异；没有预填RNG容量或清空物品表。Init阶段986086指令、总7328518，不能算引擎恢复率。
- 原文件与加载器静态常量确认跨度733收藏品/190饰品/50药丸/98卡牌，保留空槽；首向量实际begin/end/cap为+1770/+1774/+1778，校正上轮下一步偏移文字。首次无类型原型第三/四长度为98/50，正式核对后改为50/98并重跑，不沿用原型冒充正式证据。配置内容仍A5夹具且禁止原生读取，未执行加载器。
- 37专项、41748完整规则/68文件、Chromium15差分+1零种子拒绝/10交互、正常RAF8秒3击杀、标准客户端两轮、五张截图实际查看。原生/专项无失败，四个有效缓冲/32字节对齐/未用容量/共享资源/MT均核对。上轮153文件、17服务文件/离线SHA、原件101未变+同一8历史差异核对通过。
- 下一入口0x6a93a0，保留原栈、四个已构造向量和原管理器；按实际XML补玩家配置，追0x6a98b0及40点形状、玩家独有0x7579c0颜色重置，再回0x755b16继续Init。Base.Init未执行完成，完整初始化/正常帧/输入时钟碰撞武器仍未知；Game/离线未接，0.14.0和五阶段pending不变，无自然通关/断网新验收。见docs/NATIVE-PLAYER-INIT-RNG.md。
''',
'docs/NATIVE-MECHANICS-NEXT.md': '''
## 2026-10-16 / Init 种子前缀已闭合，下一步为玩家 Base.Init 与配置

- 真实0x9b8f40→构造→0x755470已执行四组非空表的种子/增长循环，15条到0x6a93a0，实际返回0x755b16；一条零种子真实停0xa112c0。第五根种子不受表长度变化影响，兄弟流前缀独立，MT未动。保留这些现场，不重播种、不预填或清空向量。
- 校正第一个RNG向量为begin+1770/end+1774/cap+1778；四跨度733/190/50/98对应收藏品/饰品/药丸/卡牌。源码常量静态核对不等于XML加载执行；表内容A5/读取防护、暖资源和初始管理器仍夹具。正式证据已纠正首次原型药丸/卡牌长度顺序。
- 下一单元原Base.Init 0x6a93a0→虚表+64的0x6a98b0，配置查询/就绪门及玩家半径10、质量5、摩擦1、40点形状；当前构造配置仅局部字段，须按原XML补证，不能把零填充当合法数据。虚表+60实际是0x7579c0，不可用Effect的0x6ac6e0替换；实体baseHP不等于玩家红心。next-static的配置/虚表仅静态来源。
- 完成Base.Init后回0x755b16继续玩家专用字段，再完整管理器/世界登记和0x4186c0→0x782af0正常帧。37专项、41748规则/68文件、Chromium15+1/10交互、正常RAF8秒、标准客户端两轮及五张已看截图通过。未接Game/离线、不计角色道具数、不验收节点，0.14.0及五阶段pending不变。详见NATIVE-PLAYER-INIT-RNG.md。
'''}
summary=dict(unit=unit['id'],recordedAt=datetime.now(timezone.utc).isoformat(),previousGoalTurn='progress',playableVersion='0.14.0',runtimeIntegrated=False,totalCases=16,phases=phases,baseInitStops=15,playerInitCompletions=0,normalFrameReturns=0,generatedRngRecords=records,nativeGrowthCalls=growth,initInstructions=e['initInstructions'],executedInstructions=e['executedInstructions'],newCodeBytes=sum(x['bytes'] for x in e['snippets'] if x['name'].startswith('player-init-')),loadedCodeRanges=len(e['snippets']),observedBranchDirections=sum(bool(x[k]) for x in e['branches'] for k in ['taken','notTaken']),totalBranchDirections=2*len(e['branches']),gameplayAdapters=[],configLoadersExecuted=False,configRecordReads=0,targetedNodeTests=37,ruleFiles=68,ruleTests=41748,browserChecks=10,chromiumComparisons=15,chromiumZeroSeedRejections=1,nativeMismatches=0,standardClientIterations=2,realtimeSeconds=browser['states']['realtime']['time'],realtimeKills=browser['states']['realtime']['kills'],normalRafManualTimeCalls=0,sourceHashesMatched=len(identity),servedUnchangedFiles=17,serviceHealth=health,serviceHealthVersionStale=True,originals=originals,artifact=dict(path=str(artifact),bytes=artifact.stat().st_size,sha256=sha(artifact),rebuiltThisUnit=False),naturalRunsThisUnit=0,offlineAcceptanceThisUnit=False,externalClaudeReview=False,newMilestonesAccepted=0,nativeFailedRuns=[],targetedFailedRuns=[],finalNativeRun=2,prototypeRefinement='Initial untyped prototype used 98/50 for last two spans; original loader verified pill/card order and final evidence uses 50/98.',screenshotReview=shots,screenshotScope='Existing playable regression only, not native player rendering',limits=['Config extents only; original loading not executed and pointer contents are unreadable fixtures','Warm resources and initial manager remain prepared','Base.Init, full Player.Init, manager return and normal world frame incomplete','No Game integration or recovered input/clock/collision/weapon pipeline'],previousWorkUnchangedExceptNewLedgerEntries=True)
for n in tracked:assert (R/n).read_bytes()==(B/Path(n).name).read_bytes(),'Concurrent edit: '+n
(R/'migration-progress.json').write_bytes(data)
for n,text in entries.items():
 with (R/n).open('ab') as f:f.write(text.replace('\n','\r\n').encode('utf8'))
save('source-identity.json',identity);save('served-files.json',served);save('verification-summary.json',summary);save('changed-files.json',[dict(file=n,beforeSHA256=sha(B/Path(n).name),afterSHA256=sha(R/n)) for n in tracked])
files=['native-player-init-rng.js','scripts/verify-native-player-init-rng.py','test/native-player-init-rng.test.mjs','qa/player-init-rng-browser.mjs','qa/run-player-init-rng.py','qa/record-player-init-rng.py','qa/native-player-init-rng-evidence.json','docs/NATIVE-PLAYER-INIT-RNG.md']+tracked+['scripts/'+n for n in e['dependencySha256']]+[x['path'] for x in previous if '/' not in x['path'] and x['path'].endswith('.js')]
files+=[x.relative_to(R).as_posix() for x in sorted(O.rglob('*')) if x.is_file() and 'before' not in x.relative_to(O).parts and x.name!='unit-files.json']
assert len(files)==len(set(files));save('unit-files.json',[dict(path=n,bytes=(R/n).stat().st_size,sha256=sha(R/n)) for n in files]);print(json.dumps(dict(recorded=unit['id'],tests=41748,sourceHashes=len(identity),manifestFiles=len(files),accepted=0)))
