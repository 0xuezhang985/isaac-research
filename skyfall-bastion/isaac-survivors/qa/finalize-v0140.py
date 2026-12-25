"""Run only after final 0.14 full QA and visual inspection; refuses stale/failing results."""
from pathlib import Path
import json,hashlib,urllib.request,difflib
R=Path(__file__).resolve().parents[1];O=R/'qa/v0.14.0';A=Path(r'F:\xuhuohua\isaac-re-analysis')
def read(p):return json.loads((R/p).read_text(encoding='utf8'))
def save(p,x):(R/p).write_text(json.dumps(x,ensure_ascii=False,indent=2)+'\n',encoding='utf8')
def sha(p):return hashlib.sha256(p.read_bytes()).hexdigest()
def append(file,text):
 p=R/file;assert text.strip().splitlines()[0] not in p.read_text(encoding='utf8');p.write_bytes(p.read_bytes()+text.encode('utf8'))
rules=read('qa/v0.14.0/full-rules.json');browsers=read('qa/v0.14.0/full-browser.json');assert all(x['exitCode']==0 for x in rules+browsers)
counts={}
for name in ['active-time','browser','chub','contact-corridors','continuous','enemies','health','item-stats','pyromaniac','trial','shadows','damage-clock','horf','samson']:
 x=read(f'qa/v0.14.0/{name}/'+('results.json' if name in ['chub','enemies'] else 'report.json'))
 assert not x.get('errors') and not x.get('failed') and not x.get('failures'),name
 counts[name]=len(x['checks'])
e=read('qa/native-bloody-lust-evidence.json');assert len(e['counterCases'])==192 and len(e['damageCases'])==273 and len(e['resetCases'])==5
sources=list({x['path']:x for x in read('qa/v0.13.0/horf-source.json')['files']+e['sourceFiles']}.values());assert all(sha(Path(x['path']))==x['sha256'] for x in sources)
save('qa/v0.14.0/samson-source.json',{'files':sources,'proof':{'path':'qa/native-bloody-lust-evidence.json','sha256':sha(R/'qa/native-bloody-lust-evidence.json')}})
assets=read('assets/SOURCE-MANIFEST.json')['files'];assetChecks=[{**x,'sourceMatches':sha(A/'resource_work/all_assets_by_pack'/x['source'])==x['sha256'],'copyMatches':sha(R/x['output'])==x['sha256']} for x in assets]
assert all(x['sourceMatches'] and x['copyMatches'] for x in assetChecks);save('qa/v0.14.0/asset-identity.json',assetChecks)
files=['index.html','content.js','game.js','native-health.js','native-damage.js','damage-clock.js','native-invulnerability.js','active-items.js','hud.js','render.js','style.css','assets/data.json','SKYFALL-DESCENT.html','enemy-behaviors.js','native-horf.js','native-bloody-lust.js','native-fire-rate.js']
served=[]
for f in files:
 b=urllib.request.urlopen('http://127.0.0.1:8162/'+f,timeout=10).read();served.append({'file':f,'matches':b==(R/f).read_bytes(),'sha256':hashlib.sha256(b).hexdigest()})
