"""One-time ledger append after native, browser and actual screenshot review."""
from pathlib import Path
from datetime import datetime,timezone
import hashlib,json,urllib.request
R=Path(__file__).resolve().parents[1];O=R/'qa/native-animation-cold-load';B=O/'before'
def read(p):return json.loads(p.read_text(encoding='utf8'))
def sha(p):return hashlib.sha256(p.read_bytes()).hexdigest()
def save(p,v):p.write_text(json.dumps(v,ensure_ascii=False,indent=2)+'\n',encoding='utf8')
assert not (O/'verification-summary.json').exists(),'Already recorded'
tracked=['migration-progress.json','progress.md','docs/NATIVE-MECHANICS-NEXT.md']
for n in tracked:assert (R/n).read_bytes()==(B/Path(n).name).read_bytes(),'Concurrent ledger edit: '+n
p=read(R/'migration-progress.json');e=read(R/'qa/native-animation-cold-load-evidence.json')
rules=read(O/'full-rules.json');browser=read(O/'browser/report.json');batch=read(O/'run-results.json')
assert len(p['workUnits'])==61 and not any(x['id']==e['unit'] for x in p['workUnits'])
assert p['acceptedMilestones']==p['deliveryPercent']==p['lastDeliveredPercent']==0 and all(x['status']=='pending' for x in p['milestones'])
assert p['playableVersion']=='0.14.0'
assert len(rules)==75 and sum(x['tests'] for x in rules)==41967 and not any(x['exitCode'] for x in rules)
assert next(x for x in rules if 'native-animation-cold-load.test' in x['file'])['tests']==21
assert browser['native']==dict(compared=15,invalidInputs=7,sourceXmlMatched=True,xmlNodes=26,mismatches=[])
assert len(browser['checks'])==10 and not browser['errors'] and browser['normalRafManualCalls']==0
assert browser['states']['realtime']['time']>=8 and browser['states']['realtime']['kills']>0
assert batch['browser']['exitCode']==batch['standard']['exitCode']==0 and batch['originals']['exitCode']==1
assert not list((O/'standard-client').glob('errors*.json'))
assert len(e['cases'])==4 and sum(map(len,e['pathSequences']))==15
assert e['coldInstructions']==86750 and e['pathInstructions']==33490 and e['executedInstructions']==617133
assert all(x['fullPlayerInitCompleted'] is False and x['naturalStartup'] is False for x in e['cases'])
previous=read(R/'qa/native-player-initial-defaults/unit-files.json');assert len(previous)==352
assert all(sha(R/x['path'])==x['sha256'] for x in previous),'Previous frozen evidence changed'
for n,backup in [('migration/catalog.json','dashboard-catalog.json'),('migration/status.json','dashboard-status.json'),('migration/rooms.json','dashboard-rooms.json')]:
 assert not (B/backup).exists();(B/backup).write_bytes((R/n).read_bytes())
sources=read(R/'qa/native-player-initial-defaults/source-identity.json')+e['sourceFiles']
sources={x['path']:dict(path=x['path'],sha256=x['sha256']) for x in sources}
identity=[dict(**x,matches=sha(Path(x['path']))==x['sha256']) for x in sources.values()]
assert all(x['matches'] for x in identity)
served=[]
for x in read(R/'qa/v0.14.0/served-files.json'):
 local=sha(R/x['file'])
 with urllib.request.urlopen('http://127.0.0.1:8162/'+x['file'],timeout=10) as response:remote=hashlib.sha256(response.read()).hexdigest()
 assert local==remote==x['sha256'];served.append(dict(file=x['file'],sha256=local,httpMatches=True,unchangedFrom0140=True))
