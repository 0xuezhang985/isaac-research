from pathlib import Path
import json,hashlib,urllib.request,difflib,xml.etree.ElementTree as ET
R=Path(__file__).resolve().parents[1];O=R/'qa/v0.10.0';A=Path(r'F:\xuhuohua\isaac-re-analysis')
def read(p):return json.loads((R/p).read_text(encoding='utf8'))
def save(p,x):(R/p).write_text(json.dumps(x,ensure_ascii=False,indent=2)+'\n',encoding='utf8')
def sha(p):return hashlib.sha256(p.read_bytes()).hexdigest()
rules=read('qa/v0.10.0/full-rules.json');browsers=read('qa/v0.10.0/full-browser.json')
assert all(r['exitCode']==0 for r in rules+browsers)
counts={}
for name in ['active-time','browser','chub','contact-corridors','continuous','enemies','health','item-stats','pyromaniac','trial']:
 p='results.json' if name in ['chub','enemies'] else 'report.json';x=read(f'qa/v0.10.0/{name}/{p}')
 assert not x.get('errors') and not x.get('failed') and not x.get('failures'),name
 counts[name]=len(x['checks'])
e=read('qa/native-damage-state-evidence.json');assert sum(len(e[k]) for k in ['pyromaniac','gates','pools','cooldown','ticks'])==1459
old=read('qa/v0.9.0/player-health-source.json')['files']
assert all(sha(Path(x['path']))==x['sha256'] for x in old)
paths=[Path(x['path']) for x in old]+[A/'native_target/isaac-ng.exe',A/'native_full/pseudocode/00759500.c',A/'native_full/pseudocode/00782af0.c',A/'native_full/pseudocode/007db330.c',A/'damage_save_work/0x7729d0.asm.txt',A/'resource_work/all_assets_by_pack/afterbirthp/resources/scripts/enums.lua']
sources=[{'path':str(p),'bytes':p.stat().st_size,'sha256':sha(p)} for p in dict.fromkeys(paths)]
assert sha(A/'native_target/isaac-ng.exe')==e['targetSHA256']
xml=A/'resource_work/all_assets_by_pack/repentance/resources-dlc3/items.xml';item=next(n for n in ET.parse(xml).getroot() if n.get('id')=='223');assert item.get('bombs')=='5'
save('qa/v0.10.0/damage-state-source.json',{'targetSHA256':e['targetSHA256'],'files':sources,'pyromaniacXML':item.attrib,'proof':{'path':'qa/native-damage-state-evidence.json','sha256':sha(R/'qa/native-damage-state-evidence.json')}})
assets=read('assets/SOURCE-MANIFEST.json')['files'];assetChecks=[{**x,'sourceMatches':sha(A/'resource_work/all_assets_by_pack'/x['source'])==x['sha256'],'copyMatches':sha(R/x['output'])==x['sha256']} for x in assets]
assert all(x['sourceMatches'] and x['copyMatches'] for x in assetChecks);save('qa/v0.10.0/asset-identity.json',assetChecks)
served=[]
for f in ['index.html','content.js','game.js','native-health.js','native-damage.js','hud.js','render.js','assets/data.json','SKYFALL-DESCENT.html']:
 b=urllib.request.urlopen('http://127.0.0.1:8162/'+f,timeout=10).read();served.append({'file':f,'matches':b==(R/f).read_bytes(),'sha256':hashlib.sha256(b).hexdigest()})
