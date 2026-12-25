"""One-time verified sound-consumption recorder; screenshots reviewed beforehand."""
from pathlib import Path
from datetime import datetime,timezone
import hashlib,json,urllib.request
R=Path(__file__).resolve().parents[1];O=R/'qa/native-sound-submit';B=O/'before'
def read(p):return json.loads(p.read_text(encoding='utf8'))
def sha(p):return hashlib.sha256(p.read_bytes()).hexdigest()
def save(n,v):(O/n).write_text(json.dumps(v,ensure_ascii=False,indent=2)+'\n',encoding='utf8')
tracked=['migration-progress.json','progress.md','docs/NATIVE-MECHANICS-NEXT.md']
for n in tracked:assert (R/n).read_bytes()==(B/n).read_bytes(),'Concurrent edit or already recorded: '+n
p=read(R/'migration-progress.json');e=read(R/'qa/native-sound-submit-evidence.json');rules=read(O/'full-rules.json');browser=read(O/'browser/report.json');batch=read(O/'run-results.json')
assert p['acceptedMilestones']==p['deliveryPercent']==p['lastDeliveredPercent']==0 and all(m['status']=='pending' for m in p['milestones'])
assert not any(w['id']=='native-sound-submit' for w in p['workUnits'])
assert len(rules)==54 and sum(x['tests'] for x in rules)==40062 and not any(x['exitCode'] for x in rules)
assert next(x for x in rules if 'native-sound-submit.test' in x['file'])['tests']==142
assert browser['native']['compared']==133 and not browser['native']['mismatches'] and len(browser['checks'])==10 and not browser['errors']
assert browser['normalRafManualCalls']==0 and browser['states']['realtime']['time']>=8
assert batch['browser']['exitCode']==batch['standard']['exitCode']==0 and batch['originals']['exitCode']==1
assert [e[k] for k in ['totalCases','audioCalls','executedInstructions','audioInstructions','crtInstructions','preparationInstructions','deathSeedInstructions']]==[133,199,995148,140061,55224,816620,18705]
assert e['gameplayAdapters']==[] and e['deviceAdapter']['audiblePlayback'] is False and e['generatorSha256']==sha(R/'scripts/verify-native-sound-submit.py')
for n,h in e['dependencySha256'].items():assert sha(R/'scripts'/n)==h
previous=read(R/'qa/native-npc-death/unit-files.json');assert len(previous)==105 and all(sha(R/x['path'])==x['sha256'] for x in previous)
sources={x['path']:x for x in [dict(path=r'F:\xuhuohua\isaac-re-analysis\native_target\isaac-ng.exe',sha256=e['peSha256']),dict(path=e['crtPath'],sha256=e['crtSha256'])]+e['sourceFiles']+read(O/'next-static.json')['sources']}
identity=[dict(**x,matches=sha(Path(x['path']))==x['sha256']) for x in sources.values()];assert all(x['matches'] for x in identity)
served=[]
for x in read(R/'qa/v0.14.0/served-files.json'):
 local=sha(R/x['file'])
 with urllib.request.urlopen('http://127.0.0.1:8162/'+x['file'],timeout=10) as response:remote=hashlib.sha256(response.read()).hexdigest()
 served.append(dict(file=x['file'],sha256=local,unchangedFrom0140=local==x['sha256'],httpMatches=remote==local))
