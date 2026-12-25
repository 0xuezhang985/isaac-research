"""Replay RC3, bind actual player ANM2/SFX to the terminal-hit gateway, build isolated RC4."""
from pathlib import Path
import sys, hashlib, json, runpy, shutil, subprocess, itertools, xml.etree.ElementTree as ET
sys.dont_write_bytecode=True
R=Path(__file__).resolve().parents[1]
def sha(b):return hashlib.sha256(b).hexdigest()
def main(out):
 out=Path(out).resolve()
 runpy.run_path(str(R/'scripts/build-eternal-hit-candidate.py'))['main'](out)
 assert sha((out/'ETERNAL-HIT-TRIAL.html').read_bytes())=='122ee8f99f6a2bb0d30a3aa337503dc02e427d887dd86b04f94b0a521625cbe0'
 st=out/'stage'
 def patch(file,old,new,n=1):
  p=st/file;b=p.read_bytes();o=old.encode();assert b.count(o)==n,(file,old,b.count(o));p.write_bytes(b.replace(o,new.encode()))
 for file,n in [('content.js',1),('package.json',1),('index.html',3)]:patch(file,'1.03.70-bone.rc3','1.03.70-bone.rc4',n)
 shutil.copyfile(R/'migration/candidates/revival/player-death.js',st/'player-death.js')
 patch('game.js',"import {settledEternalHit}","import {beginPlayerDeath,stepPlayerDeath} from './player-death.js';\nimport {settledEternalHit}")
 patch('game.js',"this.mode='dead';this.event('death');","beginPlayerDeath(this);")
 patch('game.js',"step(dt,input={}){","step(dt,input={}){\n    if(this.mode==='dying'){stepPlayerDeath(this,dt);return;}")
 patch('game.js',"return {mode:this.mode,pocketCard:","return {mode:this.mode,deathFrame:this.deathPlayback?.sprite.frame??null,pocketCard:")
 patch('render.js',"if(game.mode==='dead')this.actor('player','Death',this.clock%2,p.x,p.y,1,{sheet});","if(game.deathPlayback)this.actor('player','Death',0,p.x,p.y,1,{sheets:{0:sheet},frame:Math.floor(game.deathPlayback.sprite.frame)});")
 patch('render.js',"if(p.invuln>0&&Math.floor(this.clock*12)%2)","if(!game.deathPlayback&&p.invuln>0&&Math.floor(this.clock*12)%2)")
 patch('render.js',"if(game.mode!=='dead'&&game.shadowRemaining","if(!game.deathPlayback&&game.shadowRemaining")
 patch('render.js',"if(p.charge>0){c.fillStyle","if(!game.deathPlayback&&p.charge>0){c.fillStyle")
 patch('render.js',"if(Math.hypot(e.x-game.player.x,e.y-game.player.y)<650)this.onSound","if(e.kind!=='death'&&Math.hypot(e.x-game.player.x,e.y-game.player.y)<650)this.onSound")
 patch('main.js',"else if(screen==='paused'){game.mode='playing';","else if(screen==='paused'){game.mode=game.deathPlayback?'dying':'playing';")
 packs=R.parents[1]/'isaac-re-analysis/resource_work/all_assets_by_pack';df=st/'assets/data.json';mf=st/'assets/SOURCE-MANIFEST.json'
 d=json.loads(df.read_bytes());m=json.loads(mf.read_bytes());p=d['actors']['player'];src=packs/p['source'];assert sha(src.read_bytes())==p['sha256'];a=ET.parse(src).find('./Animations/Animation[@Name="Death"]')
 def tracks(tag):return [list(itertools.accumulate(int(f.get('Delay')) for f in t.findall('Frame'))) for t in a.findall(tag)]
 death=dict(length=int(a.get('FrameNum')),loop=a.get('Loop')=='true',events=[{k:int(t.get(k)) for k in ('EventId','AtFrame')} for t in a.findall('./Triggers/Trigger')],layerEnds=tracks('./LayerAnimations/LayerAnimation'),nullEnds=tracks('./NullAnimations/NullAnimation'))
 assert (death['length'],death['events'],death['loop'])==(57,[dict(EventId=2,AtFrame=8)],False);d['playerDeathAnimation']={'Death':death}
 roots=[packs/p for p in ['repentance/resources-dlc3','afterbirthp/resources','afterbirth/resources','graphics/resources','sfx/resources']]
 banks=[{int(x.get('id')):x for x in ET.parse(b/'sounds.xml').getroot().findall('sound')} for b in roots[:2]]
 samples=next(bank[217] for bank in banks if 217 in bank).findall('sample');assert len(samples)==3
 soundKeys=[];known={f['source']:f for f in m['files']}
 for i,sample in enumerate(samples):
  rel=sample.get('path').replace(chr(92),'/');src=next(b/'sfx'/rel for b in roots if (b/'sfx'/rel).is_file());name=src.relative_to(packs).as_posix();data=src.read_bytes();h=sha(data)
  if name not in known:
   dest='assets/'+h[:12]+'-'+src.name.lower().replace(' ','_');(st/dest).write_bytes(data);entry=dict(source=name,output=dest,sha256=h,bytes=len(data));m['files'].append(entry);known[name]=entry
  e=known[name];assert sha((st/e['output']).read_bytes())==h;key='deathSfx217_'+str(i);d['sounds'][key]=e['output'];soundKeys.append(key)
 d['originalPickupSounds']['217']=soundKeys;df.write_bytes(json.dumps(d,ensure_ascii=False,separators=(',',':')).encode());m['data_sha256']=sha(df.read_bytes());mf.write_bytes(json.dumps(m,ensure_ascii=False,indent=2).encode())
 subprocess.run(['node','scripts/build-portable.mjs','--out',str(out/'REVIVAL-TRIAL.html')],cwd=st,check=True)
if __name__=='__main__':main(sys.argv[1])
