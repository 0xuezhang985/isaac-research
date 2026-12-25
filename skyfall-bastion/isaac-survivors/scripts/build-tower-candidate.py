"""Build a private Tower family release candidate without changing the shipped game."""
from pathlib import Path
import sys, shutil, json, subprocess, hashlib, xml.etree.ElementTree as ET
R=Path(__file__).resolve().parents[1];S=R/'migration/candidates/tower-family';sys.dont_write_bytecode=True
from collectible_sources import build
def main(target):
 out=Path(target).resolve()
 if out.parent!=R.parents[1] or not out.name.startswith('isaac-re-batch-tower-') or out.exists():raise ValueError('Use a new isaac-re-batch-tower-* sibling of skyfall-bastion')
 if json.loads((R/'package.json').read_bytes())['version']!='1.03.68':raise ValueError('Rebase candidate before building')
 out.mkdir();stage=out/'stage';stage.mkdir();(stage/'scripts').mkdir()
 for name in ['*.js','index.html','style.css','package.json']:
  for src in R.glob(name):shutil.copyfile(src,stage/src.name)
 shutil.copytree(R/'assets',stage/'assets');shutil.copyfile(R/'scripts/build-portable.mjs',stage/'scripts/build-portable.mjs');shutil.copyfile(S/'tower-family.js',stage/'tower-family.js')
 def patch(file,old,new,count=1):
  dst=stage/file;b=dst.read_bytes();s=old.encode();assert b.count(s)==count,(file,old[:65],b.count(s));dst.write_bytes(b.replace(s,new.encode()))
 for file,count in [('content.js',1),('package.json',1),('index.html',3)]:patch(file,'1.03.68','1.03.69-rc.1',count)
 patch('native-pickup-position.js','nativePickupPosition(origin,grid)','nativePickupPosition(origin,grid,initialRadius=40)')
 patch('native-pickup-position.js','radius=40,idx','radius=initialRadius,idx')
 patch('heart-source-runtime.js','roomHeartSpot(g,origin){','roomHeartSpot(g,origin,initialRadius=40){')
 patch('heart-source-runtime.js','nativePickupPosition(local(origin),grid)','nativePickupPosition(local(origin),grid,initialRadius)')
 patch('native-temporary-item-effects.js','{12:{kind','{65:{kind:3,timeout:35},12:{kind')
 patch('game.js',"import {bombFlagWords}", "import {updateTowerFamily} from './tower-family.js';\nimport {bombFlagWords}")
 patch('game.js','this.temporaryEffects=result.effects;if(stars','this.temporaryEffects=result.effects;updateTowerFamily(this);if(stars')
 patch('pocket-cards.js',"  9:{kind:","  17:{kind:'itemEffect',effect:65},\n  9:{kind:")
 patch('pocket-cards.js','const exact={2:',"const exact={17:['Spawn a timed sequence of troll bombs in this room.','在当前房间分批生成捣蛋炸弹。'],2:")
 patch('active-effects.js','  192: [',"  65: [{kind: 'itemEffect', id: 65}],\n  192: [")
 patch('active-items.js','{357:30','{65:30,357:30')
 patch('game.js','hurt(amount=1,flags=0){','hurt(amount=1,flags=0,sourceType=null){')
 patch('game.js','if(this.items[157]){this.effects.bloodyLustHits=',"if(this.items[371]&&Number.isInteger(sourceType)&&sourceType!==4&&sourceType!==6)this.temporaryEffects=addRoomItemEffect(this.temporaryEffects,65);\n    if(this.items[157]){this.effects.bloodyLustHits=")
 # Unknown hazard attribution remains unknown; no guesses and no recursion from explosion damage.
 for file in ['game.js','ragmega-runtime.js','special-bosses.js']:
  who='this' if file=='game.js' else 'g';pat=who+'.hurt(e.damage)';n=(stage/file).read_bytes().count(pat.encode());assert n>0
  patch(file,pat,who+'.hurt(e.damage,0,Number('+who+'.data.actors[e.kind]?.entity?.id))',n)
 patch('game.js','this.hurt(b.damage??1)','this.hurt(b.damage??1,0,9)')
 patch('game.js','this.hurt(2,DAMAGE_FLAGS.EXPLOSION);','this.hurt(2,DAMAGE_FLAGS.EXPLOSION,4);')
 patch('room-bomb-runtime.js','g.hurt(2,request.damageFlags);','g.hurt(2,request.damageFlags,4);\n if(b.towerOwned&&g.mode===\'playing\')g.applyOwnedBombExtras(b);')
 patch('game.js','  firePlacedBombFan(b){','  applyOwnedBombExtras(b){applyPlacedBombPulse(this,b,ENEMIES,enemyTargetable);this.firePlacedBombFan(b);}\n  firePlacedBombFan(b){')
 patch('game.js','if(this.mode===\'playing\'){applyPlacedBombPulse(this,b,ENEMIES,enemyTargetable);this.firePlacedBombFan(b);}',"if(this.mode==='playing')this.applyOwnedBombExtras(b);")
 patch('content.js','export const ITEMS={','export const ITEMS={\n  65:{en:"Anarchist Cookbook",zh:"无政府主义者食谱",desc:["Use to spawn troll bombs in this room over time.","使用后在当前房间分批生成捣蛋炸弹。"]},\n  371:{en:"Curse of the Tower",zh:"高塔诅咒",desc:["Taking enemy contact or projectile damage spawns troll bombs. Bomb damage does not retrigger it.","被敌人碰撞或敌弹击伤时，分批生成捣蛋炸弹；炸弹伤害不会反复触发。"]},')
 source=R.parents[1]/'isaac-re-analysis/resource_work/all_assets_by_pack'
 dataFile=stage/'assets/data.json';d=json.loads(dataFile.read_bytes());mf=stage/'assets/SOURCE-MANIFEST.json';manifest=json.loads(mf.read_bytes());known={r['source']:r for r in manifest['files']}
 def icon(src):
  key=src.relative_to(source).as_posix()
  if key in known:return known[key]['output']
  raw=src.read_bytes();sha=hashlib.sha256(raw).hexdigest();rel='assets/'+sha[:12]+'-'+src.name.lower().replace(' ','_')
  (stage/rel).write_bytes(raw);row=dict(source=key,output=rel,bytes=len(raw),sha256=sha);known[key]=row;manifest['files'].append(row);return rel
 items,pools,ix,px,st=build(stage,source,icon);ids={65,371}
 for name,src in [('items',ix),('pools',px),('strings',st)]: assert hashlib.sha256(src.read_bytes()).hexdigest()==d['sources'][name]['sha256']
 added=[r for r in items if r['id'] in ids];assert len(added)==2
 d['items']+=added
 for k in d['pools']:d['pools'][k]+=[r for r in pools[k] if r['id'] in ids]
 assert all(any(r['id']==i for rows in d['pools'].values() for r in rows) for i in ids)
 # Use the same source language/charge metadata as the real item pool.
 xml=ET.parse(ix).getroot().find("active[@id='65']");assert int(xml.get('cooldown'))==35
 js=stage/'native-active-charges.js';t=js.read_text(encoding='utf8');marker='export const NATIVE_ACTIVE_CHARGES=';j=json.loads(t.split(marker,1)[1].split(';',1)[0])
 if '65' not in j['table']:j['table']['65']={'maxcharges':int(xml.get('maxcharges')),'cache':xml.get('cache')};before=t.split(marker,1)[1].split(';',1)[0];patch(js.name,before,json.dumps(j,separators=(',',':')))
 for path,obj in [(dataFile,d),(mf,manifest)]:path.write_text(json.dumps(obj,ensure_ascii=False,separators=(',',':')),encoding='utf8')
 dest=out/'SKYFALL-TOWER-rc1.html';subprocess.run(['node','scripts/build-portable.mjs','--out',str(dest)],cwd=stage,check=True)
 print('Candidate only:',dest,hashlib.sha256(dest.read_bytes()).hexdigest())
if __name__=='__main__':main(sys.argv[1])
