from pathlib import Path
import json, hashlib, datetime
r=Path(__file__).resolve().parents[2]
q=r/'qa/native-effects-1037'
re=Path('F:/xuhuohua/isaac-re-effects-20261024')
sha=lambda p:hashlib.sha256(p.read_bytes()).hexdigest()
p=Path('F:/xuhuohua/isaac-re-analysis/native_full/pseudocode/005cdb20.c')
lines=p.read_text().splitlines()
exe=Path('F:/xuhuohua/isaac-re-analysis/native_target/isaac-ng.exe')
proof={'target':str(exe),'sha256':sha(exe),'historicalStaticEvidence':{'path':str(p),'sha256':sha(p),'function':'0x5cdb20','excerpts':[{'lines':[a,b],'text':'\n'.join(lines[a-1:b])} for a,b in [(98,107),(335,371),(717,723)]]},'observations':['Effect.Init binds metadata and plays the selected default animation (lines 98-107).','Blue flame variant 10 enters the shared flame branch without an explicit Appear override here.','Fart variant 34 has its own initialization branch, not proof of a persistent poison-head cloud mapping.','Spotlight ANM2: 24 frames at 30 fps; Hit and Sound at frame 4.'],'unknowns':['Complete Effect.Update unavailable in prior pseudocode export.','White Pony emission/damage consumer, Blue Flame movement/collision and pickup lifecycle remain unverified.','Asset import and static evidence do not establish original-engine runtime equivalence.']}
assert proof['sha256']=='3bdfc8bae0dc7e334b76009d0ad45dfbb16ee5f00c06ffbc3a0094e34d44616b'
(re/'static-contract.json').write_text(json.dumps(proof,ensure_ascii=False,indent=2)+'\n',encoding='utf8')
(q/'native-evidence-index.json').write_text(json.dumps({'evidenceDirectory':str(re),'staticContract':str(re/'static-contract.json'),'sha256':sha(re/'static-contract.json'),'reaCLI':'effect-init-rea.json','reaCLIStatus':'running-not-yet-validated'},ensure_ascii=False,indent=2)+'\n',encoding='utf8')
p=r/'migration-progress.json';j=json.loads(p.read_bytes());j['playableVersion']='1.03.7'
j['nextWork']='按用户纠正后的原版移植标准继续：完成卡牌池前先追踪原生 UseCard / Effect.Update 消费者；替换剩余自绘冰块、环形与直线激光、持续毒云、地形/状态效果。原版资源、运行接线、原生行为验收分开；不以替代效果计完成。'
unit={'id':'original-item-visuals-1037','status':'implemented-verifying','scope':'16 original ANM2 actors; remove selected geometric surrogates; native behavior remains partial','evidence':['docs/ORIGINAL-EFFECTS-1.03.7.md','qa/native-effects-1037/asset-provenance.json','qa/native-effects-1037/native-evidence-index.json','test/original-item-visuals.test.mjs'],'acceptedMilestonesAdded':0}
assert not any(u['id']==unit['id'] for u in j['workUnits'])
j['workUnits'].append(unit);p.write_text(json.dumps(j,ensure_ascii=False,indent=2)+'\n',encoding='utf8')
p=r/'migration/status.json';j=json.loads(p.read_bytes())
for k,v in j['entries'].items():
    if any(f'collectible:{i}@' in k for i in [164,111,181,47,379,443,596,194]):
        v['state']='partial';v['reviewedAt']=datetime.datetime.now(datetime.timezone.utc).isoformat()
        v['evidence']+=['docs/ORIGINAL-EFFECTS-1.03.7.md','qa/native-effects-1037/asset-provenance.json']
        v.setdefault('note',[]).append('1.03.7：对应自绘外观已换为原图/原 ANM2；不代表完整原生效果。卡牌全池与生命周期仍未完成。')
p.write_text(json.dumps(j,ensure_ascii=False,indent=2)+'\n',encoding='utf8')
p=r/'docs/HANDOFF-2026-10-21.md'
p.write_bytes(p.read_bytes().replace('| 动画 actor | 469 |'.encode(),'| 动画 actor | 485 |'.encode()))
p=r/'CHANGELOG.md'
p.write_bytes('''## 1.03.7 — 2026-10-24

- 替换部分自绘替代效果：原版拾取物、蓝火、豆子毒气、圣光、跟班液迹、导弹准星及双瞳/剃刀/冰泪。
- 新增 16 个原 ANM2 actor，保持贴图字节、帧序、裁切、图层和事件；圣光完整播放 24 帧，旧伤害窗口独立保留，不冒充原生时序。
- REA 定点取证输出独立存放；完整卡牌池、剩余自绘特效及原生行为仍未完成。accepted 仍为 0/5。

'''.encode()+p.read_bytes())
p=r/'progress.md';p.write_bytes(p.read_bytes()+'''
## 2026-10-24 — 1.03.7 原版特效纠偏

用户明确不接受自绘替代作为移植。已接入 16 个原版 ANM2 actor，替换拾取物、蓝火、豆子毒气、圣光、液迹、准星和三种特殊泪弹；原资源与旧分析只读，新 REA 证据独立于 F:/xuhuohua/isaac-re-effects-20261024。验证进行中，完整卡牌池、完整 Effect.Update 与剩余自绘分支仍未完成。不得把美术移植当作完整原生行为；accepted 0/5，自动化 PAUSED。
'''.encode())
print('Prepared metadata; validation not promoted.')