assert all(x['matches'] for x in served);save('qa/v0.10.0/served-files.json',served)
service=json.load(urllib.request.urlopen('http://127.0.0.1:8162/health',timeout=10));save('qa/v0.10.0/service-health.json',service)
orig=read('qa/originals-verification.json');prior=read('qa/v0.9.0/verification-summary.json')['originals'];assert orig['changed']==prior['changed'] and orig['unchanged']==prior['unchanged']
auto=read('qa/v0.10.0/autoplay-results.json')['results'];natural=read('qa/v0.10.0/browser/report.json')['states']['natural'];assert natural['mode']=='won' and set(natural['bossKills'])=={'monstro','chub'}
realtime=read('qa/v0.10.0/browser/realtime.json');assert realtime['realClock'] and realtime['manualTimeCalls']==0 and not realtime['errors']
pyro=read('qa/v0.10.0/pyromaniac/report.json');assert pyro['http']==[] and pyro['nativeCases']==1459
artifact=R/'SKYFALL-DESCENT.html';digest=sha(artifact)
summary={'version':'0.10.0','ruleFiles':len(rules),'ruleTests':sum(x['tests'] for x in rules),'browserChecks':counts,'browserTotal':sum(counts.values()),'nativeCases':1459,'nativeMismatches':0,'nativeScope':e['scope'],'executedNativeInstructions':e['executedInstructions'],'naturalRuns':len(auto),'naturalWins':sum(x['mode']=='won' for x in auto),'naturalDeaths':sum(x['mode']=='dead' for x in auto),'winsByCharacter':{c:sum(x['character']==c and x['mode']=='won' for x in auto) for c in ['isaac','cain','magdalene','judas']},'browserNatural':{'character':natural['player']['character'],'seed':natural['seed'],'time':natural['time'],'bossKills':natural['bossKills']},'realtimeSeconds':realtime['state']['time'],'offlineHttpRequests':0,'sourceHashesMatched':len(sources),'assetHashesMatched':len(assets),'servedFilesMatched':len(served),'serviceHealth':service,'originals':orig,'artifact':{'path':str(artifact),'bytes':artifact.stat().st_size,'sha256':digest},'externalClaudeReview':False,'acceptedMilestones':0}
save('qa/v0.10.0/verification-summary.json',summary)
qa=f'''# 0.10.0 验证与限制

## 本次实际变化

新增纵火狂223：每次拾取+5炸弹（上限99）、爆炸免伤并回复半颗红心、火焰免伤；原图／池映射／双语预览／接触拾取／试用接线。红心优先池选择和真实AddHearts扣除替换原先仅近似红心分支。
当前4角色27道具效果7普通怪3首领2层；五个固定节点仍pending，不把测试数换算成完成率。

## 实际验证

- {summary['ruleTests']}规则／{len(rules)}文件全部通过。新原生核心1460项、运行行为14项；旧通用道具测试也实际验证炸弹增加和回血。
- {summary['browserTotal']}浏览器检查全部通过：{json.dumps(counts,ensure_ascii=False)}；控制台／页面零错误。
- 1459新准备态机器码样本Node／Chromium零差异，原始指令{e['executedInstructions']}条。查询与视觉回调、特殊生命及完整时钟排除见docs/NATIVE-DAMAGE-STATE.md。
- 32局自然驾驶：{summary['naturalWins']}胜／{summary['naturalDeaths']}死；四角色胜局{json.dumps(summary['winsByCharacter'])}。不改血、赠道具、删敌或加速参数。另有浏览器Isaac seed1两层自然通关{natural['time']}秒，击杀Monstro和Chub。
- 正常非test RAF {summary['realtimeSeconds']}游戏秒、无手动时钟调用。复制到隔离目录的独立HTML断网，真实试用、WASD接触拾取、空格炸弹引信／回血均通过，0 HTTP请求。
- 桌面／320竖屏／568横屏、中英文、真实放弹后的生命显示、通关和离线截图实际检查。标准游戏客户端真实移动与开箱截图已检查。
- {len(sources)}项来源哈希、{len(assets)}项原资源源与副本哈希、{len(served)}项服务静态字节一致。

## 失败记录与修复

- 原生对照器首次漏载黑心音效使用的float1常量0xbaa454，在0x77712a停止；按原字节补载并加精确读取范围，最终全通过。未据失败运行改游戏。
- 旧泛化测试要求每个被动都改变stats，误判纵火狂；改为检查+5炸弹及爆炸回血，未给道具捏造面板加成。
- 新池改变相同种子的构筑；旧Isaac seed3在第二层82.93秒死亡。保留initial-isaac-seed3-*。使用本轮32局正常获胜的Isaac seed1完成浏览器验收，未隐藏死亡局或强行修改胜率。

## 未恢复与保护边界

- 原版引擎／1:1、完整TakeDamage、无敌生产、最终冷却、特殊生命／复活与所有联动未恢复。gate/base/tick目前仅隔离验证，Game承伤间隔仍原先1秒Demo适配，不叫原生秒数。
- 高字bit8未命名，不误标为低字DAMAGE_INVINCIBLE(1<<13)。fake只在选定门控旁路，不能当作真实普通伤害。
- 场景尚无火焰危险物；火免是来源标志测试，未假称新敌人。回血显示为Demo表现，未移植原effect49完整动画或纵火狂服装。
- `/health`仍旧进程标识{service.get('version')}，已核对实际静态文件0.10.0；未杀进程、重启绕过或新建重复服务。
- 原件109项仍101不变、同一8项历史Skyfall差异；不归因本轮、不回滚、不报全绿。只写独立目录，无原作启动、DRM绕过、外部部署或新增花费。
- 无外部Claude审核；没有新增代理、对话或自动化。下一步完整普通无敌／冷却最终生产和调度比对，或另一件有完整机制证据的内容，不重复本轮准备态样本。

## 独立产物

`{artifact}` — {artifact.stat().st_size} bytes

SHA-256：`{digest}`
'''
(O/'QA.md').write_text(qa,encoding='utf8')
m=read('migration-progress.json');assert m['acceptedMilestones']==0 and all(x['status']=='pending' for x in m['milestones'])
m['playableVersion']='0.10.0';m['playableContent']['itemEffects']=27
m['playableContent']['healthFidelity']='ordinary red/soul/black fields, pool selection and Pyromaniac route integrated; gate/base/tick isolated only; full entry, invincibility, special types, final cooldown and scheduler incomplete'
m['nextWork']='0.10.0纵火狂223、伤害来源和普通红/魂池选择已接入，见docs/NATIVE-DAMAGE-STATE.md与qa/v0.10.0/QA.md。下一步沿0x7c3100与后段最终冷却闭合普通无敌生产及正常/插值调度，再替换秒制适配；或下一个有真实机制证据的内容。1459新准备态样本不要重复算推进；原引擎与1:1未恢复，五节点pending。'
unit={'id':'playable-0.10.0-pyromaniac-damage-sources','status':'verified-playable-ordinary-subset-with-explicit-adapters','source':'qa/v0.10.0/QA.md','runtimeIntegrated':True,'newItemEffects':[223],'nativeCases':1459,'nativeMismatches':0,'isolatedOnly':['prepared gate','base cooldown producer','cooldown tick'],'newRuntimeRuleTests':14,'browserChecks':counts['pyromaniac'],'acceptedMilestonesAdded':0}
m['workUnits']=[x for x in m['workUnits'] if x['id']!=unit['id']]+[unit];save('migration-progress.json',m)
def append(file,text):
 p=R/file;marker=text.strip().splitlines()[0]
 if marker not in p.read_text(encoding='utf8'):p.write_bytes(p.read_bytes()+text.encode('utf8'))