assert len(served)==17
with urllib.request.urlopen('http://127.0.0.1:8162/health',timeout=10) as response:health=json.load(response)
originals=read(R/'qa/originals-verification.json');assert originals==read(R/'qa/v0.14.0/verification-summary.json')['originals']
artifact=R/'SKYFALL-DESCENT.html';assert artifact.stat().st_size==3854740 and sha(artifact)=='5cafe50060e61d99640b20703cea4ec6ffef9f56b21965037719fe0edbba0c24'
for n in ['game.js','main.js','scripts/build-portable.mjs']:assert 'native-resource-path' not in (R/n).read_text(encoding='utf8')
shots=['browser/01-combat.png','browser/02-corridor.png','browser/03-chinese.png','browser/04-realtime.png','standard-client/shot-1.png']
assert all((O/n).is_file() for n in shots)
unit=dict(id=e['unit'],status='verified-conditional-native-file-xml-and-no-mod-path-cache',source='docs/NATIVE-ANIMATION-COLD-LOAD.md',verification='qa/native-animation-cold-load/verification-summary.json',nativeCases=4,pathCalls=15,nativeXmlElements=26,relativeMountsRestored=False,completeColdLoads=0,playerInitCompletions=0,normalFrameReturns=0,nativeMismatches=0,tests=21,browserChecks=10,browserNativeComparisons=15,runtimeIntegrated=False,acceptedMilestonesAdded=0)
next_work='真实冷加载已从0x40ed50接到文件读取及XML语法树解析：原相对路径在空挂载准备态真实返回空；明确替换为只读原资源绝对路径后，原缓存插入、3983字节读取/关闭/析构和26元素XML树完成，停0x40ee8f。保持真实栈继续0x413c70节点选择及spritesheet/layer/animation/frame/event转换和缓存完成，再回绑定器/Player.Init；不能预填动画元数据或ready。并行逻辑上的必要后续是恢复0xa167d0/0xa15f10挂载与相对路径来源，绝对路径用例不能替代。路径缓存实际位于[0xc7169c]+2a6c0（本夹具C.APP），初始化片段/暖树结构/错误全局/CRT只读I/O仍有明确准备态。TearFlags自然值、完整Init/登记/正常原生帧及输入外层时钟碰撞武器仍未知；Game未接、0.14.0、五阶段pending不变。详见docs/NATIVE-ANIMATION-COLD-LOAD.md。'
engine=p['nativeEngineStatus']+' Conditional cold-loading now executes original path cache, file-manager selection, ANM cache insertion, file length/read/close/destruction and XML parsing for actual 3983-byte blood-gush source. Native 26-element XML tree matches independent Python and browser parsers. Success explicitly substitutes an absolute source path; original relative mounts remain unresolved. Initializer fragments and four warm-tree structural fields are prepared, and CRT read-only I/O is adapted. Fifteen no-mod path-cache calls match independent JS including collision/wrap. Animation semantic conversion, completed cache/bind, full Player.Init and normal native frames remain incomplete; no Game integration or milestone acceptance.'
data=(B/'migration-progress.json').read_bytes()
for key,value in [('nextWork',next_work),('nativeEngineStatus',engine)]:
 old=json.dumps(p[key],ensure_ascii=False).encode('utf8');assert data.count(old)==1;data=data.replace(old,json.dumps(value,ensure_ascii=False).encode('utf8'))
