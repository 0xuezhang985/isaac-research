"""One-time recorder; five current browser screenshots must be inspected first."""
from pathlib import Path
from datetime import datetime,timezone
import hashlib,json,urllib.request
R=Path(__file__).resolve().parents[1];O=R/'qa/native-damage-queue';B=O/'before'
def read(p):return json.loads(p.read_text(encoding='utf8'))
def sha(p):return hashlib.sha256(p.read_bytes()).hexdigest()
def save(name,value):(O/name).write_text(json.dumps(value,ensure_ascii=False,indent=2)+'\n',encoding='utf8')
tracked=['migration-progress.json','progress.md','docs/NATIVE-MECHANICS-NEXT.md']
for name in tracked:assert (R/name).read_bytes()==(B/name).read_bytes(),'Concurrent edit/already recorded: '+name
p=read(R/'migration-progress.json');e=read(R/'qa/native-damage-queue-evidence.json');rules=read(O/'full-rules.json');browser=read(O/'browser/report.json');batch=read(O/'run-results.json')
assert p['acceptedMilestones']==p['deliveryPercent']==p['lastDeliveredPercent']==0 and all(x['status']=='pending' for x in p['milestones'])
assert not any(x['id']=='native-damage-queue' for x in p['workUnits'])
assert len(rules)==52 and sum(x['tests'] for x in rules)==39758 and not any(x['exitCode'] for x in rules)
assert next(x for x in rules if 'native-damage-queue.test' in x['file'])['tests']==238
assert browser['native']['compared']==229 and not browser['native']['mismatches'] and len(browser['checks'])==10 and not browser['errors']
assert browser['normalRafManualCalls']==0 and browser['states']['realtime']['time']>=8
assert batch['browser']['exitCode']==batch['standard']['exitCode']==0 and batch['originals']['exitCode']==1
assert [e[k] for k in ['totalCases','tickEntries','damageEntries','deathStops','executedInstructions','preparationInstructions']]==[229,354,314,33,1852743,1322484]
assert e['gameplayAdapters']==[] and e['deathAddress']=='0x6be6f0'
assert e['generatorSha256']==sha(R/'scripts/verify-native-damage-queue.py')
for name,value in e['dependencySha256'].items():assert sha(R/'scripts'/name)==value
directions=sum(bool(x[k]) for x in e['branches'] for k in ['taken','notTaken'])
assert directions==418 and len(e['branches'])*2==1690 and len(e['snippets'])==107 and sum(x['bytes'] for x in e['snippets'])==23949
assert e['environmentCalls']==dict(memcpy=279,QPC=558,QPF=558)
sources={x['path']:x for x in [dict(path=r'F:\xuhuohua\isaac-re-analysis\native_target\isaac-ng.exe',sha256=e['peSha256'])]+e['sourceFiles']}
for x in read(O/'next-static.json')['sources']:sources[x['path']]=dict(path=x['path'],sha256=x['sha256'],staticNextOnly=True)
identity=[dict(**x,matches=sha(Path(x['path']))==x['sha256']) for x in sources.values()]
assert len(identity)==24 and all(x['matches'] for x in identity)
previous=read(R/'qa/native-poison-tick/unit-files.json');assert len(previous)==99 and all(sha(R/x['path'])==x['sha256'] for x in previous)
served=[]
for row in read(R/'qa/v0.14.0/served-files.json'):
 local=sha(R/row['file'])
 with urllib.request.urlopen('http://127.0.0.1:8162/'+row['file'],timeout=10) as response:remote=hashlib.sha256(response.read()).hexdigest()
 served.append(dict(file=row['file'],sha256=local,unchangedFrom0140=local==row['sha256'],httpMatches=remote==local))
