"""Close only the verified ANM metadata unit; PNG decode remains separate WIP."""
from pathlib import Path
import json,hashlib,datetime,urllib.request
R=Path(__file__).resolve().parents[1];O=R/'qa/native-animation-metadata'
def read(p):return json.loads(p.read_text('utf8'))
def sha(p):return hashlib.sha256(p.read_bytes()).hexdigest()
def write(p,j):p.write_text(json.dumps(j,ensure_ascii=False,indent=2)+'\n',encoding='utf8',newline='')
e=read(R/'qa/native-animation-metadata-evidence.json');rules=read(O/'full-rules.json');browser=read(O/'final-browser-0152/report.json')
assert len(e['cases'])==4 and len(rules)==79 and not any(x['exitCode'] for x in rules)
assert len(browser['checks'])==10 and not browser['errors'] and browser['normalRafManualCalls']==0
for x in e['sourceFiles']:assert sha(Path(x['path']))==x['sha256'],x['path']
for x in e['dependencies']:assert sha(R/x['path'])==x['sha256'],x['path']
for c in e['cases']:
 assert c['passed'] and c['parentFrameRegistersSehPlayerAndRngPreserved'] and c['sixTemporaryPoolsFreed']
 assert c['bindingContinuation']['parsedMetadataPreserved'] and not c['bindingContinuation']['ready']
portable=R/'SKYFALL-DESCENT.html';prior=read(R/'qa/v0.15.2/verification-summary.json');assert sha(portable)==prior['portable']['sha256']
for row in read(R/'qa/v0.15.0/skyfall-reference.json'):assert sha(Path(row['path']))==row['sha256']
baseline=read(R/'qa/baseline.json');changed=[r['path'] for r in baseline if sha(R.parent/r['path'])!=r['sha256']]
assert changed==prior['originals']['changed']
health=json.loads(urllib.request.urlopen('http://127.0.0.1:8162/health',timeout=10).read());assert health['version']=='0.15.2'
now=datetime.datetime.now(datetime.timezone.utc).isoformat()
summary=dict(unit='native-animation-metadata',verifiedAt=now,nativeCases=4,originalSourceCases=1,explicitXmlCounterfactuals=3,
 nativeMetadataReturns=4,nativeCacheAttachments=4,outputFrameRecords=43,
 nativeInstructions=sum(x['nativeInstructions'] for x in e['cases']),codeSpans=len(e['codeSpans']),readOnlySourceFiles=len(e['sourceFiles']),
 targetedTests=14,ruleFiles=len(rules),ruleTests=sum(x['tests'] for x in rules),browserChecks=len(browser['checks']),browserComparedFrames=43,
 normalRafSeconds=browser['states']['realtime']['time'],normalRafManualCalls=0,gameVersion='0.15.2',gameRuntimeChangedByThisUnit=False,
 portable=prior['portable'],originals=dict(checked=len(baseline),changed=changed),skyfallReferenceFilesUnchanged=4,
 sourceEvidence='qa/native-animation-metadata-evidence.json',
 visualReview=['final-browser-0152/01-combat.png','final-browser-0152/02-chinese.png','final-browser-0152/03-realtime.png','final-standard-0152/shot-1.png'],
 nativePngDecodeCompleted=False,completePlayerInit=False,normalNativeFrameReturns=0,runtimeIntegrated=False,acceptedMilestonesAdded=0,externalClaudeReview=False,
 naturalRunOrOfflineMilestoneAcceptancePerformedInThisUnit=False,dashboardFinalVerification='pending',
 limits=e['limits'])
write(O/'verification-summary.json',summary)
backup=O/'before-close-0152';backup.mkdir(exist_ok=False)
for name in ['migration-progress.json','migration/status.json','progress.md','docs/NATIVE-MECHANICS-NEXT.md','docs/NATIVE-ANIMATION-METADATA.md']:
 (backup/name.replace('/','__')).write_bytes((R/name).read_bytes())
