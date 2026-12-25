"""Isolated QA encounter; never distribute local original media or edit the main release."""
from pathlib import Path
import hashlib,json,sys,shutil,subprocess,importlib.util,xml.etree.ElementTree as ET
sys.dont_write_bytecode=True
R=Path(__file__).resolve().parents[1];D=(R/'migration/candidates/bone-health')
def main(out):
 out=Path(out).resolve()
 direct=out.parent==R.parents[1] and out.name.startswith('isaac-re-batch-bone-health-')
 nested=out.name=='candidate' and out.parent.parent==R.parents[1] and out.parent.name.startswith('isaac-re-batch-')
 if not (direct or nested) or out.exists():raise ValueError('Use a fresh private batch output')
 if json.loads((R/'package.json').read_bytes())['version']!='1.03.69':raise ValueError('Rebase the candidate')
 # Name and seed are verified against an upstream original spawn; trial placement is deliberate, not a bag drop.
 src=R.parents[1]/'isaac-re-bone-slots-10368/born-a.json'
 q=next(x for x in json.loads(src.read_bytes())['cases'] if x['input']['child']==3742528351)
 assert q['initial']['native']['pickup']['subtype']==11
 out.mkdir();stage=out/'stage';stage.mkdir();(stage/'scripts').mkdir()
 for pattern in ['*.js','index.html','style.css','package.json']:
  for p in R.glob(pattern):shutil.copyfile(p,stage/p.name)
 shutil.copytree(R/'assets',stage/'assets');shutil.copyfile(R/'scripts/build-portable.mjs',stage/'scripts/build-portable.mjs')
 def patch(file,old,new,count=1):
  p=stage/file;b=p.read_bytes();old=old.encode();new=new.encode()
  assert b.count(old)==count,(file,old[:85],b.count(old));p.write_bytes(b.replace(old,new))
 for file,n in [('content.js',1),('package.json',1),('index.html',3)]:patch(file,'1.03.69','1.03.70-bone.rc1',n)
 shutil.copyfile(D/'bone-health.js',stage/'bone-health.js');patch('bone-health.js',"../../../native-bone-slots.js","./native-bone-slots.js")
 patch('game.js',"import {stepHeartResource}", "import {settledBoneHit} from './bone-health.js';\nimport {nativeBoneSlotChange} from './native-bone-slots.js';\nimport {stepHeartResource}")
 patch('game.js',"    this.newFloor();","    this.newFloor();this.room.pickups.push({kind:'bone',value:1,x:this.player.x+34,y:this.player.y,age:0,spawnSeed:3742528351});")
 patch('game.js',"blackMask:this.player.blackMask};}","blackMask:this.player.blackMask,...(this.player.bone?{bone:this.player.bone,boneMask:this.player.boneMask}:{})};}")
 patch('game.js',"setHealth(h){this.player.hp=h.red;","setHealth(h){if('bone' in h){this.player.bone=h.bone;this.player.boneMask=h.boneMask;}this.player.hp=h.red;")
 patch('game.js',"this.level++;this.player.hp=this.stats.maxHp","this.level++;this.player.hp=this.stats.maxHp+2*(this.player.bone||0)")
 patch('game.js',"const pyro=pyromaniacResponse(this.health,flags,!!this.items[223]);","const pyro=this.player.bone&&!this.items[223]?{blocked:false}:pyromaniacResponse(this.health,flags,!!this.items[223]);")
 patch('game.js',"const h=hurtOrdinaryHealth(this.health,units,{preferRed:!!(flags&DAMAGE_FLAGS.RED_HEARTS)});","const mixed=this.player.bone?settledBoneHit(this.health,units,!!(flags&DAMAGE_FLAGS.RED_HEARTS)):null;const h=mixed?{...mixed.h,bursts:mixed.bursts}:hurtOrdinaryHealth(this.health,units,{preferRed:!!(flags&DAMAGE_FLAGS.RED_HEARTS)});if(mixed?.pool==='shell'){this.boneSfxRng??=new RNG(this.seed);this.event('nativePickupSound',this.player.x,this.player.y,{request:{id:462,volume:Math.fround(.7),delay:2,loop:0,pitch:Math.fround(1+Math.fround(this.boneSfxRng.float()*Math.fround(.2))),pan:0,frame:Math.floor(this.time*60)}});}")
 patch('game.js',"if(h.red+h.soul<=0)","if(h.red+h.soul+(h.bone||0)<=0)")
 patch('game.js',"changeHealth(operation,amount){if(operation==='max')","changeHealth(operation,amount){if(this.player.bone&&operation!=='max'){this.setHealth(nativeBoneSlotChange(this.health,operation,amount));return;}if(operation==='max')")
 patch('game.js',"totalHp:p.hp+p.soul","bone:p.bone||0,boneMask:p.boneMask||0,totalHp:p.hp+p.soul+(p.bone||0)")
 patch('heart-pickup-runtime.js',"import {originalPickupActor}", "import {touchBonePickup} from './bone-pickup-component.js';\nimport {nativeBoneSlotChange} from './native-bone-slots.js';\nimport {originalPickupActor}")
 patch('heart-pickup-runtime.js',"return p.kind==='blended'?10","return p.kind==='bone'?11:p.kind==='blended'?10")
 patch('heart-pickup-runtime.js',"  if(heartResourceSubtype(p)===4){","  if(heartResourceSubtype(p)===11){const r=touchBonePickup(s,definition.animations,{bone:0,boneMask:0,...g.health});if(r.accepted){g.setHealth(r.health);for(const id of r.sounds)heartRequest(g,p,id);}continue;}\n  if(g.player.bone&&heartResourceSubtype(p)!==4){const h=g.health,cap=h.maxRed+2*h.bone;const r=nativeOrdinaryHeartCollect({red:h.red,maxRed:cap,soul:h.soul,blackMask:h.blackMask},heartResourceSubtype(p));if(r.accepted){let next=h;for(const op of r.operations)next=nativeBoneSlotChange(next,op.kind,op.amount);g.setHealth(next);nativeHeartCollectAnimation(s,definition.animations);for(const id of r.sounds)heartRequest(g,p,id);}continue;}\n  if(heartResourceSubtype(p)===4){")
 patch('original-item-visuals.js',"return {black:'pickupBlackHeart'","return {bone:'pickupBoneHeart',black:'pickupBlackHeart'")
 patch('hud-canvas.js',"import {pillEffectName}", "import {boneHudSlots} from './bone-health.js';\nimport {pillEffectName}")
 patch('hud-canvas.js',"    const p=game.player,s=game.stats,hearts=[];","    if(game.player.bone){for(const [i,base,overlay] of boneHudSlots(game.health,!!game.player.eternal))for(const anim of [base,overlay])if(anim)this.sprite('uiHearts',anim,0,HUD_HEART_X+(i%6)*12,HUD_PAD+8+Math.floor(i/6)*10);return;}\n    const p=game.player,s=game.stats,hearts=[];")
 spec=importlib.util.spec_from_file_location('assets_import',R/'scripts/import-assets.py');imp=importlib.util.module_from_spec(spec);spec.loader.exec_module(imp);imp.OUT=stage
 f=stage/'assets/data.json';d=json.loads(f.read_bytes());actor=imp.actor('005.01a_bone heart.anm2');actor['defaultAnimation']=ET.parse(imp.SOURCE/actor['source']).find('Animations').get('DefaultAnimation');assert {'Appear','Collect','Idle'}<=actor['animations'].keys()
 d['actors']['pickupBoneHeart']=actor
 roots=[imp.SOURCE/p for p in ['repentance/resources-dlc3','afterbirthp/resources','afterbirth/resources','graphics/resources','sfx/resources']]
 banks=[{int(x.get('id')):x for x in ET.parse(b/'sounds.xml').getroot().findall('sound')} for b in roots[:2]]
 for id in [461,462]:
  samples=next(bank[id] for bank in banks if id in bank).findall('sample');assert samples
  keys=[]
  for i,sample in enumerate(samples):
   rel=sample.get('path');path=next(b/'sfx'/rel for b in roots if (b/'sfx'/rel).is_file());key=f'boneTrialSfx{id}_{i}';d['sounds'][key]=imp.copy(path);keys.append(key)
  d['originalPickupSounds'][str(id)]=keys
 f.write_bytes(json.dumps(d,ensure_ascii=False,separators=(',',':')).encode());html=out/'BONE-HEALTH-TRIAL.html'
 subprocess.run(['node','scripts/build-portable.mjs','--out',str(html)],cwd=stage,check=True)
 print('Private prepared encounter:',html,hashlib.sha256(html.read_bytes()).hexdigest())
if __name__=='__main__':main(sys.argv[1])
