"""One-time evidence/ledger append. No milestone acceptance or playable release."""
from pathlib import Path
from datetime import datetime,timezone
from collections import Counter
import hashlib,json,urllib.request
R=Path(__file__).resolve().parents[1];O=R/'qa/native-gore-update';B=O/'before'
def read(p):return json.loads(p.read_text(encoding='utf8'))
def sha(p):return hashlib.sha256(p.read_bytes()).hexdigest()
def save(n,v):(O/n).write_text(json.dumps(v,ensure_ascii=False,indent=2)+'\n',encoding='utf8')
tracked=['migration-progress.json','progress.md','docs/NATIVE-MECHANICS-NEXT.md']
for n in tracked:assert (R/n).read_bytes()==(B/Path(n).name).read_bytes(),'Concurrent edit/already recorded: '+n
p=read(R/'migration-progress.json');e=read(R/'qa/native-gore-update-evidence.json');rules=read(O/'full-rules.json');browser=read(O/'browser/report.json');batch=read(O/'run-results.json');previous=read(R/'qa/native-world-register/unit-files.json')
assert p['acceptedMilestones']==p['deliveryPercent']==p['lastDeliveredPercent']==0 and all(x['status']=='pending' for x in p['milestones'])
assert not any(x['id']=='native-gore-update' for x in p['workUnits'])
assert len(rules)==61 and sum(x['tests'] for x in rules)==41058 and not any(x['exitCode'] for x in rules)
assert next(x for x in rules if 'native-gore-update.test' in x['file'])['tests']==88
assert browser['native']['compared']==74 and not browser['native']['mismatches'] and len(browser['checks'])==10 and not browser['errors']
assert browser['normalRafManualCalls']==0 and browser['states']['realtime']['time']>=8 and browser['states']['realtime']['kills']>0
assert batch['browser']['exitCode']==batch['standard']['exitCode']==0 and batch['originals']['exitCode']==1
assert [e[k] for k in ['totalCases','executedInstructions','goreInstructions','crtInstructions']]==[74,2979799,96738,33152]
phases=dict(Counter(c['native']['phase'] for c in e['cases']));assert phases=={'unprepared-animation-owner':1,'returned':67,'complex-room-shape':4,'effect-remove':2}
assert e['gameplayAdapters']==[] and e['generatorSha256']==sha(R/'scripts/verify-native-gore-update.py')
for n,h in e['dependencySha256'].items():assert sha(R/'scripts'/n)==h
assert len(previous)==151 and all(sha(R/x['path'])==x['sha256'] for x in previous)
sources=[dict(path=r'F:\xuhuohua\isaac-re-analysis\native_target\isaac-ng.exe',sha256=e['peSha256']),dict(path=e['crtPath'],sha256=e['crtSha256'])]+read(O/'next-static.json')['sources']
for name in ['gore-update','world-register','image-bind','effect-init']:
 v=read(R/f'qa/native-{name}-evidence.json');sources+=v['sourceFiles']+v.get('assets',[])
 if v.get('crtPath'):sources.append(dict(path=v['crtPath'],sha256=v['crtSha256']))
sources={x['path']:dict(path=x['path'],sha256=x['sha256']) for x in sources};identity=[dict(**x,matches=sha(Path(x['path']))==x['sha256']) for x in sources.values()];assert all(x['matches'] for x in identity)
served=[]
for x in read(R/'qa/v0.14.0/served-files.json'):
 local=sha(R/x['file'])
 with urllib.request.urlopen('http://127.0.0.1:8162/'+x['file'],timeout=10) as response:remote=hashlib.sha256(response.read()).hexdigest()
 served.append(dict(file=x['file'],sha256=local,unchangedFrom0140=local==x['sha256'],httpMatches=remote==local))
