from pathlib import Path
import json,hashlib,datetime
R=Path('F:/xuhuohua/skyfall-bastion/isaac-survivors');Q=R/'qa/room-bombs-10359';N=Path(__file__).parent
load=lambda p:json.loads(p.read_bytes());sha=lambda p:hashlib.sha256(p.read_bytes()).hexdigest()
now=datetime.datetime.now(datetime.timezone.utc).isoformat();ver='1.03.59';key='room-bombs-10359';doc='docs/ROOM-BOMBS-1.03.59.md';report='qa/v1.03.59/verification-summary.json';pub='qa/room-bombs-10359/public-gold.json'
def write(p,d):
 old=p.read_bytes() if p.exists() else b'';indent=None if old and b'\n  "' not in old[:180] else 2
 kw=dict(ensure_ascii=False,indent=indent)
 if indent is None:kw['separators']=(',',':')
 b=(json.dumps(d,**kw)+'\n').encode()
 if old and old.count(b'\r\n')==old.count(b'\n') and b'\r\n' in old:b=b.replace(b'\n',b'\r\n')
 p.write_bytes(b)
p=load(R/'migration-progress.json');assert p['acceptedMilestones']==0 and p['playableVersion']=='1.03.58'
d=load(R/'assets/data.json');p['workUnits'].append(dict(id=key,title='原版炸弹房：三种危险实体、六种可玩掉落和金炸弹库存',version=ver,at=now,status='verified-bounded',source=doc,verification=report,runtimeIntegrated=True,newPlayableItems=0,nativeComplete=False,acceptedMilestonesAdded=0))
p['playableVersion']=ver;p['updatedAt']=now;p['playableContent']['actors']=len(d['actors']);p['playableContent']['walletFidelity']='Seven coin outcomes; all six ordinary-profile bomb results have in-game consumers. Golden bombs grant free floor placements. Special-owner 42.1, full explosion behavior and original collision parity remain open.'
p['nextWork']='道具与跟班优先：32 号房间已自然接入六种炸弹结果，不再重复原引信、金炸弹库存或早期房间生成验证。下一整族单元核实特殊人物 25 的 5.42.1 从拾取到资源容量、消耗与表现的原链路；收齐后让 131/362 直接调用已上线的共享炸弹消费者，补原跟班与自然清房。只对全部可达依赖均有证据的成员开池；271 另缺心/钥匙等。三种危险炸弹的完整击退、碰撞、爆炸音轨和跨实体组合尚未验收。';write(R/'migration-progress.json',p)
st=load(R/'migration/status.json')
for id in ['131@128','362@358','271@267']:
 e=st['entries']['familiars:collectible:'+id];assert e['state']=='partial';e['reviewedAt']=now;e['evidence'] += [doc,report,pub]
 if not id.startswith('271'):e['note']=['Six ordinary-owner bomb results live in native room template 32, shared by this reward family. Special owner 42.1 and familiar dispatch are still missing; not in pool.','32 号原房间可实际生成六种炸弹结果。特殊人物 42.1 和跟班实发尚缺；未入池。']
st['updatedAt']=now;write(R/'migration/status.json',st)
rea=load(N/'rea-room-bomb.json');assert rea['normalized_result']['succeeded']==4
run=load(Q/'natural-final.json');a=R/'SKYFALL-DESCENT.html';assert run['artifactSha256']==sha(a)
rec=dict(version=ver,workUnit=key,ledgerAtRelease=len(p['workUnits']),acceptedMilestonesAdded=0,acceptedMilestones=0,nativeComplete=False,newPlayableItems=0,assets=dict(actors=len(d['actors']),items=len(d['items']),cards=26,sounds=len(d['sounds']),sourceFiles=len(load(R/'assets/SOURCE-MANIFEST.json')['files'])),portable=dict(bytes=a.stat().st_size,sha256=sha(a)),itemAudit=dict(runtime='qa/room-bombs-10359/item-audit/runtime.json',browser='qa/room-bombs-10359/browser/report.json'),nativeEvidence=dict(original=rea['subject']['digest']['sha256'],evidence=rea['evidence_id'],procedures=rea['parameters']['addresses']),runtimeBrowser='qa/room-bombs-10359/browser.json',publicGold=pub,normalClock=dict(wallSeconds=run['wallSeconds'],floor=run['last']['floor'],naturalCompletion=run['naturalCompletion']),release='Local standalone only; not an accepted milestone.')
(R/report).parent.mkdir(exist_ok=True);write(R/report,rec)
entry='\n\n## 1.03.59 · 原版炸弹房进入可玩游戏\n'+now+'：自然生成 32 号房间，三个原格、34 块原岩石；单/双/金炸弹和三种危险实体真实可用。金炸弹跨房有效、换层清空。131/362 仍未入池，当前 185 收藏品、8 饰品、26 可用卡牌不变，正式节点 0/5。验证：'+doc+'；'+report+'。下一步是特殊人物 42.1 资源生命周期与清房跟班接线。\n'
for f in ['progress.md','docs/EIGHT-BATCH-ENGINE.md','CHANGELOG.md']:
 with (R/f).open('ab') as h:h.write(entry.encode())

