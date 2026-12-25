from pathlib import Path
import json,hashlib,urllib.request,difflib
R=Path(__file__).resolve().parents[1];O=R/'qa/v0.13.0';A=Path(r'F:\xuhuohua\isaac-re-analysis')
def read(p):return json.loads((R/p).read_text(encoding='utf8'))
def save(p,x):(R/p).write_text(json.dumps(x,ensure_ascii=False,indent=2)+'\n',encoding='utf8')
def sha(p):return hashlib.sha256(p.read_bytes()).hexdigest()
def append(file,text):
 p=R/file;assert text.strip().splitlines()[0] not in p.read_text(encoding='utf8');p.write_bytes(p.read_bytes()+text.encode('utf8'))
rules=read('qa/v0.13.0/full-rules.json');browsers=read('qa/v0.13.0/full-browser.json')
assert all(r['exitCode']==0 for r in rules+browsers)
counts={}
for name in ['active-time','browser','chub','contact-corridors','continuous','enemies','health','item-stats','pyromaniac','trial','shadows','damage-clock','horf']:
 p='results.json' if name in ['chub','enemies'] else 'report.json';x=read(f'qa/v0.13.0/{name}/{p}')
 assert not x.get('errors') and not x.get('failed') and not x.get('failures'),name
 counts[name]=len(x['checks'])
e=read('qa/native-horf-evidence.json');assert len(e['cases'])==133 and len(e['velocities'])==36
priorSources=read('qa/v0.12.0/damage-cooldown-source.json')['files']
sources=list({x['path']:x for x in priorSources+e['sourceFiles']}.values());assert all(sha(Path(x['path']))==x['sha256'] for x in sources)
save('qa/v0.13.0/horf-source.json',{'files':sources,'proof':{'path':'qa/native-horf-evidence.json','sha256':sha(R/'qa/native-horf-evidence.json')}})
assets=read('assets/SOURCE-MANIFEST.json')['files'];assetChecks=[{**x,'sourceMatches':sha(A/'resource_work/all_assets_by_pack'/x['source'])==x['sha256'],'copyMatches':sha(R/x['output'])==x['sha256']} for x in assets]
assert all(x['sourceMatches'] and x['copyMatches'] for x in assetChecks);save('qa/v0.13.0/asset-identity.json',assetChecks)
files=['index.html','content.js','game.js','native-health.js','native-damage.js','damage-clock.js','native-invulnerability.js','active-items.js','hud.js','render.js','style.css','assets/data.json','SKYFALL-DESCENT.html','enemy-behaviors.js','native-horf.js']
served=[]
for f in files:
 b=urllib.request.urlopen('http://127.0.0.1:8162/'+f,timeout=10).read();served.append({'file':f,'matches':b==(R/f).read_bytes(),'sha256':hashlib.sha256(b).hexdigest()})