marker=b'\r\n  ],\r\n  "playableVersion"';assert data.count(marker)==1
entry='\r\n'.join('    '+x for x in json.dumps(unit,ensure_ascii=False,indent=2).splitlines()).encode('utf8')
data=data.replace(marker,b',\r\n'+entry+marker);updated=json.loads(data)
assert updated['workUnits']==p['workUnits']+[unit]
assert {k:v for k,v in updated.items() if k not in ['workUnits','nextWork','nativeEngineStatus']}=={k:v for k,v in p.items() if k not in ['workUnits','nextWork','nativeEngineStatus']}
append='''
## 2026-10-16 / 冷动画路径缓存、只读文件生命周期与原生 XML 解析

- 从真实Player.Init/绑定栈续接0x40ed50。四条件例：原相对路径与空挂载真实失败；显式绝对原资源路径完成原缓存插入、3983字节读回、关闭/析构与26元素XML解析到0x40ee8f；不存在路径及打开失败均执行真实失败分支。文件对象16字节另有4字节分配头，精确释放/父栈/玩家及RNG形状配置共享数据保持。
- 15次无Mod路径缓存与独立JS零差异，包括大小写/斜杠等价但保留请求拼写、长度边界、碰撞和32767→0回绕。29原始片段28523字节、冷链86750/路径33490/总617133指令不是恢复率。实际缓存基址来自[0xc7169c]+2a6c0，本夹具为C.APP；0xa177c0是析构包装器而非构造。
- 21专项、41967规则/75文件、Chromium15路径对照+7无效输入拒绝+26元素XML独立DOMParser对照/10试玩检查、正常RAF8秒3击杀、标准客户端两轮及五张实际查看截图通过。保留两次分配头断言失败与Loop=True大小写预期失败；正式原生第4次/专项第2次最终通过。17服务文件/离线SHA和原件同一8历史差异保持；既有HUD射程负值观察已记录，不作1:1证明。
- 相对挂载、包优先级、启用Mod/满表、XML错误全局自然值仍未知；缓存初始化片段、暖树结构与CRT只读I/O是明确准备态。继续0x40ee8f后的ANM语义转换/缓存完成，再回绑定器与完整Init，不用XML树冒充可用动画。Game未接、0.14.0、五阶段pending和accepted0不变，无新自然通关/断网节点验收/Claude外审。见docs/NATIVE-ANIMATION-COLD-LOAD.md。
'''
summary=dict(unit=e['unit'],recordedAt=datetime.now(timezone.utc).isoformat(),targetedTests=21,ruleFiles=75,ruleTests=41967,nativeCases=4,pathCalls=15,nativeXmlElements=26,coldInstructions=86750,pathInstructions=33490,executedInstructions=617133,codeSpans=29,codeSpanBytes=28523,browserComparisons=15,browserChecks=10,browserErrors=0,normalRafSeconds=browser['states']['realtime']['time'],normalRafKills=browser['states']['realtime']['kills'],normalRafManualTimeCalls=0,sourceHashesMatched=len(identity),servedUnchangedFiles=17,serviceHealth=health,serviceHealthVersionStale=True,originals=originals,artifact=dict(path=str(artifact),bytes=artifact.stat().st_size,sha256=sha(artifact),rebuiltThisUnit=False),naturalRunsThisUnit=0,offlineAcceptanceThisUnit=False,externalClaudeReview=False,newMilestonesAccepted=0,failedNativeRuns=[1,2],finalNativeRun=4,failedTargetedRuns=[1],finalTargetedRun=2,screenshotReview=shots,screenshotScope='Existing playable regression, not native ANM rendering; pre-existing negative HUD range retained',dashboardAuditPending=True,limits=e['limits'])
for n in tracked:assert (R/n).read_bytes()==(B/Path(n).name).read_bytes()
(R/'migration-progress.json').write_bytes(data)
for n in ['progress.md','docs/NATIVE-MECHANICS-NEXT.md']:
 with (R/n).open('ab') as f:f.write(append.replace('\n','\r\n').encode('utf8'))
save(O/'source-identity.json',identity);save(O/'served-files.json',served);save(O/'verification-summary.json',summary)
save(O/'changed-files.json',[dict(file=n,beforeSHA256=sha(B/Path(n).name),afterSHA256=sha(R/n)) for n in tracked])
status=read(R/'migration/status.json');assert 'plan:resource-loading' not in status['entries']
status['entries']['plan:resource-loading']=dict(state='partial',checked=[],evidence=['qa/native-animation-cold-load/verification-summary.json'],reviewedAt=datetime.now(timezone.utc).isoformat(),note=['Native file reads and XML tree verified for an explicit absolute source path. ANM conversion, relative mounts and complete loading remain open.','原生文件读取与 XML 语法树已验证；ANM 动画转换、相对路径挂载与完整加载仍未完成。'])
save(R/'migration/status.json',status)
print(json.dumps(dict(recorded=unit['id'],workUnits=len(updated['workUnits']),accepted=0,sourceHashes=len(identity),dashboardAuditPending=True)))
