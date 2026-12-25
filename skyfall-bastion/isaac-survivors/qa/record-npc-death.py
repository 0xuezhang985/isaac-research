"""Run once after current screenshots are actually reviewed; no milestone release."""
from pathlib import Path
from datetime import datetime,timezone
import hashlib,json,urllib.request
R=Path(__file__).resolve().parents[1];O=R/'qa/native-npc-death';B=O/'before'
def read(p):return json.loads(p.read_text(encoding='utf8'))
def sha(p):return hashlib.sha256(p.read_bytes()).hexdigest()
def save(name,data):(O/name).write_text(json.dumps(data,ensure_ascii=False,indent=2)+'\n',encoding='utf8')
tracked=['migration-progress.json','progress.md','docs/NATIVE-MECHANICS-NEXT.md']
for name in tracked:assert (R/name).read_bytes()==(B/name).read_bytes(),'Concurrent edit or recorder already run: '+name
p=read(R/'migration-progress.json');e=read(R/'qa/native-npc-death-evidence.json');rules=read(O/'full-rules.json');browser=read(O/'browser/report.json');batch=read(O/'run-results.json')
assert p['acceptedMilestones']==p['deliveryPercent']==p['lastDeliveredPercent']==0 and all(x['status']=='pending' for x in p['milestones'])
assert not any(x['id']=='native-npc-death' for x in p['workUnits'])
assert len(rules)==53 and sum(x['tests'] for x in rules)==39920 and not any(x['exitCode'] for x in rules)
assert next(x for x in rules if 'native-npc-death.test' in x['file'])['tests']==162
assert browser['native']['compared']==152 and not browser['native']['mismatches'] and len(browser['checks'])==10 and not browser['errors']
assert browser['normalRafManualCalls']==0 and browser['states']['realtime']['time']>=8
assert batch['browser']['exitCode']==batch['standard']['exitCode']==0 and batch['originals']['exitCode']==1
assert [e[k] for k in ['totalCases','joinedCases','deathEntries','executedInstructions','preparationInstructions','seedInstructions','joinedDamageInstructions']]==[152,8,152,2177781,933280,947720,13248]
assert e['gameplayAdapters']==[] and e['generatorSha256']==sha(R/'scripts/verify-native-npc-death.py')
for file,h in e['dependencySha256'].items():assert sha(R/'scripts'/file)==h
previous=read(R/'qa/native-damage-queue/unit-files.json');assert len(previous)==106 and all(sha(R/x['path'])==x['sha256'] for x in previous)
sources={x['path']:x for x in [dict(path=r'F:\xuhuohua\isaac-re-analysis\native_target\isaac-ng.exe',sha256=e['peSha256'])]+e['sourceFiles']+read(O/'next-static.json')['sources']}
identity=[dict(**x,matches=sha(Path(x['path']))==x['sha256']) for x in sources.values()];assert all(x['matches'] for x in identity)
served=[]
for row in read(R/'qa/v0.14.0/served-files.json'):
 local=sha(R/row['file'])
 with urllib.request.urlopen('http://127.0.0.1:8162/'+row['file'],timeout=10) as response:remote=hashlib.sha256(response.read()).hexdigest()
 served.append(dict(file=row['file'],sha256=local,unchangedFrom0140=local==row['sha256'],httpMatches=remote==local))
