"""One-time evidence recorder after tests and actual screenshot inspection."""
from pathlib import Path
from datetime import datetime,timezone
import hashlib,json,urllib.request

R=Path(__file__).resolve().parents[1];O=R/'qa/native-global-rng';B=O/'before'
def read(path):return json.loads(path.read_text(encoding='utf8'))
def sha(path):return hashlib.sha256(path.read_bytes()).hexdigest()
def save(name,value):(O/name).write_text(json.dumps(value,ensure_ascii=False,indent=2)+'\n',encoding='utf8')

tracked=['migration-progress.json','progress.md','docs/NATIVE-MECHANICS-NEXT.md']
for name in tracked:assert (R/name).read_bytes()==(B/name).read_bytes(),'Concurrent edit/already recorded: '+name
progress=read(R/'migration-progress.json');proof=read(R/'qa/native-global-rng-evidence.json')
rules=read(O/'full-rules.json');browser=read(O/'browser/report.json');batch=read(O/'run-results.json')
assert progress['acceptedMilestones']==0 and all(x['status']=='pending' for x in progress['milestones'])
assert not any(x['id']=='native-global-rng' for x in progress['workUnits'])
assert len(rules)==46 and sum(x['tests'] for x in rules)==37557 and not any(x['exitCode'] for x in rules)
assert browser['native']['compared']==240 and browser['native']['draws']==2337 and not browser['native']['mismatches']
assert len(browser['checks'])==10 and not browser['errors'] and browser['normalRafManualCalls']==0 and browser['states']['realtime']['time']>=8
assert batch['browser']['exitCode']==batch['standard']['exitCode']==0 and batch['originals']['exitCode']==1
assert [proof[k] for k in ['seedCaseCount','sequenceCaseCount','drawCount','floatCaseCount','executedInstructions']]==[32,68,2337,140,1160760]
assert proof['generatorSha256']==sha(R/'scripts/verify-native-global-rng.py')
for name,expected in proof['dependencySha256'].items():assert sha(R/'scripts'/name)==expected
observed=sum(bool(x[k]) for x in proof['branches'] for k in ['taken','notTaken'])
assert observed==17 and len(proof['branches'])*2==20
sources=[dict(path=r'F:\xuhuohua\isaac-re-analysis\native_target\isaac-ng.exe',sha256=proof['peSha256'])]+proof['sourceFiles']
identity=[dict(**x,matches=sha(Path(x['path']))==x['sha256']) for x in sources]
assert len(identity)==4 and all(x['matches'] for x in identity)
previous=read(R/'qa/native-movement-actions/unit-files.json')
assert all(sha(R/x['path'])==x['sha256'] for x in previous),'Prior work changed during this unit'
assert (R/'scripts/native_query_harness.py').read_bytes()==(R/'qa/native-movement-effects/before/scripts/native_query_harness.py').read_bytes()
served=[]
for row in read(R/'qa/v0.14.0/served-files.json'):
 local=sha(R/row['file'])
 with urllib.request.urlopen('http://127.0.0.1:8162/'+row['file'],timeout=10) as response:remote=hashlib.sha256(response.read()).hexdigest()
 served.append(dict(file=row['file'],sha256=local,unchangedFrom0140=local==row['sha256'],httpMatches=remote==local))
assert len(served)==17 and all(x['unchangedFrom0140'] and x['httpMatches'] for x in served)
for name in ['game.js','main.js','scripts/build-portable.mjs']:assert 'native-global-rng' not in (R/name).read_text(encoding='utf8')
with urllib.request.urlopen('http://127.0.0.1:8162/native-global-rng.js',timeout=10) as response:assert hashlib.sha256(response.read()).hexdigest()==sha(R/'native-global-rng.js')
with urllib.request.urlopen('http://127.0.0.1:8162/health',timeout=10) as response:health=json.load(response)
originals=read(R/'qa/originals-verification.json');assert originals==read(R/'qa/v0.14.0/verification-summary.json')['originals']
artifact=R/'SKYFALL-DESCENT.html';assert artifact.stat().st_size==3854740 and sha(artifact)=='5cafe50060e61d99640b20703cea4ec6ffef9f56b21965037719fe0edbba0c24'