assert len(served)==17 and all(x['unchangedFrom0140'] and x['httpMatches'] for x in served)
for n in ['game.js','main.js','scripts/build-portable.mjs']:assert 'native-sound-submit' not in (R/n).read_text(encoding='utf8')
with urllib.request.urlopen('http://127.0.0.1:8162/native-sound-submit.js',timeout=10) as response:assert hashlib.sha256(response.read()).hexdigest()==sha(R/'native-sound-submit.js')
with urllib.request.urlopen('http://127.0.0.1:8162/health',timeout=10) as response:health=json.load(response)
originals=read(R/'qa/originals-verification.json');assert originals==read(R/'qa/v0.14.0/verification-summary.json')['originals']
artifact=R/'SKYFALL-DESCENT.html';assert artifact.stat().st_size==3854740 and sha(artifact)=='5cafe50060e61d99640b20703cea4ec6ffef9f56b21965037719fe0edbba0c24'
unit=dict(id='native-sound-submit',status='verified-preloaded-sfx-consumption-platform-voice-and-explicit-openal-device',source='docs/NATIVE-SOUND-SUBMIT.md',verification='qa/native-sound-submit/verification-summary.json',nativeCases=133,nativeSubmissions=199,sharedMemoryDeathContinuations=3,nativeMismatches=0,tests=142,browserChecks=10,browserNativeComparisons=133,runtimeIntegrated=False,acceptedMilestonesAdded=0)
next_work='预加载非流式音频0x92dc30及WAV平台虚函数已执行，133例199次提交、3个实际死亡首音效同内存返回；独立音频RNG、signed half-frame冷却、64音源池和OpenAL命令已核验，设备为显式成功适配非真实播放，见docs/NATIVE-SOUND-SUBMIT.md。下一单元回到0x6b45c0首音效返回后，追碎片0x6b31b0/0x703330的数量/材质/额外全局RNG/位置速度与0x6fe410实体工厂，特殊死亡后续音效也必须保留。资源预加载/流式工厂/日志边界、真实设备、完整死亡/世界删除/奖励、Effect99/141初始化登记及输入时钟移动碰撞武器仍未闭合。未接Game，0.14.0和五阶段pending不变。'
old='complete death audio/visual/world-removal lifecycle'
new='prepared preloaded non-streaming audio consumption/platform voices now verified against explicit OpenAL device commands, with three same-memory first-audio returns; complete audio loading/device and death visual/world-removal lifecycle'
assert p['nativeEngineStatus'].count(old)==1
data=(B/'migration-progress.json').read_bytes()
for key,value in [('nextWork',next_work),('nativeEngineStatus',p['nativeEngineStatus'].replace(old,new))]:
 previous_value=json.dumps(p[key],ensure_ascii=False).encode('utf8');assert data.count(previous_value)==1;data=data.replace(previous_value,json.dumps(value,ensure_ascii=False).encode('utf8'))
