"""One-time Effect initialization evidence recorder; no release or acceptance."""
from pathlib import Path
from datetime import datetime,timezone
import hashlib,json,urllib.request
R=Path(__file__).resolve().parents[1];O=R/'qa/native-effect-init';B=O/'before'
def read(p):return json.loads(p.read_text(encoding='utf8'))
def sha(p):return hashlib.sha256(p.read_bytes()).hexdigest()
def save(n,v):(O/n).write_text(json.dumps(v,ensure_ascii=False,indent=2)+'\n',encoding='utf8')
tracked=['migration-progress.json','progress.md','docs/NATIVE-MECHANICS-NEXT.md']
for n in tracked:assert (R/n).read_bytes()==(B/Path(n).name).read_bytes(),'Concurrent edit/already recorded: '+n
p=read(R/'migration-progress.json');e=read(R/'qa/native-effect-init-evidence.json');rules=read(O/'full-rules.json');browser=read(O/'browser/report.json');batch=read(O/'run-results.json')
assert p['acceptedMilestones']==p['deliveryPercent']==p['lastDeliveredPercent']==0 and all(x['status']=='pending' for x in p['milestones'])
assert not any(x['id']=='native-effect-init' for x in p['workUnits'])
assert len(rules)==58 and sum(x['tests'] for x in rules)==40818 and not any(x['exitCode'] for x in rules)
assert next(x for x in rules if 'native-effect-init.test' in x['file'])['tests']==93
assert browser['native']['compared']==86 and not browser['native']['mismatches'] and len(browser['checks'])==10 and not browser['errors']
assert browser['normalRafManualCalls']==0 and browser['states']['realtime']['time']>=8 and browser['states']['realtime']['kills']>0
assert batch['browser']['exitCode']==batch['standard']['exitCode']==0 and batch['originals']['exitCode']==1
assert [e[k] for k in ['totalCases','executedInstructions','effectInstructions','seedInstructions']]==[86,2142159,1076003,529975]
phases={phase:sum(c['native']['phase']==phase for c in e['cases']) for phase in ['graphics-load','sound-entry','logger']};assert phases==dict(zip(['graphics-load','sound-entry','logger'],[72,9,5]))
assert sum(len(c['native']['draws']) for c in e['cases'])==159
assert e['gameplayAdapters']==[] and e['generatorSha256']==sha(R/'scripts/verify-native-effect-init.py')
for n,h in e['dependencySha256'].items():assert sha(R/'scripts'/n)==h
previous=read(R/'qa/native-animation-bind/unit-files.json');assert len(previous)==128 and all(sha(R/x['path'])==x['sha256'] for x in previous)
sources={x['path']:dict(path=x['path'],sha256=x['sha256']) for x in [dict(path=r'F:\xuhuohua\isaac-re-analysis\native_target\isaac-ng.exe',sha256=e['peSha256']),dict(path=e['crtPath'],sha256=e['crtSha256'])]+e['sourceFiles']+e['assets']+read(O/'next-static.json')['sources']}
identity=[dict(**x,matches=sha(Path(x['path']))==x['sha256']) for x in sources.values()];assert all(x['matches'] for x in identity)
served=[]
for x in read(R/'qa/v0.14.0/served-files.json'):
 local=sha(R/x['file'])
 with urllib.request.urlopen('http://127.0.0.1:8162/'+x['file'],timeout=10) as response:remote=hashlib.sha256(response.read()).hexdigest()
 served.append(dict(file=x['file'],sha256=local,unchangedFrom0140=local==x['sha256'],httpMatches=remote==local))