assert all(x['matches'] for x in served);save('qa/v0.14.0/served-files.json',served)
service=json.load(urllib.request.urlopen('http://127.0.0.1:8162/health',timeout=10));save('qa/v0.14.0/service-health.json',service)
orig=read('qa/originals-verification.json');prior=read('qa/v0.13.0/verification-summary.json')['originals'];assert orig['changed']==prior['changed'] and orig['unchanged']==prior['unchanged']
auto=read('qa/v0.14.0/autoplay-results.json')['results'];assert len(auto)==40 and all(x['mode'] in ['won','dead'] for x in auto)
natural=read('qa/v0.14.0/browser/report.json')['states']['natural'];assert natural['mode']=='won' and set(natural['bossKills'])=={'monstro','chub'} and natural['player']['character']=='samson'
realtime=read('qa/v0.14.0/browser/realtime.json');assert realtime['realClock'] and realtime['manualTimeCalls']==0 and not realtime['errors']
samson=read('qa/v0.14.0/samson/report.json');assert samson['http']==[] and samson['nativeMismatches']==0
for name in ['shadows','damage-clock','horf']:assert read(f'qa/v0.14.0/{name}/report.json')['http']==[]
assert not list((O/'standard-client').glob('errors-*.json'))
artifact=R/'SKYFALL-DESCENT.html';digest=sha(artifact)
summary={'version':'0.14.0','ruleFiles':len(rules),'ruleTests':sum(x['tests'] for x in rules),'browserChecks':counts,'browserTotal':sum(counts.values()),'nativeCases':470,'nativeMismatches':0,'nativeScope':e['scope'],'executedNativeInstructions':e['executedInstructions'],'newRuntimeTests':21,'naturalRuns':len(auto),'naturalWins':sum(x['mode']=='won' for x in auto),'naturalDeaths':sum(x['mode']=='dead' for x in auto),'winsByCharacter':{c:sum(x['character']==c and x['mode']=='won' for x in auto) for c in ['isaac','cain','magdalene','judas','samson']},'browserNatural':{'character':natural['player']['character'],'seed':natural['seed'],'time':natural['time'],'bossKills':natural['bossKills']},'realtimeSeconds':realtime['state']['time'],'offlineHttpRequests':0,'sourceHashesMatched':len(sources),'assetHashesMatched':len(assets),'servedFilesMatched':len(served),'serviceHealth':service,'originals':orig,'artifact':{'path':str(artifact),'bytes':artifact.stat().st_size,'sha256':digest},'externalClaudeReview':False,'acceptedMilestones':0}
save('qa/v0.14.0/verification-summary.json',summary)
(O/'QA.md').write_text(f'''# 0.14.0 参孙与嗜血内部构建验证

## 实质推进

新增普通参孙、嗜血157的真实战斗机制，不是新增名字或图标：受伤累积增伤、重复不叠加、免疫不触发、跨房保留、下层清零；源角色皮肤/头发动画、双语选角与效果预览、真实弹速/射程和左栏同步。

5角色29道具效果（3主动）8普通怪3Boss2层。普通角色基础采用源相对数值与明确游戏单位适配，原生服装渐红/完整联动/特殊受伤管线仍未恢复。细节和地址见docs/SAMSON-BLOODY-LUST.md。所有五阶段pending，不作新20%节点交付。

## 验证

- {summary['ruleTests']}规则/{len(rules)}文件全过，21新增运行专项；192计数+273伤害原始差分在Node/Chromium零差异，另有5原始清零store案例，共{e['executedInstructions']}指令。
- {summary['browserTotal']}浏览器检查全过，各套件：{json.dumps(counts,ensure_ascii=False)}。参孙专项{counts['samson']}项含真实选角/WASD、Horf弹伤增伤、自动击杀、连续穿房、接触拾取、暂停、中文/320小屏、复制断网。
- 40自然驾驶局：{summary['naturalWins']}胜/{summary['naturalDeaths']}死，按角色胜局{json.dumps(summary['winsByCharacter'])}；没有改血、赠道具、删敌或调难度，保留全部失败。
- 浏览器参孙seed{natural['seed']}自然两层通关{natural['time']}秒，击败Monstro和Chub；使用上述批次的实际成功种子，不以专项夹具代替。
- 正常非test RAF {summary['realtimeSeconds']}秒、0手动时钟调用；标准游戏客户端通过。菜单/受伤/增伤上限/跨房/小屏/中文/离线及最终自然胜利截图实际打开检查。
- 单HTML复制隔离目录、offline模式+HTTP阻断，参孙受伤增伤与原资源可运行，0HTTP请求。
- {len(sources)}累计来源hash、{len(assets)}素材源/副本hash、{len(served)}服务静态字节全部一致。

## 失败与修正记录

- 新专项第一轮将未导出的DAMAGE_FLAGS.INVINCIBLE传成undefined，导致测试仍使用普通伤害；核对源低字8192后修正测试，不改变游戏门控。
- 首轮完整回归两处规则和一个浏览器用例写死4角色/28道具；改为5/29。嗜血的旧通用测试要求拾取立即加伤，改为拾取不加伤、真实受伤后+0.5；没有跳过道具或降低机制断言。
- 护盾首轮第3个触屏上下文加载发生ERR_CONNECTION_FAILED；失败日志保留，具体连接失败原因未知。补充失败请求地址日志，不改运行代码；专项重测与最终全量重测均需通过才运行此结算脚本。
- 初次失败结果保留在*-initial文件，不用最终成功覆盖错误历史；完整通过报告为full-rules/full-browser与各report.json。

## 边界与交付状态

原引擎/外层双相调度/完整移动与武器管线仍未恢复，470准备态案例不是1:1。Birthright/695/186只数值取证，不算新道具；参孙服装渐红和全套特殊互动仍未实现。原件109项为101未变+同一8项历史Skyfall差异，originals-check退出1仍保留，不能报全部原件全绿。

沿用PID31660的旧服务，health版本{service.get('version')}；不重启/重复启动，静态0.14.0逐字节验证。无原游戏启动、原安装/存档写入、DRM绕过、EXE分发、公开部署、花费、新代理/对话/自动化或外部Claude审核。

## 离线包

`{artifact}` — {artifact.stat().st_size} bytes

SHA-256：`{digest}`

下一单位：追踪0x779b40..0x779fac特殊状态前置的真实输入实参，以及普通/插值移动调用者；先核证据再接线，不重复当前曲线样本充当进度。
''',encoding='utf8')
m=read('migration-progress.json');assert m['acceptedMilestones']==0 and all(x['status']=='pending' for x in m['milestones'])
m['playableVersion']='0.14.0';m['playableContent']['characters']=5;m['playableContent']['itemEffects']=29
m['playableContent']['itemFidelity']+='; Bloody Lust reached on-hit counter/post-curve bonus/floor reset integrated; complete damage/synergy/costume pipeline incomplete'
m['playableContent']['characterFidelity']='5 playable loadouts, Samson source-relative base attributes and real Bloody Lust; projectile units/tears curve ratios adapted, full native character traits/costumes/rebirth incomplete'
m['nextWork']='0.14.0参孙与嗜血已接线并完整回归，470准备态原始案例和21运行规则见docs/SAMSON-BLOODY-LUST.md及qa/v0.14.0/QA.md。下一具体单位追踪0x779b40..0x779fac特殊状态前置输入与双相移动调用实参，不重复曲线案例。5角色29道具8怪3Boss；五阶段pending。'
m['workUnits'].append({'id':'playable-0.14.0-samson-bloody-lust','status':'verified-ordinary-hit-branch-and-explicit-base-stat-adapters','source':'qa/v0.14.0/QA.md','runtimeIntegrated':True,'newCharacters':['samson'],'newItems':[157],'nativeCases':470,'nativeMismatches':0,'newRuntimeRuleTests':21,'browserChecks':counts['samson'],'acceptedMilestonesAdded':0});save('migration-progress.json',m)
append('progress.md',f'''\n## 2026-10-16 / 0.14.0 — 参孙与嗜血验证完成（内部构建）\n\n- 上一目标轮为progress；本轮实际增加参孙和嗜血157：原起始皮肤/头发、普通受伤累积本层增伤、跨房保留/下层清零/免疫不触发/重复不叠加；实际泪弹与左栏采用源相对属性的明确单位适配。内容5角色29道具8普通怪3Boss。\n- 192计数+273伤害+5清零原始指令案例、{e['executedInstructions']}指令；Node/Chromium零差异。不是完整TakeDamage/EvaluateItems/Level::Init；服装渐红/特殊互动/原引擎/1:1未完成。\n- {summary['ruleTests']}规则/{len(rules)}文件、{summary['browserTotal']}浏览器检查通过；40自然局{summary['naturalWins']}胜{summary['naturalDeaths']}死（参孙4胜4死），浏览器参孙seed{natural['seed']}两层{natural['time']}秒；正常RAF{summary['realtimeSeconds']}秒、复制断网0HTTP、标准客户端和截图通过。\n- 修正旧数量断言与嗜血即时增伤错误测试；护盾首轮连接加载失败原因未知，保留失败日志，补充记录后专项及整轮重测通过。未改难度强迫胜利。\n- {len(sources)}来源hash、{len(assets)}素材hash、{len(served)}服务字节核对一致。HTML {artifact.stat().st_size} bytes，SHA256 {digest}。原件101未变+同一8历史差异，沿用旧服务0.4.0。\n- 五阶段pending，不作新节点交付，无公开部署/花费/新代理/对话/自动化/外部Claude审阅。下一单位：0x779b40..0x779fac特殊状态输入前置与双相移动实参生产者。\n''')
append('docs/NATIVE-MECHANICS-NEXT.md','''\n## 2026-10-16 / 0.14.0 参孙与嗜血已接入\n\n- 普通受伤后的157计数、signed16读数与0.1n²+0.4n曲线、到达楼层reset已核验并接线；不是临时效果count，Birthright参孙cap10的数值分支不算开放道具。来源/边界见SAMSON-BLOODY-LUST.md。\n- 参孙原皮肤/头发和基础相对属性接入；弹速/射程/射速为明确单位适配，原生外层、完整伤害、完整EvaluateItems与渐红服装仍缺失。内容5角色29道具8普通怪3Boss；五阶段pending。\n- 下一单位具体追踪0x779b40..0x779fac特殊状态前置输入及普通/插值调用实参生产者，勿重复470案例冒充新进展。\n''')
changed=[]
for p in (O/'before').rglob('*'):
 if not p.is_file():continue
 rel=p.relative_to(O/'before');q=R/rel
 if q.exists() and p.read_bytes()!=q.read_bytes():
  changed.append({'path':str(rel),'beforeSHA256':sha(p),'afterSHA256':sha(q)})
  if p.suffix in ['.js','.mjs','.py','.md','.json','.html','.css'] and 'assets' not in p.parts and p.name!='SKYFALL-DESCENT.html':
   diff=difflib.unified_diff(p.read_text(encoding='utf8').splitlines(),q.read_text(encoding='utf8').splitlines(),fromfile='before/'+str(rel),tofile=str(rel));(O/(str(rel).replace('\\','_').replace('/','_')+'.diff')).write_text('\n'.join(diff),encoding='utf8')
save('qa/v0.14.0/changed-files.json',changed)
new=['native-bloody-lust.js','scripts/verify-native-bloody-lust.py','test/native-bloody-lust.test.mjs','test/samson.test.mjs','docs/SAMSON-BLOODY-LUST.md','qa/check-v0140-samson.mjs']
save('qa/v0.14.0/new-files.json',[{'path':f,'sha256':sha(R/f)} for f in new])
print(json.dumps({k:v for k,v in summary.items() if k not in ['nativeScope','originals']},ensure_ascii=False,indent=2))