assert len(served)==17 and all(x['unchangedFrom0140'] and x['httpMatches'] for x in served)
for name in ['game.js','main.js','scripts/build-portable.mjs']:assert 'native-damage-queue' not in (R/name).read_text(encoding='utf8')
with urllib.request.urlopen('http://127.0.0.1:8162/native-damage-queue.js',timeout=10) as response:assert hashlib.sha256(response.read()).hexdigest()==sha(R/'native-damage-queue.js')
with urllib.request.urlopen('http://127.0.0.1:8162/health',timeout=10) as response:health=json.load(response)
originals=read(R/'qa/originals-verification.json');assert originals==read(R/'qa/v0.14.0/verification-summary.json')['originals']
artifact=R/'SKYFALL-DESCENT.html';assert artifact.stat().st_size==3854740 and sha(artifact)=='5cafe50060e61d99640b20703cea4ec6ffef9f56b21965037719fe0edbba0c24'
unit=dict(id='native-damage-queue',status='verified-prepared-real-npc-damage-and-pending-hp-consumption-lethal-entry-boundary',source='docs/NATIVE-DAMAGE-QUEUE.md',verification='qa/native-damage-queue/verification-summary.json',nativeCases=229,updatePrefixCalls=354,damageEntries=314,lethalBoundaryStops=33,nativeMismatches=0,tests=238,browserChecks=10,browserNativeComparisons=229,runtimeIntegrated=False,acceptedMilestonesAdded=0)
next_work='普通准备态NPC TakeDamage 0x6d60a0/0x6ace60、真实实体查询/免疫/冷却/回调门、待处理入队及下一次Update扣HP已恢复，无游戏调用替身；229例314次伤害/354次更新，33次停在真实死亡入口，见docs/NATIVE-DAMAGE-QUEUE.md。下一单元0x6be6f0→0x4aab30死亡伤害归档→0x6ac920移除标记/0x6b45c0/0x866140，保留容量、死亡效果、回调和世界副作用后再返回Update。来源实体计分/RNG、守护重定向、音效/道具特殊路径、完整Effect初始化/世界登记/额外RNG与移动碰撞武器链仍未闭合。未接Game，0.14.0和五阶段pending不变。'
old='actual health/pending-hit/NPC-side-effect/full-status/remove/query lifecycles'
new='prepared ordinary NPC damage acceptance, real entity query, pending-hit enqueue, next-update HP consumption and empty player event dispatch now verified with no gameplay adapters; lethal death, guardian redirection, active callbacks, source-owner score RNG and full-status/remove/query lifecycles'
assert p['nativeEngineStatus'].count(old)==1
data=(B/'migration-progress.json').read_bytes()
for key,value in [('nextWork',next_work),('nativeEngineStatus',p['nativeEngineStatus'].replace(old,new))]:
 old_value=json.dumps(p[key],ensure_ascii=False).encode('utf8');assert data.count(old_value)==1;data=data.replace(old_value,json.dumps(value,ensure_ascii=False).encode('utf8'))