assert len(served)==17 and all(x['unchangedFrom0140'] and x['httpMatches'] for x in served)
for n in ['game.js','main.js','scripts/build-portable.mjs']:assert 'native-effect-init' not in (R/n).read_text(encoding='utf8')
with urllib.request.urlopen('http://127.0.0.1:8162/native-effect-init.js',timeout=10) as response:assert hashlib.sha256(response.read()).hexdigest()==sha(R/'native-effect-init.js')
with urllib.request.urlopen('http://127.0.0.1:8162/health',timeout=10) as response:health=json.load(response)
originals=read(R/'qa/originals-verification.json');assert originals==read(R/'qa/v0.14.0/verification-summary.json')['originals']
artifact=R/'SKYFALL-DESCENT.html';assert artifact.stat().st_size==3854740 and sha(artifact)=='5cafe50060e61d99640b20703cea4ec6ffef9f56b21965037719fe0edbba0c24'
unit=dict(id='native-effect-init',status='verified-prepared-same-stack-default-animation-and-effect-35-99-141-to-graphics-or-audio',source='docs/NATIVE-EFFECT-INIT.md',verification='qa/native-effect-init/verification-summary.json',nativeCases=86,globalDraws=159,sharedDeathContinuations=1,nativeMismatches=0,tests=93,browserChecks=10,browserNativeComparisons=86,runtimeIntegrated=False,acceptedMilestonesAdded=0)
next_work='默认动画与Effect35/99/141原始同栈分支已核验：86例，72到图形0x40c000、9到水花音频0x92dc30、5到真实缺失动画日志；159次MT抽取，烟云只用实体RNG，详见docs/NATIVE-EFFECT-INIT.md。下一单元图像缓存/引用与图形加载0x40c000→0x9588a0等；水花subtype0还须接入真实音频返回。随后Init公共尾段、0x418500登记、即时Update及两次Jupiter间副作用。所选ANM2只投影元数据/Delay端点，真实解析/root调整/插值和挂载优先级未知；完整输入时钟移动碰撞武器未闭合。Game未接，0.14.0与五阶段pending不变，不重复已闭合默认播放或RNG刷进度。'
status=p['nativeEngineStatus']+' Prepared same-stack Effect 35/99/141 default animation and variant state now verified to actual graphics/audio/log boundaries (86 cases); water uses additional global MT draws, smoke uses entity RNG. Selected ANM2 metadata/Delay projections are not the real parser or final interpolated records; complete Effect initialization, graphics, world registration and immediate Update remain unresolved.'
data=(B/'migration-progress.json').read_bytes()
for key,value in [('nextWork',next_work),('nativeEngineStatus',status)]:
 old=json.dumps(p[key],ensure_ascii=False).encode('utf8');assert data.count(old)==1;data=data.replace(old,json.dumps(value,ensure_ascii=False).encode('utf8'))
