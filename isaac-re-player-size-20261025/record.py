from pathlib import Path
from datetime import datetime,timezone
import json,hashlib
E=Path(__file__).resolve().parent;R=Path(r'F:\xuhuohua\skyfall-bastion\isaac-survivors');Q=R/'qa/player-size-10343'
now=datetime.now(timezone.utc).isoformat()
def read(p):return json.loads(p.read_text(encoding='utf-8-sig'))
def write(p,v):p.write_text(json.dumps(v,ensure_ascii=False,indent=2)+'\n',encoding='utf8')
def sha(p):return hashlib.sha256(p.read_bytes()).hexdigest()
prior=read(E/'baseline.json')['files'];changes=[x for x in prior if sha(Path(x['path']))!=x['sha256']]
assert all(x['category']=='workspace-snapshot' for x in changes),changes
allowed={'SKYFALL-DESCENT.html','content.js','game.js','hud.js','index.html','item-costume-runtime.js','item-effects.js','package.json','render.js','test/item-coverage-235.test.mjs','test/item-pool-gaps-198.test.mjs','test/item-reachability-224.test.mjs','test/item-runtime-audit.test.mjs','test/literal-asset-audit-177.test.mjs','test/migration-frontier-255.test.mjs','test/migration-status-151.test.mjs'}
assert all(Path(x['path']).relative_to(R).as_posix() in allowed for x in changes)
manifest=read(R/'assets/SOURCE-MANIFEST.json');bad=[x['output'] for x in manifest['files'] if sha(R/x['output'])!=x['sha256']];assert not bad
assert sha(R/'assets/data.json')==manifest['data_sha256']
sources=[Path(r'F:\xuhuohua\isaac-re-analysis\native_target\isaac-ng.exe'),Path(r'C:\Windows\SysWOW64\ucrtbase.dll'),Path(r'F:\xuhuohua\isaac-re-analysis\native_full\functions.jsonl'),R/'scripts/verify-native-movement.py',R/'scripts/native_stat_runner.py',R/'scripts/probe-native-temporary-stats.py']
for a in ['00409cb0','00782af0','006ac2a0','00a10d00','00a10950']:
 p=Path(r'F:\xuhuohua\isaac-re-analysis\native_full\pseudocode')/(a+'.c')
 if p.exists():sources.append(p)
write(E/'source-fingerprints.json',[dict(path=str(p),bytes=p.stat().st_size,sha256=sha(p)) for p in sources])
write(Q/'integrity.json',dict(baselineFiles=len(prior),immutableEvidenceFiles=sum(x['category']!='workspace-snapshot' for x in prior),previousEvidenceChanges=[],plannedWorkspaceChanges=[x['path'] for x in changes],assetFiles=len(manifest['files']),assetFailures=bad,assetsDataSHA256=sha(R/'assets/data.json'),newSources=len(sources),geometryDoubleReplayEqual=read(E/'native-size-geometry.json')==read(E/'native-size-geometry-replay.json')))
nextWork='道具/跟班优先：现有12/71/120/121/340/438的普通体型缓存、头身图层和碰撞半径已实际接通，不重复228缓存/消费者与30顶点隔离取证。下一单元直接把力量牌12→收藏品效果12的临时属性、体型、生命容器信用与离房清理接入卡池，复用strength-native-lifecycle-10342的241场景/849状态，避免误当真实持有或重复永久拾取奖励；补实际使用、叠加、离房、低血量和原服装/音效边界后再扩同类道具。特殊姿态、药丸/种子尺寸、Lua、完整原生时钟/碰撞与全部联动仍未知。敌人/Boss专项暂缓，全量范围不减，accepted0/5。'
p=read(R/'migration-progress.json');assert p['acceptedMilestones']==0
unit=dict(id='player-size-runtime-10343',title='道具优先：六个已有道具的原生普通体型、头身图层与碰撞半径接入',status='runtime-integrated-final-regression-pending',source='docs/PLAYER-SIZE-1.03.43.md',verification='qa/player-size-10343/verification-summary.json',version='1.03.43',at=now,directory=str(E),runtimeIntegrated=True,newPlayableItems=0,repairedExistingItems=[12,71,120,121,340,438],nativeCacheCases=228,nativeConsumerCases=228,nativeGeometryCases=30,modelDifferences=0,acceptedMilestonesAdded=0,nativeComplete=False,remaining='Special poses, pills/seed/null41/challenge/Lua; native collision traversal, original clock and full rendering. Strength remains unshipped.')
assert not any(x['id']==unit['id'] for x in p['workUnits']);p['workUnits'].append(unit);p.update(updatedAt=now,playableVersion='1.03.43',nextWork=nextWork)
p['playableContent']['itemFidelity']='168 wired collectibles, 8 trinkets; 1.03.43 corrects six existing size items through native-informed ordinary size cache, 15-slot layer transforms and bounded radius consumer. 24 cards unchanged; Strength not admitted. Special poses, full item lifecycles/interactions, native clock/collision and engine remain incomplete.'
write(R/'migration-progress.json',p)
s=read(R/'migration/status.json');catalog=read(R/'migration/catalog.json')
for t in catalog['tasks']:
 if t.get('category')=='passives' and t.get('raw',{}).get('id') in ['12','71','120','121','340','438']:
  entry=s['entries'][t['id']];entry.update(state='partial',reviewedAt=now)
  entry['evidence']+=['docs/PLAYER-SIZE-1.03.43.md','qa/player-size-10343/verification-summary.json','test/native-player-size.test.mjs']
  entry['note']+=['1.03.43: Ordinary native size cache, head/body layer transforms and collision radius connected; no full native collision/render/pose equivalence.','1.03.43：普通体型缓存、头身分层与碰撞半径已接入；特殊姿态、完整碰撞/渲染未完成。']