unit=dict(id='native-global-rng',status='verified-normal-global-rng-with-explicit-memory-and-os-trace-services',source='docs/NATIVE-GLOBAL-RNG.md',verification='qa/native-global-rng/verification-summary.json',seedCases=32,sequenceCases=68,nativeDraws=2337,floatCases=140,nativeMismatches=0,tests=248,browserChecks=10,browserNativeComparisons=240,runtimeIntegrated=False,acceptedMilestonesAdded=0)
next_work='移动中段0x77a460..0x77ae15静态调用已记录；本轮先补齐其新暴露的0x6eef60全局RNG依赖：32种子、68状态序列/2337次完整普通路径抽取、140浮点转换；见docs/NATIVE-GLOBAL-RNG.md。它不同于道具RNG，uint32转float可等于1。下一单元复用此源，恢复动画请求、594周期/方向/三角函数、粒子构造/缩放/伤害与立即更新；不能假定构造/更新不消耗全局RNG。中段和完整移动/正常插值/碰撞仍未闭环，未接Game，0.14.0与五阶段pending不变。'
status=progress['nativeEngineStatus'].replace('intervening effect/animation/Jupiter segment, device input, full position/collision and normal/interpolated composition still incomplete','normal global RNG seed/state/output plus native log path verified with explicit memory/OS services; intervening effect/animation/Jupiter composition, device input, full position/collision and normal/interpolated composition still incomplete')
assert status!=progress['nativeEngineStatus']
data=(B/'migration-progress.json').read_bytes()
for key,value in [('nextWork',next_work),('nativeEngineStatus',status)]:
 old=json.dumps(progress[key],ensure_ascii=False).encode('utf8');assert data.count(old)==1;data=data.replace(old,json.dumps(value,ensure_ascii=False).encode('utf8'))