marker=b'\r\n  ],\r\n  "playableVersion"';assert data.count(marker)==1;entry='\r\n'.join('    '+x for x in json.dumps(unit,ensure_ascii=False,indent=2).splitlines()).encode('utf8');data=data.replace(marker,b',\r\n'+entry+marker);assert json.loads(data)['workUnits'][-1]==unit
entries={
'progress.md':'''\n## 2026-10-16 / 默认动画与 Effect 35、99、141 同栈续接

- 上轮暖动画绑定为 progress。本轮 native-effect-init.js 实际从 0x5cdba5 续接默认动画、公共字段与三种特效分发；86 原始准备态案例，72 到图形0x40c000、9 到水花音频0x92dc30、5 到缺失动画日志，入口不伪造返回。1 条死亡原始栈保持 MT，index 5→8。
- 新确认水花99 subtype0消耗5次全局MT，非0消耗3次；牙齿35消耗3次，烟云141消耗3次实体xorshift而MT不变。159次全局抽取直接追踪，不把空日志当零消费；死亡新增3个原始日志节点计入840字节。
- 明确更正：水花并非只有公共字段；第一组if分发包含房间颜色、alpha、缩放及音效。烟云缺失的函数body片段由原EXE分发表定位恢复，不凭缺失元数据省略。
- 选定本地afterbirthp三份ANM2只投影名称/图层/帧数/Loop/Delay端点；原生解析、root调整/插值及实际资源优先级未恢复，不能称最终原文件动画结果。非死亡播种用独立临时栈，断言保留暂停调用栈，源动画记录不变。
- 93专项、40818规则/58文件、Chromium86零差异及10交互通过；正常RAF8秒、标准客户端两轮、五张实际截图已检查，0浏览器错误。2142159总指令，其中续接546028、种子准备529975；589/3478分支方向非完成率。
- 保留6次原始映射/缺依赖/分发表失败和首轮14专项失败，最终native-run-10及完整回归通过；上一单元128文件一致后再写台账。17服务文件及离线包SHA不变；原件101未变+同一8历史Skyfall差异。
- 未接Game/离线构建，0.14.0、内容及五阶段pending不变；未做新自然通关、断网验收、外部Claude审核、发布或花费。下一步0x40c000图像引用/缓存，水花音频返回，之后Init尾段/登记/即时Update；完整输入时钟移动碰撞武器仍未闭环。见docs/NATIVE-EFFECT-INIT.md。
''',
'docs/NATIVE-MECHANICS-NEXT.md':'''\n## 2026-10-16 / 默认播放与三种Effect原始分发已续接

- native-effect-init.js对齐86准备态同栈案例；72停图形、9停水花音频、5停缺失动画日志，详见NATIVE-EFFECT-INIT.md。水花99会消耗5/3次MT，不是公共Init空分支；35消耗3次MT，141消耗3次实体RNG。死亡栈index5→8已核验，尚未返回工厂。
- 下一具体入口0x40c000图形层加载：0x9588a0/0x40c550/0x40e520/0x408590/0x40c4a0/0x408640/0x40e740；next-static.json仅静态定位。水花subtype0的0x92dc30须复用既有音频证据接入当前Effect原始栈，旧独立测试不等于本次调用已返回。
- 当前ANM2为显式选定文件的元数据与累计Delay端点投影；真实解析/root调整/插值、挂载优先级、绘制未知。不能把准备轨道缓存称为原文件最终结果，也不能假设Jupiter两次工厂调用间零额外随机消费。
- 93专项、40818完整规则/58文件、Chromium86与10交互、正常RAF8秒/标准客户端/五张实际截图通过；Game未接，0.14.0/内容/五阶段pending不变，无新自然通关或断网节点验收。后续Init公共尾段、世界登记、即时Update、完整输入时钟移动碰撞武器仍须闭合，不重复默认播放或随机算术刷进度。
'''}
summary=dict(unit=unit['id'],recordedAt=datetime.now(timezone.utc).isoformat(),previousGoalTurn='progress',playableVersion='0.14.0',runtimeIntegrated=False,totalCases=86,phases=phases,globalDraws=159,sharedDeathContinuations=1,preservedSuspendedStacks=85,executedInstructions=e['executedInstructions'],effectContinuationInstructions=e['effectInstructions']-e['seedInstructions'],seedInstructions=e['seedInstructions'],helperCalls=e['helperCalls'],services=e['services'],gameplayAdapters=[],loadedCodeRanges=len(e['snippets']),loadedCodeBytes=sum(x['bytes'] for x in e['snippets']),observedBranchDirections=sum(bool(x[k]) for x in e['branches'] for k in ['taken','notTaken']),totalBranchDirections=2*len(e['branches']),targetedNodeTests=93,ruleFiles=58,ruleTests=40818,browserChecks=10,chromiumComparisons=86,nativeMismatches=0,standardClientIterations=2,realtimeSeconds=browser['states']['realtime']['time'],normalRafManualTimeCalls=0,sourceHashesMatched=len(identity),servedUnchangedFiles=17,serviceHealth=health,originals=originals,artifact=dict(path=str(artifact),bytes=artifact.stat().st_size,sha256=sha(artifact),rebuiltThisUnit=False),naturalRunsThisUnit=0,offlineAcceptanceThisUnit=False,externalClaudeReview=False,newMilestonesAccepted=0,nativeRunFailures=6,firstTargetedFailures=14,screenshotReview=['browser/01-combat.png','browser/02-corridor.png','browser/03-chinese.png','browser/04-realtime.png','standard-client/shot-1.png'],limits=['Selected file metadata projection is not original ANM2 parser/interpolation or mounted priority','Stops before actual graphics/audio/log bodies; complete Init/world registration/immediate Update not restored','No full original input/clock/movement/collision/weapon pipeline or 1:1 claim'],previousWorkUnchangedExceptNewLedgerEntries=True)
for n in tracked:assert (R/n).read_bytes()==(B/Path(n).name).read_bytes(),'Concurrent edit: '+n
(R/'migration-progress.json').write_bytes(data)
for n,text in entries.items():
 with (R/n).open('ab') as f:f.write(text.encode('utf8'))
save('source-identity.json',identity);save('served-files.json',served);save('verification-summary.json',summary);save('changed-files.json',[dict(file=n,beforeSHA256=sha(B/Path(n).name),afterSHA256=sha(R/n)) for n in tracked])
files=['native-effect-init.js','native-animation-bind.js','native-entity-init.js','native-entity-pool.js','native-sound-submit.js','native-npc-death.js','native-global-rng.js','native-damage-queue.js','native-poison-tick.js','native-add-poison.js','scripts/verify-native-effect-init.py']+['scripts/'+n for n in e['dependencySha256']]+['test/native-effect-init.test.mjs','qa/effect-init-browser.mjs','qa/run-effect-init.py','qa/record-effect-init.py','qa/native-effect-init-evidence.json','docs/NATIVE-EFFECT-INIT.md']+tracked
files += [x.relative_to(R).as_posix() for x in sorted(O.rglob('*')) if x.is_file() and 'before' not in x.relative_to(O).parts and x.name!='unit-files.json']
assert len(files)==len(set(files));save('unit-files.json',[dict(path=n,bytes=(R/n).stat().st_size,sha256=sha(R/n)) for n in files]);print(json.dumps(dict(recorded=unit['id'],tests=40818,sourceHashes=len(identity),manifestFiles=len(files),accepted=0)))
