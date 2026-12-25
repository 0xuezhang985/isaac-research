from pathlib import Path
import json,hashlib,urllib.request,difflib
R=Path(__file__).resolve().parents[1];O=R/'qa/v0.12.0';A=Path(r'F:\xuhuohua\isaac-re-analysis')
def read(p):return json.loads((R/p).read_text(encoding='utf8'))
def save(p,x):(R/p).write_text(json.dumps(x,ensure_ascii=False,indent=2)+'\n',encoding='utf8')
def sha(p):return hashlib.sha256(p.read_bytes()).hexdigest()
rules=read('qa/v0.12.0/full-rules.json');browsers=read('qa/v0.12.0/full-browser.json')
assert all(r['exitCode']==0 for r in rules+browsers)
counts={}
for name in ['active-time','browser','chub','contact-corridors','continuous','enemies','health','item-stats','pyromaniac','trial','shadows','damage-clock']:
 p='results.json' if name in ['chub','enemies'] else 'report.json';x=read(f'qa/v0.12.0/{name}/{p}')
 assert not x.get('errors') and not x.get('failed') and not x.get('failures'),name
 counts[name]=len(x['checks'])
e=read('qa/native-damage-cooldown-evidence.json');assert len(e['cooldowns'])==240 and len(e['traces'])==5
source=read('qa/v0.12.0/damage-cooldown-source.json');sources=source['files']
assert all(sha(Path(x['path']))==x['sha256'] for x in sources)
assert source['proof']['sha256']==sha(R/'qa/native-damage-cooldown-evidence.json')
assets=read('assets/SOURCE-MANIFEST.json')['files'];assetChecks=[{**x,'sourceMatches':sha(A/'resource_work/all_assets_by_pack'/x['source'])==x['sha256'],'copyMatches':sha(R/x['output'])==x['sha256']} for x in assets]
assert all(x['sourceMatches'] and x['copyMatches'] for x in assetChecks);save('qa/v0.12.0/asset-identity.json',assetChecks)
served=[]
for f in ['index.html','content.js','game.js','native-health.js','native-damage.js','damage-clock.js','native-invulnerability.js','active-items.js','hud.js','render.js','style.css','assets/data.json','SKYFALL-DESCENT.html']:
 b=urllib.request.urlopen('http://127.0.0.1:8162/'+f,timeout=10).read();served.append({'file':f,'matches':b==(R/f).read_bytes(),'sha256':hashlib.sha256(b).hexdigest()})
