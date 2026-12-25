"""One-time verified world registration ledger append, not release acceptance."""
from pathlib import Path
from datetime import datetime,timezone
import hashlib,json,urllib.request
R=Path(__file__).resolve().parents[1];O=R/'qa/native-world-register';B=O/'before'
def read(p):return json.loads(p.read_text(encoding='utf8'))
def sha(p):return hashlib.sha256(p.read_bytes()).hexdigest()
def save(n,v):(O/n).write_text(json.dumps(v,ensure_ascii=False,indent=2)+'\n',encoding='utf8')
tracked=['migration-progress.json','progress.md','docs/NATIVE-MECHANICS-NEXT.md']
for n in tracked:assert (R/n).read_bytes()==(B/Path(n).name).read_bytes(),'Concurrent edit/already recorded: '+n
p=read(R/'migration-progress.json');e=read(R/'qa/native-world-register-evidence.json');rules=read(O/'full-rules.json');browser=read(O/'browser/report.json');batch=read(O/'run-results.json');previous=read(R/'qa/native-image-bind/unit-files.json')
assert p['acceptedMilestones']==p['deliveryPercent']==p['lastDeliveredPercent']==0 and all(x['status']=='pending' for x in p['milestones'])
assert not any(x['id']=='native-world-register' for x in p['workUnits'])
assert len(rules)==60 and sum(x['tests'] for x in rules)==40970 and not any(x['exitCode'] for x in rules)
assert next(x for x in rules if 'native-world-register.test' in x['file'])['tests']==99
assert browser['native']['compared']==88 and not browser['native']['mismatches'] and len(browser['checks'])==10 and not browser['errors']
assert browser['normalRafManualCalls']==0 and browser['states']['realtime']['time']>=8 and browser['states']['realtime']['kills']>0
assert batch['browser']['exitCode']==batch['standard']['exitCode']==0 and batch['originals']['exitCode']==1
assert [e[k] for k in ['totalCases','executedInstructions','worldInstructions']]==[88,1383352,36187]
phases={k:sum(c['native']['steps'][-1]['phase']==k for c in e['cases']) for k in ['returned','logger','post-spawn-effect','active-spawn-event-query']};assert list(phases.values())==[79,5,3,1]
assert sum(len(c['native']['steps']) for c in e['cases'])==115
continuations=[c['continuation'] for c in e['cases'] if c['continuation']];assert len(continuations)==13 and sum(c['returned'] for c in continuations)==9 and sum(c['returned'] and c['factoryReturn']=='0x7033db' for c in continuations)==2
assert e['gameplayAdapters']==[] and e['generatorSha256']==sha(R/'scripts/verify-native-world-register.py')
for n,h in e['dependencySha256'].items():assert sha(R/'scripts'/n)==h
assert len(previous)==150 and all(sha(R/x['path'])==x['sha256'] for x in previous)
sources=[dict(path=r'F:\xuhuohua\isaac-re-analysis\native_target\isaac-ng.exe',sha256=e['peSha256']),dict(path=e['crtPath'],sha256=e['crtSha256'])]+read(O/'next-static.json')['sources']
for record in [e,read(R/'qa/native-image-bind-evidence.json'),read(R/'qa/native-effect-init-evidence.json')]:sources+=record['sourceFiles']+record.get('assets',[])
sources={x['path']:dict(path=x['path'],sha256=x['sha256']) for x in sources};identity=[dict(**x,matches=sha(Path(x['path']))==x['sha256']) for x in sources.values()];assert all(x['matches'] for x in identity)
served=[]
for x in read(R/'qa/v0.14.0/served-files.json'):
 local=sha(R/x['file'])
 with urllib.request.urlopen('http://127.0.0.1:8162/'+x['file'],timeout=10) as response:remote=hashlib.sha256(response.read()).hexdigest()
 served.append(dict(file=x['file'],sha256=local,unchangedFrom0140=local==x['sha256'],httpMatches=remote==local))
