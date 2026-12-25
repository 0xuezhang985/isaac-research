"""Private-only RC9 on fingerprinted RC8; ordinary pools and existing source game untouched."""
from pathlib import Path
import hashlib,importlib.util,json,shutil,subprocess,sys,xml.etree.ElementTree as ET
sys.dont_write_bytecode=True
R=Path(__file__).resolve().parents[1];PREV=R.parents[1]/'isaac-re-batch-rewardstream-proof02/candidate'
def sha(p):
 with p.open('rb') as f:return hashlib.file_digest(f,'sha256').hexdigest()
def tree(root):
 h=hashlib.sha256()
 for p in sorted(root.rglob('*'),key=lambda p:p.relative_to(root).as_posix()):
  if p.is_file():h.update((p.relative_to(root).as_posix()+'\0'+sha(p)+'\n').encode())
 return h.hexdigest()
def main(out):
 out=Path(out).resolve();assert sha(PREV/'REWARD-STREAM-TRIAL.html')=='9ad0ebc553bd7c1ae20fd7c84ac23a6ef119b8975368fac9607ec4e46780bbe6';assert tree(PREV/'stage')=='f2ec4aa101b9a24bed1136e4cc53374d93bc15fba3c5d48a4b336f22e904126b'
 out.mkdir(exist_ok=False);st=out/'stage';shutil.copytree(PREV/'stage',st);proof=json.loads((out.parent/'native/sacks-a.json').read_bytes());assert proof['groups']=={'1':48,'2':8}
 def patch(file,old,new,n=1):
  p=st/file;b=p.read_bytes();a=old.encode();assert b.count(a)==n,(file,old[:55],b.count(a));p.write_bytes(b.replace(a,new.encode()))
 for f,n in [('content.js',1),('package.json',1),('index.html',3)]:patch(f,'1.03.70-bone.rc8','1.03.70-bone.rc9',n)
 shutil.copyfile(R/'migration/candidates/sack-contact/sack-runtime.js',st/'sack-runtime.js')
 patch('native-familiar-rewards.js',"{id:500,variant:114,pick:69,rates:[.125,.166]}","{id:500,variant:114,pick:69,rates:[.125,.166],kind:'famSackOfSacks',en:'Sack of Sacks',zh:'袋中袋',desc:['Drops sacks after clearing encounters. Trial: some child effects are not ported.','清房后定期掉落福袋。试用：部分子物效果尚未移植。']}")
 patch('familiar-reward-runtime.js','import {delayRewardFollow}',"import {createRewardSack} from './sack-runtime.js';\nimport {delayRewardFollow}")
 patch('familiar-reward-runtime.js','const p=dropSourceResource(g,s,f,','const p=(s.variant===69?createRewardSack:dropSourceResource)(g,s,f,')
 patch('book-of-sin-runtime.js','const {room,x,y}=roomHeartSpot(g,g.player),p=',"enqueuePocketResource(g,r,roomHeartSpot(g,g.player),source);return true;\n}\nexport function enqueuePocketResource(g,r,{room,x,y},source){\n const p=")
 patch('book-of-sin-runtime.js','room.pickups.push(p);return true;','room.pickups.push(p);return p;')
 patch('heart-source-runtime.js','dropSourceHeart(g,request,origin=g.player,source=null)','dropSourceHeart(g,request,origin=g.player,source=null,pos=null)')
 patch('heart-source-runtime.js',' const h=resolveHeartOrKey(g,{...request,variant:10});',' const h=request.subtype===11?request:resolveHeartOrKey(g,{...request,variant:10});')
 patch('heart-source-runtime.js',"6:['black',2],8:","6:['black',2],11:['bone',1],8:")
 patch('heart-source-runtime.js','const {room,x,y}=roomHeartSpot(g,origin),p=','const {room,x,y}=pos??roomHeartSpot(g,origin),p=')
 patch('heart-source-runtime.js','dropSourceResource(g,r,origin,source){','dropSourceResource(g,r,origin,source,pos=null){')
 patch('heart-source-runtime.js','return dropSourceHeart(g,r,origin,source);','return dropSourceHeart(g,r,origin,source,pos);')
 patch('heart-source-runtime.js','const {room,x,y}=roomHeartSpot(g,origin);let p;','const {room,x,y}=pos??roomHeartSpot(g,origin);let p;')
 patch('game.js','import {startRewardBody}',"import {createRewardSack,advanceSackScatter,stepSack} from './sack-runtime.js';\nimport {startRewardBody}")
 patch('game.js',"'94+96+98+131+271'].includes(trialItem)","'94+96+98+131+271','sack+practice'].includes(trialItem)")
 patch('game.js','if(this.floor===1&&this.trialItem!==null)for(',"if(this.floor===1&&this.trialItem==='sack+practice'){const room=this.rooms[0];for(const [i,seed] of this.data.sackPracticeSeeds.entries())createRewardSack(this,{variant:69,subtype:0,seed},this.player,{kind:'practice'},{room,x:W/2+78+i*100,y:H/2},i===1);}\n    else if(this.floor===1&&this.trialItem!==null)for(")
 patch('main.js',"of [['94+96+98+131+271'","of [['sack+practice','Open a brown and a black sack','试开普通福袋和黑福袋'],['94+96+98+131+271'")
 patch('game.js','item.age+=dt;if(stepWalletCollect','item.age+=dt;advanceSackScatter(this,item,dt);if(stepSack(this,room,item,dt))continue;if(stepWalletCollect')
 patch('game.js','map(p=>({kind:p.kind,id:p.id,x:p.x,y:p.y,','map(p=>({kind:p.kind,id:p.id,x:p.x,y:p.y,...(p.kind===\'rewardSack\'?{subtype:p.subtype,seed:p.spawnSeed,anim:p.sackAnim,frame:p.sackFrame,opened:p.opened}:{}),...(p.sackSource?{sackSource:p.sackSource,childSeed:p.spawnSeed}:{}),')
 patch('game.js','updateRewardBombs(this,dt)',"for(const b of this.rewardBombs)advanceSackScatter(this,b,dt);updateRewardBombs(this,dt)")
 patch('item-render.js','  const wallet=walletPickupRow(p);',"  if(p.kind==='rewardSack'){if(!p.gone)renderer.actor(p.subtype===2?'pickupBlackSack':'pickupGrabBag',p.sackAnim,0,p.x,p.y,1,{frame:p.sackFrame});return true;}\n  const wallet=walletPickupRow(p);")
 patch('autonomy.js',"  if(p.kind==='eternal')","  if(p.kind==='rewardSack')return !p.opened;\n  if(p.kind==='eternal')")
 sys.path.insert(0,str(R/'scripts'));from collectible_sources import build,box_eligible_familiars
 spec=importlib.util.spec_from_file_location('local_art',R/'scripts/import-assets.py');imp=importlib.util.module_from_spec(spec);spec.loader.exec_module(imp);imp.OUT=st
 packs=[imp.SOURCE/p for p in ('repentance/resources-dlc3','afterbirthp/resources-dlc2','afterbirth/resources-dlc1','afterbirthp/resources','afterbirth/resources','graphics/resources')]
 df=st/'assets/data.json';mf=st/'assets/SOURCE-MANIFEST.json';d=json.loads(df.read_bytes());m=json.loads(mf.read_bytes())
 items,*_=build(st,imp.SOURCE,imp.copy);row=next(i for i in items if i['id']==500);assert row['method']=='familiar' and not any(x['id']==500 for p in d['pools'].values() for x in p);d['items'].append(row);d['sackTrialIds']=[500]
 d['boxEligibleFamiliars']=box_eligible_familiars(d['items'],packs[0]/'items_metadata.xml');assert 500 in d['boxEligibleFamiliars']
 cfg=ET.parse(packs[0]/'entities2.xml').getroot();imp.ROOTS=packs
 for key,typ,v,sub in [('famSackOfSacks',3,114,0),('pickupGrabBag',5,69,1),('pickupBlackSack',5,69,2)]:
  n=next(x for x in cfg if x.get('id')==str(typ) and x.get('variant')==str(v) and int(x.get('subtype','0'))==sub)
  a=imp.actor(n.get('anm2path'));a['defaultAnimation']=ET.parse(imp.SOURCE/a['source']).find('Animations').get('DefaultAnimation');d['actors'][key]=a
 # Known first-level seeds from independent ordinary native #500 bodies; never inject a child identity.
 witnesses=[next(z for z in proof['rows'] if z['selected']==1 and all(c[0] in (20,30,40) and c[3][1] in (1,2) for c in z['children'])),next(z for z in proof['rows'] if z['selected']==2 and any(c[3]==[10,11] for c in z['children']))]
 d['sackPracticeSeeds']=[z['request'][2] for z in witnesses]
 # Bind actual sounds.xml samples; do not synthesize substitutes.
 roots=packs+[imp.SOURCE/'sfx/resources'];banks=[ET.parse(p/'sounds.xml').getroot() for p in roots if (p/'sounds.xml').is_file()]
 for sid in (38,252):
  sound=next(n for bank in banks for n in bank if n.get('id')==str(sid));keys=[]
  for i,n in enumerate(sound.findall('sample')):
   path=next(p/'sfx'/n.get('path') for p in roots if (p/'sfx'/n.get('path')).is_file());key=f'sackSfx{sid}_{i}';d['sounds'][key]=imp.copy(path);keys.append(key)
  assert keys;d['originalPickupSounds'][str(sid)]=keys
 known={e['source'] for e in m['files']};m['files'].extend(rec for k,rec in sorted(imp.RECORDS.items()) if k not in known)
 df.write_bytes(json.dumps(d,ensure_ascii=False,separators=(',',':')).encode());m['data_sha256']=sha(df);mf.write_bytes(json.dumps(m,ensure_ascii=False,indent=2).encode())
 subprocess.run(['node','scripts/build-portable.mjs','--out',str(out/'SACK-CONTACT-TRIAL.html')],cwd=st,check=True)
if __name__=='__main__':main(sys.argv[1])
