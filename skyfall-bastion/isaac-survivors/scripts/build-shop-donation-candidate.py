"""Source-derived local RC19; originals and previous candidates remain read-only."""
from pathlib import Path
import json,sys,shutil,importlib.util,subprocess,xml.etree.ElementTree as ET
sys.dont_write_bytecode=True
R=Path(__file__).resolve().parents[1];P=R.parents[1]/'isaac-re-batch-bossoptions-proof02/candidate'
def load(n):
 sp=importlib.util.spec_from_file_location(n,R/'scripts'/(n+'.py'));m=importlib.util.module_from_spec(sp);sp.loader.exec_module(m);return m
def build(out):
 out=Path(out).resolve();assert out.parent.parent==R.parents[1] and out.parent.name.startswith('isaac-re-') and not out.exists()
 base=load('build-sack-contact-candidate');assert (base.sha(P/'BOSS-REWARDS.html'),base.tree(P/'stage'))==('9058f0194e9ff02553be8f6a92b6b2351531124e57a31d51af7ca03636888d5b','35ad0eba958dd5263b54f1add2c66c5d10feefc6ca94ada36c8c1251eb420f91')
 raw=out.parent/'native' if (out.parent/'native').is_dir() else out.parent
 for n in ['donations','layouts']:assert base.sha(raw/(n+'-a.json'))==base.sha(raw/(n+'-b.json'))
 cap=json.loads((raw/'donations-a.json').read_bytes());thresholds={};assert [x[0] for x in cap['thresholds'][:1000]]==list(range(1000))
 for x in cap['thresholds'][:1000]:
  for e in x[7]:
   if e[0]=='unlock':thresholds.setdefault(e[1],x[0]+1)
 assert len(thresholds)==10 and thresholds[135]==50
 layouts=json.loads((raw/'layouts-a.json').read_bytes())['rows'];ordinary=next(x for x in layouts if x[:2]==[0,0]);assert ordinary[7] and all(r[7][0][:2]==ordinary[7][0][:2] for r in layouts if r[1]<5 and r[7])
 out.mkdir();st=out/'stage';shutil.copytree(P/'stage',st)
 def patch(f,a,b,n=1):
  file=st/f;v=file.read_bytes();assert v.count(a.encode())==n,(f,a,v.count(a.encode()));file.write_bytes(v.replace(a.encode(),b.encode()))
 for f,n in [('content.js',1),('index.html',3),('package.json',1)]:patch(f,'1.03.70-bone.rc18','1.03.70-bone.rc19',n)
 art=load('import-assets');art.OUT=st;xml=art.SOURCE/'repentance/resources-dlc3'
 members={int(x.get('id')):int(x.get('achievement')) for x in ET.parse(xml/'items.xml').getroot() if x.tag!='trinket' and x.get('achievement') and int(x.get('achievement')) in thresholds}
 (st/'shop-donation-generated.js').write_bytes(('export const shopDonationRules='+json.dumps(dict(thresholds=sorted((n,id) for id,n in thresholds.items()),members=members,shop=ordinary),separators=(',',':'))+';\n').encode())
 shutil.copyfile(R/'migration/candidates/shop-donation/shop-donation.js',st/'shop-donation.js')
 df=st/'assets/data.json';mf=st/'assets/SOURCE-MANIFEST.json';d=json.loads(df.read_bytes());m=json.loads(mf.read_bytes())
 e=next(x for x in ET.parse(xml/'entities2.xml').getroot() if x.get('id')=='6' and x.get('variant')=='8')
 d['actors']['shopDonation']=art.actor(e.get('anm2path').lower());_,pools,*_=load('collectible_sources').build(st,art.SOURCE,lambda p:'');live=members.keys() & {v['id'] for v in d['items']};assert live=={164,232,249,414}
 sound=next(x for x in ET.parse(xml/'sounds.xml').getroot() if x.get('id')=='24');keys=[]
 for i,sample in enumerate(sound.findall('sample')):
  assert sample.get('weight','1')=='1';key=f'pickupSfx24_{i}';rel=sample.get('path').replace('\\','/');locations=[pack/'sfx'/rel for pack in [xml,*art.ROOTS]]
  wav=next((v for v in locations if v.is_file()),None)
  if not wav:
   files=sorted(art.SOURCE.rglob(Path(rel).name));assert files and len({base.sha(v) for v in files})==1,rel;wav=files[0]
  d['sounds'][key]=art.copy(wav);keys.append(key)
 assert keys;d['originalPickupSounds']['24']=keys
 d['donationPoolRows']=[];d['donationRanks']={}
 for pool,rows in pools.items():
  for i,x in enumerate(rows):
   if x['id'] in live:
    d['donationPoolRows'].append(dict(pool=pool,rank=i,row=x,achievement=members[x['id']]));d['donationRanks'].setdefault(pool,{y['id']:j for j,y in enumerate(rows)})
  d['pools'][pool]=[x for x in d['pools'][pool] if x['id'] not in live]
 d.pop('lockedArrivalItems');df.write_bytes(json.dumps(d,ensure_ascii=False,separators=(',',':')).encode());m['data_sha256']=base.sha(df);m['files'].extend(art.RECORDS.values());mf.write_bytes(json.dumps(m,ensure_ascii=False,indent=2).encode())
 def imp(f,s):p=st/f;p.write_bytes(s.encode()+b'\n'+p.read_bytes())
 imp('game.js',"import {donationAccount,enableDonationPools,placeShopDonation} from './shop-donation.js';")
 patch('game.js','this.unlockedRoomRewards=new Set(options.unlockedAchievements??[]);','this.donationAccount=options.donationAccount??donationAccount(null);this.unlockedRoomRewards=new Set([...(options.unlockedAchievements??[]),...this.donationAccount.load().achievements]);')
 patch('game.js','for(const x of this.data.lockedArrivalItems??[])if(this.unlockedRoomRewards.has(x.achievement))p[x.pool].splice(x.at,0,{...x.row});','enableDonationPools(this,p);')
 patch('game.js',"if(room.kind==='start')room.chests.push","if(room.kind==='shop')placeShopDonation(this,room);if(room.kind==='start')room.chests.push")
 patch('game.js',"...(p.bossReward?","...(p.kind==='shopDonation'?{state:p.state,shown:p.display,anim:p.overlay?.animation??p.base,frame:p.overlay?.frame??p.baseFrame}:{}),...(p.bossReward?")
 imp('machine-runtime.js',"import {tickShopDonation,drawShopDonation} from './shop-donation.js';")
 patch('machine-runtime.js','export function stepMachine(g,room,m,dt){',"export function stepMachine(g,room,m,dt){if(m.kind==='shopDonation'){tickShopDonation(g,room,m,dt);return true;}")
 patch('machine-runtime.js','export function drawMachine(renderer,p){',"export function drawMachine(renderer,p){if(p.kind==='shopDonation'){if(!p.gone)drawShopDonation(renderer,p);return true;}}".replace('true;}}','true;}'))
 patch('autonomy.js',"if(p.kind==='machineFx'","if(p.kind==='shopDonation'||p.kind==='machineFx'")
 f='main.js';imp(f,"import {donationAccount} from './shop-donation.js';")
 patch(f,'const runOptions=()=>','const shopStorage={getItem:k=>localStorage.getItem(k),setItem:(k,v)=>localStorage.setItem(k,v)},ordinaryAccount=donationAccount(shopStorage);\nconst runOptions=()=>')
 patch(f,'function start(seed,trialItem=null){','function start(seed,trialItem=null,practice=false){')
 patch(f,"character,trialItem,runOptions());","character,trialItem,{...runOptions(),donationAccount:trialItem===null&&!practice&&!manualTime?ordinaryAccount:donationAccount(shopStorage,false)});")
 patch(f,"$('card-trial-start').onclick=()=>{start();","$('card-trial-start').onclick=()=>{start(undefined,null,true);")
 subprocess.run(['node','scripts/build-portable.mjs','--out',str(out/'SHOP-DONATIONS.html')],cwd=st,check=True)
if __name__=='__main__':build(sys.argv[1])