assert len(served)==17 and all(x['unchangedFrom0140'] and x['httpMatches'] for x in served)
for n in ['game.js','main.js','scripts/build-portable.mjs']:assert 'native-world-register' not in (R/n).read_text(encoding='utf8')
with urllib.request.urlopen('http://127.0.0.1:8162/native-world-register.js',timeout=10) as response:assert hashlib.sha256(response.read()).hexdigest()==sha(R/'native-world-register.js')
with urllib.request.urlopen('http://127.0.0.1:8162/health',timeout=10) as response:health=json.load(response)
originals=read(R/'qa/originals-verification.json');assert originals==read(R/'qa/v0.14.0/verification-summary.json')['originals']
artifact=R/'SKYFALL-DESCENT.html';assert artifact.stat().st_size==3854740 and sha(artifact)=='5cafe50060e61d99640b20703cea4ec6ffef9f56b21965037719fe0edbba0c24'
shots=['browser/01-combat.png','browser/02-corridor.png','browser/03-chinese.png','browser/04-realtime.png','standard-client/shot-1.png'];assert all((O/n).is_file() for n in shots)
unit=dict(id='native-world-register',status='verified-prepared-world-lists-sort-cache-invalidation-and-original-factory-return',source='docs/NATIVE-WORLD-REGISTER.md',verification='qa/native-world-register/verification-summary.json',nativeCases=88,nativeSteps=115,sameStackContinuations=13,factoryReturns=9,deathCallerReturns=2,nativeMismatches=0,tests=99,browserChecks=10,browserNativeComparisons=88,runtimeIntegrated=False,acceptedMilestonesAdded=0)
next_work='世界登记/原始排序/非空查询缓存失效及工厂尾段已核验88例115次；13同栈续接9返回，其中2条死亡首碎片回到实际0x7033db，见docs/NATIVE-WORLD-REGISTER.md。下一单元0x7033db→VCRUNTIME140.dll!__RTDynamicCast(IAT0xb18740)→SetColor0x6b2fa0→首次Effect.Update0x5d4380→0x70344e后续发射/RNG；不得直接返回cast输入或跳过初次Update。Update有函数元数据但无独立伪代码，next-static记录原始前缀。额外特效0x7079c0、活跃事件0x9e24a0、水花音频、冷资源/纹理和完整输入时钟移动碰撞武器仍未闭合。Game未接，0.14.0/五阶段pending不变，不重复登记/排序刷进度。'
status=p['nativeEngineStatus']+' Prepared original world registration, per-class sort/predicates, owned query-cache deletion and factory tail now verified (88 cases/115 calls), with 9 factory returns including 2 real death-emitter caller returns at 0x7033db. Extra-spawn/event hooks are true stops; RTTI cast, first Effect.Update, subsequent emissions, natural scheduling and runtime integration remain incomplete.'
data=(B/'migration-progress.json').read_bytes()
for key,value in [('nextWork',next_work),('nativeEngineStatus',status)]:
 old=json.dumps(p[key],ensure_ascii=False).encode('utf8');assert data.count(old)==1;data=data.replace(old,json.dumps(value,ensure_ascii=False).encode('utf8'))