assert len(served)==17 and all(x['unchangedFrom0140'] and x['httpMatches'] for x in served)
for n in ['game.js','main.js','scripts/build-portable.mjs']:assert 'native-gore-update' not in (R/n).read_text(encoding='utf8')
with urllib.request.urlopen('http://127.0.0.1:8162/native-gore-update.js',timeout=10) as response:assert hashlib.sha256(response.read()).hexdigest()==sha(R/'native-gore-update.js')
with urllib.request.urlopen('http://127.0.0.1:8162/health',timeout=10) as response:health=json.load(response)
originals=read(R/'qa/originals-verification.json');assert originals==read(R/'qa/v0.14.0/verification-summary.json')['originals']
artifact=R/'SKYFALL-DESCENT.html';assert artifact.stat().st_size==3854740 and sha(artifact)=='5cafe50060e61d99640b20703cea4ec6ffef9f56b21965037719fe0edbba0c24'
shots=['browser/01-combat.png','browser/02-corridor.png','browser/03-chinese.png','browser/04-realtime.png','standard-client/shot-1.png'];assert all((O/n).is_file() for n in shots)
unit=dict(id='native-gore-update',status='verified-prepared-rtti-permanent-color-and-effect35-first-update',source='docs/NATIVE-GORE-UPDATE.md',verification='qa/native-gore-update/verification-summary.json',nativeCases=74,firstUpdateReturns=67,constructorBoundaryCases=1,otherBoundaryCases=6,nativeMismatches=0,tests=88,browserChecks=10,browserNativeComparisons=74,runtimeIntegrated=False,acceptedMilestonesAdded=0)
next_work='死亡碎片0x7033db后的真实RTTI、永久颜色及Effect35首次Update已核验74例：67回原始0x70344e，1缺失Sprite owner、4复杂房形、2Effect.Remove真停止，见docs/NATIVE-GORE-UPDATE.md。显式准备owner，不是恢复构造启动；零owner误读零页的70例原型作废保留。下一单元从0x70344e继续发射循环/实际RNG/下一工厂，并处理新效果构造状态；Effect.Remove0x5d2420→0x92e230音频停止/0x866060回调、复杂形状0x81f8b0尚未执行。完整输入时钟碰撞武器、资源解析/插值/世界初始化仍未闭合，Game未接、0.14.0/五阶段pending不变，不重复本轮首帧刷进度。'
status=p['nativeEngineStatus']+' Prepared actual RTTI/permanent color and first Effect35 Update now verified (74 cases; 67 returns to original emitter at 0x70344e). Missing Sprite owner was discovered and invalid zero-page-reading prototype rejected; owner fields are explicitly prepared from static constructor evidence, not natural construction. Missing owner, complex room geometry and Effect.Remove are explicit boundaries. Full later emissions/death lifecycle, startup/renderer and input/clock/collision/weapon runtime integration remain incomplete.'
data=(B/'migration-progress.json').read_bytes()
for key,value in [('nextWork',next_work),('nativeEngineStatus',status)]:
 old=json.dumps(p[key],ensure_ascii=False).encode('utf8');assert data.count(old)==1;data=data.replace(old,json.dumps(value,ensure_ascii=False).encode('utf8'))