s['updatedAt']=now;write(R/'migration/status.json',s)
summary=dict(at=now,version='1.03.43',status='final-regression-pending',runtimeIntegrated=True,newPlayableItems=0,newPlayableCards=0,repairedExistingItems=[12,71,120,121,340,438],acceptedMilestones=0,acceptedMilestonesAdded=0,nativeComplete=False,naturalCompletion=False,externalClaudeReview=False,goalStatus='active',priority='items-first',tests={'targeted':{'tests':296,'status':'rerun-pending'},'full':{'status':'rerun-pending'}},nativeComparison=dict(cacheCases=228,consumerCases=228,geometryCases=30,floatComparisons='cache/layers/radius exact; Canvas vertices within 0.00004 px of native f32',cacheInstructions=read(E/'native-size-cache.json')['instructions'],consumerInstructions=read(E/'native-size-consumers.json')['instructions'],geometryInstructionsPerRun=466338,geometryDoubleReplayEqual=True,consumerDoubleReplayEqual=True,complete=False),freshReaAnalysisSucceeded=False,reaProviderBoundary='Previously confirmed Ghidra unavailable; no install/configuration repair. Current evidence is pinned native-byte replay plus existing static sources, not a new REA decompile.',portable=dict(bytes=(R/'SKYFALL-DESCENT.html').stat().st_size,sha256=sha(R/'SKYFALL-DESCENT.html')),assets=dict(items=168,actors=500,manifestFiles=740),ledgerAtRelease=len(p['workUnits']),allReleaseChecksPassed=False,nextWork=nextWork,integrity=read(Q/'integrity.json'),failureHistory=['Geometry fixture omitted camera/flip BSS globals, failed at 0x409ccc; correct ABI confirmed and explicit zero globals mapped.','Test fixtures used wrong actor options index, incomplete ANM attributes and numeric rather than string layer ID; corrected to actual frame data.','Touch test incorrectly rejected Caffeine Pill reward drop; narrowed to acquired item removal.','First full run failed missing in-progress browser report, stale dashboard hash and stale release digest; final rerun required.','Legacy mascara/telepathy require URL env vars, not --offline. Duplicate online runs not counted as offline; actual file URL blocked-network reruns completed.','First baseline check treated editable workspace entries as immutable; 16 planned code/test changes separated from 59 immutable evidence/QA files.'])
for dest in [Q/'verification-summary.json',R/'qa/v1.03.43/verification-summary.json']:
 dest.parent.mkdir(exist_ok=True);write(dest,summary)
