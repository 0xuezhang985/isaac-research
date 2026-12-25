"""Extend the verified RC2 in a new private output; never change older releases/inputs."""
from pathlib import Path
import hashlib,sys,subprocess,shutil,runpy,json,importlib.util,xml.etree.ElementTree as ET
sys.dont_write_bytecode=True
R=Path(__file__).resolve().parents[1]
def main(out):
 out=Path(out).resolve()
 runpy.run_path(str(R/'scripts/build-mixed-grants-candidate.py'))['main'](out)
 assert hashlib.sha256((out/'MIXED-GRANTS-TRIAL.html').read_bytes()).hexdigest()=='7dbb184827369ba94597383f27223aef3e8162bd304a5753ce05bf968bc0ae34'
 stage=out/'stage'
 def patch(file,old,new,count=1):
  p=stage/file;b=p.read_bytes();old=old.encode();assert b.count(old)==count,(file,old[:64],b.count(old));p.write_bytes(b.replace(old,new.encode()))
 for file,n in [('content.js',1),('package.json',1),('index.html',3)]:patch(file,'1.03.70-bone.rc2','1.03.70-bone.rc3',n)
 shutil.copyfile(R/'migration/candidates/eternal-hit/eternal-hit.js',stage/'eternal-hit.js')
 shutil.copyfile(R/'migration/candidates/eternal-hit/eternal-reward.js',stage/'eternal-reward.js')
 patch('game.js',"import {grantMarrow}","import {grantEternal} from './eternal-reward.js';\nimport {grantMarrow}")
 patch('game.js',"changeHealth(operation,amount){","changeHealth(operation,amount){if(operation==='eternal'&&amount===1){grantEternal(this);return;}")
 patch('item-effects.js',"g.player.eternal=(g.player.eternal||0)+reward.eternal","g.changeHealth('eternal',reward.eternal)")
 patch('item-effects.js','601:{eternal:1}','179:{eternal:1},601:{eternal:1}')
 patch('native-flight.js','[82, 159, 184','[82, 159, 179, 184')
 patch('item-costume-runtime.js','[3,6,310]','[3,6,179,310]')
 patch('heart-pickup-runtime.js',"if(g.player.eternal){g.changeHealth('max',2);g.changeHealth('red',2);g.player.eternal=0;}else g.player.eternal=1;","g.changeHealth('eternal',1);")
 patch('active-items.js',"Object.freeze({65:30","Object.freeze({146:30,65:30")
 patch('active-effects.js',"  357:","  146: [{kind:'heal',pool:'eternal',amount:1}],\n  357:")
 patch('content.js','export const ITEMS={','export const ITEMS={\n  146:{en:"Prayer Card",zh:"祈祷卡",desc:["Q: gain an eternal heart. Two make a red container. 30 s cooldown.","Q：获得一颗永恒心，两颗合成一个红心容器。冷却 30 秒。"]},')
 patch('content.js','export const ITEMS={','export const ITEMS={\n  179:{en:"Fate",zh:"命运",desc:["Gain flight and an eternal heart.","获得飞行能力和一颗永恒心。"]},')
 # Reuse the canonical source/pool lookup. Only local original art is staged.
 sys.path.insert(0,str(R/'scripts'));from collectible_sources import build
 packs=R.parents[1]/'isaac-re-analysis/resource_work/all_assets_by_pack';df=stage/'assets/data.json';mf=stage/'assets/SOURCE-MANIFEST.json'
 d=json.loads(df.read_bytes());m=json.loads(mf.read_bytes());known={r['source']:r['output'] for r in m['files']}
 def icon(p):
  k=p.relative_to(packs).as_posix()
  if k in known:return known[k]
  data=p.read_bytes();h=hashlib.sha256(data).hexdigest();dst='assets/'+h[:12]+'-'+p.name.lower().replace(' ','_');(stage/dst).write_bytes(data)
  m['files'].append(dict(source=k,output=dst,sha256=h,bytes=len(data)));known[k]=dst;return dst
 items,pools,*_=build(stage,packs,icon);rows=[r for r in items if r['id'] in (146,179)];assert {r['id']:r['method'] for r in rows}=={146:'active',179:'passive'} and len(d['items'])==190
 d['items']+=rows
 for k in d['pools']:d['pools'][k]+=[r for r in pools[k] if r['id'] in (146,179)]
 assert any(r['id']==146 for r in d['pools']['treasure'])
 assert any(r['id']==179 for rs in d['pools'].values() for r in rs)
 spec=importlib.util.spec_from_file_location('costume_assets',R/'scripts/import-assets.py');imp=importlib.util.module_from_spec(spec);spec.loader.exec_module(imp);imp.OUT=stage;imp.copy=icon
 cfg=packs/'afterbirthp/resources/costumes2.xml';root=ET.parse(cfg).getroot();c=d['itemCostumes']
 assert hashlib.sha256(cfg.read_bytes()).hexdigest()==c['configSha256']
 node=next(n for n in root if n.get('type')=='passive' and n.get('id')=='179')
 assert node.get('isFlying')=='true';rel=root.get('anm2root')[4:]+node.get('anm2path');src=imp.resolve('gfx/'+rel);anm=ET.parse(src).getroot()
 assert not anm.findall('.//NullAnimation');actor=imp.actor(rel);assert set(actor['animations'])=={'WalkDown','WalkLeft','WalkRight','WalkUp'}
 d['actors']['costumeFate']=actor;sheets={}
 for sheet in anm.findall('./Content/Spritesheets/Spritesheet'):
  slot=sheet.get('Id');name=sheet.get('Path').replace(chr(92),'/');sheets[slot]=name;c['paths'][name]=actor['sheets'][slot]
  for suffix in ['white','black','blue','red','green','grey']:
   base=Path(name);alt=base.with_name(base.stem+'_'+suffix+base.suffix).as_posix()
   source=next((p for p in [src.parent/alt,*[r/'gfx'/alt for r in imp.ROOTS]] if p.is_file()),None)
   if source:c['paths'][alt]=icon(source)
 c['records']['passive:179']=dict(root=root.get('anm2root'),attributes=list(map(list,node.attrib.items())),actor='costumeFate',sheetPaths=sheets)
 c['sources'].append(dict(source=src.relative_to(packs).as_posix(),sha256=hashlib.sha256(src.read_bytes()).hexdigest()))
 for i,key in enumerate(sorted(set(c['paths'].values())-set(d['images'].values()))):d['images']['rc3FateSheet'+str(i)]=key
 df.write_bytes(json.dumps(d,ensure_ascii=False,separators=(',',':')).encode());m['data_sha256']=hashlib.sha256(df.read_bytes()).hexdigest();mf.write_bytes(json.dumps(m,ensure_ascii=False,indent=2).encode())
 patch('game.js',"import {settledBoneHit} from './bone-health.js';","import {settledEternalHit} from './eternal-hit.js';")
 patch('game.js',"this.player.bone?settledBoneHit(this.health,units,!!(flags&DAMAGE_FLAGS.RED_HEARTS)):null;",
       "(this.player.bone||this.player.eternal)?settledEternalHit(this.health,units,!!(flags&DAMAGE_FLAGS.RED_HEARTS),this.player.eternal||0):null;if(mixed)this.player.eternal=mixed.eternal;")
 subprocess.run(['node','scripts/build-portable.mjs','--out',str(out/'ETERNAL-HIT-TRIAL.html')],cwd=stage,check=True)
if __name__=='__main__':main(sys.argv[1])
