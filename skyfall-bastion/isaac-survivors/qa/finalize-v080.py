from pathlib import Path
import os,json,re,hashlib,difflib
ROOT=Path(__file__).resolve().parents[1]
os.chdir(ROOT)
OUT=Path('qa/v0.8.0')
read=lambda p:Path(p).read_text(encoding='utf-8-sig')
sha=lambda p:hashlib.sha256(Path(p).read_bytes()).hexdigest()
def write(p,s):
    p=Path(p);nl='\r\n' if p.exists() and b'\r\n' in p.read_bytes() else '\n'
    p.write_bytes(s.replace('\r\n','\n').replace('\n',nl).encode('utf8'))
def append_once(p,header,s):
    text=read(p)
    if header not in text:write(p,text+'\n'+header+'\n\n'+s+'\n')

rules=json.loads(read(OUT/'full-rules.json'));assert all(x['exitCode']==0 for x in rules)
count=sum(int(re.search(r'tests (\d+)',x['summary']).group(1)) for x in rules)
assert all(x['exitCode']==0 for x in json.loads(read(OUT/'full-browser.json')))
counts={}
for key,file in [('base','browser'),('continuous','continuous-browser'),('corridors','contact-corridors-browser'),('items','item-stats-browser'),('trial','trial-browser'),('actives','active-time-browser'),('enemies','enemies')]:
    counts[key]=int(re.search(r'"(?:passed|checks)"\s*:\s*(\d+)',read(OUT/f'check-v080-{file}.txt')).group(1))
c=json.loads(read(OUT/'chub/results.json'));counts['chub']=len(c['checks']);assert not c['errors'] and not c['requests']
auto=json.loads(read(OUT/'autoplay-results.json'))['results'];wins=sum(x['mode']=='won' for x in auto)
artifact=sha('SKYFALL-DESCENT.html');size=Path('SKYFALL-DESCENT.html').stat().st_size
summary={'version':'0.8.0','ruleTests':count,'ruleFiles':len(rules),'browserChecks':counts,'browserChecksTotal':sum(counts.values()),'nativeHealthCases':132,'nativeHealthMismatches':0,'normalRAFSeconds':8,'naturalRuns':32,'wins':wins,'deaths':32-wins,'chubKills':sum(x['kills'].get('chub',0) for x in auto),'artifactBytes':size,'artifactSHA256':artifact,'acceptedMilestones':0}

write(OUT/'QA.md',f'''# 0.8.0 QA — Chub三段首领

日期：2026-10-16。仅独立demo，不是原版引擎恢复或20%阶段交付。

## 最终结果

- {count:,}项规则，{len(rules)}个文件全部通过；逐文件执行，结果见full-rules.json及逐文件日志。
- 浏览器{sum(counts.values())}项：基础32、连续地图23、走廊/接触23、道具506、试用130、时间主动68、Charger/Host21、Chub22；console/page errors均0。full-browser.json和各子目录保存结果。
- 原生准备态血量132例，Node134测试、Chromium原始float32位对比零差异；外部RTTI/EntityRef/TakeDamage接受为显式适配，不是整个队列或Chub AI动态回放。
- 37项Chub运行规则通过；30/60/144逻辑步一致。覆盖三段/队列/同步/奖励、距离历史、冲撞/产怪、吞弹边界/生命周期、秒表/暂停/增强和致死帧。
- 正常无test参数RAF运行8.00秒，3次击杀，未调用advanceTime，无debug控制泄露或浏览器错误。
- 32局既有驾驶器，未改HP/伤害/物品/RNG：17胜15死；Isaac/Cain/Magdalene/Judas分别5/5/5/2胜。Boss击杀Monstro28、Duke15、Chub2，所有失败局保留，不将胜率换算移植进度。
- 浏览器Cain seed1正常开局，自动驾驶击败Monstro和Chub并两层通关；没有额外赠道具/属性。与真实键盘、触控、主动、暂停、全屏、中文切换测试分开记录。
- 单HTML复制到隔离子目录，offline=true、HTTP阻断：新Boss、血量核、原图片/音效/旧玩法可用，0外网请求；仍需浏览器，不依赖原作/Steam/Node/本地服务。
- 实际查看标准客户端、Chub冲撞/死亡/离线、自然第二层/胜利、手机和正常RAF截图。标准技能客户端只有其自身MODULE_TYPELESS_PACKAGE_JSON警告，游戏错误0。

## 失败及修复记录

1. 原生切片终点初写0x47b6d7，被指令白名单拒绝；纠正完整JNE之后的0x47b6db，保留initial日志。
2. 相切吞弹边界有double减法误差；修为投影后的float32距离比较，增加斜向边界。
3. 通用秒表测试发现Chub timer/stateTime未更新；修运行代码，没有放宽旧断言。最初误判为Boss数量限制，查日志后已更正。
4. 截图发现头水平翻转反向；依0047a360.c:1382修正，尾部保留不同的parent方向条件，再查看截图。
5. 旧浏览器Isaac seed1自然通关在新Chub关死亡；browser/failure.json和initial-check-v080-browser.txt保留。改用合法可选Cain seed1完成覆盖，未改血或削弱Boss。0.7同32种子25胜，新版17胜，新增首领更难，未完成全构筑平衡验收。
6. 汇总脚本首次按系统GBK读取中文JSON失败，未改动运行代码；改为显式UTF-8读取后重跑报告生成。

## 来源、服务及只读边界

- 21项Chub源SHA匹配，另记录4项队列静态助手hash。80个PNG/WAV源文件及导入文件SHA一致；32个动画actor。没有第三方DLL、原EXE分发或公开部署。
- 本地服务8个关键文件逐字节匹配0.8.0。/health仍是既有0.4.0标识；未重启/绕过限制或创建重复服务。真实网页加载与离线包验证不能被旧health替代。
- 原件基线109项：101不变，8项原Skyfall旧差异与0.7相同；见originals-check.txt。本轮未改原件、不回滚他人文件，不宣称原件检查全绿。
- 自检结果，不存在Claude外部审核通过记录。

## 独立产物和范围

文件：F:/xuhuohua/skyfall-bastion/isaac-survivors/SKYFALL-DESCENT.html

版本0.8.0，{size:,}字节，SHA-256：`{artifact}`。

可玩4角色 / 23道具效果 / 7普通怪 / 3首领 / 2层，三段Chub仅计一种Boss。
固定节点0/5，全部pending；原生全引擎、全内容和1:1未实现。详细适配/未知见docs/CHUB-HEALTH-INTEGRATION.md。
''')

