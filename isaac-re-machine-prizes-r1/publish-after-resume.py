"""Run from project root only after two completed proofs and five normal-start witnesses. No assets copied."""
from pathlib import Path
import json,hashlib
root=Path.cwd();ws=root.parents[1];q=root/'qa/machine-prizes-rc12';private=Path(__file__).resolve().parent
a,b=[ws/('isaac-re-batch-machineprizes-proof'+i) for i in ['02','03']]
read=lambda p:json.loads(p.read_bytes());sha=lambda p:hashlib.file_digest(p.open('rb'),'sha256').hexdigest()
def dump(p,v):p.write_bytes((json.dumps(v,indent=2,ensure_ascii=False)+'\n').encode())
def append(p,s):
 data=p.read_bytes();nl=b'\r\n' if data.count(b'\r\n')>data.count(b'\n')//2 else b'\n';p.write_bytes(data+nl+nl+s.encode().replace(b'\n',nl)+nl)
from datetime import datetime,timezone
r=read(private/'serial-after-resume/verification.json');r0=read(a/'checks/verification.json');assert read(a/'result.json')['portableSha256']==r0['portableSha256'];now=datetime.now(timezone.utc).isoformat();h=r['portableSha256']
assert h==r0['portableSha256']==sha(b/'candidate/MACHINE-PRIZES-TRIAL.html')==sha(a/'candidate/MACHINE-PRIZES-TRIAL.html') and r['numeric']==r0['numeric'] and r['captures']==r0['captures']
assert r['officialSha256']==sha(root/'SKYFALL-DESCENT.html')=='57b13b6e22539549feb145339fa553b5d7a62ec1abec44b9cccccf9426fa9e32'
normal=read(private/'ordinary-02/normal.json');assert normal==read(private/'ordinary-03/normal.json') and len(normal['runs'])==5
assert len(r['offline']['runs'])==7 and len(r0['offline']['runs'])==7 and sum(r['activeRegression'].values())==26 and sum(r['legacy'].values())==94
base=(private/'official-suite.txt').read_text();assert base.count('.')==91802 and set(base.strip())=={'.','\n'}
r.update(verifiedAt=now,replayRuns=[a.name,b.name],officialVersion='1.03.69',officialBaselineTests=91802,newCandidateCollectibles=[135],newCandidateTrinkets=[34,36,41,44,45],newOrdinaryCards=0,formalVersionChanged=False,formalMilestoneAcceptance=False,naturalVictoryTested=False,normalStart=normal,privateEvidence=private.as_posix(),privateScreenshots=(private/'serial-after-resume/browser').as_posix(),secondProofVerification='Original proof03 map browser timed out waiting for a visible giant-book frame during overlapping browser QA. Same byte-identical package and same full verifier re-run serially; first failure preserved. Cause of timeout not established.',supersededProof='proof01: legitimate optional Safety Cap changed the fixed World teaching sack; corrected optional trinket placement in teaching routes, not RNG.')
rec='qa/machine-prizes-rc12/receipt.json';doc='docs/MACHINE-PRIZES-RC12.md';ID='machine-prizes-rc12';assert not (root/rec).exists()
p=root/'migration-progress.json';d=read(p);assert d['acceptedMilestones']==0 and d['deliveryPercent']==0 and d['playableVersion']=='1.03.69' and d['workUnits'][-1]['id']=='machine-transactions-rc11'
dump(root/rec,r);d['workUnits'].append(dict(id=ID,title='机器奖品与普通棕箱饰品族：1 主动、5 饰品进入独立候选',at=now,candidateVersion=r['version'],status='isolated-candidate',source=doc,verification=rec,runtimeIntegrated=False,newPlayableItems=0,newCandidateCollectibles=[135],newCandidateTrinkets=[34,36,41,44,45],newCandidateCards=0,acceptedMilestonesAdded=0,nativeComplete=False))
d['updatedAt']=now;d['nextWork']='道具优先：从已通的输血袋、捐血机和饰品实际使用进入原版支付伤害接收链（红心/魂心、免伤、角色及楼层差异），确认普通节制卡开放条件；复用同一套付款与开奖协议成批推进 #11 与 #21。特殊箱型必须另作原生比较，不重复普通箱或福袋已验证的随机流。';dump(p,d)
p=root/'migration/status.json';o=read(p)
def record(k,en,zh):
 prev=o['entries'].get(k,{})
 assert prev.get('state')!='done';o['entries'][k]=dict(evidence=list(dict.fromkeys([doc,rec]+prev.get('evidence',[]))),state='partial',checked=list(dict.fromkeys(['source','runtime','tests','visual']+prev.get('checked',[]))),reviewedAt=now,note=[en,zh])
record('actives:collectible:135@132','RC12 IV Bag: actual machine payout equips into Q; paid use drops physical coins, with a half-second reuse interval in the candidate.','RC12 输血袋：捐血机真实掉落可进主动槽。Q 扣血、落币，半秒后可再用；完整原生伤害接收尚未验收。')
for i,idx,en,zh,n,z in [(34,754,'Child’s Heart','儿童之心','heart','心'),(36,756,'Rusted Key','生锈的钥匙','key','钥匙'),(41,761,'Match Stick','火柴棒','bomb','炸弹'),(44,764,'Safety Cap','安全帽','pill','药丸'),(45,765,'Ace of Spades','黑桃 A','card','卡牌')]:
 record(f'trinkets:trinket:{i}@{idx}',f'RC12 {en}: equipped in normal play, basic chest produced a physical {n}; shared sack rolls connected. Other chest types unverified.',f'RC12 {zh}：普通开局装备后，棕箱可实际掉{z}，正常/黑福袋使用持有饰品随机流。其他箱型未验收。')
record('pockets:15@15','RC12 Temperance: both rare rewards from the Isaac trial now equip and have gameplay effects; ordinary card pool unchanged.','RC12 节制：以撒专门试用中的两项稀有奖品现可装备并生效；未加入普通牌池。')
record('entities:6:2:0@248','RC12 Blood Donation Machine: IV Bag and Child’s Heart now usable as actual prizes, not icon-only placeholders.','RC12 捐血机：输血袋与儿童之心从真实开奖进入主动/饰品槽并可使用，不再停在地面图标。')
o['updatedAt']=now;dump(p,o)
append(root/'progress.md','### RC12 · 机器两项稀有奖品 + 五种棕箱饰品\n新接主动 #135；五种饰品从持有到普通棕箱加奖及袋内掉落，妈妈的盒子和普通起始房均有真实来源。3,192 箱、720 袋、1,056 次主动与编译负例；两个独立包 SHA-256 '+h+'。不把槽位、样本或掉落数当百分比。正式 1.03.69 / accepted 0/5。[复核](docs/MACHINE-PRIZES-RC12.md)。')
append(root/'docs/NATIVE-MECHANICS-NEXT.md','## RC12 · 输血袋及普通棕箱饰品\n#135 普通支付/产币及箱袋五饰品已到游戏和离线试玩。下一步核真实受伤接收与普通牌源门槛；#11/#21 机器奖表仍未完成。详见 [RC12](MACHINE-PRIZES-RC12.md)。')
append(root/doc,'**复建 SHA-256：** '+h+'（proof02/03 字节一致；proof01 因起始饰品误入固定教学路径未通过，不作为交付）。正常开局、默认刷怪与正常时钟下五项额外见证：'+ '、'.join(f"饰品 {x['id']} / 种子 {x['seed']}" for x in normal['runs'])+'。这些短局不代表自然通关。[数值及浏览器收据](../'+rec+')。')
print('Published candidate ledger',h,now)
