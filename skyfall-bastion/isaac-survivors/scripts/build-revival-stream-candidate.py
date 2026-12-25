"""Rebuild pinned RC5 and add two native stream banks; trial-only until run seed/whole lifecycle parity."""
from pathlib import Path
import hashlib,json,shutil,subprocess,sys,runpy,importlib.util,xml.etree.ElementTree as ET
sys.dont_write_bytecode=True
R=Path(__file__).resolve().parents[1]
def sha(p):return hashlib.sha256(p.read_bytes()).hexdigest()
def main(out):
 out=Path(out).resolve();runpy.run_path(str(R/'scripts/build-revival-room-candidate.py'))['main'](out)
 assert sha(out/'REVIVAL-ROOM-TRIAL.html')=='57e73828979b4a8b628307c7c29eaf9a5899843af7c541babd11223b40851c05'
 st=out/'stage'
 def patch(f,old,new,n=1):
  p=st/f;b=p.read_bytes();o=old.encode();assert b.count(o)==n,(f,old,b.count(o));p.write_bytes(b.replace(o,new.encode()))
 for f,n in [('content.js',1),('package.json',1),('index.html',3)]:patch(f,'1.03.70-bone.rc5','1.03.70-bone.rc6',n)
 shutil.copyfile(R/'migration/candidates/revival-stream/player-item-streams.js',st/'player-item-streams.js')
 patch('game.js','import {grantDeadCat',"import {createPlayerItemStreams} from './player-item-streams.js';\nimport {grantDeadCat")
 patch('game.js','this.data=data;this.seed=seed>>>0;','this.data=data;this.seed=seed>>>0;this.playerItemStreams=createPlayerItemStreams(this.seed||1,data.playerItemStreamCounts);')
 patch('room-revival.js','import {ordinaryRebuild',"import {commitPersonalRevivalStreams} from './player-item-streams.js';\nimport {ordinaryRebuild")
 patch('room-revival.js','!g.items[11]&&!g.items[81]','!g.items[11]&&!g.items[81]&&!g.items[212]')
 patch('room-revival.js','hero,0);if(![11,81]','hero,g.playerItemStreams.collectibles[212]);if(![11,81,212]')
 patch('room-revival.js','g.deathPlayback=null;', 'commitPersonalRevivalStreams(g.playerItemStreams);g.deathPlayback=null;')
 patch('game.js','lives:(this.items[11]||0)+(this.catLives||0)','lives:(this.items[11]||0)+(this.catLives||0)+(this.items[212]||0)')
 patch('hud-canvas.js',"const lives=(game.items[11]||0)+(game.catLives||0);if(lives>0)this.text('x'+lives,","const uncertain=game.items[212]||0,lives=(game.items[11]||0)+(game.catLives||0)+uncertain;if(lives>0)this.text('x'+lives+(uncertain?'?':''),")
 patch('content.js','export const ITEMS={','export const ITEMS={\n  212:{en:"Guppy\'s Collar",zh:"嗝屁猫的项圈",desc:["Chance to revive with half a heart. The collar is kept.","有机会以半颗心复活；项圈不会消耗。"]},')
 patch('item-costume-runtime.js','[3,6,179,310]','[3,6,179,212,310]')
 sys.path.insert(0,str(R/'scripts'));from collectible_sources import build
 spec=importlib.util.spec_from_file_location('stream_art',R/'scripts/import-assets.py');imp=importlib.util.module_from_spec(spec);spec.loader.exec_module(imp);imp.OUT=st;packs=imp.SOURCE
 df=st/'assets/data.json';mf=st/'assets/SOURCE-MANIFEST.json';d=json.loads(df.read_bytes());m=json.loads(mf.read_bytes());known={row['source']:row['output'] for row in m['files']};copy=imp.copy
 def icon(p):
  key=p.relative_to(packs).as_posix()
  if key not in known:known[key]=copy(p)
  return known[key]
 imp.copy=icon;items,_,xml,*_=build(st,packs,icon);row=next(v for v in items if v['id']==212);assert row['method']=='passive'
 xmlroot=ET.parse(xml).getroot();d['playerItemStreamCounts']=[1+max(int(n.get('id')) for n in xmlroot if n.tag in tags and n.get('id')) for tags in [('passive','active','familiar'),('trinket',)]]
 assert d['playerItemStreamCounts']==[733,190] and not any(v['id']==212 for v in d['items'])
 d['items'].append(row);d['revivalTrialIds'].append(212);assert not any(v['id'] in d['revivalTrialIds'] for vs in d['pools'].values() for v in vs)
 c=d['itemCostumes'];cfg=packs/'afterbirthp/resources/costumes2.xml';assert sha(cfg)==c['configSha256'];root=ET.parse(cfg).getroot()
 node=next(n for n in root if n.get('type')=='passive' and n.get('id')=='212');rel=root.get('anm2root')[4:]+node.get('anm2path');src=imp.resolve('gfx/'+rel);anm=ET.parse(src).getroot()
 assert not anm.findall('.//NullAnimation')
 actor=imp.actor(rel);d['actors']['costumeCollar']=actor;sheets={}
 for sheet in anm.findall('./Content/Spritesheets/Spritesheet'):
  slot=sheet.get('Id');name=sheet.get('Path').replace(chr(92),'/');sheets[slot]=name;c['paths'][name]=actor['sheets'][slot]
  for suffix in ('white','black','blue','red','green','grey'):
   base=Path(name);alt=base.with_name(base.stem+'_'+suffix+base.suffix).as_posix()
   other=next((p for p in [src.parent/alt,*[rt/'gfx'/alt for rt in imp.ROOTS]] if p.is_file()),None)
   if other:c['paths'][alt]=icon(other)
 c['records']['passive:212']=dict(root=root.get('anm2root'),attributes=list(map(list,node.attrib.items())),actor='costumeCollar',sheetPaths=sheets)
 c['sources'].append(dict(source=src.relative_to(packs).as_posix(),sha256=sha(src)))
 for i,key in enumerate(sorted(set(c['paths'].values())-set(d['images'].values()))):d['images']['rc6CollarSheet'+str(i)]=key
 m['files'].extend(v for k,v in sorted(imp.RECORDS.items()) if not any(row['source']==k for row in m['files']))
 df.write_bytes(json.dumps(d,ensure_ascii=False,separators=(',',':')).encode());m['data_sha256']=sha(df);mf.write_bytes(json.dumps(m,ensure_ascii=False,indent=2).encode())
 subprocess.run(['node','scripts/build-portable.mjs','--out',str(out/'PLAYER-STREAM-TRIAL.html')],cwd=st,check=True)
if __name__=='__main__':main(sys.argv[1])