marker=b'\r\n  ],\r\n  "playableVersion"';assert data.count(marker)==1;entry='\r\n'.join('    '+line for line in json.dumps(unit,ensure_ascii=False,indent=2).splitlines()).encode('utf8');data=data.replace(marker,b',\r\n'+entry+marker);assert json.loads(data)['workUnits'][-1]==unit
entries={
'progress.md':'''\n## 2026-10-16 / 原生预加载音频消费与真实平台音源函数

- 上轮死亡归档/首音效边界为progress。本轮native-sound-submit.js与0x92dc30、WAV平台虚函数真实指令对齐：音频专用RNG、signed half-frame冷却、样本选择、控制顺序、64音源池分配/旧owner清理/PCM上传；8个OpenAL导入是显式成功设备适配，不是实际驱动或有声播放。
- 133原始案例199次提交，含3次死亡首音效同内存继续至真实返回；995148指令中音频140061（CRT55224）、旧准备816620/死亡播种18705，其余19762继承死亡。142专项、40062完整规则/54文件、Chromium133组逐字段零差异及10交互、正常RAF8秒、标准客户端两轮和五张实际截图通过。
- 音频xorshift与死亡全局MT分离；冷却未通过不抽取。池满/空PCM时包装playing标志仍可更新，不能据此声称设备播放。声像真实调用固定x86 CRT，未用中心x=0近似。预加载、流式reset/factory、日志均停在真实入口，不伪造返回。
- 三次原始生成与两次专项无失败；第二次补四个边界/时钟案例，第三次补统计。查找不存在native-rng.js路径未作为证据。写台账前上轮105文件一致；17服务文件、原件101未变+同一8历史差异、离线包SHA核对通过。
- 未接Game/构建，0.14.0/5角色29效果8怪3Boss和五阶段pending不变；没有新自然通关/断网节点验收、外部Claude审核、新服务/代理/对话/部署/花费。下一单元音频返回后的碎片0x6b31b0/0x703330及全局RNG、工厂/即时更新，再接完整死亡世界和Effect/移动碰撞武器，不重复本轮音频控制测试刷进度。
''',
'docs/NATIVE-MECHANICS-NEXT.md':'''\n## 2026-10-16 / 首音效实际消费至设备接口已核验

- native-sound-submit.js实际执行0x92dc30及WAV平台虚函数，133例199次提交；3次同内存死亡继续后真实返回。音频xorshift/时钟门/样本和64音源池已证明，OpenAL为明确设备命令适配，非真实听感；见NATIVE-SOUND-SUBMIT.md。
- 下一具体路径0x6b45c0首音效返回后：0x6b31b0/0x703330碎片数量、材质、额外全局RNG、位置速度、0x6fe410工厂和虚表即时Update；特殊分支还有后续音效。保留原生世界副作用，不能把一次音频返回当完整死亡。
- 0x92cfb0预加载、0xa2b1e0流式工厂、0xa2abd0 reset、0xa112c0日志仍是停止边界；设备初始化/真实错误/文件解码未恢复。准备态TLS epoch与种子不是已恢复启动。音频不消耗MT的结论只限当前非流式路径。
- 142专项、40062规则/54文件、Chromium133与10交互、正常RAF8秒/标准客户端/五张实际截图通过；243/2018分支方向非完成率。Game/离线未接，0.14.0/五阶段pending不变；继续死亡世界、Effect99/141初始化登记与完整输入时钟移动碰撞武器。
'''}
summary=dict(unit=unit['id'],recordedAt=datetime.now(timezone.utc).isoformat(),previousGoalTurn='progress',playableVersion='0.14.0',runtimeIntegrated=False,nativeCases=133,nativeSubmissions=199,sharedMemoryDeathContinuations=3,executedInstructions=995148,audioInstructions=140061,crtInstructions=55224,preparationInstructions=816620,deathSeedInstructions=18705,inheritedDeathInstructions=19762,loadedCodeRanges=len(e['snippets']),loadedCodeBytes=sum(x['bytes'] for x in e['snippets']),observedBranchDirections=sum(bool(x[k]) for x in e['branches'] for k in ['taken','notTaken']),totalBranchDirections=2*len(e['branches']),helperCalls=e['helperCalls'],deviceCalls=e['deviceCalls'],deviceAdapter=e['deviceAdapter'],iatOverrides=e['iatOverrides'],gameplayAdapters=[],boundaries=e['boundaries'],limits=e['limits'],targetedNodeTests=142,ruleFiles=54,ruleTests=40062,browserChecks=10,chromiumComparisons=133,nativeMismatches=0,standardClientIterations=2,realtimeSeconds=browser['states']['realtime']['time'],normalRafManualTimeCalls=0,sourceHashesMatched=len(identity),servedUnchangedFiles=17,serviceHealth=health,originals=originals,artifact=dict(path=str(artifact),bytes=artifact.stat().st_size,sha256=sha(artifact),rebuiltThisUnit=False),naturalRunsThisUnit=0,offlineAcceptanceThisUnit=False,externalClaudeReview=False,newMilestonesAccepted=0,nativeRunFailures=0,targetedMismatches=0,screenshotReview=['browser/01-combat.png','browser/02-corridor.png','browser/03-chinese.png','browser/04-realtime.png','standard-client/shot-1.png'],previousWorkUnchangedExceptNewLedgerEntries=True)
for n in tracked:assert (R/n).read_bytes()==(B/n).read_bytes(),'Concurrent edit: '+n
(R/'migration-progress.json').write_bytes(data)
for n,text in entries.items():
 with (R/n).open('ab') as f:f.write(text.encode('utf8'))
save('source-identity.json',identity);save('served-files.json',served);save('verification-summary.json',summary);save('changed-files.json',[dict(file=n,beforeSHA256=sha(B/n),afterSHA256=sha(R/n)) for n in tracked])
files=['native-sound-submit.js','native-npc-death.js','native-global-rng.js','native-damage-queue.js','native-poison-tick.js','native-add-poison.js','native-motion.js','native-item-queries.js','native-inventory.js','native-trinkets.js','native-level-rooms.js','native-player-collision.js','scripts/verify-native-sound-submit.py']+['scripts/'+n for n in e['dependencySha256']]+['test/native-sound-submit.test.mjs','qa/sound-submit-browser.mjs','qa/run-sound-submit.py','qa/record-sound-submit.py','qa/native-sound-submit-evidence.json','docs/NATIVE-SOUND-SUBMIT.md']+tracked
files += [x.relative_to(R).as_posix() for x in sorted(O.rglob('*')) if x.is_file() and 'before' not in x.relative_to(O).parts and x.name!='unit-files.json']
assert len(files)==len(set(files));save('unit-files.json',[dict(path=n,bytes=(R/n).stat().st_size,sha256=sha(R/n)) for n in files]);print(json.dumps(dict(recorded=unit['id'],tests=40062,sourceHashes=len(identity),manifestFiles=len(files),accepted=0)))