assert all(x['matches'] for x in served);save('qa/v0.12.0/served-files.json',served)
service=json.load(urllib.request.urlopen('http://127.0.0.1:8162/health',timeout=10));save('qa/v0.12.0/service-health.json',service)
orig=read('qa/originals-verification.json');prior=read('qa/v0.11.0/verification-summary.json')['originals'];assert orig['changed']==prior['changed'] and orig['unchanged']==prior['unchanged']
auto=read('qa/v0.12.0/autoplay-results.json')['results'];natural=read('qa/v0.12.0/browser/report.json')['states']['natural'];assert natural['mode']=='won' and set(natural['bossKills'])=={'monstro','chub'}
realtime=read('qa/v0.12.0/browser/realtime.json');assert realtime['realClock'] and realtime['manualTimeCalls']==0 and not realtime['errors']
shadows=read('qa/v0.12.0/shadows/report.json');assert shadows['http']==[] and shadows['nativeCases']==1244 and shadows['jointCheckpoints']==10
clock=read('qa/v0.12.0/damage-clock/report.json');assert clock['http']==[] and clock['nativeCases']==240 and clock['jointTraces']==5
assert not list((O/'standard-client').glob('errors-*.json'))
artifact=R/'SKYFALL-DESCENT.html';digest=sha(artifact)
summary={'version':'0.12.0','ruleFiles':len(rules),'ruleTests':sum(x['tests'] for x in rules),'browserChecks':counts,'browserTotal':sum(counts.values()),'nativeCases':240,'jointTraces':5,'nativeMismatches':0,'nativeScope':e['scope'],'executedNativeInstructions':e['executedInstructions'],'naturalRuns':len(auto),'naturalWins':sum(x['mode']=='won' for x in auto),'naturalDeaths':sum(x['mode']=='dead' for x in auto),'winsByCharacter':{c:sum(x['character']==c and x['mode']=='won' for x in auto) for c in ['isaac','cain','magdalene','judas']},'browserNatural':{'character':natural['player']['character'],'seed':natural['seed'],'time':natural['time'],'bossKills':natural['bossKills']},'realtimeSeconds':realtime['state']['time'],'offlineHttpRequests':0,'sourceHashesMatched':len(sources),'assetHashesMatched':len(assets),'servedFilesMatched':len(served),'serviceHealth':service,'originals':orig,'artifact':{'path':str(artifact),'bytes':artifact.stat().st_size,'sha256':digest},'externalClaudeReview':False,'acceptedMilestones':0}
save('qa/v0.12.0/verification-summary.json',summary)
qa=f'''# 0.12.0 内部构建验证

## 对齐原目标的实质推进

上一目标轮属于progress：0.11.0已实际接入暗影之书并验证。本轮继续未完成的原生伤害状态链，替换所有普通命中固定一秒的适配；没有扩大测试数量充当内容数量，没有缩小全量角色／道具／敌人范围。

普通Game.hurt现在调用整数冷却门和基于减伤前取整伤害的生产函数，60／120计数逐tick递减；当前60Hz桥接对应1／2秒。圣饼不误缩短冷却，红心优先不添加Astral加值。开局／换层1.2秒保护仍明确为模式规则。

内容保持4角色28道具效果（3主动）7普通怪3Boss2层；没有将准备态Blind Rage或Astral Projection标记成新道具。五阶段仍pending，本版只记录内部构建，不是新20%交付。

## 验证

- {summary['ruleTests']}规则／{len(rules)}文件通过；新增246项原始数值与轨迹／输入域测试、14项游戏计时行为测试。
- {summary['browserTotal']}浏览器检查通过：{json.dumps(counts,ensure_ascii=False)}，零页面／控制台错误。
- 240独立准备态机器码案例、5条状态保留轨迹，Node／Chromium零差异；{e['executedInstructions']}条受限指令。全调用链、Astral效果请求跳过、饰品查询准备及外层时钟缺口详见docs/NATIVE-DAMAGE-COOLDOWN.md。
- 真实开始／WASD／空格放弹／1.55秒引信：爆炸命中给120计数；1.1秒后接触仍被挡，1.95秒仍被挡，到期后受伤；暂停冻结。圣饼实弹扣半心却仍给120计数，护盾与普通保护双时钟分离。
- 本轮32局正常驾驶：{summary['naturalWins']}胜、{summary['naturalDeaths']}死；各角色胜局{json.dumps(summary['winsByCharacter'])}。不改血／赠道具／删除敌人／改难度参数，所有胜负保留；时钟行为的改动会影响自然结果。
- 浏览器{natural['player']['character']} seed{natural['seed']}自然两层通关，{natural['time']}秒，击杀Monstro与Chub。从32局普通胜局中选择覆盖Chub的种子，不把专项夹具当自然通关。
- 正常非test RAF {summary['realtimeSeconds']}游戏秒、零手动时钟调用；标准客户端真实操作通过。
- 单HTML复制隔离目录、浏览器断网，真实放弹命中120计数、1.5秒后剩30；0HTTP。截图实际查看，包括受伤、1.1秒仍受保护、手机、离线、标准客户端和通关场景。
- {len(sources)}来源hash、{len(assets)}资源源与副本hash、{len(served)}项HTTP静态文件匹配。

## 失败与纠错记录

- 首轮只有旧纵火狂规则断言失败：它写死两半心命中后invuln=1。按照已核验的120计数修改为2秒显示，并另断言整数120；爆炸回血和优先顺序本身始终通过。首轮日志保留在first-full-run/及pyromaniac-old-duration-failure.txt；修复后完整重跑。
- 旧0.10说明把后段local_107沿用成红心优先，实际在0x777e42..0x777e9f被Astral条件覆盖；更正后新增反例测试，未改RED_HEARTS的冷却。反编译变量复用不能直接视为同一语义。

## 边界与保护

- 原引擎、1:1、全TakeDamage、全部特殊角色／复活／双人传播、所有道具与怪物、外层正常／插值／回滚均未完成。60Hz时钟桥接依然明确为Demo适配，原始片段已到达时的结果不能证明真实整条调度。
- Astral房间/玩家/音效中间块不执行，HasTrinket81/GetTrinketMultiplier81为显式准备；本轮没有饰品槽或Astral Projection玩法。
- `/health`仍显示常驻旧进程{service.get('version')}；静态0.12.0文件已按字节验证。未重启、杀进程或创建重复服务。
- 原件109项仍101未变＋同一8项既有Skyfall差异，不归因本轮、不回滚、不误报全绿。只写独立目录，没有原作启动／DRM绕过／EXE分发／公开部署／新增花费。
- 无新子代理、对话、自动化、外部Claude审核；保留已有续做。固定验收0/5，不发送新节点交付。

## 产物

`{artifact}` — {artifact.stat().st_size} bytes

SHA-256：`{digest}`

下一步推进新的真实角色/普通怪/Boss机制，或补齐原生外层双相调度；不要重复这240例和5条轨迹冒充新增进度。
'''
(O/'QA.md').write_text(qa,encoding='utf8')
m=read('migration-progress.json');assert m['acceptedMilestones']==0 and all(x['status']=='pending' for x in m['milestones'])
m['playableVersion']='0.12.0'
m['playableContent']['healthFidelity']='ordinary health/pools/Pyromaniac/Book effects and ordinary integer damage cooldown/gate integrated; 60Hz damage and 30Hz effect clocks are explicit demo bridges; full damage entry, special producers, callbacks and original scheduler incomplete'
m['nextWork']='0.12.0普通受伤整数冷却/门控已接入，240数值案例和5条写入-递减-接受轨迹零差异；详见docs/NATIVE-DAMAGE-COOLDOWN.md。后段+60为Astral条件，非红心优先；60Hz仍是调度适配。下一单元优先新的角色/NPC/Boss真实机制，或原生外层双相调度闭环；不重复冷却样本刷进度。范围与4角色28道具7怪3Boss不变，五阶段pending。'
unit={'id':'playable-0.12.0-ordinary-damage-clock','status':'verified-runtime-integer-state-with-explicit-scheduler-bridge','source':'qa/v0.12.0/QA.md','runtimeIntegrated':True,'newItemEffects':[],'nativeCases':240,'jointTraces':5,'nativeMismatches':0,'newRuntimeRuleTests':14,'browserChecks':counts['damage-clock'],'acceptedMilestonesAdded':0}
m['workUnits']=[x for x in m['workUnits'] if x['id']!=unit['id']]+[unit];save('migration-progress.json',m)
def append(file,text):
 p=R/file;marker=text.strip().splitlines()[0]
 if marker not in p.read_text(encoding='utf8'):p.write_bytes(p.read_bytes()+text.encode('utf8'))