assert len(served)==17 and all(x['unchangedFrom0140'] and x['httpMatches'] for x in served)
for name in ['game.js','main.js','scripts/build-portable.mjs']:assert 'native-npc-death' not in (R/name).read_text(encoding='utf8')
with urllib.request.urlopen('http://127.0.0.1:8162/native-npc-death.js',timeout=10) as response:assert hashlib.sha256(response.read()).hexdigest()==sha(R/'native-npc-death.js')
with urllib.request.urlopen('http://127.0.0.1:8162/health',timeout=10) as response:health=json.load(response)
originals=read(R/'qa/originals-verification.json');assert originals==read(R/'qa/v0.14.0/verification-summary.json')['originals']
artifact=R/'SKYFALL-DESCENT.html';assert artifact.stat().st_size==3854740 and sha(artifact)=='5cafe50060e61d99640b20703cea4ec6ffef9f56b21965037719fe0edbba0c24'
unit=dict(id='native-npc-death',status='verified-prepared-death-archive-marker-first-sound-boundary',source='docs/NATIVE-NPC-DEATH.md',verification='qa/native-npc-death/verification-summary.json',nativeCases=152,sharedMemoryLethalCases=8,nativeMismatches=0,tests=162,browserChecks=10,browserNativeComparisons=152,runtimeIntegrated=False,acceptedMilestonesAdded=0)
next_work='NPC死亡归档0x6be6f0/0x4aab30、+173标记、禁用Lua门及普通首个音效派发已执行核验，152例含8个实际伤害→致命Update同内存串接；普通路径停在0x92dc30音频提交入口，Boss/已标记路径真实返回，见docs/NATIVE-NPC-DEATH.md。下一单元恢复音频实际消费/专用RNG/资源backend与冷却，再返回0x6b4acb后的碎片0x6b31b0/0x703330、工厂0x6fe410与即时Update，不用空实现跳过世界副作用；继续完整死亡返回、Effect99/141初始化/登记/额外RNG和移动碰撞武器链。源实体计分、活跃回调、向量扩容与世界删除仍未知。未接Game，0.14.0和五阶段pending不变。'
old='lethal death, guardian redirection'
new='prepared death archive/removal marker/first audio dispatch now verified, with eight same-memory lethal Update entries; complete death audio/visual/world-removal lifecycle, guardian redirection'
assert p['nativeEngineStatus'].count(old)==1
data=(B/'migration-progress.json').read_bytes()
for key,value in [('nextWork',next_work),('nativeEngineStatus',p['nativeEngineStatus'].replace(old,new))]:
 old_value=json.dumps(p[key],ensure_ascii=False).encode('utf8');assert data.count(old_value)==1;data=data.replace(old_value,json.dumps(value,ensure_ascii=False).encode('utf8'))