assert all(x['matches'] for x in served);save('qa/v0.13.0/served-files.json',served)
service=json.load(urllib.request.urlopen('http://127.0.0.1:8162/health',timeout=10));save('qa/v0.13.0/service-health.json',service)
orig=read('qa/originals-verification.json');prior=read('qa/v0.12.0/verification-summary.json')['originals'];assert orig['changed']==prior['changed'] and orig['unchanged']==prior['unchanged']
auto=read('qa/v0.13.0/autoplay-results.json')['results'];natural=read('qa/v0.13.0/browser/report.json')['states']['natural'];assert natural['mode']=='won' and set(natural['bossKills'])=={'monstro','chub'}
realtime=read('qa/v0.13.0/browser/realtime.json');assert realtime['realClock'] and realtime['manualTimeCalls']==0 and not realtime['errors']
horf=read('qa/v0.13.0/horf/report.json');assert horf['http']==[] and horf['nativeMismatches']==0
assert read('qa/v0.13.0/shadows/report.json')['http']==read('qa/v0.13.0/damage-clock/report.json')['http']==[]
assert not list((O/'standard-client').glob('errors-*.json'))
artifact=R/'SKYFALL-DESCENT.html';digest=sha(artifact)
summary={'version':'0.13.0','ruleFiles':len(rules),'ruleTests':sum(x['tests'] for x in rules),'browserChecks':counts,'browserTotal':sum(counts.values()),'nativeCases':169,'nativeMismatches':0,'nativeScope':e['scope'],'executedNativeInstructions':e['executedInstructions'],'naturalRuns':len(auto),'naturalWins':sum(x['mode']=='won' for x in auto),'naturalDeaths':sum(x['mode']=='dead' for x in auto),'winsByCharacter':{c:sum(x['character']==c and x['mode']=='won' for x in auto) for c in ['isaac','cain','magdalene','judas']},'browserNatural':{'character':natural['player']['character'],'seed':natural['seed'],'time':natural['time'],'bossKills':natural['bossKills']},'realtimeSeconds':realtime['state']['time'],'offlineHttpRequests':0,'sourceHashesMatched':len(sources),'assetHashesMatched':len(assets),'servedFilesMatched':len(served),'serviceHealth':service,'originals':orig,'artifact':{'path':str(artifact),'bytes':artifact.stat().st_size,'sha256':digest},'externalClaudeReview':False,'acceptedMilestones':0}
save('qa/v0.13.0/verification-summary.json',summary)
(O/'QA.md').write_text(f'''# 0.13.0 Horf 内部构建验证

## 实质推进与范围

上一目标轮为progress：0.12.0受伤整数状态已验证。本轮新增Horf实际玩法，普通怪7→8：原Shake/Attack动画、28计数冷却、mod7资格检查、严格200原生单位范围、事件帧4单发瞄准，在22秒后普通波次生成。玩家可躲避/阻挡其子弹、实际受伤、自动击杀并看到死亡过渡；秒表与随时间成长接线。

内容现在4角色28道具效果（3主动）8普通怪3Boss2层。没有将冠军、受控分支、困难模式或完整NPC生命周期算作完成；详细边界见docs/HORF-RUNTIME-SOURCE.md。固定五阶段仍pending，不作新20%交付。

## 验证结果

- {summary['ruleTests']}规则/{len(rules)}文件全部通过：新增169原始差分、15运行行为规则，既有逐actor通用用例也覆盖新增Horf。
- {summary['browserTotal']}浏览器检查：{json.dumps(counts,ensure_ascii=False)}；所有脚本退出0，无页面/控制台错误。Horf专项18检查，补拍实际飞行子弹后再跑通过。
- 133判定＋36速度机器码案例，Node/Chromium零差异；执行{e['executedInstructions']}指令。真实资格/周期/距离助手被执行，目标/LOS/暂停/动画请求显式准备，不称完整AI。
- 32正常驾驶局：{summary['naturalWins']}胜{summary['naturalDeaths']}死，各角色胜局{json.dumps(summary['winsByCharacter'])}；不改血、不删敌、不赠道具/调难度，全部胜负保留。
- 浏览器{natural['player']['character']} seed{natural['seed']}自然两层通关，{natural['time']}秒，Monstro+Chub；沿用可覆盖Chub的种子，不用Horf夹具替代自然通关。
- 非test正常RAF {summary['realtimeSeconds']}秒、零手动时钟调用；标准游戏客户端真实操作通过。实际查看飞行子弹、死亡、小屏、标准客户端、自然胜利截图。
- 复制单HTML到隔离目录，浏览器offline+阻断HTTP，Horf可发弹，0HTTP；源素材及新模块均已嵌入。
- {len(sources)}来源文件hash、{len(assets)}素材源/副本hash、{len(served)}项服务静态字节全部一致。

## 纠错及边界

- 取证脚本初次在0x6d7deb因截断RET4而拒绝执行；修正为完整边界0x6d7dee后169例通过。拒绝非白名单PC保持有效，没有用JS结果覆盖原生结果。
- 游戏完整回归首轮全部通过；README标题旧版本在最终文档检查时更正，不影响已测试代码或产物。
- 原生目标选择/ANM2系统/发弹实体分配/射击血雾/音效调用/控制方向/冠军/Appear59/推挤与全局调度均未完整恢复。原版引擎与1:1仍未知/未实现，不以本轮通过宣称全量完成。
- `/health`为既有常驻{service.get('version')}进程，不杀/重启/重复启动；静态0.13.0按字节验证。原件109项仍101未变+同一8项历史Skyfall差异，originals-check退出1如实保留，不报全绿。
- 仅写独立目录；未启动原游戏、修改原安装/存档、绕过DRM、分发EXE、联网取新源码、公开部署、花费；无新子代理/对话/自动化/外部Claude审核。

## 离线产物

`{artifact}` — {artifact.stat().st_size} bytes

SHA-256：`{digest}`

下一步：新的角色实际特性或原生外层正常/插值/动画调度；不重复169例、扩名字或占位机制充当进度。
''',encoding='utf8')
m=read('migration-progress.json');assert m['acceptedMilestones']==0 and all(x['status']=='pending' for x in m['milestones'])
m['playableVersion']='0.13.0';m['playableContent']['ordinaryEnemies']=8
m['playableContent']['enemyFidelity']+='; ordinary Horf source-derived attack/cooldown/range/aim integrated, animation/world/projectile scheduling adapted; full NPC lifecycle/variants incomplete'
m['nextWork']='0.13.0普通Horf实际接入正常波次与攻击/受伤/死亡，169准备态机器码案例和15运行规则已验证，见docs/HORF-RUNTIME-SOURCE.md。下一单位优先新角色特性或原生外层正常/插值/动画调度，不能重复本轮样本充当推进；4角色28道具8怪3Boss，五阶段pending。'
m['workUnits'].append({'id':'playable-0.13.0-horf','status':'verified-ordinary-attack-branch-with-explicit-adapters','source':'qa/v0.13.0/QA.md','runtimeIntegrated':True,'newEnemies':['horf'],'nativeCases':169,'nativeMismatches':0,'newRuntimeRuleTests':15,'browserChecks':counts['horf'],'acceptedMilestonesAdded':0});save('migration-progress.json',m)
append('progress.md',f'''\n## 2026-10-16 / 0.13.0 — Horf普通攻击循环（内部构建）\n\n- 上一目标轮progress；本轮新增Horf实际敌人：原动画、28计数/mod7/严格200原生单位范围、Shoot帧4单发，正常波次、时间成长、真实弹伤、死亡过渡/秒表/暂停全部接线。内容4角色28道具8怪3Boss。\n- 133判定+36速度原始机器码与Node/Chromium零差异；15行为规则。目标/LOS/动画/投射物/30Hz仍适配，完整NPC/变体/原引擎/1:1未完成。\n- {summary['ruleTests']}规则/{len(rules)}文件、{summary['browserTotal']}浏览器检查全通过；32自然局{summary['naturalWins']}胜{summary['naturalDeaths']}死，浏览器{natural['player']['character']} seed{natural['seed']}两层{natural['time']}秒；正常RAF{summary['realtimeSeconds']}秒、断网0HTTP、实际截图及标准客户端通过。\n- {len(sources)}来源hash、{len(assets)}素材hash、{len(served)}HTTP字节一致。HTML {artifact.stat().st_size} bytes，SHA256 {digest}。原件101未变+同一8历史差异；旧服务0.4.0保留，无重复进程。\n- 全部五阶段pending；无节点交付、外部部署、花费、新代理/对话/自动化或Claude外部审核。下一步新角色特性或原生外层调度，不重复本轮169例。\n''')
append('docs/NATIVE-MECHANICS-NEXT.md','''\n## 2026-10-16 / 0.13.0 Horf普通攻击已接入\n\n- 0x513080和资格/周期/距离助手已定位；native-horf.js与enemy-behaviors.js接普通冷却和单发，详细证据/边界见HORF-RUNTIME-SOURCE.md。\n- 169准备态样本不是完整NPC引擎；Appear59、控制/冠军、原生动画/投射物和调度仍不闭环。不要把mode1/3数值测试标成可玩困难模式。\n- 内容4角色28道具8普通怪3Boss；五阶段pending。下一单位优先新角色特性或正常/插值/动画调度，不重复本轮样本。\n''')
changed=[]
for p in (O/'before').rglob('*'):
 if not p.is_file():continue
 rel=p.relative_to(O/'before');q=R/rel
 if q.exists() and p.read_bytes()!=q.read_bytes():
  changed.append({'path':str(rel),'beforeSHA256':sha(p),'afterSHA256':sha(q)})
  if p.suffix in ['.js','.mjs','.py','.md','.json','.html','.css'] and 'assets' not in p.parts and p.name!='SKYFALL-DESCENT.html':
   diff=difflib.unified_diff(p.read_text(encoding='utf8').splitlines(),q.read_text(encoding='utf8').splitlines(),fromfile='before/'+str(rel),tofile=str(rel));(O/(p.name+'.diff')).write_text('\n'.join(diff),encoding='utf8')
save('qa/v0.13.0/changed-files.json',changed)
new=['native-horf.js','scripts/verify-native-horf.py','test/native-horf.test.mjs','test/horf.test.mjs','docs/HORF-RUNTIME-SOURCE.md','qa/check-v0130-horf.mjs']
save('qa/v0.13.0/new-files.json',[{'path':f,'sha256':sha(R/f)} for f in new])
print(json.dumps({k:v for k,v in summary.items() if k not in ['nativeScope','originals']},ensure_ascii=False,indent=2))