marker=b'\r\n  ],\r\n  "playableVersion"';assert data.count(marker)==1
encoded='\r\n'.join('    '+line for line in json.dumps(unit,ensure_ascii=False,indent=2).splitlines()).encode('utf8')
data=data.replace(marker,b',\r\n'+encoded+marker);assert json.loads(data)['workUnits'][-1]==unit
entries={
'progress.md':'''\n## 2026-10-16 / Jupiter依赖的全局随机数恢复（独立取证）

- 上一轮动作尾段为progress；继续中段发现0x6eef60是独立624字全局RNG而非道具RNG，先补齐依赖而非塞入固定随机值。新增native-global-rng.js：真实种子、默认5489、状态推进/恢复、uint32转float；未把静态中段当完整执行。
- 原始种子与完整普通抽取函数含日志链表/清理执行，只有标准零填充/模拟堆分配释放/OS栈记录四项服务适配。32种子、68序列/2337抽取、140转换、1160760指令回调；248专项与37557完整规则/46文件、Chromium240及10交互全部通过。
- 确认float32先舍入可让最大uint32映射到1，不套Math.random的[0,1)语义。原始模式字节未落盘，首轮元数据读取失败已保留；普通模式显式准备，CRT-rand/分配失败/原始线程与种子生命周期仍未知。17/20分支方向不等于全覆盖。
- 标准客户端两轮、正常RAF八秒、实际五张截图检查通过；4来源、17服务文件一致，原件101未变+同一8历史差异。0.14.0/单HTML未改，SHA256仍5cafe50060e61d99640b20703cea4ec6ffef9f56b21965037719fe0edbba0c24；未做新自然通关/断网节点验收。
- 下一步复用本全局源完成中段动画、Jupiter周期/方向/数学/粒子及立即更新，保留可能的额外随机消费。5角色29效果8怪3Boss与五阶段pending不变，无节点交付/新服务/代理/对话/部署/花费/外部Claude审核。
''',
'docs/NATIVE-MECHANICS-NEXT.md':'''\n## 2026-10-16 / 中段全局RNG依赖已核验

- 0x77a460..0x77ae15静态原始调用保留在qa/native-movement-effects/static-boundaries.json，尚未完整回放。新发现粒子使用0x6eef60全局RNG，非0x7e9020道具RNG；本轮native-global-rng.js已核验其种子/默认种子/状态推进和原生日志路径，详见NATIVE-GLOBAL-RNG.md。
- 32种子、68状态序列/2337抽取、140转换；uint32先转float32再乘2^-32可等于1。普通模式显式准备；CRT-rand、原始堆/OS栈、启动/线程/调用顺序未恢复，不能直接替换demo随机源。
- 下一单元继续动画0x759f50、Jupiter周期0x6ac760/方向/精确三角函数和两次0x428b20构造、虚表立即更新，复用本RNG并检查这些提供者是否额外消耗随机数；不得先假设它们无副作用。完整中段、真实输入/时钟/碰撞仍未闭环。
- 248专项、37557完整规则/46文件、Chromium240及10交互通过；未接Game/构建，0.14.0及五阶段pending不变，不重复本轮已闭合的随机算术刷进度。
'''}
summary=dict(unit=unit['id'],recordedAt=datetime.now(timezone.utc).isoformat(),previousGoalTurn='progress',playableVersion='0.14.0',runtimeIntegrated=False,seedCases=32,sequenceCases=68,nativeDraws=2337,floatCases=140,executedInstructionCallbacks=1160760,codeBytes=736,adapters=proof['adapters'],limits=proof['limits'],fileImageGlobals=proof['fileImageGlobals'],serviceCounts=proof['serviceCounts'],targetedNodeTests=248,ruleFiles=46,ruleTests=37557,browserChecks=10,chromiumComparisons=240,nativeMismatches=0,observedBranchDirections=17,totalBranchDirections=20,standardClientIterations=2,realtimeSeconds=browser['states']['realtime']['time'],normalRafManualTimeCalls=0,sourceHashesMatched=4,servedUnchangedFiles=17,serviceHealth=health,originals=originals,artifact=dict(path=str(artifact),bytes=artifact.stat().st_size,sha256=sha(artifact),rebuiltThisUnit=False),naturalRunsThisUnit=0,offlineAcceptanceThisUnit=False,externalClaudeReview=False,newMilestonesAccepted=0,retainedFailures=['native-attempt-1.txt'],screenshotReview=['browser/01-combat.png','browser/02-corridor.png','browser/03-chinese.png','browser/04-realtime.png','standard-client/shot-1.png'],previousWorkUnchangedExceptNewLedgerEntries=True)
for name in tracked:assert (R/name).read_bytes()==(B/name).read_bytes(),'Concurrent edit: '+name
(R/'migration-progress.json').write_bytes(data)
for name,text in entries.items():
 with (R/name).open('ab') as handle:handle.write(text.encode('utf8'))
save('source-identity.json',identity);save('served-files.json',served);save('verification-summary.json',summary)
save('changed-files.json',[dict(file=name,beforeSHA256=sha(B/name),afterSHA256=sha(R/name)) for name in tracked])
files=['native-global-rng.js','scripts/verify-native-global-rng.py','scripts/verify-native-movement.py','test/native-global-rng.test.mjs','qa/global-rng-browser.mjs','qa/run-global-rng.py','qa/record-global-rng.py','qa/native-global-rng-evidence.json','qa/native-movement-effects/static-boundaries.json','docs/NATIVE-GLOBAL-RNG.md']+tracked
files += [p.relative_to(R).as_posix() for p in sorted(O.rglob('*')) if p.is_file() and 'before' not in p.relative_to(O).parts and p.name!='unit-files.json']
save('unit-files.json',[dict(path=f,bytes=(R/f).stat().st_size,sha256=sha(R/f)) for f in files])
print(json.dumps(dict(recorded=unit['id'],rules=37557,browserChecks=10,sourceHashes=4,accepted=0)))