append('progress.md',f'''\n## 2026-10-16 / 0.12.0 — 普通受伤整数冷却（内部构建）\n\n- 上一轮0.11.0分类progress；本轮由原始伤害取整量生产60/120计数，普通门控/递减接入Game。圣饼减伤不缩短冷却，红心优先不误增60；60Hz仍显式适配，与护盾30Hz分离，非完整原生时钟。\n- 修正local_107重用：后段条件是Astral Projection，不是先前红心优先。240独立准备态案例、5条保留状态轨迹Node/Chromium零差异，特殊效果/饰品仍隔离。\n- {summary['ruleTests']}规则/{len(rules)}文件、{summary['browserTotal']}浏览器检查通过；32自然局{summary['naturalWins']}胜{summary['naturalDeaths']}死，浏览器{natural['player']['character']} seed{natural['seed']}两层通关；正常RAF{summary['realtimeSeconds']}秒、复制断网0HTTP、标准客户端与实际截图检查。首轮旧一秒断言失败已保留，修正后全回归。\n- {len(sources)}来源hash、{len(assets)}资源hash、{len(served)}服务字节一致。单HTML {artifact.stat().st_size} bytes，SHA256 {digest}。health旧0.4.0不重启；原件101未变+同一8既有差异。\n- 内容仍4角色28道具7怪3Boss；不把准备态饰品标成可玩，不增加节点，0/5。无新代理/对话/自动化/部署/花费/外部Claude审核；未发节点交付。\n- 下一步新角色/NPC/Boss真实机制或原生外层双相调度；不要重复本轮240样本充当推进。\n''')
append('docs/NATIVE-MECHANICS-NEXT.md','''\n## 2026-10-16 / 0.12.0 普通受伤整数计数已接入\n\n- Game.hurt接普通门控和减伤前量生成的60/120计数；damage-clock.js显式60Hz桥接，player.invuln仅派生显示；开局保护仍模式设定。详见NATIVE-DAMAGE-COOLDOWN.md。\n- 0x777e42..0x777e9f重新生产Astral触发条件，旧“红心优先增加后段冷却”推断已纠正；不要继续使用错误语义。\n- 特殊模式/Astral/Blind Rage数值只准备态核验，未实现新道具。外层双相调度/完整TakeDamage/复活仍缺失；下一单位优先新角色/NPC/Boss真实机制或外层调度，不重复本轮案例。五阶段pending。\n''')
changed=[]
for p in (O/'before').rglob('*'):
 if not p.is_file():continue
 rel=p.relative_to(O/'before');q=R/rel
 if q.exists() and p.read_bytes()!=q.read_bytes():
  changed.append({'path':str(rel),'beforeSHA256':sha(p),'afterSHA256':sha(q)})
  if p.suffix in ['.js','.mjs','.py','.md','.json','.html','.css'] and 'assets' not in p.parts and p.name!='SKYFALL-DESCENT.html':
   diff=difflib.unified_diff(p.read_text(encoding='utf8').splitlines(),q.read_text(encoding='utf8').splitlines(),fromfile='before/'+str(rel),tofile=str(rel));(O/(p.name+'.diff')).write_text('\n'.join(diff),encoding='utf8')
save('qa/v0.12.0/changed-files.json',changed)
newFiles=['damage-clock.js','scripts/verify-native-damage-cooldown.py','scripts/capture-damage-cooldown-source.py','test/native-damage-cooldown.test.mjs','test/damage-clock.test.mjs','docs/NATIVE-DAMAGE-COOLDOWN.md','qa/check-v0120-damage-clock.mjs']
save('qa/v0.12.0/new-files.json',[dict(path=f,sha256=sha(R/f)) for f in newFiles])
print(json.dumps({k:v for k,v in summary.items() if k not in ['nativeScope','originals']},ensure_ascii=False,indent=2))
