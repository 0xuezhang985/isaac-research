from pathlib import Path
from datetime import datetime,timezone
import json,hashlib
R=Path(__file__).resolve().parents[1]/'skyfall-bastion/isaac-survivors';P=Path(__file__).resolve().parent;run=P.parent/'isaac-re-batch-paymentdeal-proof01'
def rd(p):return json.loads(p.read_bytes())
def sha(p):return hashlib.sha256(p.read_bytes()).hexdigest()
def wr(p,obj):
 b=p.read_bytes() if p.exists() else b'';s=json.dumps(obj,ensure_ascii=False,indent=2)+'\n';p.write_bytes(s.replace('\n','\r\n' if b'\r\n' in b else '\n').encode())
def append(p,s):
 b=p.read_bytes();sep=b'\r\n' if b'\r\n' in b else b'\n';p.write_bytes(b+sep+s.encode().replace(b'\n',sep)+sep)
now=datetime.now(timezone.utc).astimezone().isoformat()
rec=rd(run/'checks/verification.json');h=rec['portableSha256'];assert h==sha(P/'candidate/PAYMENT-DEAL-TRIAL.html')==sha(run/'candidate/PAYMENT-DEAL-TRIAL.html')==rd(run/'result.json')['portableSha256']
assert rec['officialSha256']==sha(R/'SKYFALL-DESCENT.html')=='57b13b6e22539549feb145339fa553b5d7a62ec1abec44b9cccccf9426fa9e32'
assert rec['numeric']['marker']==3024 and rec['numeric']['chances']==1680 and rec['game']['count']==15 and len(rec['normal']['runs'])==5 and sum(rec['activeRegression'].values())==26
old=rd(P/'browser-old/browser.json');new=rec['payment'];assert old['floorRed']==[False,True,True] and new['floorRed']==[False,False,False] and old['health']==new['health']==[6,5,4]
rec.update(oldBrowser=old,verifiedAt=now,privateProof=run.as_posix(),formalMilestoneAcceptance=False,originalGhidraFunctions=4,originalExeSHA256=rd(P/'ghidra.json')['subject']['digest']['sha256'])
combat=P/'normal-combat-02/report.json'
if combat.exists():rec['normalCombat']=rd(combat)
doc='docs/PAYMENT-DEAL-RC13.md';receipt='qa/payment-deal-rc13/receipt.json';unit='payment-deal-rc13'
ledger=rd(R/'migration-progress.json');assert ledger['workUnits'][-1]['id']=='machine-prizes-rc12' and not (R/receipt).exists()
wr(R/receipt,rec)
ledger['workUnits'].append(dict(id=unit,title='普通支付与交易房：两种付款不罚，四件已接道具共用原版概率',at=now,candidateVersion=rec['version'],status='isolated-candidate',source=doc,verification=receipt,runtimeIntegrated=False,newPlayableItems=0,newCandidateCards=0,newCandidateCollectibles=[],newCandidateTrinkets=[],acceptedMilestonesAdded=0,nativeComplete=False))
ledger['updatedAt']=now;ledger['nextWork']='优先核实捐血机与输血袋原生受伤前置：接触与 Q 清除冷却的区别、有效免伤、挑战与模式、支付失败是否仍开奖；再按普通牌源和已验证角色开放节制。不要重复 RC13 的普通楼层/房间受伤标记与交易房概率。'
wr(R/'migration-progress.json',ledger)
status=rd(R/'migration/status.json');notes={
 'actives:collectible:135@132':('RC13: IV Bag and the donation machine spend red health without marking floor or room combat damage. Coins still drop.','RC13：输血袋和捐血机正常付血，不误记本层/本房间战斗红伤，金币仍实掉。'),
 'actives:collectible:34@33':('RC13: held Book of Belial contributes 0.125 before history scaling in ordinary native deal math; swapping it out removes the bonus.','RC13：彼列之书持有时在楼层系数之前加 12.5 个百分点，换下归零。'),
 'actives:collectible:78@75':('RC13: held Book of Revelations contributes 0.175 before history scaling; swapping it out removes the bonus.','RC13：启示录持有时在楼层系数之前加 17.5 个百分点，换下归零。'),
 'passives:collectible:51@49':('RC13: first Pentagram adds 0.10; two or more add another 0.05 once before floor history.','RC13：五芒星第一件加 10 个百分点，两件及以上再加 5 个百分点一次。'),
 'passives:collectible:601@596':('RC13: Act of Contrition restores 0.40 on a marked floor and 0.15 separately on a marked boss room, before history scaling.','RC13：痛悔之举分别对本层红伤恢复 40 个百分点、Boss 房红伤恢复 15 个百分点，再应用楼层系数。')}
for k,(en,zh) in notes.items():
 row=status['entries'][k];assert row['state']=='partial';row['note']=[row['note'][0]+' '+en,row['note'][1]+' '+zh];row['reviewedAt']=now;row['evidence']+=[doc,receipt]
status['updatedAt']=now;wr(R/'migration/status.json',status)
line='RC13：同种子输血袋/捐血机从 6→5→4 半心，楼层受伤由旧版误报改为不标记；3,024 个原生标记样本、1,680 个原生概率返回位值、15 个游戏状态用例及断网实机对照。五芒星等四件旧道具复用原公式；普通牌池、正式包、五个 accepted 均不变。'
append(R/'progress.md','## RC13 · 普通支付与交易房\n'+line+' [验证](docs/PAYMENT-DEAL-RC13.md)。')
append(R/'docs/NATIVE-MECHANICS-NEXT.md','## RC13 · 捐血支付与红心受伤区分\n'+line+' '+ledger['nextWork']+' [验证](PAYMENT-DEAL-RC13.md)。')
print('published',h)
