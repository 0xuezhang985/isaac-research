"""One-time verified unit append; no milestone acceptance or playable release."""
from pathlib import Path
from datetime import datetime,timezone
import hashlib,json,urllib.request
R=Path(__file__).resolve().parents[1];O=R/'qa/native-gore-emitter';B=O/'before'
def read(p):return json.loads(p.read_text(encoding='utf8'))
def sha(p):return hashlib.sha256(p.read_bytes()).hexdigest()
def save(n,v):(O/n).write_text(json.dumps(v,ensure_ascii=False,indent=2)+'\n',encoding='utf8')
tracked=['migration-progress.json','progress.md','docs/NATIVE-MECHANICS-NEXT.md']
for n in tracked:assert (R/n).read_bytes()==(B/Path(n).name).read_bytes(),'Concurrent edit/already recorded: '+n
p=read(R/'migration-progress.json');e=read(R/'qa/native-gore-emitter-evidence.json');rules=read(O/'full-rules.json');browser=read(O/'browser/report.json');batch=read(O/'run-results.json');previous=read(R/'qa/native-shape-growth/unit-files.json')
assert p['acceptedMilestones']==p['deliveryPercent']==p['lastDeliveredPercent']==0 and all(x['status']=='pending' for x in p['milestones'])
assert not any(x['id']=='native-gore-emitter' for x in p['workUnits'])
assert len(rules)==64 and sum(x['tests'] for x in rules)==41460 and not any(x['exitCode'] for x in rules)
assert next(x for x in rules if 'native-gore-emitter.test' in x['file'])['tests']==199
assert browser['native']['compared']==43 and browser['native']['shapeCompared']==112 and not browser['native']['mismatches'] and len(browser['checks'])==10 and not browser['errors']
assert browser['normalRafManualCalls']==0 and browser['states']['realtime']['time']>=8 and browser['states']['realtime']['kills']>0
assert batch['browser']['exitCode']==batch['standard']['exitCode']==0 and batch['originals']['exitCode']==1
assert [e[k] for k in ['totalCases','newEmissions','emitterInstructions','deathTailInstructions','executedInstructions']]==[43,112,2047606,868,4784452]
assert all(c['native']['phase']=='returned' and c['native']['preservedPreviousActors'] and c['native']['sharedDefinitionsUnchanged'] for c in e['cases'])
deaths=[c['native']['deathReturn'] for c in e['cases'] if c['native']['deathReturn']]
assert len(deaths)==14 and all(d['address']=='0x30000020' and d['removed'] and d['executedInstructions']==62 and d['rngUnchanged'] and d['npcTailUnchanged'] and d['worldTailUnchanged'] for d in deaths)
assert e['gameplayAdapters']==[] and e['generatorSha256']==sha(R/'scripts/verify-native-gore-emitter.py')
for n,h in e['dependencySha256'].items():assert sha(R/'scripts'/n)==h
assert len(previous)==135 and all(sha(R/x['path'])==x['sha256'] for x in previous)
sources=read(R/'qa/native-shape-growth/source-identity.json')+e['sourceFiles']+read(O/'next-static.json');sources={x['path']:dict(path=x['path'],sha256=x['sha256']) for x in sources}
identity=[dict(**x,matches=sha(Path(x['path']))==x['sha256']) for x in sources.values()];assert all(x['matches'] for x in identity)
served=[]
for x in read(R/'qa/v0.14.0/served-files.json'):
 local=sha(R/x['file'])
 with urllib.request.urlopen('http://127.0.0.1:8162/'+x['file'],timeout=10) as response:remote=hashlib.sha256(response.read()).hexdigest()
 served.append(dict(file=x['file'],sha256=local,unchangedFrom0140=local==x['sha256'],httpMatches=remote==local))
