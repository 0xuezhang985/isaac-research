from pathlib import Path
import json,datetime,hashlib
r=Path('F:/xuhuohua/skyfall-bastion/isaac-survivors');q=r/'qa/tower-family-10369';src=Path('F:/xuhuohua/isaac-re-analysis/resource_work/all_assets_by_pack')
j=lambda p:json.loads(p.read_bytes());wr=lambda p,v:p.write_bytes((json.dumps(v,ensure_ascii=False,indent=2)+'\n').encode());sha=lambda p:hashlib.sha256(p.read_bytes()).hexdigest()
d=j(r/'migration-progress.json');now=datetime.datetime.now(datetime.timezone.utc).isoformat();assert d['workUnits'][-1]['id']=='tower-family-candidate-10369rc1'
v='1.03.69';d['playableVersion']=v;d['updatedAt']=now;pc=d['playableContent'];pc.update(items=189,activeItems=27,cards=27,itemFidelity='189 registered and reachable in open pools, not 189 exact effects. Tower card/active/hit passive share effect 65; owned troll-bomb signatures and ten original active sound requests tested. itemEffects is a historical counter, not a fidelity numerator.',cardFidelity='27 of 97 usable; Tower ID17 shares record 65 and player-sourced bomb generation. Full card pool / visuals and clock parity unverified.')
d['workUnits'].append(dict(id='tower-family-live-10369',title='高塔三入口进入主线；原版炸弹生成归属／四字传递，十件主动播放原版使用声',at=now,version=v,status='runtime-integrated-partial',source='docs/TOWER-FAMILY-1.03.69.md',verification='qa/v1.03.69/verification-summary.json',runtimeIntegrated=True,newPlayableItems=2,newPlayableCards=1,acceptedMilestonesAdded=0,nativeComplete=False))
d['nextWork']='道具优先：下个共享阻塞为骨壳破裂／混排生命的后续伤害、HUD、升级与死亡，再释放袋中对应子项。保留金电池与未接卡、主动条件性音效／食谱持书动画、特殊归因、完整爆炸消费者的明确队列；不重复已接高塔三入口与十件主动首个声请求。';wr(r/'migration-progress.json',d)
p=r/'migration/status.json';s=j(p);cat=j(r/'migration/catalog.json');art=['docs/TOWER-FAMILY-1.03.69.md','qa/tower-family-10369/browser.json','qa/tower-family-10369/sound-evidence.json']
for t in cat['tasks']:
 key=t['id'];id=int(t['raw']['id']) if str(t.get('raw',{}).get('id','')).isdigit() else -1
 core=key in ['pockets:17@17','actives:collectible:65@62','passives:collectible:371@367'];audio=t['category']=='actives' and id in [33,34,39,41,58,65,66,83,97,192]
 if not(core or audio):continue
 e=s['entries'].setdefault(key,dict(state='partial',checked=['source'],evidence=[],note=['','']));e['state']='partial';e['reviewedAt']=now
 for file in art:
  if file not in e['evidence']:e['evidence'].append(file)
 if core:
  e['checked']=sorted(set(e['checked']+['runtime','tests']));e['note']=['Live in 1.03.69: the Tower family uses one timed player-owned troll-bomb effect. Native engine and all special interactions are not verified.','1.03.69 主线已接：高塔机制族共用定时、带玩家来源的捣蛋炸弹；不是所有特殊交互均已还原。']
 if audio:
  for i,z in enumerate([' Original first active sound verified in the standalone browser.',' 独立浏览器已验证首个原版主动音效播放。']):e['note'][i]+=z
s['updatedAt']=now;wr(p,s)
msg='## 1.03.69 — 高塔三个入口进入主线；十件主动接入原版使用声\n\n189 收藏品 / 27 可用卡；无主炸弹不继承玩家联动，自动远征会使用食谱并避开临爆炸弹。原版入口与对照、限制见 docs/TOWER-FAMILY-1.03.69.md。accepted 仍为 0/5。\n'
p=r/'CHANGELOG.md';p.write_bytes((msg+'\n').encode()+p.read_bytes())
for p in [r/'progress.md',r/'docs/EIGHT-BATCH-ENGINE.md']:
 with p.open('ab') as f:f.write(('\n\n'+msg).encode())
mf=j(r/'assets/SOURCE-MANIFEST.json');assert mf['data_sha256']==sha(r/'assets/data.json')
for e in mf['files']: assert sha(r/e['output'])==e['sha256']==sha(src/e['source']),e['output']
pr=q/'asset-integrity.json';wr(pr,dict(sourceAndLocalMatches=len(mf['files']),dataSha256=mf['data_sha256'],manifestSha256=sha(r/'assets/SOURCE-MANIFEST.json')))
item=j(q/'item-runtime/runtime.json');audit=j(q/'release-item-browser/report.json');browser=j(q/'browser.json');assert browser['audioRows'] and len(audit['rows'])==197
a=r/'SKYFALL-DESCENT.html';data=j(r/'assets/data.json');f='qa/tower-family-10369/';p=r/'qa/v1.03.69/verification-summary.json';p.parent.mkdir(exist_ok=True);wr(p,dict(version=v,workUnit=d['workUnits'][-1]['id'],status='main local development build; not milestone delivery',acceptedMilestones=0,acceptedMilestonesAdded=0,newPlayableItems=[65,371],newPlayableCards=[17],nativeComplete=False,naturalWinVerified=False,ledgerAtRelease=len(d['workUnits']),assets=dict(items=len(data['items']),actors=len(data['actors']),sounds=len(data['sounds'])),portable=dict(bytes=a.stat().st_size,sha256=sha(a)),shippedAuditDir=f+'shipped/',itemAudit=dict(runtime=f+'item-runtime/runtime.json',browser=f+'release-item-browser/report.json',browserRows=len(audit['rows']),scope=item['scope'],boundary='Reachability, touch and activation wiring only. Not full item fidelity.'),nativeEvidence=dict(rea='ev_262ae43ff466f33723ebb4a81cf2e291c28d5e764892ef5036c112fbbc430a76',producerWindows=60,scheduleEvents=477,ownedBombWindows=960,soundWindows=1020),sourceIntegrity=j(pr),targetedBrowser=f+'browser.json',fullRegression='pending'))
print(d['workUnits'][-1]['title'],len(mf['files']),j(p)['portable'])
