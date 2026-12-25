"""One-time entity-pool evidence recorder; five screenshots reviewed beforehand."""
from pathlib import Path
from datetime import datetime,timezone
import hashlib,json,urllib.request
R=Path(__file__).resolve().parents[1];O=R/'qa/native-entity-pool';B=O/'before'
def read(p):return json.loads(p.read_text(encoding='utf8'))
def sha(p):return hashlib.sha256(p.read_bytes()).hexdigest()
def save(n,v):(O/n).write_text(json.dumps(v,ensure_ascii=False,indent=2)+'\n',encoding='utf8')
tracked=['migration-progress.json','progress.md','docs/NATIVE-MECHANICS-NEXT.md']
for n in tracked:assert (R/n).read_bytes()==(B/Path(n).name).read_bytes(),'Concurrent edit or already recorded: '+n
p=read(R/'migration-progress.json');e=read(R/'qa/native-entity-pool-evidence.json');rules=read(O/'full-rules.json');browser=read(O/'browser/report.json');batch=read(O/'run-results.json')
assert p['acceptedMilestones']==p['deliveryPercent']==p['lastDeliveredPercent']==0 and all(m['status']=='pending' for m in p['milestones'])
assert not any(w['id']=='native-entity-pool' for w in p['workUnits'])
assert len(rules)==55 and sum(x['tests'] for x in rules)==40439 and not any(x['exitCode'] for x in rules)
assert next(x for x in rules if 'native-entity-pool.test' in x['file'])['tests']==377
assert browser['native']['compared']==366 and not browser['native']['mismatches'] and len(browser['checks'])==10 and not browser['errors']
assert browser['normalRafManualCalls']==0 and browser['states']['realtime']['time']>=8
assert batch['browser']['exitCode']==batch['standard']['exitCode']==0 and batch['originals']['exitCode']==1
assert [e[k] for k in ['totalCases','poolRuns','executedInstructions','poolInstructions','poolCrtInstructions','preparationInstructions','seedInstructions','inheritedAudioInstructions']]==[366,556,3691976,1227996,2720,2247240,174580,3252]
assert e['gameplayAdapters']==[] and e['boundaryImport']['returned'] is False and e['generatorSha256']==sha(R/'scripts/verify-native-entity-pool.py')
for n,h in e['dependencySha256'].items():assert sha(R/'scripts'/n)==h
previous=read(R/'qa/native-sound-submit/unit-files.json');assert len(previous)==108 and all(sha(R/x['path'])==x['sha256'] for x in previous)
sources={x['path']:x for x in [dict(path=r'F:\xuhuohua\isaac-re-analysis\native_target\isaac-ng.exe',sha256=e['peSha256']),dict(path=e['crtPath'],sha256=e['crtSha256'])]+e['sourceFiles']+read(O/'next-static.json')['sources']}
identity=[dict(**x,matches=sha(Path(x['path']))==x['sha256']) for x in sources.values()];assert all(x['matches'] for x in identity)
served=[]
for x in read(R/'qa/v0.14.0/served-files.json'):
 local=sha(R/x['file'])
 with urllib.request.urlopen('http://127.0.0.1:8162/'+x['file'],timeout=10) as response:remote=hashlib.sha256(response.read()).hexdigest()
 served.append(dict(file=x['file'],sha256=local,unchangedFrom0140=local==x['sha256'],httpMatches=remote==local))