assert len(served)==17 and all(x['unchangedFrom0140'] and x['httpMatches'] for x in served)
for n in ['game.js','main.js','scripts/build-portable.mjs']:assert 'native-gore-emitter' not in (R/n).read_text(encoding='utf8')
with urllib.request.urlopen('http://127.0.0.1:8162/native-gore-emitter.js',timeout=10) as response:assert hashlib.sha256(response.read()).hexdigest()==sha(R/'native-gore-emitter.js')
with urllib.request.urlopen('http://127.0.0.1:8162/health',timeout=10) as response:health=json.load(response)
originals=read(R/'qa/originals-verification.json');assert originals==read(R/'qa/v0.14.0/verification-summary.json')['originals']
artifact=R/'SKYFALL-DESCENT.html';assert artifact.stat().st_size==3854740 and sha(artifact)=='5cafe50060e61d99640b20703cea4ec6ffef9f56b21965037719fe0edbba0c24'
shots=['browser/01-combat.png','browser/02-corridor.png','browser/03-chinese.png','browser/04-realtime.png','standard-client/shot-1.png'];assert all((O/n).is_file() for n in shots)
unit=dict(id='native-gore-emitter',status='verified-bounded-full-emitter-and-prepared-npc-death-return',source='docs/NATIVE-GORE-EMITTER.md',verification='qa/native-gore-emitter/verification-summary.json',nativeCases=43,newEmissions=112,shapeComparisons=112,preparedNpcDeathReturns=14,nativeMismatches=0,tests=199,browserChecks=10,browserNativeComparisons=155,runtimeIntegrated=False,acceptedMilestonesAdded=0)
next_work='0x703330全部剩余发射已完成，43组发射与112组形状零差异，14条特定0x40000/空来源/禁用Lua的原始NPC.Die栈已返回最外层调用者；不是所有死亡分支或世界移除。下一单元从Effect.Update动画结束后的实际0x5d2420停止点继续Effect.Remove，核对其他variant60/161的音频保留、0x92e230停止、活动/移除字节、0x866060回调及Lua引用清理，再区分标志与真实世界摘除；不重复当前发射器刷进度。next-static仅静态来源。初始世界/首实体/暖资源仍准备态，完整输入外层时钟碰撞武器未闭合，Game未接、0.14.0和五阶段pending不变。见docs/NATIVE-GORE-EMITTER.md。'
status=p['nativeEngineStatus']+' The full bounded Effect35 emitter now returns: 43 calls, 112 new actual initialized/registered/updated effects, and 14 prepared ordinary NPC.Die stacks return through their original outer caller. Each death tail preserves RNG, queues, world and prior actors. This covers only the 0x40000/no-source-owner/disabled-Lua branch, not all deaths, natural startup or world removal. Initial world/first actor/warm resources remain fixtures; Game and complete input/clock/collision/weapon integration remain incomplete.'
data=(B/'migration-progress.json').read_bytes()
for key,value in [('nextWork',next_work),('nativeEngineStatus',status)]:
 old=json.dumps(p[key],ensure_ascii=False).encode('utf8');assert data.count(old)==1;data=data.replace(old,json.dumps(value,ensure_ascii=False).encode('utf8'))