p=Path('migration-progress.json');j=json.loads(read(p));assert j['acceptedMilestones']==0 and all(x['status']=='pending' for x in j['milestones'])
j['playableVersion']='0.8.0';j['playableContent']['bosses']=3
j['playableContent']['enemyFidelity']='Charger/Host and ordinary Chub source-derived branches; prepared Chub HP-sync kernel integrated with explicit world/timing/queue/reward adapters; engine, variants and full scheduler incomplete'
j['nextWork']='0.8.0普通Chub已接入三段/距离历史/冲撞/尾部产怪/吞弹/共享HP与一次奖励，见docs/CHUB-HEALTH-INTEGRATION.md和qa/v0.8.0/QA.md。不要重复已完成部分或把132例准备态核视作完整伤害管线。下一单元使用固定GitHub参考与本地PE，补正常/插值/回滚调度闭环，或核清下一NPC/角色真实机制再接线。Chub仍缺完整原生队列/炸弹全局排序/特殊变体；32局17胜，平衡未完整验收。五节点全部pending。'
if not any(x['id']=='playable-0.8.0-chub' for x in j['workUnits']):
    j['workUnits'].append({'id':'playable-0.8.0-chub','status':'verified-playable-ordinary-three-part-boss-with-explicit-adapters','source':'qa/v0.8.0/QA.md','runtimeIntegrated':True,'newBosses':['chub'],'ruleTests':37,'browserChecks':22,'nativeSourceHashesMatched':21,'nativeHealthCases':132,'nativeHealthScope':'prepared sync requests only; queue acceptance and scheduling adapted','acceptedMilestonesAdded':0})
write(p,json.dumps(j,ensure_ascii=False,indent=2)+'\n')