assert len(served)==17 and all(x['unchangedFrom0140'] and x['httpMatches'] for x in served)
for n in ['game.js','main.js','scripts/build-portable.mjs']:assert 'native-entity-pool' not in (R/n).read_text(encoding='utf8')
with urllib.request.urlopen('http://127.0.0.1:8162/native-entity-pool.js',timeout=10) as response:assert hashlib.sha256(response.read()).hexdigest()==sha(R/'native-entity-pool.js')
with urllib.request.urlopen('http://127.0.0.1:8162/health',timeout=10) as response:health=json.load(response)
originals=read(R/'qa/originals-verification.json');assert originals==read(R/'qa/v0.14.0/verification-summary.json')['originals']
artifact=R/'SKYFALL-DESCENT.html';assert artifact.stat().st_size==3854740 and sha(artifact)=='5cafe50060e61d99640b20703cea4ec6ffef9f56b21965037719fe0edbba0c24'
unit=dict(id='native-entity-pool',status='verified-prepared-pool-selection-factory-prefix-and-first-gore-init-boundary',source='docs/NATIVE-ENTITY-POOL.md',verification='qa/native-entity-pool/verification-summary.json',nativeCases=366,poolExecutions=556,sharedMemoryDeathFactoryContinuations=4,nativeMismatches=0,tests=377,browserChecks=10,browserNativeComparisons=366,runtimeIntegrated=False,acceptedMilestonesAdded=0)
next_work='实体池0x6f0090、公开工厂0x6fe410至真实Init入口及0x703330首发已核验，366例556次执行、4条死亡首音效返回后同内存继续至Effect.Init；池取槽不激活，全满扫描容量+2，覆盖日志/引用/Lua/模式替换均明确停止，见docs/NATIVE-ENTITY-POOL.md。下一单元0x5cdb20公共初始化：ExtraData引用0x60c800、Base.Init 0x6a93a0、配置0x6a98b0→0x694fb0/0x69ba90与尺寸碰撞0x6ac2a0，再补Effect变体、登记0x418500和即时Update。普通材质碎片0x6b31b0、第二音效、完整死亡/奖励/移除与Jupiter中间RNG、输入时钟移动碰撞武器仍未闭合。未接Game，0.14.0和五阶段pending不变，不重复池扫描/首发几何刷进度。'
old='complete audio loading/device and death visual/world-removal lifecycle'
new='prepared entity-pool selection and public factory prefix through real Init boundary now verified, including four same-memory special-death/audio/gore continuations; complete factory Init/config/ownership/world registration and later emissions, audio loading/device and death visual/world-removal lifecycle'
assert p['nativeEngineStatus'].count(old)==1
data=(B/'migration-progress.json').read_bytes()
for key,value in [('nextWork',next_work),('nativeEngineStatus',p['nativeEngineStatus'].replace(old,new))]:
 previous_value=json.dumps(p[key],ensure_ascii=False).encode('utf8');assert data.count(previous_value)==1;data=data.replace(previous_value,json.dumps(value,ensure_ascii=False).encode('utf8'))