marker=b'\r\n  ],\r\n  "playableVersion"';assert data.count(marker)==1;entry='\r\n'.join('    '+x for x in json.dumps(unit,ensure_ascii=False,indent=2).splitlines()).encode('utf8');data=data.replace(marker,b',\r\n'+entry+marker);assert json.loads(data)['workUnits'][-1]==unit
entries={
'progress.md':'''\n## 2026-10-16 / 原生世界登记与工厂真实返回

- 上轮图像绑定为progress。本轮native-world-register.js核验88例115调用：真实列表、活动标记、每类虚表判定/排序、非空查询缓存失效与工厂尾段。13同栈续接中9返回，2条死亡首碎片回原始0x7033db，其余返回测试调用者；ESP/SEH/EAX及完整MT核对通过。
- 79组最终返回、5组容量日志/3组额外特效/1组活跃事件查询真停止。重复登记移除全部旧更新项、同key前插、ID/计数回绕、精确/通配缓存失效及payload所有权均有反例；左右删除旋转各1次，固定UCRT floor真实执行但只限明确feature和有限输入。
- 初次原型4条phase=null是旧停止标记截断，不算通过，已保留并加断言；另1次漏载玩家真实判定后补齐。最终native-run-6，99专项、40970规则/60文件、Chromium88零差异及10交互、正常RAF8秒/3击杀、标准客户端两轮、五张截图实际检查通过。
- 1383352总指令，登记/尾段36187；890/4142分支方向非完成率。上轮150文件一致后写台账；17服务文件与离线HTML SHA不变，原件101未变+同一8历史差异。无新自然通关/断网节点验收、Claude外审、服务、代理、对话、部署或花费。
- 下一步0x7033db动态类型转换→0x6b2fa0颜色→0x5d4380首次Update→后续发射RNG。Update有函数元数据但无独立伪代码文件，原始前缀已记录，不能杜撰源码/跳过调用。Game未接、0.14.0/内容/五阶段pending不变，完整输入时钟移动碰撞武器仍未闭合。见docs/NATIVE-WORLD-REGISTER.md。
''',
'docs/NATIVE-MECHANICS-NEXT.md':'''\n## 2026-10-16 / 世界登记完成准备态闭环，继续首次Update

- native-world-register.js对齐88例115调用；13同栈续接9真实工厂返回，含2条死亡碎片回0x7033db。普通/优先/更新/排序列表、虚表敌人/Boss判定、非空查询缓存删除/释放/旋转已核验，详见NATIVE-WORLD-REGISTER.md，不重复旧段刷进度。
- 下一实际入口0x7033db：0xaf08b1→VCRUNTIME140.dll!__RTDynamicCast(IAT0xb18740)，SetColor0x6b2fa0、0x410字段/世界标志、Effect.Update0x5d4380、0x70344e循环与后续RNG。Update有metadata但无独立伪代码，next-static保留原始前缀/范围；不直接返回cast输入或假设初次Update无副作用。
- 5例容量日志、3例额外生成0x7079c0、1例事件查询0x9e24a0真停止；仍有暖缓存/列表/禁用Lua/CRT feature准备条件，不是自然世界初始化。水花音频、冷资源/纹理、活动回调、完整输入时钟移动碰撞武器未闭合。
- 99专项、40970规则/60文件、Chromium88与10交互、正常RAF8秒、标准客户端两轮、五张截图通过。保留phase=null旧停止原型与缺少玩家判定失败并修复；Game/离线未接，0.14.0/五阶段pending不变，无新自然通关或断网验收。
'''}
summary=dict(unit=unit['id'],recordedAt=datetime.now(timezone.utc).isoformat(),previousGoalTurn='progress',playableVersion='0.14.0',runtimeIntegrated=False,totalCases=88,totalSteps=115,phases=phases,sameStackContinuations=13,factoryReturns=9,deathCallerReturns=2,executedInstructions=e['executedInstructions'],worldInstructions=e['worldInstructions'],helperCalls=e['helperCalls'],crtFloor=e['crtFloor'],gameplayAdapters=[],loadedCodeRanges=len(e['snippets']),loadedCodeBytes=sum(x['bytes'] for x in e['snippets']),observedBranchDirections=sum(bool(x[k]) for x in e['branches'] for k in ['taken','notTaken']),totalBranchDirections=2*len(e['branches']),targetedNodeTests=99,ruleFiles=60,ruleTests=40970,browserChecks=10,chromiumComparisons=88,nativeMismatches=0,standardClientIterations=2,realtimeSeconds=browser['states']['realtime']['time'],normalRafManualTimeCalls=0,sourceHashesMatched=len(identity),servedUnchangedFiles=17,serviceHealth=health,originals=originals,artifact=dict(path=str(artifact),bytes=artifact.stat().st_size,sha256=sha(artifact),rebuiltThisUnit=False),naturalRunsThisUnit=0,offlineAcceptanceThisUnit=False,externalClaudeReview=False,newMilestonesAccepted=0,invalidPrototypeRuns=1,nativeRunFailures=1,firstTargetedFailures=0,screenshotReview=shots,limits=['Prepared world lists/caches and warm resources, not live original world startup','Explicit finite CRT feature branch and OS performance timer services are not natural clocks','Extra spawn/event queries, RTTI cast, first Effect.Update and later emitter RNG not continued','No runtime integration or complete input/clock/collision/weapon pipeline'],previousWorkUnchangedExceptNewLedgerEntries=True)
for n in tracked:assert (R/n).read_bytes()==(B/Path(n).name).read_bytes(),'Concurrent edit: '+n
(R/'migration-progress.json').write_bytes(data)
for n,text in entries.items():
 with (R/n).open('ab') as f:f.write(text.encode('utf8'))
save('source-identity.json',identity);save('served-files.json',served);save('verification-summary.json',summary);save('changed-files.json',[dict(file=n,beforeSHA256=sha(B/Path(n).name),afterSHA256=sha(R/n)) for n in tracked])
files=['native-world-register.js','scripts/verify-native-world-register.py','test/native-world-register.test.mjs','qa/world-register-browser.mjs','qa/run-world-register.py','qa/record-world-register.py','qa/native-world-register-evidence.json','docs/NATIVE-WORLD-REGISTER.md']+tracked+['scripts/'+n for n in e['dependencySha256']]+[x['path'] for x in previous if '/' not in x['path'] and x['path'].endswith('.js')]
files+=[x.relative_to(R).as_posix() for x in sorted(O.rglob('*')) if x.is_file() and 'before' not in x.relative_to(O).parts and x.name!='unit-files.json']
assert len(files)==len(set(files));save('unit-files.json',[dict(path=n,bytes=(R/n).stat().st_size,sha256=sha(R/n)) for n in files]);print(json.dumps(dict(recorded=unit['id'],tests=40970,sourceHashes=len(identity),manifestFiles=len(files),accepted=0)))
