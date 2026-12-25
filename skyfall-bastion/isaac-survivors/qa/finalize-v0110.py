from pathlib import Path
import json,hashlib,urllib.request,difflib
R=Path(__file__).resolve().parents[1];O=R/'qa/v0.11.0';A=Path(r'F:\xuhuohua\isaac-re-analysis')
def read(p):return json.loads((R/p).read_text(encoding='utf8'))
def save(p,x):(R/p).write_text(json.dumps(x,ensure_ascii=False,indent=2)+'\n',encoding='utf8')
def sha(p):return hashlib.sha256(p.read_bytes()).hexdigest()
rules=read('qa/v0.11.0/full-rules.json');browsers=read('qa/v0.11.0/full-browser.json')
assert all(r['exitCode']==0 for r in rules+browsers)
counts={}
for name in ['active-time','browser','chub','contact-corridors','continuous','enemies','health','item-stats','pyromaniac','trial','shadows']:
 p='results.json' if name in ['chub','enemies'] else 'report.json';x=read(f'qa/v0.11.0/{name}/{p}')
 assert not x.get('errors') and not x.get('failed') and not x.get('failures'),name
 counts[name]=len(x['checks'])
e=read('qa/native-invulnerability-evidence.json');assert len(e['query'])+len(e['lifecycle'])==1244 and len(e['timeline'])==10
source=read('qa/v0.11.0/invulnerability-source.json');sources=source['files']
assert all(sha(Path(x['path']))==x['sha256'] for x in sources)
assert source['proof']['sha256']==sha(R/'qa/native-invulnerability-evidence.json')
assets=read('assets/SOURCE-MANIFEST.json')['files'];assetChecks=[{**x,'sourceMatches':sha(A/'resource_work/all_assets_by_pack'/x['source'])==x['sha256'],'copyMatches':sha(R/x['output'])==x['sha256']} for x in assets]
assert all(x['sourceMatches'] and x['copyMatches'] for x in assetChecks);save('qa/v0.11.0/asset-identity.json',assetChecks)
served=[]
for f in ['index.html','content.js','game.js','native-health.js','native-damage.js','native-invulnerability.js','active-items.js','hud.js','render.js','style.css','assets/data.json','SKYFALL-DESCENT.html']:
 b=urllib.request.urlopen('http://127.0.0.1:8162/'+f,timeout=10).read();served.append({'file':f,'matches':b==(R/f).read_bytes(),'sha256':hashlib.sha256(b).hexdigest()})
