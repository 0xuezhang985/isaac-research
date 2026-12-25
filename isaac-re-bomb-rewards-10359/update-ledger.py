from pathlib import Path
import json,datetime
R=Path('F:/xuhuohua/skyfall-bastion/isaac-survivors');now=datetime.datetime.now(datetime.timezone.utc).isoformat()
def load(p):return json.loads((R/p).read_bytes())
def save(p,d):
 b=(R/p).read_bytes();indent=2 if b'\n  "' in b[:180] else None;opts=dict(ensure_ascii=False,indent=indent)
 if indent is None:opts['separators']=(',',':')
 t=(json.dumps(d,**opts)+'\n').encode()
 if b.count(b'\r\n')==b.count(b'\n') and b'\r\n' in b:t=t.replace(b'\n',b'\r\n')
 (R/p).write_bytes(t)
src='docs/REWARD-BOMB-HAZARDS.md';report='qa/reward-bomb-hazards/verification.json';group='qa/reward-bomb-hazards/family-verified/verification.json';k='reward-bomb-hazards'
p=load('migration-progress.json');assert not any(x['id']==k for x in p['workUnits']) and p['acceptedMilestones']==0
p['workUnits'].append(dict(id=k,title='危险炸弹共享行为：原清房请求到引信、追击、拆除与重复爆炸',version=p['playableVersion'],at=now,status='verified-bounded',source=src,verification=report,runtimeIntegrated=False,newPlayableItems=0,nativeComplete=False,acceptedMilestonesAdded=0))
p['updatedAt']=now;p['nextWork']='道具与跟班优先：131/362 的三种危险炸弹已完成同种子原清房请求、实体转换、引信、超级追击、剪刀拆除、金色爆后重复与原资源预检；勿重做这批。下一批把三者实际接到生产出生/碰墙/动画音效/敌我受击与跨房生命周期，并闭合 40.4 金炸弹的免费放置与换层、42.1 特殊角色资源，再整族开池。271 的炸弹输出只涉及普通、双炸弹或 42.1，不误用危险炸弹结论。';save('migration-progress.json',p)
p=load('migration/status.json')
for sid in ['131@128','362@358','271@267']:
 e=p['entries']['familiars:collectible:'+sid];assert e['state']=='partial'
 new=['Ordinary/double bomb or special-owner 42.1 only in this branch; hazardous variants are a negative control. Not in the pool.','本跟班炸弹分支只得普通、双炸弹或特殊角色 42.1；危险炸弹是反例。未入池。'] if sid.startswith('271') else ['Hazardous bomb requests 3/4/18: native fuse, steering, scissors and golden re-arm replayed. Real collisions, effects, gold resource and special-owner pickup remain unverified. Not in pool.','三种危险炸弹的原请求、引信、追击、剪刀与金色重置已对照。真实碰撞、特效、金炸弹资源与特殊角色掉落尚未闭合；未入池。']
 e['note']=new;e['reviewedAt']=now;e['evidence'].extend([src,report,group])
p['updatedAt']=now;save('migration/status.json',p)
entry='\n\n## 危险炸弹整族 · 试玩版 1.03.58 不变\n'+now+'：1,164 个原版窗口与 17 个同种子生产者组合各双跑一致，三种危险实体共 12 条子实体轨迹、16 次爆炸请求。131/362 共用，271 为反例；均未因此开放。已有 94/96/98 断网清房和到账复验。修复测试宝箱姿态缺少年龄，未改游戏。节点 0/5。\n依据：'+src+'、'+report+'。下一步先接实际碰撞、动画、受击，再闭合 40.4/42.1。\n'
for file in ['docs/EIGHT-BATCH-ENGINE.md','progress.md']:
 with (R/file).open('ab') as f:f.write(entry.encode())