doc=f'''# 1.03.43：六项已有道具的共享体型接入

时间：{now}。目标active，道具优先；敌人/Boss专项暂缓。修复12魔法蘑菇、71小蘑菇、120怪异蘑菇（瘦）、121怪异蘑菇（大）、340咖啡因片、438奶嘴；新增道具 **0**，当前168收藏品/8饰品/24卡牌/5角色。accepted **0/5**。

## 已实现
- 替换旧 `1.12^n / .85^n` 及 `.5..1.6` 人为外观限幅；保留原生float32顺序与大尺寸分段曲线。
- 分开整体、头部、身体缩放；120/121只改变身体及原生偏移，不误缩放头部。服装和overlay按基础15槽头身身份继承变换。
- 12放大外观不放大受击半径；71另有实际持有才生效的一次0.75半径因子。半径来自15层XScale平均（累加器从1开始）、整体缩放与钳制，不等于外观倍率。
- 普通EntityConfig半径10映射到既有模式单位0.8；刷新、接触、换房及敌弹读同一半径。
- 临时效果独立传入体型计算，不伪造库存。力量牌消费者依赖已推进，但本轮**没有加入力量牌**。
- 中英文说明区分头身与碰撞；沿用原图像，无新增手绘/自创特效。

## 可追踪原生证据
新成果只在 `{E}`；旧逆向、原安装与素材只读。目标PE SHA-256：`3bdfc8bae0dc7e334b76009d0ad45dfbb16ee5f00c06ffbc3a0094e34d44616b`。
1. EvaluateItems SIZE `0x76f820..0x76fba6` 与 `0x505b40 → 0x4e4690`：228例、345010原指令；执行固定host ucrtbase pow代码，非Python pow适配。
2. 15图层 `0x787981..0x787b76` → 半径 `0x79ef52..0x79f1b8` → SetSize `0x6ac2a0`：228例双跑一致、6920612原指令，原40点轮廓实际生成。+0x1500是bodyX，**不是半径**；最终半径在+0x370。
3. 原 `0x409cb0` 未旋转/未翻转普通帧几何30例双跑一致，每次466338原指令；实际Canvas actor顶点容差0.00004像素（double/f32差异）。
4. `source-fingerprints.json`、probe及JSON保留地址、来源、显式适配与脚本。REA Ghidra未配置，无新REA反编译，**不冒充REA工具成功**。

## 限制
- 准备普通姿态、零相机偏移与已加载资源；EntityConfig lookup为已知1.0.0（半径10、40点）准备态，未恢复完整加载器。host CRT绑定非原进程加载观测。
- 原40点轮廓生成得到验证，游戏仍用既有圆/AABB消费者，**未移植完整原碰撞遍历、时钟、物理管线或GPU**。
- 范围为五个普通角色与记录组合。特殊角色/姿态、受伤/拾取/死亡特殊服装、药丸尺寸、种子35/36、null41、challenge45、Lua覆盖仍未知；特殊姿态fallback不算原版一致。
- 302/598/688只有比较样本，未加入道具池，不代表其完整机制完成。
- 全库、正常时钟、自然远征、断网包和任务网页最终结果见 `qa/player-size-10343/verification-summary.json`；缺自然通关或关键门禁不验收。

## 下一步
{nextWork}
'''
(R/'docs/PLAYER-SIZE-1.03.43.md').write_text(doc,encoding='utf8');(E/'README.md').write_text(doc,encoding='utf8')
entry=f'\n\n## {now} / 1.03.43 道具优先：共享原生普通体型接线\n六项已有道具的体型、头身图层与碰撞半径已接通；228缓存/消费者与30顶点对照通过，不新增池内容。详见docs/PLAYER-SIZE-1.03.43.md及本轮verification-summary；完整回归/最终自然远征仍在执行，不提前验收。168收藏品/8饰品/24卡牌，accepted0/5；敌人/Boss专项不展开。\n下一步：{nextWork}\n'
for name in ['progress.md','CHANGELOG.md','docs/NATIVE-MECHANICS-NEXT.md','docs/GOAL-ITEMS-FIRST.md','AGENTS.md']:
 with (R/name).open('a',encoding='utf8',newline='') as f:f.write(entry.replace('\n','\r\n'))
print(json.dumps(dict(immutableEvidenceFiles=59,plannedChanges=len(changes),workUnits=len(p['workUnits']),portable=summary['portable'])))
