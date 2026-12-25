"""One-time unit append. No milestone acceptance, runtime integration or release."""
from pathlib import Path
from datetime import datetime,timezone
import hashlib,json,urllib.request
R=Path(__file__).resolve().parents[1];O=R/'qa/native-effect-remove';B=O/'before'
def read(p):return json.loads(p.read_text(encoding='utf8'))
def sha(p):return hashlib.sha256(p.read_bytes()).hexdigest()
def save(n,v):(O/n).write_text(json.dumps(v,ensure_ascii=False,indent=2)+'\n',encoding='utf8')
tracked=['migration-progress.json','progress.md','docs/NATIVE-MECHANICS-NEXT.md']
for n in tracked:assert (R/n).read_bytes()==(B/Path(n).name).read_bytes(),'Concurrent edit/already recorded: '+n
p=read(R/'migration-progress.json');e=read(R/'qa/native-effect-remove-evidence.json');rules=read(O/'full-rules.json');browser=read(O/'browser/report.json');batch=read(O/'run-results.json');previous=read(R/'qa/native-gore-emitter/unit-files.json')
assert p['acceptedMilestones']==p['deliveryPercent']==p['lastDeliveredPercent']==0 and all(x['status']=='pending' for x in p['milestones'])
assert not any(x['id']=='native-effect-remove' for x in p['workUnits'])
assert len(rules)==65 and sum(x['tests'] for x in rules)==41581 and not any(x['exitCode'] for x in rules)
assert next(x for x in rules if 'native-effect-remove.test' in x['file'])['tests']==121
assert browser['native']['compared']==85 and browser['native']['tailCompared']==12 and not browser['native']['mismatches'] and len(browser['checks'])==10 and not browser['errors']
assert browser['normalRafManualCalls']==0 and browser['states']['realtime']['time']>=8 and browser['states']['realtime']['kills']>0
assert batch['browser']['exitCode']==batch['standard']['exitCode']==0 and batch['originals']['exitCode']==1
assert [e[k] for k in ['totalCases','removeInstructions','executedInstructions']]==[85,26328,5084727]
phases={k:sum(c['native']['phase']==k for c in e['cases']) for k in ['returned','logger','active-remove-callback','lua-reference-unref']};assert phases=={'returned':79,'logger':1,'active-remove-callback':3,'lua-reference-unref':2}
assert sum(bool(c['continuation']['updateTail']) for c in e['cases'])==12
assert all(c['native']['worldUnchanged'] and c['native']['rngUnchanged'] and c['continuation']['previousActorsUnchanged'] and c['continuation']['sharedDefinitionsUnchanged'] and c['continuation']['heapUnchanged'] for c in e['cases'])
assert e['gameplayAdapters']==[] and e['generatorSha256']==sha(R/'scripts/verify-native-effect-remove.py')
for n,h in e['dependencySha256'].items():assert sha(R/'scripts'/n)==h
assert len(previous)==135 and all(sha(R/x['path'])==x['sha256'] for x in previous)
sources=read(R/'qa/native-gore-emitter/source-identity.json')+e['sourceFiles']+read(O/'next-static.json')['sources'];sources={x['path']:dict(path=x['path'],sha256=x['sha256']) for x in sources}
identity=[dict(**x,matches=sha(Path(x['path']))==x['sha256']) for x in sources.values()];assert all(x['matches'] for x in identity)
served=[]
for x in read(R/'qa/v0.14.0/served-files.json'):
 local=sha(R/x['file'])
 with urllib.request.urlopen('http://127.0.0.1:8162/'+x['file'],timeout=10) as response:remote=hashlib.sha256(response.read()).hexdigest()
 served.append(dict(file=x['file'],sha256=local,unchangedFrom0140=local==x['sha256'],httpMatches=remote==local))