p=Path('README.md');s=read(p).replace('独立试玩版 0.7.0','独立试玩版 0.8.0')
if '## 0.8.0 新增' not in s:
    s=s.replace('## 0.7.0 新增：Charger 与 Host','''## 0.8.0 新增：三段 Chub 首领

- 第二层奇数种子为Chub、偶数为Duke；真实头/中/尾实体，追随距离历史、冲撞、尾部产怪、吞炸弹，各段原始死亡动画，全组一次奖励。
- 分段伤害使用132例原始指令对照的准备态同步核；外层队列时序、连续地图碰撞、炸弹80伤害与奖励仍是明确适配，不是完整原生引擎。
- 37项专项规则与全量回归见qa/v0.8.0/QA.md。32局驾驶17胜15死，新首领比旧版第二层更难；没有改血/赠道具强迫通关。
- 当前4角色、23道具效果、7普通怪、3首领、2层；五个全量节点仍pending。

## 0.7.0 新增：Charger 与 Host''')
s=s.replace('洞穴 Duke of Flies；跳砸/散射、召唤苍蝇/扇形弹幕','洞穴 Duke of Flies / Chub；跳砸/散射、召唤、三段冲撞/尾部产怪/吞弹')
s=s.replace('31 个原版 ANM2 动画定义；79 条 PNG/WAV','32 个原版 ANM2 动画定义；80 条 PNG/WAV')
s=s.replace('除共享秒表 0.8 系数外，这些是局部参考模块','除共享秒表0.8系数和0.8.0 Chub准备态HP同步核外，这些是局部参考模块');write(p,s)
p=Path('CHANGELOG.md');s=read(p)
if '## 0.8.0 —' not in s:
    s=s.replace('# Changelog\n','''# Changelog

## 0.8.0 — 2026-10-16

- 新增普通Chub三段首领：距离历史追随、冲撞、尾部产Charger、同对象吞弹、分段HP同步与一次奖励、各段原始死亡动画。第二层奇数种子Chub，偶数Duke。
- 132例原始准备态HP同步请求核实际接入；完整队列/调度/碰撞与特殊变体仍未恢复，Bomb80伤害和奖励为模式适配。
- 修相切吞弹边界、头部翻转、通用计时；37项专项规则、完整回归、浏览器/离线/正常时钟/自然通关见qa/v0.8.0/QA.md。
- 当前4角色23道具7普通怪3首领；32局17胜15死，保留失败结果，未改血掩盖旧脚本失败。固定五节点仍pending。
''',1)
s=s.replace('当前开发预览见上方 0.7.0','当前开发预览见上方 0.8.0');write(p,s)
append_once('progress.md','## 2026-10-16 / 0.8.0 — Chub三段首领落地',f'''- 实现三段Chub、距离历史、冲撞、尾部1/2只Charger、吞同一炸弹、分段队列/准备态同步、一次奖励和各段原动画死亡；非单体换皮。
- 原始0x47b5cc..0x47b6db共271字节、132例、20475指令；Node134/Chromium132零差异，外部RTTI/EntityRef/接受入队为显式适配，完整调度/队列未恢复。
- 完整{count}规则/{len(rules)}文件、{sum(counts.values())}浏览器检查通过；32局17胜15死，Chub2次自然击杀；浏览器Cain seed1两层通关、正常RAF8秒3杀、离线0网络，已查看截图。
- 初次相切边界、通用计时与头翻转已修；旧Isaac seed1死亡保留，合法Cain开局完成覆盖，不改血赠道具。详见qa/v0.8.0/QA.md与docs/CHUB-HEALTH-INTEGRATION.md。
- 产物{size}字节，SHA256 {artifact}。21源hash、80资源hash、8服务文件匹配；/health旧0.4.0不重启绕过，未新增服务。原件109项仍101不变+8旧差异。
- 4角色23道具7普通怪3Boss，两层，固定0/5节点。下一步原生调度闭环或下一种实际机制，勿重复Chub算术。原引擎/1:1未恢复；未新增子代理/对话/自动化，无外部Claude审核。''')
append_once('docs/NATIVE-MECHANICS-NEXT.md','## 2026-10-16 / 0.8.0 接线进展','''- 普通Chub已接线：chub.js、Game.spawnChub/updateChub、native-chub-health.js；说明见docs/CHUB-HEALTH-INTEGRATION.md。旧取证文档“尚未实现”是历史状态。
- 132例只验证准备态HP同步请求；外部接受入队为适配。完整NPC队列/全局调度、炸弹顺序与死亡归属未闭环。
- 继续固定GitHub isaac-highfps的正常/插值/回滚线索，或下一个未实现NPC真实AI单元。不得重复现有Chub/Charger/Host测试冒充推进，五节点仍pending。''')

changes=[]
for old in (OUT/'before').rglob('*'):
    if not old.is_file():continue
    rel=old.relative_to(OUT/'before');p=ROOT/rel
    if p.exists() and old.read_bytes()!=p.read_bytes():
        changes.append({'file':rel.as_posix(),'beforeSHA256':sha(old),'afterSHA256':sha(p)})
        if rel.as_posix() not in ['SKYFALL-DESCENT.html','assets/data.json','assets/SOURCE-MANIFEST.json']:
            write(OUT/(rel.name+'.diff'),''.join(difflib.unified_diff(read(old).splitlines(True),read(p).splitlines(True),fromfile='0.7.0/'+rel.as_posix(),tofile='0.8.0/'+rel.as_posix())))
summary['changes']=changes
summary['newRuntimeModules']=[{'file':f,'sha256':sha(f)} for f in ['chub.js','native-chub-health.js']]
write(OUT/'verification-summary.json',json.dumps(summary,ensure_ascii=False,indent=2)+'\n')
assert '????' not in read('docs/CHUB-HEALTH-INTEGRATION.md')
print(json.dumps({k:v for k,v in summary.items() if k not in ['changes','newRuntimeModules']},ensure_ascii=False))
print(j['nextWork'][:100])
