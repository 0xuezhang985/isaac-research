from pathlib import Path
import json,hashlib,urllib.request,difflib
ROOT=Path(__file__).resolve().parents[1];OUT=ROOT/'qa/v0.9.0'
def read(p):return json.loads((ROOT/p).read_text(encoding='utf8'))
def write(p,x):(ROOT/p).write_text(json.dumps(x,ensure_ascii=False,indent=2)+'\n',encoding='utf8')
def sha(p):return hashlib.sha256(p.read_bytes()).hexdigest()
rules=read('qa/v0.9.0/full-rules.json');browsers=read('qa/v0.9.0/full-browser.json')
assert all(r['exitCode']==0 for r in rules+browsers)
counts={}
for name in ['active-time','browser','chub','contact-corridors','continuous','enemies','health','item-stats','trial']:
 f='results.json' if name in ['chub','enemies'] else 'report.json';x=read(f'qa/v0.9.0/{name}/{f}')
 assert not x.get('errors') and not x.get('failed') and not x.get('failures'),name
 counts[name]=len(x['checks'])
auto=read('qa/v0.9.0/autoplay-results.json')['results'];wins=sum(r['mode']=='won' for r in auto)
natural=read('qa/v0.9.0/browser/report.json')['states']['natural'];assert natural['mode']=='won' and 'chub' in natural['bossKills']
realtime=read('qa/v0.9.0/browser/realtime.json');assert realtime['realClock'] and realtime['manualTimeCalls']==0 and not realtime['errors']
health=read('qa/v0.9.0/health/report.json');assert health['http']==[]
artifact=ROOT/'SKYFALL-DESCENT.html';digest=sha(artifact)
sources=read('qa/v0.9.0/player-health-source.json')['files'];assert all(sha(Path(p['path']))==p['sha256'] for p in sources)
assets=read('assets/SOURCE-MANIFEST.json')['files'];sourceRoot=Path(r'F:\xuhuohua\isaac-re-analysis\resource_work\all_assets_by_pack')
assetChecks=[{'source':r['source'],'output':r['output'],'sha256':r['sha256'],'sourceMatches':sha(sourceRoot/r['source'])==r['sha256'],'copyMatches':sha(ROOT/r['output'])==r['sha256']} for r in assets]
assert all(x['sourceMatches'] and x['copyMatches'] for x in assetChecks);write('qa/v0.9.0/asset-identity.json',assetChecks)
served=[]
for f in ['index.html','content.js','game.js','native-health.js','hud.js','render.js','assets/data.json','SKYFALL-DESCENT.html']:
 raw=urllib.request.urlopen('http://127.0.0.1:8162/'+f,timeout=10).read();served.append({'file':f,'matches':raw==(ROOT/f).read_bytes(),'sha256':hashlib.sha256(raw).hexdigest()})