assert len(served)==17 and all(x['unchangedFrom0140'] and x['httpMatches'] for x in served)
for n in ['game.js','main.js','scripts/build-portable.mjs']:assert 'native-effect-remove' not in (R/n).read_text(encoding='utf8')
with urllib.request.urlopen('http://127.0.0.1:8162/native-effect-remove.js',timeout=10) as response:assert hashlib.sha256(response.read()).hexdigest()==sha(R/'native-effect-remove.js')
with urllib.request.urlopen('http://127.0.0.1:8162/health',timeout=10) as response:health=json.load(response)
originals=read(R/'qa/originals-verification.json');assert originals==read(R/'qa/v0.14.0/verification-summary.json')['originals']
artifact=R/'SKYFALL-DESCENT.html';assert artifact.stat().st_size==3854740 and sha(artifact)=='5cafe50060e61d99640b20703cea4ec6ffef9f56b21965037719fe0edbba0c24'
shots=['browser/01-combat.png','browser/02-corridor.png','browser/03-chinese.png','browser/04-realtime.png','standard-client/shot-1.png'];assert all((O/n).is_file() for n in shots)
unit=dict(id='native-effect-remove',status='verified-bounded-remove-audio-stop-and-post-remove-update',source='docs/NATIVE-EFFECT-REMOVE.md',verification='qa/native-effect-remove/verification-summary.json',nativeCases=85,nativeReturned=79,unresolvedStops=6,actualUpdateContinuations=12,nativeMismatches=0,tests=121,browserChecks=10,browserNativeComparisons=97,runtimeIntegrated=False,acceptedMilestonesAdded=0)
next_work='Effect.Remove 0x5d2420、音频停止0x92e230及回调门0x866060已实际执行，85组差分零差异；79返回、6条日志/Lua真实停止。12条实际Update在Remove后继续物理/落地/寿命并返回，不能提前结束整帧，也未摘除世界列表。下一单元从已构造效果与世界现场进入0x4186c0外层调度，先0x41d030查询树，再核对虚表+8=0x6ae7d0/+0xc=0x5d4380及多列表清理/+0x44=0x60abb0/active字节，不跳到孤立清理循环冒充完整时序。next-static仅静态定位；活动Lua、非空引用、冷资源、完整输入时钟碰撞武器仍未闭合。Game未接、0.14.0和五阶段pending不变。见docs/NATIVE-EFFECT-REMOVE.md。'
status=p['nativeEngineStatus']+' Bounded original Effect.Remove, sound-stop controls and callback gate now match 85 cases: 79 returns, six explicit logger/Lua stops. Twelve actual Update calls continue physics, landing and lifetime after Remove before returning, with bitwise tail models. World membership and pool-active byte remain unchanged here; real world scheduling/cleanup is not recovered. Initial world/warm resources and OpenAL device state remain fixtures, with active Lua and non-null unref unresolved.'
data=(B/'migration-progress.json').read_bytes()
for key,value in [('nextWork',next_work),('nativeEngineStatus',status)]:
 old=json.dumps(p[key],ensure_ascii=False).encode('utf8');assert data.count(old)==1;data=data.replace(old,json.dumps(value,ensure_ascii=False).encode('utf8'))