marker=b'\r\n  ],\r\n  "playableVersion"';assert data.count(marker)==1
entry='\r\n'.join('    '+x for x in json.dumps(unit,ensure_ascii=False,indent=2).splitlines()).encode('utf8');data=data.replace(marker,b',\r\n'+entry+marker);assert json.loads(data)['workUnits'][-1]==unit
entries={
'progress.md':'''\n## 2026-10-16 / 完整碎片发射器与特定NPC.Die外层返回

- 续接第二Update原始栈，所有剩余碎片执行真实构造/MT/Init/形状扩容/暖资源/登记/RTTI/颜色/Update，0x703330真正返回。43组发射流程、112个新实体及112组形状差分零差异；含零/负数量、零/负速度、颜色/高度、加速时钟和真实MT跨624词twist。
- 14条0x40000、空来源owner、禁用Lua的普通NPC死亡栈从0x6b4743继续62条指令，返回最外层0x30000020，原始ESP/EBP/SEH及伤害队列核对。NPC移除标志不是世界摘除；不扩称全部死亡/奖励/Boss。初始世界/首实体/暖资源仍fixture。
- 199专项、41460规则/64文件、Chromium43发射+112形状及10交互通过；正常RAF8秒3击杀、标准客户端两轮、五张截图实际打开。4784452原生指令中发射阶段2047606、死亡尾段868，计数不作完成率。
- 首次新增测试误用RNG.state而非words，1断言失败已修复；当时43组逐位结果已通过，保留targeted-1/2。正式native-run-4和完整回归通过。上轮135文件不变；17服务文件/离线SHA及原件101未变+同一8历史差异均核对。
- 下一单元接Effect.Remove 0x5d2420，核对音频停止、回调、引用清理及标志/世界摘除区别，不重复发射器。Game未接、0.14.0/内容/五阶段pending不变，无新通关/断网验收/Claude外审/服务/代理/对话/部署/花费。详见docs/NATIVE-GORE-EMITTER.md。
''',
'docs/NATIVE-MECHANICS-NEXT.md':'''\n## 2026-10-16 / 发射器及一条NPC.Die分支已返回，继续效果移除

- 43组有限发射器真实返回、112个新对象实际构造初始化登记更新；112形状差分一致。14条原始死亡栈已走过0x6b4743并返回最外层0x30000020，不再停在发射循环。每次尾段62指令，ESP/EBP/SEH、NPC/效果/共享定义/MT/队列不变性核对。
- 仅0x40000、空来源owner、禁用Lua的非Boss分支；不是全部死亡、奖励、世界列表摘除或自然游戏。初始世界、首对象及暖资源仍fixture，后续对象执行真实构造。
- 下一具体停点Effect.Remove 0x5d2420：从动画结束的真实Update调用续接，检查其他variant60/161是否保留音频、0x92e230停止、0x172/0x173字节、0x866060回调以及非空Lua引用的释放边界。静态next-static三文件不算执行；不能跳过音频/引用或把标记删除当世界摘除。
- 199专项、41460规则/64文件、Chromium43+112与10交互、正常RAF8秒、标准客户端两轮、五张实际截图通过。首次快照字段断言错误已修复并留档。原生完整输入外层时钟碰撞武器、冷资源/解析/渲染及Game集成仍未知；0.14.0/五阶段pending不变。详见NATIVE-GORE-EMITTER.md。
'''}
summary=dict(unit=unit['id'],recordedAt=datetime.now(timezone.utc).isoformat(),previousGoalTurn='progress',playableVersion='0.14.0',runtimeIntegrated=False,totalCases=43,newEmissions=112,shapeComparisons=112,preparedNpcDeathReturns=14,executedInstructions=e['executedInstructions'],emitterInstructions=e['emitterInstructions'],deathTailInstructions=e['deathTailInstructions'],newCodeBytes=0,gameplayAdapters=[],loadedCodeRanges=len(e['snippets']),observedBranchDirections=sum(bool(x[k]) for x in e['branches'] for k in ['taken','notTaken']),totalBranchDirections=2*len(e['branches']),targetedNodeTests=199,ruleFiles=64,ruleTests=41460,browserChecks=10,chromiumComparisons=155,nativeMismatches=0,standardClientIterations=2,realtimeSeconds=browser['states']['realtime']['time'],normalRafManualTimeCalls=0,sourceHashesMatched=len(identity),servedUnchangedFiles=17,serviceHealth=health,originals=originals,artifact=dict(path=str(artifact),bytes=artifact.stat().st_size,sha256=sha(artifact),rebuiltThisUnit=False),naturalRunsThisUnit=0,offlineAcceptanceThisUnit=False,externalClaudeReview=False,newMilestonesAccepted=0,nativeRunFailures=0,firstTargetedFailures=1,screenshotReview=shots,screenshotScope='Existing playable regression only, not native effect rendering',limits=['Initial actor/world and warm resources remain prepared','Only one ordinary NPC death branch, no full world removal or all death branches','Init output snapshots remain explicit model inputs; not all Effect.Init fields recovered','Zero seed factory fallback, cold resources and active Lua not exercised','No complete input/clock/collision/weapon runtime integration'],previousWorkUnchangedExceptNewLedgerEntries=True)
for n in tracked:assert (R/n).read_bytes()==(B/Path(n).name).read_bytes(),'Concurrent edit: '+n
(R/'migration-progress.json').write_bytes(data)
for n,text in entries.items():
 with (R/n).open('ab') as f:f.write(text.encode('utf8'))
save('source-identity.json',identity);save('served-files.json',served);save('verification-summary.json',summary);save('changed-files.json',[dict(file=n,beforeSHA256=sha(B/Path(n).name),afterSHA256=sha(R/n)) for n in tracked])
files=['native-gore-emitter.js','scripts/verify-native-gore-emitter.py','test/native-gore-emitter.test.mjs','qa/gore-emitter-browser.mjs','qa/run-gore-emitter.py','qa/record-gore-emitter.py','qa/native-gore-emitter-evidence.json','docs/NATIVE-GORE-EMITTER.md']+tracked+['scripts/'+n for n in e['dependencySha256']]+[x['path'] for x in previous if '/' not in x['path'] and x['path'].endswith('.js')]
files+=[x.relative_to(R).as_posix() for x in sorted(O.rglob('*')) if x.is_file() and 'before' not in x.relative_to(O).parts and x.name!='unit-files.json']
assert len(files)==len(set(files));save('unit-files.json',[dict(path=n,bytes=(R/n).stat().st_size,sha256=sha(R/n)) for n in files]);print(json.dumps(dict(recorded=unit['id'],tests=41460,sourceHashes=len(identity),manifestFiles=len(files),accepted=0)))