marker=b'\r\n  ],\r\n  "playableVersion"';assert data.count(marker)==1;entry='\r\n'.join('    '+line for line in json.dumps(unit,ensure_ascii=False,indent=2).splitlines()).encode('utf8');data=data.replace(marker,b',\r\n'+entry+marker);assert json.loads(data)['workUnits'][-1]==unit
entries={
'progress.md':'''\n## 2026-10-16 / 原生实体池、工厂前缀与死亡首碎片

- 上轮音频消费为progress。本轮native-entity-pool.js核验真实0x6f0090的11类池路由/循环游标/空槽返回/禁止覆盖NULL；原始0x6fe410 Lua门、模式门、来源重映射/元数据/位置速度到实际Init入口；没有把取槽当激活或完整生成。
- 366原始案例556次执行，含4条flagsHi=0x40000死亡→真实首音效返回→碎片数量速度/首发RNG→工厂/池→Effect.Init同内存连续链。3691976指令中本单元1227996（CRT2720），继承准备2247240/播种174580/音频3252/死亡38908。
- 377专项、40439完整规则/55文件、Chromium366逐字段零差异与10交互通过；正常RAF8秒、标准客户端两轮和五张实际截图检查。容量+2全满扫描、AL覆盖许可、激光+45c额外保护、低字节参数与工厂bit0区别均有反例测试。
- 覆盖类型名/日志、活动Lua、模式替换、引用释放/登记、各类型Init均停在真实入口，不给返回替身；取槽不保留、全保护警告不等于原作最终拒绝生成。4条链保留原始栈/RNG，但池和位置仍是明确准备fixture，不是实机世界回放。
- 原始首轮索引275漏载真实Lua退出尾段0x864abf，保留失败记录并补原始代码，第二轮全通过；专项首轮无差异。写台账前上轮108文件一致；17服务文件、原件101未变+同一8历史Skyfall差异、离线包原SHA核对通过。
- 未接Game/构建，0.14.0/内容/五阶段pending不变；无新自然通关/断网节点验收、外部Claude审核、新服务/代理/对话/部署/花费。下一单元0x5cdb20公共Init、0x60c800所有权、0x6a93a0/0x6a98b0配置资源与尺寸碰撞，再接Effect变体/登记/即时Update。普通材质碎片、第二音效、完整死亡和输入时钟移动碰撞武器仍未闭合，见docs/NATIVE-ENTITY-POOL.md。
''',
'docs/NATIVE-MECHANICS-NEXT.md':'''\n## 2026-10-16 / 实体池与公开工厂已推进至真实Init入口

- native-entity-pool.js核验366原始例556次执行；4条实际死亡首音效返回后共享原始栈/MT继续到首碎片Effect.Init入口。11类池路由、容量+2全满扫描、真实覆盖虚函数和工厂来源/位置/速度已比对，见NATIVE-ENTITY-POOL.md。取槽不激活、不代表构造或世界登记。
- 下一具体入口0x5cdb20：0x60c800 ExtraData引用所有权→0x6a93a0 Base.Init→虚表+64的0x6a98b0→0x694fb0查询/0x69ba90资源加载→0x6ac2a0尺寸碰撞；+60=0x6ac6e0颜色重置。next-static.json的10份来源仅静态定位，不能算执行；不把配置/资源助手清空。随后Effect变体、0x6fe613房间ID/0x418500登记、即时Update及中间额外RNG。
- 目前覆盖类型名/日志、活动Lua/替换模式、来源引用及Init本体都停在真实入口；普通0x6b31b0材质碎片、0x20000后续音效、完整死亡/奖励/世界移除仍未恢复。特殊死亡只覆盖0x40000且注入明确池/位置fixture，不是自然运行证据。
- 377专项、40439完整规则/55文件、Chromium366与10交互、正常RAF8秒/标准客户端/五张实际截图通过；一次遗漏真实Lua退出尾段的原始失败保留并修正，专项无差异。Game/离线未接，0.14.0及五阶段pending不变；继续完整移动/碰撞/武器，不重复池扫描与首发几何刷进度。
'''}
summary=dict(unit=unit['id'],recordedAt=datetime.now(timezone.utc).isoformat(),previousGoalTurn='progress',playableVersion='0.14.0',runtimeIntegrated=False,nativeCases=366,poolExecutions=556,sharedMemoryDeathFactoryContinuations=4,executedInstructions=e['executedInstructions'],poolInstructions=e['poolInstructions'],poolCrtInstructions=e['poolCrtInstructions'],preparationInstructions=e['preparationInstructions'],seedInstructions=e['seedInstructions'],inheritedAudioInstructions=e['inheritedAudioInstructions'],inheritedDeathInstructions=38908,loadedCodeRanges=len(e['snippets']),loadedCodeBytes=sum(x['bytes'] for x in e['snippets']),observedBranchDirections=sum(bool(x[k]) for x in e['branches'] for k in ['taken','notTaken']),totalBranchDirections=2*len(e['branches']),helperCalls=e['helperCalls'],boundaryImport=e['boundaryImport'],gameplayAdapters=[],limits=e['limits'],targetedNodeTests=377,ruleFiles=55,ruleTests=40439,browserChecks=10,chromiumComparisons=366,nativeMismatches=0,standardClientIterations=2,realtimeSeconds=browser['states']['realtime']['time'],normalRafManualTimeCalls=0,sourceHashesMatched=len(identity),servedUnchangedFiles=17,serviceHealth=health,originals=originals,artifact=dict(path=str(artifact),bytes=artifact.stat().st_size,sha256=sha(artifact),rebuiltThisUnit=False),naturalRunsThisUnit=0,offlineAcceptanceThisUnit=False,externalClaudeReview=False,newMilestonesAccepted=0,nativeRunFailures=1,targetedMismatches=0,screenshotReview=['browser/01-combat.png','browser/02-corridor.png','browser/03-chinese.png','browser/04-realtime.png','standard-client/shot-1.png'],previousWorkUnchangedExceptNewLedgerEntries=True)
for n in tracked:assert (R/n).read_bytes()==(B/Path(n).name).read_bytes(),'Concurrent edit: '+n
(R/'migration-progress.json').write_bytes(data)
for n,text in entries.items():
 with (R/n).open('ab') as f:f.write(text.encode('utf8'))
save('source-identity.json',identity);save('served-files.json',served);save('verification-summary.json',summary);save('changed-files.json',[dict(file=n,beforeSHA256=sha(B/Path(n).name),afterSHA256=sha(R/n)) for n in tracked])
files=['native-entity-pool.js','native-sound-submit.js','native-npc-death.js','native-global-rng.js','native-damage-queue.js','native-poison-tick.js','native-add-poison.js','scripts/verify-native-entity-pool.py']+['scripts/'+n for n in e['dependencySha256']]+['test/native-entity-pool.test.mjs','qa/entity-pool-browser.mjs','qa/run-entity-pool.py','qa/record-entity-pool.py','qa/native-entity-pool-evidence.json','docs/NATIVE-ENTITY-POOL.md']+tracked
files += [x.relative_to(R).as_posix() for x in sorted(O.rglob('*')) if x.is_file() and 'before' not in x.relative_to(O).parts and x.name!='unit-files.json']
assert len(files)==len(set(files));save('unit-files.json',[dict(path=n,bytes=(R/n).stat().st_size,sha256=sha(R/n)) for n in files]);print(json.dumps(dict(recorded=unit['id'],tests=40439,sourceHashes=len(identity),manifestFiles=len(files),accepted=0)))