marker=b'\r\n  ],\r\n  "playableVersion"';assert data.count(marker)==1
encoded='\r\n'.join('    '+line for line in json.dumps(unit,ensure_ascii=False,indent=2).splitlines()).encode('utf8');data=data.replace(marker,b',\r\n'+encoded+marker)
assert json.loads(data)['workUnits'][-1]==unit
entries={
'progress.md':'''\n## 2026-10-16 / 原生NPC真实伤害入队与下一次HP消费

- 上一轮毒更新前缀为progress。本轮native-damage-queue.js取代只记录NPC伤害请求的边界，真实执行0x6d60a0/0x6ace60、来源免疫/冷却/Boss缩放、原始实体查询、禁用Lua门、队列追加、房间/道具434/最近玩家空事件树，以及下一次Update扣HP与命中颜色。无游戏调用替身；致命路径停在0x6be6f0，不伪造死亡返回。
- 229组、314次实际伤害、354次更新、33次死亡入口；1852743指令（旧施毒准备1322484，新增伤害/更新530259）。238专项、39758完整规则/52文件、Chromium229组逐字段零差异及10交互通过；正常RAF8秒、标准客户端两轮和五张实际截图通过。
- 新施毒第2次调用入队、第3次扣血；maxHP而非当前HP决定基础接受，非正伤害可入队但不消费；blocked更新清队列不扣血；真实0.8双人Boss缩放、两类特殊命中颜色、房间副作用及最后致命来源已验证。未把调用次数转成秒数或原作外层帧数。
- 环境适配仅两个性能计数器OS API与memcpy；原始查询、时钟换算、事件派发均执行，但不含守护怪重定向、活跃Lua/玩家事件、来源实体计分、音效消费、队列扩容和死亡世界。待处理记录+4未初始化且不被消费，明确排除语义比较。
- 保留修复证据：前两次原始尝试为事件重入计数器写保护问题，只开放已核对字段；首次专项两例失败为407/951颜色常量错误，按PE原始位模式修正而非改期望。后续原始/专项/完整/浏览器通过。
- 写台账前上轮99文件一致，24来源（5份仅下一步静态）、17服务文件通过；原件101未变+同一8历史Skyfall差异。0.14.0、HTML SHA256 5cafe50060e61d99640b20703cea4ec6ffef9f56b21965037719fe0edbba0c24及5角色29效果8怪3Boss不变；五阶段pending，无新自然通关/断网验收、服务、代理、对话、部署、花费或外部Claude审核。
- 下一单元NPC死亡归档0x6be6f0→0x4aab30→0x6ac920，补0x6b45c0/0x866140及世界副作用后再从死亡调用返回Update；随后继续Effect初始化/登记/RNG与完整移动碰撞武器链。
''',
'docs/NATIVE-MECHANICS-NEXT.md':'''\n## 2026-10-16 / NPC伤害和真实延迟扣血已核验，继续死亡链

- native-damage-queue.js覆盖普通准备态实际NPC/Base TakeDamage、实体查询/真实库存/禁用Lua门、队列和下一次Update扣HP；229例314次伤害354次更新，无游戏调用替身，详见NATIVE-DAMAGE-QUEUE.md。新施毒第2次更新入队第3次扣血，是调用顺序而非已验证真实时间。
- 33个致命案例停在真实虚表目标0x6be6f0，未调用死亡函数；下一具体单元0x6be6f0→0x4aab30归档pending到+b88→0x6ac920移除标记→0x6b45c0/0x866140。next-static.json保留5份静态来源；必须恢复其返回与副作用，不把HP负值或直接消失算完整死亡。
- 238专项、39758完整规则/52文件、Chromium229组及10交互、正常RAF8秒、标准客户端两轮和五张实际截图通过；418/1690分支方向不是完成率。两次原始写保护失败和两例颜色差异已保留并修复，不沿用失败结果冒充通过。
- 当前原始世界无守护重定向、Lua/事件树活动、来源实体指针、特殊音效/道具消费和队列扩容；OS性能时钟不是外层调度。Game/离线未接，0.14.0/五阶段pending不变。继续死亡、Effect初始化/世界登记/额外RNG，再接完整移动/碰撞/武器，不重复已闭合入队/扣血刷进度。
'''}
summary=dict(unit=unit['id'],recordedAt=datetime.now(timezone.utc).isoformat(),previousGoalTurn='progress',playableVersion='0.14.0',runtimeIntegrated=False,nativeCases=229,updatePrefixCalls=354,damageEntries=314,lethalBoundaryStops=33,executedInstructions=1852743,preparationInstructions=1322484,newDamageUpdateInstructions=530259,loadedCodeRanges=107,loadedCodeBytes=23949,gameplayAdapters=e['gameplayAdapters'],environmentCalls=e['environmentCalls'],iatOverrides=e['iatOverrides'],limits=e['limits'],helperCalls=e['helperCalls'],targetedNodeTests=238,ruleFiles=52,ruleTests=39758,browserChecks=10,chromiumComparisons=229,nativeMismatches=0,observedBranchDirections=directions,totalBranchDirections=1690,standardClientIterations=2,realtimeSeconds=browser['states']['realtime']['time'],normalRafManualTimeCalls=0,sourceHashesMatched=24,staticNextOnlySources=5,servedUnchangedFiles=17,serviceHealth=health,originals=originals,artifact=dict(path=str(artifact),bytes=artifact.stat().st_size,sha256=sha(artifact),rebuiltThisUnit=False),naturalRunsThisUnit=0,offlineAcceptanceThisUnit=False,externalClaudeReview=False,newMilestonesAccepted=0,retainedNativeRuns=['native-attempt-'+str(i)+'.txt' for i in range(1,6)],fixedNativeRunFailures=2,fixedTargetedColorMismatches=2,screenshotReview=['browser/01-combat.png','browser/02-corridor.png','browser/03-chinese.png','browser/04-realtime.png','standard-client/shot-1.png'],previousWorkUnchangedExceptNewLedgerEntries=True)
for name in tracked:assert (R/name).read_bytes()==(B/name).read_bytes(),'Concurrent edit: '+name
(R/'migration-progress.json').write_bytes(data)
for name,text in entries.items():
 with (R/name).open('ab') as handle:handle.write(text.encode('utf8'))
save('source-identity.json',identity);save('served-files.json',served);save('verification-summary.json',summary)
save('changed-files.json',[dict(file=name,beforeSHA256=sha(B/name),afterSHA256=sha(R/name)) for name in tracked])
files=['native-damage-queue.js','native-poison-tick.js','native-add-poison.js','native-motion.js','native-item-queries.js','native-inventory.js','native-trinkets.js','native-level-rooms.js','native-player-collision.js','scripts/verify-native-damage-queue.py','scripts/verify-native-poison-tick.py','scripts/verify-native-add-poison.py','scripts/verify-native-poison-cloud.py','scripts/verify-native-movement.py','scripts/verify-native-inventory.py','scripts/verify-native-trinkets.py','test/native-damage-queue.test.mjs','qa/damage-queue-browser.mjs','qa/run-damage-queue.py','qa/record-damage-queue.py','qa/native-damage-queue-evidence.json','docs/NATIVE-DAMAGE-QUEUE.md']+tracked
files += [x.relative_to(R).as_posix() for x in sorted(O.rglob('*')) if x.is_file() and 'before' not in x.relative_to(O).parts and x.name!='unit-files.json']
assert len(files)==len(set(files))
save('unit-files.json',[dict(path=f,bytes=(R/f).stat().st_size,sha256=sha(R/f)) for f in files])
print(json.dumps(dict(recorded=unit['id'],rules=39758,browserChecks=10,sourceHashes=24,accepted=0,manifestFiles=len(files))))
