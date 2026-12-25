"""Extend the fingerprinted RC4; testable two-item encounters, no promotion to ordinary pools."""
from pathlib import Path
import hashlib,json,shutil,subprocess,sys,runpy,importlib.util,xml.etree.ElementTree as ET
sys.dont_write_bytecode=True
R=Path(__file__).resolve().parents[1]
def main(out):
 out=Path(out).resolve();runpy.run_path(str(R/'scripts/build-revival-candidate.py'))['main'](out)
 assert hashlib.sha256((out/'REVIVAL-TRIAL.html').read_bytes()).hexdigest()=='8f04ce5c1b6e2f0a77e129cdc8e7773833b9b5fb406698553c01175a1f406d15'
 st=out/'stage'
 def patch(f,o,n,count=1):
  p=st/f;b=p.read_bytes();o=o.encode();assert b.count(o)==count,(f,o[:62],b.count(o));p.write_bytes(b.replace(o,n.encode()))
 for f,n in [('content.js',1),('package.json',1),('index.html',3)]:patch(f,'1.03.70-bone.rc4','1.03.70-bone.rc5',n)
 for f in ['revival-family.js','room-revival.js']:shutil.copyfile(R/'migration/candidates/revival'/f,st/f)
 patch('player-death.js','import {nativeAnimationState',"import {tryRoomRevival} from './room-revival.js';\nimport {nativeAnimationState")
 patch('player-death.js',"if(!d.sprite.playing){g.mode='dead';","if(!d.sprite.playing&&!tryRoomRevival(g)){g.mode='dead';")
 patch('game.js','import {beginPlayerDeath',"import {grantDeadCat,clampCatLives,noteRoom,stepRoomRevival} from './room-revival.js';\nimport {beginPlayerDeath")
 patch('game.js',"if(this.mode==='dying'){stepPlayerDeath","if(this.mode==='reviving'){stepRoomRevival(this,dt);return;}if(this.mode==='dying'){stepPlayerDeath")
 patch('game.js','this.roomId=0;this.room.visited=true;','this.previousRevivalRoom=0;this.arrivalDoor=-1;this.roomId=0;this.room.visited=true;')
 patch('game.js','if(room&&room.id!==this.roomId){this.roomId=room.id;','if(room&&room.id!==this.roomId){noteRoom(this,this.roomId,room);this.roomId=room.id;')
 patch('game.js','itemPickupExtras(this,id);if(id===541)','itemPickupExtras(this,id);if(id===81)grantDeadCat(this);if(id===541)')
 patch('game.js','if(!removeOrdinaryCopy(this.items,this.collectibleHistory,id,{index}))return false;','if(!removeOrdinaryCopy(this.items,this.collectibleHistory,id,{index}))return false;if(id===81)clampCatLives(this);')
 patch('game.js','return {mode:this.mode,deathFrame:','return {mode:this.mode,revival:{last:this.lastRevival??null,source:this.revivalPlayback?.source??null,room:this.previousRevivalRoom,door:this.arrivalDoor,phase:this.revivalPlayback?.slide.phase??null,tick:this.revivalPlayback?.slide.tick??null,pose:this.revivalPlayback?.pose??null,catLives:this.catLives||0,lives:(this.items[11]||0)+(this.catLives||0)},deathFrame:')
 patch('main.js',"game.mode=game.deathPlayback?'dying':'playing';","game.mode=game.deathPlayback?'dying':game.revivalPlayback?'reviving':'playing';")
 patch('render.js',"if(!game.deathPlayback&&p.invuln>0","if(!game.deathPlayback&&!game.revivalPlayback&&p.invuln>0")
 patch('render.js',"else if(p.luckyPoseEnd>game.time)","else if(game.revivalPlayback){const rv=game.revivalPlayback;this.actor('player',rv.slide.phase===4?'Pickup':'WalkDown',0,p.x,p.y,1,{sheets:{0:sheet},frame:rv.pose});if(rv.slide.phase===4){const a=sampleAnimationRoot(this.data.revivalPickupAnchor,rv.pose);if(a?.Visible){const row=this.data.items.find(x=>x.id===rv.source);this.actor('pedestal','PlayerPickupSparkle',0,p.x+a.XPosition,p.y+a.YPosition-4,1,{sheets:{1:row.icon},frame:rv.pose});}}}\n    else if(p.luckyPoseEnd>game.time)")
 patch('render.js',"if(game.player.pickupT>0&&game.player.sacrificeIcon)","if(!game.revivalPlayback&&game.player.pickupT>0&&game.player.sacrificeIcon)")
 patch('hud-canvas.js',"this.active(hud.active);this.hearts(game);","this.active(hud.active);this.hearts(game);const lives=(game.items[11]||0)+(game.catLives||0);if(lives>0)this.text('x'+lives,HUD_HEARTS_RIGHT+7,HUD_PAD+4,{font:'lua'});")
 patch('familiar-follow-runtime.js',"familiar.config?.mode!=='clearReward'","!['clearReward','reviveFollower'].includes(familiar.config?.mode)")
 patch('familiar-follow-runtime.js',"v.object.config?.mode==='clearReward'","['clearReward','reviveFollower'].includes(v.object.config?.mode)")
 patch('familiar-variants.js','8:1,10:33','11:41,81:40,8:1,10:33')
 patch('content.js','export const FAMILIARS={','export const FAMILIARS={\n  11:{kind:"oneUpFollower",mode:"reviveFollower",count:1},81:{kind:"deadCatFollower",mode:"reviveFollower",count:1},')
 patch('content.js','export const ITEMS={','export const ITEMS={\n  11:{en:"1up!",zh:"1UP!",desc:["A following extra life. Revive with full red health.","跟随你的额外生命。复活时回复红心。"]},81:{en:"Dead Cat",zh:"死猫",desc:["Nine lives. Reset red heart containers to one.","得到九条命，红心容器重置为一个。"]},')
 patch('game.js',"if(c.mode==='clearReward'){","if(c.mode==='reviveFollower'){f.nativeAnim=this.data.actors[f.kind].defaultAnimation;f.followTicks=(f.followTicks||0)+dt*30;while(f.followTicks+1e-9>=1){beginCommonFollow(this,f,parents.get(f)||this.player);finishCommonFollow(f);f.followTicks=Math.max(0,f.followTicks-1);}continue;}\n      if(c.mode==='clearReward'){")
 sys.path.insert(0,str(R/'scripts'));from collectible_sources import build,box_eligible_familiars
 spec=importlib.util.spec_from_file_location('local_art',R/'scripts/import-assets.py');imp=importlib.util.module_from_spec(spec);spec.loader.exec_module(imp);imp.OUT=st
 df=st/'assets/data.json';mf=st/'assets/SOURCE-MANIFEST.json';data=json.loads(df.read_bytes());m=json.loads(mf.read_bytes());data['revivalTrialIds']=[11,81];items,pools,*_=build(st,imp.SOURCE,imp.copy)
 rows=[v for v in items if v['id'] in data['revivalTrialIds']];assert len(rows)==2 and all(v['method']=='familiar' for v in rows);data['items']+=rows
 # Keep imported trial rows physically collectible but out of the ordinary draw fallback.
 metadata=imp.SOURCE/'repentance/resources-dlc3/items_metadata.xml'
 box=box_eligible_familiars(data['items'],metadata);assert 11 in box and 81 not in box
 keys=[k for k in data if 'box' in k.lower() and isinstance(data[k],list)];assert len(keys)==1,keys;data[keys[0]]=box
 player=ET.parse(imp.SOURCE/data['actors']['player']['source']);slot=next(n.get('Id') for n in player.findall('./Content/Nulls/Null') if n.get('Name')=='pickup item')
 track=player.find('./Animations/Animation[@Name="Pickup"]/NullAnimations/NullAnimation[@NullId="'+slot+'"]');data['revivalPickupAnchor']=[imp.attrs(f) for f in track.findall('Frame')]
 assert sum(f['Delay'] for f in data['revivalPickupAnchor'])==data['actors']['player']['animations']['Pickup']['length']==42
 sparkle=data['actors']['pedestal']['animations']['PlayerPickupSparkle'];assert sparkle['length']==36 and sparkle['loop'] and data['actors']['pedestal']['layers']['2']['Name']=='sparkle'
 cfg=ET.parse(imp.SOURCE/'repentance/resources-dlc3/entities2.xml').getroot()
 for var,key in [(40,'deadCatFollower'),(41,'oneUpFollower')]:
  node=next(n for n in cfg if n.get('id')=='3' and n.get('variant')==str(var));rel=node.get('anm2path');a=imp.actor(rel);a['defaultAnimation']=ET.parse(imp.SOURCE/a['source']).find('Animations').get('DefaultAnimation');assert a['defaultAnimation']=='Idle' and float(node.get('collisionDamage'))==0;data['actors'][key]=a
 roots=[imp.SOURCE/p for p in ('repentance/resources-dlc3','afterbirthp/resources','afterbirth/resources','graphics/resources','sfx/resources')]
 snd=next(n for root in roots[:2] for n in ET.parse(root/'sounds.xml').getroot().findall('sound') if n.get('id')=='1');keys=[]
 for i,sample in enumerate(snd.findall('sample')):
  rel=sample.get('path').replace(chr(92),'/');src=next(b/'sfx'/rel for b in roots if (b/'sfx'/rel).is_file());k='revival1up'+str(i);data['sounds'][k]=imp.copy(src);keys.append(k)
 assert keys;data['originalPickupSounds']['1']=keys
 known={r['source'] for r in m['files']};m['files'].extend(v for k,v in sorted(imp.RECORDS.items()) if k not in known)
 df.write_bytes(json.dumps(data,ensure_ascii=False,separators=(',',':')).encode());m['data_sha256']=hashlib.sha256(df.read_bytes()).hexdigest();mf.write_bytes(json.dumps(m,ensure_ascii=False,indent=2).encode())
 subprocess.run(['node','scripts/build-portable.mjs','--out',str(out/'REVIVAL-ROOM-TRIAL.html')],cwd=st,check=True)
if __name__=='__main__':main(sys.argv[1])