assert all(x['matches'] for x in served);save('qa/v0.11.0/served-files.json',served)
service=json.load(urllib.request.urlopen('http://127.0.0.1:8162/health',timeout=10));save('qa/v0.11.0/service-health.json',service)
orig=read('qa/originals-verification.json');prior=read('qa/v0.10.0/verification-summary.json')['originals'];assert orig['changed']==prior['changed'] and orig['unchanged']==prior['unchanged']
auto=read('qa/v0.11.0/autoplay-results.json')['results'];natural=read('qa/v0.11.0/browser/report.json')['states']['natural'];assert natural['mode']=='won' and set(natural['bossKills'])=={'monstro','chub'}
realtime=read('qa/v0.11.0/browser/realtime.json');assert realtime['realClock'] and realtime['manualTimeCalls']==0 and not realtime['errors']
shadows=read('qa/v0.11.0/shadows/report.json');assert shadows['http']==[] and shadows['nativeCases']==1244 and shadows['jointCheckpoints']==10
assert not list((O/'standard-client').glob('errors-*.json'))
artifact=R/'SKYFALL-DESCENT.html';digest=sha(artifact)
summary={'version':'0.11.0','ruleFiles':len(rules),'ruleTests':sum(x['tests'] for x in rules),'browserChecks':counts,'browserTotal':sum(counts.values()),'nativeCases':1244,'jointTraceCheckpoints':10,'nativeMismatches':0,'nativeScope':e['scope'],'executedNativeInstructions':e['executedInstructions'],'naturalRuns':len(auto),'naturalWins':sum(x['mode']=='won' for x in auto),'naturalDeaths':sum(x['mode']=='dead' for x in auto),'winsByCharacter':{c:sum(x['character']==c and x['mode']=='won' for x in auto) for c in ['isaac','cain','magdalene','judas']},'browserNatural':{'character':natural['player']['character'],'seed':natural['seed'],'time':natural['time'],'bossKills':natural['bossKills']},'realtimeSeconds':realtime['state']['time'],'offlineHttpRequests':0,'sourceHashesMatched':len(sources),'assetHashesMatched':len(assets),'servedFilesMatched':len(served),'serviceHealth':service,'originals':orig,'artifact':{'path':str(artifact),'bytes':artifact.stat().st_size,'sha256':digest},'externalClaudeReview':False,'acceptedMilestones':0}
save('qa/v0.11.0/verification-summary.json',summary)
qa=f'''# 0.11.0 验证与限制

## 已实现

暗影之书58：接触装备、Q／主动栏／触屏施放、300逻辑tick临时护盾、叠加剩余时间、普通换房清除和60秒模式冷却。原图／护盾ANM2／使用与到期WAV／源池／双语预览／道具试用接线。左侧显示实际护盾剩余时间。保留已有WASD自动射击、升级仅回红心、持续硫磺火、连通宽窄走廊、时间压力与死亡表现。
当前4角色28道具效果（3主动）7普通怪3首领2层；五个固定节点仍pending，本版不是20%节点交付。

## 实际验证

- {summary['ruleTests']}规则／{len(rules)}文件全部通过。新增原生模块1246项（1244案例＋联合轨迹测试＋域限制），新增16项实际游戏行为规则。
- {summary['browserTotal']}浏览器检查全部通过：{json.dumps(counts,ensure_ascii=False)}；控制台／页面零错误。
- 1244独立准备态机器码案例和10个联合轨迹检查点Node／Chromium零差异；{e['executedInstructions']}条受限指令。执行范围／替身／未知见docs/NATIVE-INVULNERABILITY.md。
- 32局普通驾驶：{summary['naturalWins']}胜／{summary['naturalDeaths']}死；四角色胜局{json.dumps(summary['winsByCharacter'])}。不改血、赠道具、删敌或改变运行参数；新增池改变同种子构筑，完整胜负都保留。
- 浏览器正常开局 {natural['player']['character']} seed{natural['seed']} 两层通关，{natural['time']}秒、击杀Monstro和Chub。从本轮32局真实胜局中选择覆盖Chub的种子，未用试用底座作弊。
- 非test正常RAF {summary['realtimeSeconds']}游戏秒，0手动时钟调用；隔离复制单HTML、浏览器断网，真实试用／WASD／Q施放护盾，0HTTP。
- 桌面、320竖屏、568／844短横屏、真实触屏、中英文、生命混合状态、道具说明和主动栏组合检查；标准游戏客户端回归及通关／离线截图实际检查。
- {len(sources)}项来源哈希、{len(assets)}项原资源与副本哈希、{len(served)}项HTTP静态文件字节匹配。

## 失败记录与修复

- 初次编辑在渲染器缩进锚点中止，未完成的中间产物未交付；恢复后重建、全套重新测试。
- 旧开箱／试用测试仅按被动库存或写死两件主动，误判新主动；改为检查实际主动槽及公共ACTIVE_COOLDOWNS，不捏造被动数值。
- 旧离线音效断言固定13条；本轮新增原WAV后为15，改为当前清单／当前版本数量，保留首次超时日志。
- 新说明卡在568x320越界2像素；压缩重复英文描述，机制、换房失效和强制伤害例外仍显示。
- 人工截图发现护盾／混合生命额外行与主动按钮重叠；新增几何断言。桌面模拟修复后，真实coarse触屏仍与底部操作区重叠，进一步把短横屏面板和按钮移到安全区；最终32项专项通过。初次失败图在first-full-failures/。
- 静态Lua绑定复核纠正0x930680名称为HasNullEffect，非HasTrinketEffect。修改命名后重新生成原始证据和最终回归，判定逻辑未靠改名改变。

## 尚未恢复／保护范围

- 原版引擎、全量源码、1:1、完整主动入口、完整TakeDamage、特殊字段生产者、最终受伤冷却、特殊生命／复活与所有联动未恢复。
- 护盾原配置300tick已验证；30Hz桥接＝10秒和60秒主动充能是明确Demo适配。原player.invuln一秒承伤间隔未伪装成原生行为。
- config117清除例外／分配器扩容／cache回调／原生外层插值与回滚未闭环；其它保护ID只是预备查询，不是新增已实现道具。
- `/health`仍旧常驻进程标识{service.get('version')}；本轮实际静态文件0.11.0已逐字核对。未重启绕过、杀进程或增加重复服务。
- 原件109项仍101不变＋同一8项历史Skyfall差异；不归因本轮、不回滚、不报全绿。仅写独立目录，没有启动原作、绕DRM、分发EXE、外部部署或新增花费。
- 未使用子代理／新对话，没有新增自动化或外部Claude审核。既有小时续做保留。

## 独立产物

`{artifact}` — {artifact.stat().st_size} bytes

SHA-256：`{digest}`

下一步：普通受伤最终冷却／正常与插值调度闭环，或另一项有明确机制证据的实际内容。不能重复预备样本代替移植进度。
'''
(O/'QA.md').write_text(qa,encoding='utf8')
m=read('migration-progress.json');assert m['acceptedMilestones']==0 and all(x['status']=='pending' for x in m['milestones'])
m['playableVersion']='0.11.0';m['playableContent']['itemEffects']=28;m['playableContent']['activeItems']=3
m['playableContent']['healthFidelity']='ordinary red/soul/black fields, pool selection, Pyromaniac and ordinary Book of Shadows effect/query integrated; full entry, special-state producers, final damage cooldown and original scheduler incomplete'
m['nextWork']='0.11.0暗影之书、普通无敌查询和临时效果构造/叠加/到期/换房清除已接入，见docs/NATIVE-INVULNERABILITY.md及qa/v0.11.0/QA.md。下一步普通受伤后段最终冷却和正常/插值调度闭环，或另一项有真实机制证据的内容。1244新准备态案例+10轨迹检查点不重复计推进；原引擎/1:1未恢复，五节点pending。'
unit={'id':'playable-0.11.0-book-of-shadows-effects','status':'verified-playable-ordinary-subset-with-explicit-adapters','source':'qa/v0.11.0/QA.md','runtimeIntegrated':True,'newItemEffects':[58],'nativeCases':1244,'jointTraceCheckpoints':10,'nativeMismatches':0,'newRuntimeRuleTests':16,'browserChecks':counts['shadows'],'acceptedMilestonesAdded':0}
m['workUnits']=[x for x in m['workUnits'] if x['id']!=unit['id']]+[unit];save('migration-progress.json',m)
def append(file,text):
 p=R/file;marker=text.strip().splitlines()[0]
 if marker not in p.read_text(encoding='utf8'):p.write_bytes(p.read_bytes()+text.encode('utf8'))