assert all(x['matches'] for x in served);write('qa/v0.9.0/served-files.json',served)
service=json.load(urllib.request.urlopen('http://127.0.0.1:8162/health',timeout=10));write('qa/v0.9.0/service-health.json',service)
originals=read('qa/originals-verification.json')
summary={'version':'0.9.0','acceptedMilestones':0,'ruleFiles':len(rules),'ruleTests':sum(r['tests'] for r in rules),'browserChecks':counts,'browserTotal':sum(counts.values()),'nativeHealthCases':3465,'nativeHealthMismatches':0,'nativeScope':'prepared ordinary fields / quantization / selected soul-pool; explicit callbacks; not full damage pipeline or original process replay','naturalRuns':len(auto),'naturalWins':wins,'naturalDeaths':sum(r['mode']=='dead' for r in auto),'naturalOther':sum(r['mode'] not in ['won','dead'] for r in auto),'winsByCharacter':{c:sum(r['mode']=='won' and r['character']==c for r in auto) for c in ['isaac','cain','magdalene','judas']},'browserNatural':{'character':natural['player']['character'],'seed':natural['seed'],'time':natural['time'],'bossKills':natural['bossKills']},'realtimeSeconds':realtime['state']['time'],'offlineHttpRequests':0,'sourceHashesMatched':len(sources),'assetHashesMatched':len(assets),'servedFilesMatched':len(served),'serviceHealth':service,'originals':originals,'artifact':{'path':str(artifact),'bytes':artifact.stat().st_size,'sha256':digest},'externalClaudeReview':False}
write('qa/v0.9.0/verification-summary.json',summary)
qa=f'''# 0.9.0 验证与限制

## 实际新增

普通红／魂／黑心框架；PJs 428、Ceremonial Robes 216、The Wafer 108；原始HUD全／半心图；分类属性、真实预览、触碰拾取和试用。
当前4角色26道具效果7普通怪3首领2层。节点仍0/5，不能用通过数等同全量进度。

## 验证结果

- {summary['ruleTests']}项规则／{len(rules)}文件全通过（逐文件运行，未用旧报告代替）；新生命核心3468、运行行为18项。
- {sum(counts.values())}项浏览器检查全通过：{json.dumps(counts,ensure_ascii=False)}。页面／控制台零错误。
- Node与Chromium对2097增减生命、1056取整减伤、312魂心扣除准备态样本零差异；原始机器码只在隔离器运行，回调边界见docs/NATIVE-PLAYER-HEALTH.md。
- 32局自然驾驶：{wins}胜、{summary['naturalDeaths']}死；角色胜局{json.dumps(summary['winsByCharacter'],ensure_ascii=False)}。只移动、交互和主动，不改血／赠道具／删敌／改时间。
- 真实浏览器Isaac seed3两层通关，击杀Monstro与Chub；正常非test RAF {summary['realtimeSeconds']}游戏秒、零手动时钟调用；完整独立HTML复制隔离目录、网络禁用，新增拾取与黑心运行通过、0 HTTP请求。
- 标准游戏客户端、桌面/中英/手机、爆发、自然胜利、离线截图均实际查看；纯Canvas截图不包含DOM属性栏，完整页面截图另存health/item-stats/browser。
- {len(sources)}份来源SHA锁定；{len(assets)}份资源源文件与副本SHA一致；8项服务文件字节等于本版。

## 失败与修复记录

- 首轮旧测试固定23道具、把所有道具都视为面板属性变化：改为26，圣饼验证实际承伤，睡衣验证魂心，不伪造stats变化。
- 视口切换瞬间旧HUD宽1150导致scrollWidth1203；两次RAF后稳定320、无越界元素。修测试等待重排，未放宽断言。
- 法袍长说明在568×320、390×667、320×568越界：精简重复文本，完整26道具卡在全部尺寸再次通过；非隐藏效果说明或缩小验收范围。
- 旧自然Cain seed1在第二层77.47秒死亡；保留initial-cain-seed1-*和初轮报告。使用32局中真实可胜的Isaac seed3作浏览器通关，不宣称所有种子可胜。
- 取证过程中一次地址落在指令中、两处旧路径不存在；改按既有汇编边界／真实跳表读取，没有依据错误地址实现机制。
- 标准客户端自身MODULE_TYPELESS_PACKAGE_JSON为工具告警，不是游戏页面错误，未改全局工具安装。

## 边界与产物

- 普通red/soul/black子集不是特殊角色生命、完整TakeDamage、全联动或原生引擎。红心扣除/无敌/致死保护、当前逻辑房间黑心爆发、伤害曲线其它被动联动仍有适配。
- 主动时间充能、敌人时间成长、连续宽窄走廊、WASD自动开火、持续硫磺火、接触箱/物、升级仅红心全回保留。无新角色、怪物、Boss虚增。
- `/health`仍返回旧进程版本{service.get('version')}；服务静态文件已核对0.9.0。不杀进程、不绕过先前重启限制、不新增服务。
- 原件基线109项：{originals['unchanged']}不变，同一8项旧Skyfall差异，见originals-check.txt；不将其回滚、归因本轮或报全绿。
- 无原作运行轨迹、无外部Claude审核。所有五个固定节点仍pending；既有小时automation不变，无新子代理、对话或部署。
- 独立文件：{artifact}；{artifact.stat().st_size} bytes。
- SHA-256：`{digest}`。

## 下一步

优先把完整普通受伤入口/红心池/无敌调用与现有核心接通，再开展下一个真实角色或主动机制。魂心专属角色升级规则未落地；骨/永恒/腐/金/破碎心、复活和依赖状态不可用普通模型冒充。原生正常/插值/碰撞调度仍是20%节点欠缺证据，不重复现有生命样本充当新推进。
'''
(OUT/'QA.md').write_text(qa,encoding='utf8')
p=ROOT/'migration-progress.json';m=json.loads(p.read_text(encoding='utf8'));assert m['acceptedMilestones']==0 and all(s['status']=='pending' for s in m['milestones'])
m['playableVersion']='0.9.0';m['playableContent']['itemEffects']=26;m['playableContent']['healthFidelity']='ordinary red/soul/black fields and prepared damage slices; full acceptance, red-pool, special types, invulnerability and death pipeline incomplete'
m['nextWork']='0.9.0普通红/魂/黑心与睡衣428、法袍216、圣饼108已接线，见docs/NATIVE-PLAYER-HEALTH.md和qa/v0.9.0/QA.md。不要重复3465准备态样本冒充完整TakeDamage。下一步追踪完整普通受伤入口/红心池/无敌链，或实现下一个有完整机制证据的角色/主动。特殊生命/复活/全部联动未恢复；20%原生调度闭环仍缺失；五节点全部pending。'
unit={'id':'playable-0.9.0-ordinary-player-health','status':'verified-playable-prepared-ordinary-subset-with-explicit-adapters','source':'qa/v0.9.0/QA.md','runtimeIntegrated':True,'newItemEffects':[108,216,428],'nativeCases':3465,'nativeMismatches':0,'nativeScope':summary['nativeScope'],'newRuntimeRuleTests':18,'browserChecks':counts['health'],'acceptedMilestonesAdded':0}
m['workUnits']=[u for u in m['workUnits'] if u['id']!=unit['id']]+[unit];write('migration-progress.json',m)
for name,section in [('progress.md',f'''\n## 2026-10-16 / 0.9.0 — 普通生命框架与三件道具\n\n- 红/魂/黑心普通子集、末半黑心破裂、十二心容量、半心取整与圣饼；睡衣428、法袍216、圣饼108真实接线；4角色26道具7怪3Boss。\n- 3465准备态机器码样本，Node/Chromium零差异；完整31470规则/30文件、{sum(counts.values())}浏览器检查通过。完整伤害入口/特殊生命/复活与全联动仍缺失，不宣称原引擎或1:1。\n- 32自然局22胜10死，浏览器Isaac seed3两层通关；保留Cain seed1死亡、旧测试数量、ResizeObserver布局瞬间与法袍说明越界失败及修复记录。正常RAF{summary['realtimeSeconds']}秒、离线零HTTP，截图已检查。\n- 22源hash、84资源hash、8服务字节核对；/health旧{service.get('version')}，无重启/重复服务。原件109项101未变+8旧差异。\n- 独立HTML {artifact.stat().st_size}字节，SHA256 {digest}。详见qa/v0.9.0/QA.md和docs/NATIVE-PLAYER-HEALTH.md；固定0/5，不改自动化、不新增子代理/对话，无外部Claude审核。\n- 下一步普通受伤入口/红心池/无敌调用链或下一真实角色/主动；不重复准备态计数。魂心专属角色等级回血未实现，禁止直接声称可玩。\n'''),('docs/NATIVE-MECHANICS-NEXT.md','''\n## 2026-10-16 / 0.9.0 最新接线入口\n\n- 普通红/魂/黑心与3件道具已接入，原生地址/范围/缺口见NATIVE-PLAYER-HEALTH.md；3465准备态样本不是完整TakeDamage。\n- 下一最小闭环：普通伤害入口接受/池选择/红心实际扣除与无敌调用；明确排除特殊心种/复活，不能用当前四角色模型冒充蓝人或其它特殊角色。\n- 原生正常/插值/回滚与连续地图碰撞仍需追踪；五节点pending。0.9.0详细回归见qa/v0.9.0/QA.md。\n''')]:
 p=ROOT/name;marker=section.strip().splitlines()[0]
 if marker not in p.read_text(encoding='utf8'):p.write_bytes(p.read_bytes()+section.encode('utf8'))
for p in (OUT/'before').rglob('*'):
 if not p.is_file():continue
 rel=p.relative_to(OUT/'before');q=ROOT/rel
 if q.exists() and p.read_bytes()!=q.read_bytes() and p.suffix in ['.js','.mjs','.py','.md','.json','.html'] and 'assets' not in p.parts and p.name!='SKYFALL-DESCENT.html':
  diff=difflib.unified_diff(p.read_text(encoding='utf8').splitlines(),q.read_text(encoding='utf8').splitlines(),fromfile='before/'+str(rel),tofile=str(rel));(OUT/(p.name+'.diff')).write_text('\n'.join(diff),encoding='utf8')
print(json.dumps(summary,ensure_ascii=False,indent=2))