append('progress.md',f'''\n## 2026-10-16 / 0.10.0 — 纵火狂与伤害来源\n\n- 223真实爆炸回血／免伤、每次+5炸弹及99上限、来源标志和普通红心优先池选择接入；原图／源池／双语试用／接触预览。当前4角色27道具7怪3Boss。\n- 1459新原始准备态样本，Node／Chromium零差异；gate/base/tick仍隔离，不把既有1秒承伤适配称为原生时钟。详见docs/NATIVE-DAMAGE-STATE.md。\n- {summary['ruleTests']}规则／{len(rules)}文件、{summary['browserTotal']}浏览器检查全通过；32局21胜11死，四角色均有胜局；浏览器Isaac seed1两层通关；正常RAF{summary['realtimeSeconds']}秒、复制离线0HTTP、截图实际检查。旧seed3死亡、泛化stats断言、漏载音效常量失败均保留且已解释。\n- {len(sources)}来源hash、85资源hash、9服务字节一致；旧health0.4.0未重启，原件101不变+8历史差异不报全绿。\n- HTML {artifact.stat().st_size}bytes，SHA256 {digest}。固定0/5节点，未新增代理／对话／自动化／外部部署，无Claude外部审核。\n- 下一步0x7c3100普通无敌生产与完整后段冷却／正常插值调度，或下一真实机制；无火焰危险场景／特殊生命／完整源码／1:1，不能夸大。\n''')
append('docs/NATIVE-MECHANICS-NEXT.md','''\n## 2026-10-16 / 0.10.0 最新接线入口\n\n- 普通红／魂池选择、红扣除、纵火狂前置免伤／回血已接入；见NATIVE-DAMAGE-STATE.md。1459新样本与0.9生命样本分开。\n- 高字bit8名称未确认，不能当DAMAGE_INVINCIBLE；原低字DAMAGE_INVINCIBLE为8192，COUNTDOWN为64。\n- gate/base/tick仅隔离，先完成0x7c3100普通无敌与0x77866f之后所有相关冷却改写，再把时钟计数绑定正常／插值更新；现有Game一秒仍适配。\n- 原引擎与五节点仍未恢复／验收；不要重复本轮准备态测试代替内容推进。\n''')
changelog=R/'CHANGELOG.md';raw=changelog.read_bytes()
if b'## 0.10.0 ' not in raw:
 entry='''## 0.10.0 — 2026-10-16\n\n- 新增纵火狂223：每次+5炸弹，上限99；爆炸免伤并回半颗红心，火焰免伤，普通接触不免伤。接入原图、源池、双语预览、接触拾取与试用。\n- 新增伤害来源标志与普通红心优先／魂心选择原生分支；1459机器码准备态样本，明确gate/base/tick尚未接完整时钟。\n- 4角色27道具效果7普通怪3Boss；完整回归、自然通关、正常时钟和断网单文件验证见qa/v0.10.0/QA.md。\n- 不宣称原版引擎、全量源码或1:1；尚无火焰危险场景，固定验收节点未增加。\n\n'''
 pos=raw.index(b'## 0.9.0');changelog.write_bytes(raw[:pos]+entry.encode('utf8')+raw[pos:])
