from pathlib import Path
import re,json,hashlib
W=Path('F:/xuhuohua/skyfall-bastion/isaac-survivors');Q=W/'qa/reward-resource-pipeline';read=lambda p:json.loads(p.read_bytes())
v=read(Q/'verification.json');dash=read(Q/'dashboard-standard/browser-report.json');br=read(Q/'browser-results.json');raw=(Q/'regression-final.log').read_text(encoding='utf8');p=read(W/'migration-progress.json')
assert re.search(r'pass 87309\b',raw) and re.search(r'fail 0\b',raw) and not dash['errors'] and len(dash['checks'])==23 and not br['errors'] and len(br['entries'])==5
assert p['workUnits'][-1]['id']==v['unit'] and p['acceptedMilestones']==0 and p['playableContent']['items']==184
assert all(r['observed']['coins']==100 and r['observed']['bombs']==99 and r['observed']['visible']==0 and not r['network'] for r in br['scenarios']) and len(br['scenarios'])==2
v.update(fullRegression={'tests':87309,'passed':87309,'failed':0,'log':'regression-final.log'},dashboard={'ruleTests':22,'browserChecks':23,'evidenceLinks':5,'errors':0},browser={'localAndOfflineBaseline':'browser-results.json','observed':'ordinary coin at 99 reached 100; ordinary bomb at 98 reached 99; both records gone within 180 ms','original':'ordinary coin at 99 stayed 99 and continued rendering Collect; ordinary single bomb Collect remained through update 15','correctedInPlayableBuild':False,'offlineNetworkRequests':0},playableItems=p['playableContent']['items'],accepted=p['acceptedMilestones'])
(Q/'verification.json').write_text(json.dumps(v,ensure_ascii=False,indent=2)+'\n',encoding='utf8')
p=W/'docs/REWARD-RESOURCE-PIPELINE.md';p.open('ab').write('\n**本轮回归。** 全库 87,309 项通过；清单规则 22 项、真实浏览器 23 项及五个证据入口通过。网页与断网包在相同准备态、真实 D 键移动时均复现：99 枚金币仍加到 100，普通硬币和普通炸弹在 180 ms 内已从房间列表消失。原版对应场景为 99 封顶，硬币／单炸弹在 14／16 次准备态更新后才不可见。这是已验证的独立游戏差异，不是已经修好的功能。\n'.encode())