marker=b'\r\n  ],\r\n  "playableVersion"';assert data.count(marker)==1
encoded='\r\n'.join('    '+line for line in json.dumps(unit,ensure_ascii=False,indent=2).splitlines()).encode('utf8');data=data.replace(marker,b',\r\n'+encoded+marker);assert json.loads(data)['workUnits'][-1]==unit
entries={
'progress.md':'''\n## 2026-10-16 / 原生NPC死亡归档、标记与首个音效派发

- 上轮实际伤害入队/HP消费为progress。本轮native-npc-death.js执行语义对应0x6be6f0→0x4aab30→0x6ac920：旧归档重置、56字节整记录复制、总量字段直接复制、+173标记、Boss判定/配置区别、禁用Lua门和首个音效优先级；特殊分支真实执行全局RNG。普通路径停在0x92dc30，未伪造音频返回或死亡世界完成。
- 152原始案例含8个真实伤害→致命Update→死亡同内存串接；2177781指令，其中旧准备933280、种子947720、联动伤害13248、新死亡/联动Update283533。162专项、39920完整规则/53文件、Chromium152组零差异及10交互通过，正常RAF8秒、标准客户端两轮、五张实际截图检查。
- 归档在已标记时仍发生；Boss虚表判定和configBoss不混为一谈；原始记录+4按全部字节验证复制，但联动JS不猜其未初始化值。标记不是世界删除，函数返回不是Boss完整死亡。普通路径只证明首个音效请求前的RNG，不推断后续无消费。
- 原始首次运行失败为验证器缺少exit初始化；专项首次4例失败为默认低音量写成0.5，读取PE 0xbaa3a4确认float32 0.8并修正，失败证据保留。无游戏函数返回替身，内存/OS服务和准备条件明确记录。
- 写台账前上一轮106文件完全一致；17服务文件、原件101未变+同一8历史Skyfall差异和离线包hash核对通过。Game/构建未接，0.14.0/5角色29效果8怪3Boss/五阶段pending不变，无新自然通关或断网节点验收、外部Claude审核、新增服务、代理、对话、部署或花费。
- 下一单元真实0x92dc30音频消费/专用RNG/backend/冷却→0x6b4acb后的碎片/工厂/即时更新，再接完整死亡返回、Effect初始化/登记与移动碰撞武器。详见docs/NATIVE-NPC-DEATH.md，不重复本轮归档或首音效统计刷进度。
''',
'docs/NATIVE-MECHANICS-NEXT.md':'''\n## 2026-10-16 / 死亡归档与首个音效入口已核验

- native-npc-death.js与0x6be6f0→0x4aab30→0x6ac920原始指令对齐，152例含8个实际伤害→致命Update同内存串接；原始全记录复制、+173标记、Boss/配置区别与禁用Lua门已执行。普通路径停在0x92dc30音频提交，Boss/已标记路径真实返回，详见NATIVE-NPC-DEATH.md。
- 下一具体入口0x92dc30：音频资源、冷却、专用RNG与backend消费；之后返回0x6b4acb继续碎片0x6b31b0/0x703330、工厂0x6fe410和虚表即时更新，next-static.json仅是静态定位。不能以无音频/无gore准备态代替普通完整死亡，也不能把+173标记当作世界移除。
- 162专项、39920规则/53文件、Chromium152和10交互、正常RAF8秒/标准客户端/五张实际截图通过。保留一次原始环境初始化错误和首次专项4例低音量差异；按PE常量修正为float32 0.8。分支方向339/1904不是移植完成率。
- 无来源实体计分、活动Lua、向量扩容、音频真正播放/后续RNG、特效世界生命周期；已标记/Boss准备态返回不算完整Boss机制。Game/离线未接，0.14.0/五阶段pending不变。后续还须Effect99/141初始化/登记、完整输入时钟移动碰撞武器，不重复已核验首音效选择。
'''}
summary=dict(unit=unit['id'],recordedAt=datetime.now(timezone.utc).isoformat(),previousGoalTurn='progress',playableVersion='0.14.0',runtimeIntegrated=False,nativeCases=152,sharedMemoryLethalCases=8,executedInstructions=2177781,preparationInstructions=933280,seedInstructions=947720,joinedDamageInstructions=13248,newDeathAndUpdateInstructions=283533,loadedCodeRanges=len(e['snippets']),loadedCodeBytes=sum(x['bytes'] for x in e['snippets']),observedBranchDirections=sum(bool(x[k]) for x in e['branches'] for k in ['taken','notTaken']),totalBranchDirections=2*len(e['branches']),helperCalls=e['helperCalls'],environmentCalls=e['environmentCalls'],rngServiceCounts=e['rngServiceCounts'],gameplayAdapters=[],boundaries=e['boundaries'],limits=e['limits'],targetedNodeTests=162,ruleFiles=53,ruleTests=39920,browserChecks=10,chromiumComparisons=152,nativeMismatches=0,standardClientIterations=2,realtimeSeconds=browser['states']['realtime']['time'],normalRafManualTimeCalls=0,sourceHashesMatched=len(identity),servedUnchangedFiles=17,serviceHealth=health,originals=originals,artifact=dict(path=str(artifact),bytes=artifact.stat().st_size,sha256=sha(artifact),rebuiltThisUnit=False),naturalRunsThisUnit=0,offlineAcceptanceThisUnit=False,externalClaudeReview=False,newMilestonesAccepted=0,fixedNativeRunFailures=1,fixedTargetedMismatches=4,screenshotReview=['browser/01-combat.png','browser/02-corridor.png','browser/03-chinese.png','browser/04-realtime.png','standard-client/shot-1.png'],previousWorkUnchangedExceptNewLedgerEntries=True)
for name in tracked:assert (R/name).read_bytes()==(B/name).read_bytes(),'Concurrent edit: '+name
(R/'migration-progress.json').write_bytes(data)
for name,text in entries.items():
 with (R/name).open('ab') as f:f.write(text.encode('utf8'))
save('source-identity.json',identity);save('served-files.json',served);save('verification-summary.json',summary)
save('changed-files.json',[dict(file=name,beforeSHA256=sha(B/name),afterSHA256=sha(R/name)) for name in tracked])
files=['native-npc-death.js','native-global-rng.js','native-damage-queue.js','native-poison-tick.js','native-add-poison.js','native-motion.js','native-item-queries.js','native-inventory.js','native-trinkets.js','native-level-rooms.js','native-player-collision.js','scripts/verify-native-npc-death.py']+['scripts/'+n for n in e['dependencySha256']]+['test/native-npc-death.test.mjs','qa/npc-death-browser.mjs','qa/run-npc-death.py','qa/record-npc-death.py','qa/native-npc-death-evidence.json','docs/NATIVE-NPC-DEATH.md']+tracked
files += [x.relative_to(R).as_posix() for x in sorted(O.rglob('*')) if x.is_file() and 'before' not in x.relative_to(O).parts and x.name!='unit-files.json']
assert len(files)==len(set(files));save('unit-files.json',[dict(path=f,bytes=(R/f).stat().st_size,sha256=sha(R/f)) for f in files])
print(json.dumps(dict(recorded=unit['id'],rules=39920,browserChecks=10,sourceHashes=len(identity),accepted=0,manifestFiles=len(files))))