append('progress.md',f'''\n## 2026-10-16 / 0.11.0 — 暗影之书与临时效果\n\n- 新增58接触装备、主动施放／10秒护盾／60秒时间充能、剩余时间叠加／换房清除；原动画／两段音效／源池／双语预览和实时属性；4角色28道具7怪3Boss。\n- 1244独立准备态机器码案例+10联合轨迹检查点Node/Chromium零差异；完整主动／伤害／原生时钟仍未闭环。HasNullEffect命名按Lua绑定纠正。\n- {summary['ruleTests']}规则／{len(rules)}文件、{summary['browserTotal']}浏览器检查全通过；32局{summary['naturalWins']}胜{summary['naturalDeaths']}死，四角色均有胜局；浏览器{natural['player']['character']} seed{natural['seed']}两层通关；正常RAF{summary['realtimeSeconds']}秒、复制离线0HTTP。已实际查看护盾、触屏、标准客户端、通关和离线截图。\n- 保留旧被动库存／音效数量假设和三轮实际小屏遮挡失败，最终短横屏安全区与组合几何检查通过；不靠删属性或改血通过。\n- {len(sources)}来源hash、{len(assets)}资源hash、{len(served)}服务静态字节一致；health旧0.4.0不重启；原件101未变+同一8历史差异。HTML {artifact.stat().st_size} bytes，SHA256 {digest}。\n- 五阶段仍0/5；无新增代理／对话／自动化／公网部署／外部Claude审核。下一步普通最终受伤冷却和调度或另一实际机制，不能拿本轮预备样本重复刷进度。\n''')
append('docs/NATIVE-MECHANICS-NEXT.md','''\n## 2026-10-16 / 0.11.0 最新接线入口\n\n- 普通暗影之书58效果生产／叠加／到期／换房清除和准备态HasInvincibility已接入；docs/NATIVE-INVULNERABILITY.md明确完整主动入口、特殊字段生产者与时钟缺口。\n- 0x930680为HasNullEffect，0x930640才是HasTrinketEffect；低字8192使无敌查询AL=0，不能把反编译uint返回误解为真。\n- 下一步追踪普通TakeDamage最终冷却改写及正常／插值调度；Game既有一秒承伤间隔与效果30Hz桥接仍是适配，1244案例+10检查点不是整个引擎恢复。\n- 4角色28道具效果7怪3Boss；五阶段pending。不要重复本轮取证／试用测试充当新内容推进。\n''')
changed=[]
for p in (O/'before').rglob('*'):
 if not p.is_file():continue
 rel=p.relative_to(O/'before');q=R/rel
 if q.exists() and p.read_bytes()!=q.read_bytes():
  changed.append({'path':str(rel),'beforeSHA256':sha(p),'afterSHA256':sha(q)})
  if p.suffix in ['.js','.mjs','.py','.md','.json','.html','.css'] and 'assets' not in p.parts and p.name!='SKYFALL-DESCENT.html':
   diff=difflib.unified_diff(p.read_text(encoding='utf8').splitlines(),q.read_text(encoding='utf8').splitlines(),fromfile='before/'+str(rel),tofile=str(rel));(O/(p.name+'.diff')).write_text('\n'.join(diff),encoding='utf8')
save('qa/v0.11.0/changed-files.json',changed)
print(json.dumps({k:v for k,v in summary.items() if k not in ['nativeScope','originals']},ensure_ascii=False,indent=2))