m=read(R/'migration-progress.json');assert m['acceptedMilestones']==0 and m['playableVersion']=='0.15.2'
assert not any(x['id']=='native-animation-metadata' for x in m['workUnits'])
m['workUnits'].append(dict(id='native-animation-metadata',status='verified-conditional-native-metadata',source='docs/NATIVE-ANIMATION-METADATA.md',verification='qa/native-animation-metadata/verification-summary.json',nativeCases=4,outputFrameRecords=43,nativeMetadataReturns=4,nativeCacheAttachments=4,tests=14,browserChecks=10,runtimeIntegrated=False,completePlayerInit=False,nativePngDecodeCompleted=False,acceptedMilestonesAdded=0))
m['nativeEngineStatus']+=' Conditional ANM metadata now returns from original conversion with 4 source/counterfactual cases and 43 output records, including float32 colors and short-arc angle interpolation. Original binder attaches the new cache to the Sprite but PNG resources, ready and complete Init remain unfinished. This is not the full animation engine.'
m['nextWork']='ANM metadata 四案例／43帧及真实缓存接线已验证收尾，Game仍0.15.2、accepted0。接续PNG只读加载：新探针已越过_access、真实图像构造、原文件打开／签名／IHDR／gAMA和原VCRUNTIME setjmp3，停在未恢复cHRM处理0xab0830；PNG解码与绑定仍未完成，最新独立重放与存活探针状态见qa/native-animation-png/CHECKPOINT.md。继续cHRM/iCCP/pHYs、真实解压／像素、资源绑定和完整Player.Init，不预填texture/ready，不跳到正常帧。'
write(R/'migration-progress.json',m)
s=read(R/'migration/status.json')
for key in ['plan:animation','plan:resource-loading']:
 entry=s['entries'].setdefault(key,dict(state='partial',checked=[],evidence=[]));assert entry['state']!='done'
 entry.update(state='partial',reviewedAt=now,note=['Conditional native ANM conversion, frame interpolation and cache attachment verified. Full roots/events/nulls, PNG decode, binding and playback remain incomplete.','条件原生ANM转换、帧插值与缓存接线已验证；完整根变换／事件／Null、PNG解码、绑定和播放仍未完成。'])
 entry['evidence'].extend(['docs/NATIVE-ANIMATION-METADATA.md','qa/native-animation-metadata/verification-summary.json'])
write(R/'migration/status.json',s)
p=R/'docs/NATIVE-ANIMATION-METADATA.md';b=p.read_bytes();old='游戏和离线单文件保持 **0.15.1**，本模块尚未接入 Game'.encode('utf8');new='初次浏览器验证时为 **0.15.1**；2026-10-16 收尾复核使用当前 **0.15.2**，本原生单元未修改其游戏运行文件或离线产物。本模块尚未接入 Game'.encode('utf8');assert b.count(old)==1;p.write_bytes(b.replace(old,new))
with p.open('a',encoding='utf8',newline='') as f:
 f.write('\n## 2026-10-16 收尾复核\n\n14专项、79文件／42008项完整规则、Chromium四组43帧对照／10交互、正常RAF与标准客户端两轮通过；四张本轮截图实际查看。来源337文件与验证器依赖逐项hash复核；0.15.2离线SHA和原件同8历史差异保持。本单元已登记为局部验证，未接Game、不新增验收节点。其后的PNG探测已完成存在性／真实构造／签名和图像头前缀，但仍停在原cHRM处理入口，不能把该WIP计入本单元的成功范围。\n')
with (R/'docs/NATIVE-MECHANICS-NEXT.md').open('a',encoding='utf8',newline='') as f:
 f.write('\n## 2026-10-16 ANM转换收尾与PNG下一入口\n\n原ANM转换和缓存绑定的4案例／43输出帧已验证，详见docs/NATIVE-ANIMATION-METADATA.md；不是完整播放或原版引擎。后续PNG取证只在独立qa目录，真实图像构造、文件读取和头部解析已推进，cHRM函数0xab0830及iCCP/IDAT解压仍待恢复；使用qa/native-animation-png/CHECKPOINT.md核实最新现场/进程，不能重复旧第13次错误，也不能把未解码图片标ready。Game0.15.2、五节点pending不变。\n')
with (R/'progress.md').open('a',encoding='utf8',newline='') as f:
 f.write('\n## 2026-10-16 / 原生ANM元数据与缓存接线收尾\n\n- 条件真实Player.Init栈上，原ANM转换4次返回并实际挂接图层／动画缓存；原始输入1例、显式XML反事实3例，共43输出帧，位置／颜色float32与短弧旋转对照一致。六临时池真实释放，父栈／SEH／Player其他字节／RNG／配置保持；Sprite未就绪，不是完整资源加载。\n- 14专项、79文件42008规则、Chromium4组43帧／10检查、正常RAF和标准客户端两轮通过，四张截图实际查看。337源文件hash核对，当前0.15.2运行／离线产物保持；不另做自然通关或离线节点验收，不增加accepted。\n- 同时推进PNG下一段：真实文件打开／签名／IHDR／gAMA及原VCRUNTIME setjmp3，未完成cHRM/iCCP/IDAT解压。取证失败和存活现场见qa/native-animation-png，尚不新增PNG完成单元；下一步继续真实解码和绑定，不预填纹理。\n')
print(json.dumps(dict(unit=summary['unit'],ruleTests=summary['ruleTests'],workUnits=len(m['workUnits']),accepted=m['acceptedMilestones'])))