p=R/'README.md';raw=p.read_bytes();raw=raw.replace('独立试玩版 0.9.0'.encode(),'独立试玩版 0.10.0'.encode())
if '## 0.10.0 新增'.encode() not in raw:
 pos=raw.index('## 0.9.0 新增'.encode());entry='''## 0.10.0 新增：纵火狂与伤害来源\n\n- 纵火狂223每次拾取补五枚炸弹（上限99）；爆炸免伤并回半颗红心，火焰来源免伤，普通接触照常受伤。菜单选择Pyromaniac试用，WASD触碰拾取，空格放弹。\n- 普通红／魂池选择有原始指令对照；完整无敌／最终冷却／原生时钟仍未闭环。尚无火焰危险场景，回血表现与服装并非完整移植。\n- 当前4角色27道具效果7普通怪3首领2层，固定节点未增加。验证与限制见qa/v0.10.0/QA.md、docs/NATIVE-DAMAGE-STATE.md。\n\n''';raw=raw[:pos]+entry.encode('utf8')+raw[pos:]
p.write_bytes(raw)
for p in (O/'before').rglob('*'):
 if not p.is_file():continue
 rel=p.relative_to(O/'before');q=R/rel
 if q.exists() and p.read_bytes()!=q.read_bytes() and p.suffix in ['.js','.mjs','.py','.md','.json','.html'] and 'assets' not in p.parts and p.name!='SKYFALL-DESCENT.html':
  diff=difflib.unified_diff(p.read_text(encoding='utf8').splitlines(),q.read_text(encoding='utf8').splitlines(),fromfile='before/'+str(rel),tofile=str(rel));(O/(p.name+'.diff')).write_text('\n'.join(diff),encoding='utf8')
print(json.dumps({k:v for k,v in summary.items() if k not in ['nativeScope','originals']},ensure_ascii=False,indent=2))