marker=b'\r\n  ],\r\n  "playableVersion"';assert data.count(marker)==1;entry='\r\n'.join('    '+x for x in json.dumps(unit,ensure_ascii=False,indent=2).splitlines()).encode('utf8');data=data.replace(marker,b',\r\n'+entry+marker);assert json.loads(data)['workUnits'][-1]==unit
entries={
'progress.md':'''\n## 2026-10-16 / 原始死亡碎片类型转换、永久颜色与首次Update

- 上轮世界登记为progress。本轮native-gore-update.js对齐74条原始同栈链：执行固定VCRUNTIME真实RTTI、11字段永久颜色、房间倍率、公共Entity.Update、动画推进/结束、特效35物理/裁剪及尾段。67条回原始0x70344e并核对ESP/EBP/SEH，完整MT和世界列表/分配表不变。
- 重要纠错：旧动画准备器缺少owner，原型从零页读零速度。70例旧返回结果作废保留；静态0x4074c0证明owner字段，本轮显式准备而非冒充构造器/启动已恢复，并增加低页读保护。缺owner1例、复杂形状4例、Effect.Remove2例真停止。实际解析、插值、绘制和完整移除仍未知。
- 原始native-run-10通过；88专项、41058完整规则/61文件、Chromium74零差异及10交互通过。正常RAF8秒/3击杀、标准客户端两轮，战斗/走廊/中文/正常时钟/标准客户端五张截图实际打开检查；UI仅现有demo回归，不是新原生碎片视觉验收。
- 2979799总指令，本轮96738、其中固定RTTI运行库33152；分支746/4594非完成率。保留5次依赖/移除入口失败、零owner无效原型；两轮专项零差异。写台账前上一单元151文件一致，17服务文件/离线包SHA未变，原件101未变+同一8历史Skyfall差异。
- Game/离线未接，0.14.0/内容/五阶段pending不变；无新自然通关、断网节点验收、Claude外审、进程/代理/对话/部署/花费。下一步0x70344e后续发射RNG/下一工厂与构造状态，及0x5d2420移除的音频停止/回调，再接完整输入时钟碰撞武器。见docs/NATIVE-GORE-UPDATE.md。
''',
'docs/NATIVE-MECHANICS-NEXT.md':'''\n## 2026-10-16 / Effect35首帧真实返回，继续发射循环与构造/移除

- native-gore-update.js对齐74条同栈原始链，67条完成RTTI/永久颜色/公共更新/动画/物理并回0x70344e。不是仅Update前缀；缺失分发body从原表恢复，详见NATIVE-GORE-UPDATE.md。完整MT/世界列表/分配表当前未变。
- 新发现并修复验证缺陷：旧Sprite准备缺owner，误读零页的70例原型无效。本轮按静态0x4074c0显式准备owner，未执行完整构造/启动；新增低页读防护。1缺owner、4复杂房形0x81f8b0、2移除0x5d2420真停止，不能当完整死亡视觉/移除。
- 下一实际入口0x70344e→循环0x703350→后续真实MT/工厂。必须正确准备或执行下一个效果的构造状态，不假设首帧只是无副作用，也不把当前35/subtype0无MT消费扩大到其他变体。Effect.Remove→0x92e230音频停止、0x866060回调和复杂房形另待闭合；next-static只是静态证据。
- 88专项、41058规则/61文件、Chromium74与10交互、正常RAF8秒、标准客户端两轮、五张实际截图通过。可玩仍0.14.0、Game未接、五阶段pending；完整输入、外层时钟、碰撞、武器、资源解析/插值仍未恢复，不重复首帧刷进度。
'''}
summary=dict(unit=unit['id'],recordedAt=datetime.now(timezone.utc).isoformat(),previousGoalTurn='progress',playableVersion='0.14.0',runtimeIntegrated=False,totalCases=74,phases=phases,firstUpdateReturns=67,executedInstructions=e['executedInstructions'],goreInstructions=e['goreInstructions'],rttiInstructions=e['crtInstructions'],rttiUniqueInstructions=len(e['crtExecuted']),rttiDll=dict(path=e['crtPath'],sha256=e['crtSha256'],relocationBase=e['relocationBase'],actualGameLoadedModuleNotObserved=True),helperCalls=e['helperCalls'],gameplayAdapters=[],loadedCodeRanges=len(e['snippets']),loadedCodeBytes=sum(x['bytes'] for x in e['snippets']),observedBranchDirections=sum(bool(x[k]) for x in e['branches'] for k in ['taken','notTaken']),totalBranchDirections=2*len(e['branches']),targetedNodeTests=88,ruleFiles=61,ruleTests=41058,browserChecks=10,chromiumComparisons=74,nativeMismatches=0,standardClientIterations=2,realtimeSeconds=browser['states']['realtime']['time'],normalRafManualTimeCalls=0,sourceHashesMatched=len(identity),servedUnchangedFiles=17,serviceHealth=health,originals=originals,artifact=dict(path=str(artifact),bytes=artifact.stat().st_size,sha256=sha(artifact),rebuiltThisUnit=False),naturalRunsThisUnit=0,offlineAcceptanceThisUnit=False,externalClaudeReview=False,newMilestonesAccepted=0,nativeRunFailures=5,invalidPrototypeCases=70,firstTargetedFailures=0,screenshotReview=shots,screenshotScope='Existing playable regression only, not native gore rendering',limits=['Sprite owner is explicitly prepared from static constructor evidence, not natural construction','Warm ANM2 metadata/Delay projection, not original parse, interpolation or rendering','Complex shape and Effect.Remove are true entry boundaries','Installed system RTTI DLL is hash-pinned, not observed from a running original process','No subsequent emitter loop or complete input/clock/collision/weapon runtime integration'],previousWorkUnchangedExceptNewLedgerEntries=True)
for n in tracked:assert (R/n).read_bytes()==(B/Path(n).name).read_bytes(),'Concurrent edit: '+n
(R/'migration-progress.json').write_bytes(data)
for n,text in entries.items():
 with (R/n).open('ab') as f:f.write(text.encode('utf8'))
save('source-identity.json',identity);save('served-files.json',served);save('verification-summary.json',summary);save('changed-files.json',[dict(file=n,beforeSHA256=sha(B/Path(n).name),afterSHA256=sha(R/n)) for n in tracked])
files=['native-gore-update.js','scripts/verify-native-gore-update.py','test/native-gore-update.test.mjs','qa/gore-update-browser.mjs','qa/run-gore-update.py','qa/record-gore-update.py','qa/native-gore-update-evidence.json','docs/NATIVE-GORE-UPDATE.md']+tracked+['scripts/'+n for n in e['dependencySha256']]+[x['path'] for x in previous if '/' not in x['path'] and x['path'].endswith('.js')]
files+=[x.relative_to(R).as_posix() for x in sorted(O.rglob('*')) if x.is_file() and 'before' not in x.relative_to(O).parts and x.name!='unit-files.json']
assert len(files)==len(set(files));save('unit-files.json',[dict(path=n,bytes=(R/n).stat().st_size,sha256=sha(R/n)) for n in files]);print(json.dumps(dict(recorded=unit['id'],tests=41058,sourceHashes=len(identity),manifestFiles=len(files),accepted=0)))
