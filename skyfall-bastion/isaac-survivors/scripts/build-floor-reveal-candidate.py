"""Build private independent RC10 from the frozen RC9. No writes to any prior stage."""
from pathlib import Path
import hashlib,json,shutil,subprocess,sys,xml.etree.ElementTree as ET,importlib.util
sys.dont_write_bytecode=True
R=Path(__file__).resolve().parents[1];PREV=R.parents[1]/'isaac-re-batch-sackcontact-proof02/candidate'
def module(name,path):
 s=importlib.util.spec_from_file_location(name,path);m=importlib.util.module_from_spec(s);s.loader.exec_module(m);return m
def main(dest):
 base=module('prev',R/'scripts/build-sack-contact-candidate.py')
 assert base.tree(PREV/'stage')=='a4ed89bc407d53703445f33bbda99de6100ff22e3315b27e3978cc6862373111' and base.sha(PREV/'SACK-CONTACT-TRIAL.html')=='4abd7937f2c8c4541db362b5c9dc18b5276e1c67598c44358bd487978775829d'
 dest=Path(dest).resolve();db=json.loads((dest.parent/'native/index-a.json').read_bytes());assert sorted(int(k) for k,v in db.items() if 'world' in v['calls'].values())==[20,22,36]
 dest.mkdir(exist_ok=False);st=dest/'stage';shutil.copytree(PREV/'stage',st)
 def patch(f,old,new,n=1):
  p=st/f;b=p.read_bytes();assert b.count(old.encode())==n,(f,old[:70]);p.write_bytes(b.replace(old.encode(),new.encode()))
 for f,n in [('content.js',1),('package.json',1),('index.html',3)]:patch(f,'1.03.70-bone.rc9','1.03.70-bone.rc10',n)
 shutil.copyfile(R/'migration/candidates/floor-reveal/floor-reveal.js',st/'floor-reveal.js')
 pure={int(k):v['purePlan'] for k,v in db.items() if v.get('purePlan')}
 # Ordinary game card metadata remains authoritative for availability, not the set of QA witnesses.
 import xml.etree.ElementTree as X
 source=R.parents[1]/'isaac-re-analysis/resource_work/all_assets_by_pack/repentance/resources-dlc3'
 pocket={int(n.get('id')):n for n in X.parse(source/'pocketitems.xml').getroot() if n.tag in ('card','rune') and n.get('id')}
 rows={}
 for key,row in db.items():
  ops=[v for _,v in sorted(row['calls'].items(),key=lambda x:int(x[0],16)) if v in ('world','secrets')]
  if not ops:continue
  card=int(key);purePlan=pure.get(card);assert purePlan or card==20,'Composite producer must already have a verified runtime'
  if purePlan:assert ops==[v[0] for v in purePlan if v[0]!='overlay']
  rows[card]={'passes':[v=='secrets' for v in ops],'pure':bool(purePlan),'achievement':int(pocket[card].get('achievement','0')),'overlay':next((v[1:] for v in (purePlan or []) if v[0]=='overlay'),None)}
 assert set(pure)=={22,36} and rows[36]['overlay']==[24,4,0]
 (st/'floor-reveal-generated.js').write_bytes(('// Generated from the pinned executable and shipped pocket configuration.\nexport const FLOOR_CARD_RULES='+json.dumps(rows,separators=(',',':'))+';\nexport const GENERATED_MAP_CARDS=Object.fromEntries(Object.entries(FLOOR_CARD_RULES).filter(([,r])=>r.pure).map(([id,r])=>[id,{kind:r.passes.includes(true)?"mapRune":"mapWorld",card:Number(id)}]));\n').encode())
 patch('pocket-cards.js','import {CARD_CATALOG}',"import {FLOOR_CARD_RULES,GENERATED_MAP_CARDS} from './floor-reveal-generated.js';\nimport {revealFloor,needsReveal,startCardBook} from './floor-reveal.js';\nimport {CARD_CATALOG}")
 patch('pocket-cards.js',"20:{kind:'sun'}","20:{kind:'sun'},...GENERATED_MAP_CARDS")
 patch('pocket-cards.js','return PLAYABLE_CARD_IDS[g.rng.next()%PLAYABLE_CARD_IDS.length];','return ORDINARY_DRAW_IDS[g.rng.next()%ORDINARY_DRAW_IDS.length];')
 patch('pocket-cards.js','export function drawPocketCard','const ORDINARY_DRAW_IDS=PLAYABLE_CARD_IDS.filter(id=>!(FLOOR_CARD_RULES[id]?.pure&&FLOOR_CARD_RULES[id].achievement>0)); // never assume Ansuz unlocked\nexport function drawPocketCard')
 patch('pocket-cards.js',"  g.event('cardUse',","  startCardBook(g,id);g.event('cardUse',")
 patch('pocket-cards.js',"    case 'sun':","    case 'mapWorld':case 'mapRune':revealFloor(g,a.card);return true;\n    case 'sun':")
 patch('pocket-cards.js','for(const r of g.rooms)r.cardRevealed=true;','revealFloor(g,20);')
 patch('pocket-cards.js',"a.kind==='cards'||","((a.kind==='mapWorld'||a.kind==='mapRune')&&needsReveal(g,a.card))||a.kind==='cards'||")
 patch('pocket-cards.js','const pocketDescriptions={',"const pocketDescriptions={\n  mapWorld:['Reveal the floor, except super- and ultra-secret rooms. Doors stay locked.','揭示本层地图，不显示超级隐藏房和究极隐藏房；不会开门。'],\n  mapRune:['Reveal the floor and mark super-secret rooms, but not ultra-secret rooms.','揭示本层地图，也标记超级隐藏房；不揭示究极隐藏房。'],")
 p=st/'hud-canvas.js';p.write_bytes(b"import {roomOnMap,cardBookFrame} from './floor-reveal.js';\n"+p.read_bytes())
 patch('hud-canvas.js','!current&&!r.visited&&!r.cardRevealed&&!linked.has(r.id)','!roomOnMap(r,current,linked.has(r.id))')
 patch('hud-canvas.js',"const icons={boss:","const icons={secret:'IconSecretRoom',superSecret:'IconSuperSecretRoom',ultraSecret:'IconUltraSecretRoom',boss:")
 patch('hud-canvas.js','this.trinketBadge(game);if(!item)this.pocket(hud.pocket,right);',"""this.trinketBadge(game);if(!item)this.pocket(hud.pocket,right);
    const book=cardBookFrame(game);if(book){const cfg=this.data.cardBooks[book.id];this.renderer.actor('cardBook',cfg.anim,0,this.width/2,this.height/2,1,{frame:book.frame,ctx:this.ctx,sheets:{0:cfg.sheet},layerColors:cfg.colors,strict:true});}""")
 witness=next(v for v in json.loads((R/'qa/sack-contact-rc9/frontier.json').read_bytes())['testedCards'] if v['id']==22)['source']
 assert witness['sub']==1 and witness['index']==0
 patch('game.js',"'sack+practice'].includes(trialItem)","'sack+practice','map+sack'].includes(trialItem)")
 patch('main.js','new Set([...Object.values(data.images),','new Set([...Object.values(data.cardBooks).map(b=>b.sheet),...Object.values(data.images),')
 patch('main.js',"of [['sack+practice'","of [['map+sack','World card from a sack','从福袋拾取世界牌'],['sack+practice'")
 patch('game.js',"if(this.floor===1&&this.trialItem==='sack+practice')",f"if(this.floor===1&&this.trialItem==='map+sack'){{const room=this.rooms[0];createRewardSack(this,{{variant:69,subtype:0,seed:{witness['seed']}}},this.player,{{kind:'practice'}},{{room,x:W/2+82,y:H/2}},true);}}else if(this.floor===1&&this.trialItem==='sack+practice')")
 p=st/'game.js';p.write_bytes(b"import {cardBookFrame} from './floor-reveal.js';\n"+p.read_bytes())
 patch('game.js','kind,rocks,bombLayout:',"kind,rocks,get cardRevealed(){return !!((this.displayFlags??0)&5);},bombLayout:")
 patch('game.js','this.time+=dt;this.floorTime+=dt;','this.time+=dt;if(this.cardBook&&!cardBookFrame(this))this.cardBook=null;this.floorTime+=dt;')
 patch('game.js','this.rooms=positions.map','this.cardBook=null;this.rooms=positions.map')
 patch('game.js','floorFeatures:{...this.floorFeatures},','floorFeatures:{...this.floorFeatures},cardBook:cardBookFrame(this),mapRooms:this.rooms.map(r=>({id:r.id,kind:r.kind,flags:r.displayFlags??0,visited:r.visited,sealed:r.sealed??null})),')
 # Import the shared ANM and only the three configured graphic overrides. No generated art.
 sys.path.insert(0,str(R/'scripts'));imp=module('local_art',R/'scripts/import-assets.py');imp.OUT=st
 roots=[imp.SOURCE/q for q in ('repentance/resources-dlc3','afterbirthp/resources-dlc2','afterbirth/resources-dlc1','afterbirthp/resources','afterbirth/resources','graphics/resources')];imp.ROOTS=roots
 df=st/'assets/data.json';mf=st/'assets/SOURCE-MANIFEST.json';d=json.loads(df.read_bytes());m=json.loads(mf.read_bytes())
 cfg=ET.parse(roots[0]/'giantbook.xml').getroot();actor=imp.actor('ui/giantbook/GiantBook.anm2');d['actors']['cardBook']=actor;d['cardBooks']={}
 for card,bid in [(20,5),(36,24),(37,25)]:
  n=next(a for a in cfg if a.get('id')==str(bid));assert n.get('anm2').lower()=='giantbook.anm2' and n.get('anim') in actor['animations']
  colors={};cs={x.get('name'):[int(x.get(k))/255 for k in ('r','g','b','a')]+[0]*7 for x in n.findall('layer')}
  for i,l in actor['layers'].items():
   if l['Name'] in cs:colors[i]=cs[l['Name']]
  assert len(colors)==4
  src=next(p/cfg.get('anm2root')/n.get('gfx') for p in roots if (p/cfg.get('anm2root')/n.get('gfx')).is_file())
  d['cardBooks'][str(card)]={'entry':bid,'anim':n.get('anim'),'sheet':imp.copy(src),'colors':colors}
 known={x['source'] for x in m['files']};m['files'].extend(v for k,v in sorted(imp.RECORDS.items()) if k not in known)
 df.write_bytes(json.dumps(d,ensure_ascii=False,separators=(',',':')).encode());m['data_sha256']=base.sha(df);mf.write_bytes(json.dumps(m,ensure_ascii=False,indent=2).encode())
 subprocess.run(['node','scripts/build-portable.mjs','--out',str(dest/'FLOOR-REVEAL-TRIAL.html')],cwd=st,check=True)
if __name__=='__main__':main(sys.argv[1])