marker=b'\r\n  ],\r\n  "playableVersion"';assert data.count(marker)==1
entry='\r\n'.join('    '+x for x in json.dumps(unit,ensure_ascii=False,indent=2).splitlines()).encode('utf8');data=data.replace(marker,b',\r\n'+entry+marker);assert json.loads(data)['workUnits'][-1]==unit
entries={
'progress.md':'''\n## 2026-10-16 / 原始Effect.Remove、音频停止与移除后续帧

- 新加载0x5d2420/0x92e230/0x866060原始585字节，85组移除差分零差异：79返回、1日志、3活动回调、2非空Lua引用停点。更新列表扫描、variant60/161邻居、零句柄/播放/暂停状态、样本数量/音频表边界、精确字节语义均实际执行；OpenAL仍显式设备，非真实声音。
- 新确认Remove不是Update提前return：12条实际构造效果的后续Update在Remove返回0x5ed9f1后继续高度/竖直速度/落地/寿命和位置记录，再回原调用者；另12组尾段逐位一致。0x172清零、0x173仅零值改1，0x170与世界列表不变，不虚报世界摘除。
- 121专项、41581规则/65文件、Chromium85移除+12尾段与10交互通过；正常RAF8秒3击杀、标准客户端两轮、五张截图实际打开。5084727原生指令含前置准备，移除阶段26328，不以计数充完成率。
- 首次活动回调停点未映射导致验证器fetch失败，补停机映射后仍在真实0x874f60入口停止，不伪造返回；保留native-run-1和memory-fault，正式native-run-3通过。上轮135文件不变；17服务文件/离线SHA及原件101未变+同一8历史差异核对。
- 下一单元进入0x4186c0世界更新/清理，追0x41d030查询树、真实Effect虚表+8/+0xc以及+0x44=0x60abb0；next-static三来源未执行，0x419b50实为绘制筛选已排除。活动Lua/引用清理、冷资源与完整输入时钟碰撞武器仍未知；Game未接、0.14.0/五阶段pending不变，无新节点交付。见docs/NATIVE-EFFECT-REMOVE.md。
''',
'docs/NATIVE-MECHANICS-NEXT.md':'''\n## 2026-10-16 / 移除与续帧已验证，继续世界外层调度和清理

- 0x5d2420→0x92e230→真实voice控制/OpenAL和0x866060回调门完成有限验证。85差分：79返回、6日志/Lua真停止；12实际Update续接/尾段模型零差异。Remove返回后仍执行物理/落地/寿命，不能直接return；列表和0x170不变，尚未实际摘除。
- 下一入口0x4186c0：原始查询树0x41d030，虚表+8=0x6ae7d0/+0xc=0x5d4380调度、多列表清理和+0x44=0x60abb0。以已构造效果与原世界现场续接，不跳孤立尾循环、不清空未知世界副作用；next-static三源文件仅静态定位，不算执行。0x419b50是绘制筛选，不能拿来证明删除。
- 活动回调停0x874f60，非空Lua引用停0x5d24f6的unref调用前；这些未执行完。初始世界/首对象/暖资源/设备仍fixture，完整输入外层时钟碰撞武器、冷资源/解析/绘制仍未闭合。
- 121专项、41581规则/65文件、Chromium85+12/10交互、正常RAF8秒、标准客户端两轮及五张实际截图通过；一次验证器停点映射错误已修复保留。Game/离线未接、0.14.0和五阶段pending不变；详见NATIVE-EFFECT-REMOVE.md。
'''}
summary=dict(unit=unit['id'],recordedAt=datetime.now(timezone.utc).isoformat(),previousGoalTurn='progress',playableVersion='0.14.0',runtimeIntegrated=False,totalCases=85,phases=phases,actualUpdateContinuations=12,executedInstructions=e['executedInstructions'],removeInstructions=e['removeInstructions'],newCodeBytes=585,gameplayAdapters=[],loadedCodeRanges=len(e['snippets']),observedBranchDirections=sum(bool(x[k]) for x in e['branches'] for k in ['taken','notTaken']),totalBranchDirections=2*len(e['branches']),targetedNodeTests=121,ruleFiles=65,ruleTests=41581,browserChecks=10,chromiumComparisons=97,nativeMismatches=0,standardClientIterations=2,realtimeSeconds=browser['states']['realtime']['time'],normalRafManualTimeCalls=0,sourceHashesMatched=len(identity),servedUnchangedFiles=17,serviceHealth=health,originals=originals,artifact=dict(path=str(artifact),bytes=artifact.stat().st_size,sha256=sha(artifact),rebuiltThisUnit=False),naturalRunsThisUnit=0,offlineAcceptanceThisUnit=False,externalClaudeReview=False,newMilestonesAccepted=0,nativeRunFailures=1,firstTargetedFailures=0,screenshotReview=shots,screenshotScope='Existing playable regression only, not native effect rendering',limits=['Initial actor/world and warm resources remain prepared','OpenAL is an explicit command recorder, no real audio or driver errors','Active Lua and non-null unref remain true stop boundaries','No actual world scheduling, list cleanup or pool-slot release','No complete input/clock/collision/weapon runtime integration'],previousWorkUnchangedExceptNewLedgerEntries=True)
for n in tracked:assert (R/n).read_bytes()==(B/Path(n).name).read_bytes(),'Concurrent edit: '+n
(R/'migration-progress.json').write_bytes(data)
for n,text in entries.items():
 with (R/n).open('ab') as f:f.write(text.encode('utf8'))
save('source-identity.json',identity);save('served-files.json',served);save('verification-summary.json',summary);save('changed-files.json',[dict(file=n,beforeSHA256=sha(B/Path(n).name),afterSHA256=sha(R/n)) for n in tracked])
files=['native-effect-remove.js','scripts/verify-native-effect-remove.py','test/native-effect-remove.test.mjs','qa/effect-remove-browser.mjs','qa/run-effect-remove.py','qa/record-effect-remove.py','qa/native-effect-remove-evidence.json','docs/NATIVE-EFFECT-REMOVE.md']+tracked+['scripts/'+n for n in e['dependencySha256']]+[x['path'] for x in previous if '/' not in x['path'] and x['path'].endswith('.js')]
files+=[x.relative_to(R).as_posix() for x in sorted(O.rglob('*')) if x.is_file() and 'before' not in x.relative_to(O).parts and x.name!='unit-files.json']
assert len(files)==len(set(files));save('unit-files.json',[dict(path=n,bytes=(R/n).stat().st_size,sha256=sha(R/n)) for n in files]);print(json.dumps(dict(recorded=unit['id'],tests=41581,sourceHashes=len(identity),manifestFiles=len(files),accepted=0)))
