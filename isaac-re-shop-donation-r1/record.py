from pathlib import Path
import json,hashlib,sys
from datetime import datetime,timezone
r=Path.cwd();p=Path(__file__).resolve().parent;q=Path(sys.argv[1]).resolve();dst=r/'qa/shop-donation-rc19'
def read(f):return json.loads(f.read_bytes())
def sha(f):
 with f.open('rb') as h:return hashlib.file_digest(h,'sha256').hexdigest()
def save(f,v):f.write_bytes((json.dumps(v,ensure_ascii=False,indent=2)+'\n').encode())
def append(f,s):
 b=f.read_bytes();assert s.splitlines()[0].encode() not in b;f.write_bytes(b+b'\n'+s.rstrip().encode()+b'\n')
v=read(q/'checks/verification.json');res=read(q/'result.json');baseline=read(p/'baseline/baseline.json');pr=read(r/'migration-progress.json')
assert v['portableSha256']==res['portableSha256']==sha(r.parents[1]/'isaac-re-batch-shopdonation-preflight01/candidate/SHOP-DONATIONS.html')
assert len(v['ordinary']['events'])==7 and v['ordinary']['display']==50 and set(v['purchases'])=={'249','414'} and all(w['browser']['held']==1 and w['locked']['award'] not in (249,414) for w in v['purchases'].values())
assert baseline['tests']==baseline['passed']==91802 and not baseline['failures'];assert not pr['acceptedMilestones'] and pr['playableVersion']=='1.03.69'
assert sha(r/'SKYFALL-DESCENT.html')=='57b13b6e22539549feb145339fa553b5d7a62ec1abec44b9cccccf9426fa9e32'
v.update(officialVersion=pr['playableVersion'],officialSha256=sha(r/'SKYFALL-DESCENT.html'),independentBuildSha256=v['portableSha256'],privateReplayRoot=str(q),inputRecipeSha256=sha(r/'migration/recipes/shop-donation-candidate.json'),officialBaselineRegression={**{k:baseline[k] for k in ['files','tests','passed','skipped','failures']},'receiptSha256':sha(p/'baseline/baseline.json')},limits=['Candidate only; no new collectible effects, new milestones, or natural victory','First level shop machine location only; shop grade inventory not ported','Solo ordinary player; no Karma, bomb withdrawals or Steam save integration','World seeds and pool draw supplied by independent engine; compare prepared native states'])
save(dst/'receipt.json',v)
now=datetime.now(timezone.utc).isoformat();wid='shop-donation-rc19';ref='docs/SHOP-DONATIONS-RC19.md';receipt='qa/shop-donation-rc19/receipt.json'
if not any(u['id']==wid for u in pr['workUnits']):pr['workUnits'].append(dict(id=wid,title='普通商店捐款：跨局解锁、一组道具按原门槛入池与购买',at=now,candidateVersion=v['version'],status='isolated-candidate',source=ref,verification=receipt,runtimeIntegrated=False,newCandidateCollectibles=[],gatedExistingCollectibles=[164,232,249,414],paidPurchaseTested=[249,414],nativeComplete=False,acceptedMilestonesAdded=0));pr.update(updatedAt=now,nextWork='优先取证蜡烛火焰实体生成、命中与消退的共享路径，对照 #164 与未接入的 #289；不把解锁记录算作道具效果。')
save(r/'migration-progress.json',pr);status=read(r/'migration/status.json');ids={'actives:collectible:164@161':900,'passives:collectible:232@229':999,'passives:collectible:249@245':50,'passives:collectible:414@410':50}
for k,n in ids.items():
 e=status['entries'][k];assert e['state']=='partial';notes=e['note'];assert isinstance(notes,list) and len(notes)>=2
 notes[0]=f'RC19: Normal donations unlock the original pool rows at {n}. '+('Paid shop purchase replay checked. ' if n==50 else 'Pool gate checked, no ordinary purchase replay at this threshold. ')+notes[0]
 notes[1]=f'RC19：普通捐款到 {n} 后解锁原池条目。'+('已实测付费购买。' if n==50 else '验证门槛，未实测此门槛后的普通购买。')+notes[1]
 e['reviewedAt']=now;e['evidence']+=[ref,receipt]
status['updatedAt']=now;save(r/'migration/status.json',status)
append(r/ref,'## 本次实测结果\n正常时钟、断网、空档，7 局按键进店捐到 50；重新载入后机器显示 050。使用同一自然解锁档、相同离线文件，在固定 60 Hz 重放远征和 WASD：种子 108 的两条路线分别实付 15，获得 #414（未解锁对照 #451）和 #249（未解锁对照 #208）。两购买均非道具试用；对照为运行时模型，未将其冒充为正常时钟浏览器。四件已有道具中只这两件做了付费浏览器验证。\n\n逐文件复跑未改正式运行时代码的 430 个回归文件，91,802 项通过。两次独立构建 HTML 字节相同；未做正式版本自然通关和五阶段验收。')
append(r/'progress.md','## RC19 — 普通捐款与跨局商店解锁（隔离候选）\n断网空档捐至 50、重载保留，定帧实付 15 分别购买 #249、#414，锁档同路线得到不同奖励。原 XML 整组恢复四件已有道具的五条池资格；不计新增道具。正式版与 accepted 0/5 不变。[证据与限制](docs/SHOP-DONATIONS-RC19.md)。')
append(r/'docs/NATIVE-MECHANICS-NEXT.md','## RC19 — 捐款持久化验证结束，转向未就绪道具效果\n普通 (6,8,0) 的原生接触、入账、成就门槛与局内卡币已在独立候选闭合；道具 #246/#260/#289 不能只靠解锁而启用。下一步从 #164/#289 共享火焰类型、时间、命中规则切入；缺证的地图、诅咒系统和商店库存扩容单列。[证据与限制](SHOP-DONATIONS-RC19.md)。')
assert '捐款' in read(r/'migration-progress.json')['workUnits'][-1]['title'] and '普通捐款' in read(r/'migration/status.json')['entries'][next(iter(ids))]['note'][1]
print('Recorded RC19, no milestone or new collectible effects.')
