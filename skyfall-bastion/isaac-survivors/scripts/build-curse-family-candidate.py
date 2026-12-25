"""Pinned parent and native streams; write the new local build only."""
from pathlib import Path
import importlib.util,sys,shutil,json,subprocess,xml.etree.ElementTree as ET
sys.dont_write_bytecode=True
R=Path(__file__).resolve().parents[1];P=R.parents[1]/'isaac-re-batch-mapfamily-proof02/candidate'
def load(n):
 s=importlib.util.spec_from_file_location(n,R/'scripts'/(n+'.py'));m=importlib.util.module_from_spec(s);s.loader.exec_module(m);return m
def rd(f):return json.loads(f.read_bytes())
def dump(v):return json.dumps(v,ensure_ascii=False,separators=(',',':'))
def main(o):
 o=Path(o).resolve();assert o.parent.parent==R.parents[1] and o.parent.name.startswith('isaac-re-') and not o.exists()
 b=load('build-sack-contact-candidate');assert b.sha(P/'MAP-FAMILY.html')=='dcdc47c399ec85171ada29ff104e3c258d2cca36efa914a25300b1fdeac72729' and b.tree(P/'stage')=='4541ce5eea6da748ec26f294c47a0b3e064e13051fa334096e88b7f1d503c312'
 raw=o.parent/'native' if (o.parent/'native').exists() else o.parent
 assert b.sha(raw/'curses-a.json')==b.sha(raw/'curses-b.json')=='08b11ae9a6a70c925d69d09bea76616cea9caf1ee6cb63c56460660f3d9e38e5'
 cap=rd(raw/'curses-a.json');rules={}
 for id,gate,old,new,calls,overlay in cap['producers']:
  if gate!=1 or old:continue
  rules[str(id)]={'mask':next(a[1] for a in calls if a[0]=='clear'),'soul':sum(a[1] for a in calls if a[0]=='soul'),'book':overlay[0][0] if overlay else None}
 o.mkdir();st=o/'stage';shutil.copytree(P/'stage',st)
 def patch(f,a,to,n=1):
  p=st/f;v=p.read_bytes();assert v.count(a.encode())==n,(f,a,v.count(a.encode()));p.write_bytes(v.replace(a.encode(),to.encode()))
 def prepend(f,s):p=st/f;p.write_bytes((s+'\n').encode()+p.read_bytes())
 for f,n in [('content.js',1),('index.html',3),('package.json',1)]:patch(f,'1.03.70-bone.rc21','1.03.70-bone.rc22',n)
 shutil.copyfile(R/'migration/candidates/curse-family/curse-runtime.js',st/'curse-runtime.js')
 (st/'curse-generated.js').write_bytes(('export const cursePrograms='+dump(rules)+';\n').encode())
 prepend('game.js',"import {buildFloorCurses,removeFloorCurse} from './curse-runtime.js';\nimport {cursePrograms} from './curse-generated.js';")
 patch('game.js','setupFloorFeatures(this);applyMapFloor(this);','setupFloorFeatures(this);buildFloorCurses(this);applyMapFloor(this);')
 patch('game.js','applyMapPickup(this,id);','if(cursePrograms[id])removeFloorCurse(this,cursePrograms[id].mask);applyMapPickup(this,id);')
 patch('item-costume-runtime.js','[3,6,179,212,310]','[3,6,179,212,260,310]')
 patch('content.js',' 164:{en:',""" 260:{en:'Black Candle',zh:'黑蜡烛',desc:['Grants a black heart, clears removable curses, blocks random floor curses and improves deal chance.','获得一颗黑心，清除可移除的诅咒，阻止随机楼层诅咒并提高交易房概率。']},
 164:{en:""")
 f='pocket-cards.js';prepend(f,"import {removeFloorCurse,floorCurse} from './curse-runtime.js';\nimport {cursePrograms} from './curse-generated.js';")
 patch(f,"20:{kind:'sun'},","20:{kind:'sun'},35:{kind:'dagaz'},")
 patch(f,"return ORDINARY_DRAW_IDS[g.rng.next()%ORDINARY_DRAW_IDS.length];","const ids=g.unlockedRoomRewards?.has(92)?ORDINARY_DRAW_IDS:ORDINARY_DRAW_IDS.filter(id=>id!==35);return ids[g.rng.next()%ids.length];")
 patch(f,"case 'sun':","case 'dagaz':removeFloorCurse(g,cursePrograms.dagaz.mask);g.changeHealth('soul',cursePrograms.dagaz.soul);return true;\n    case 'sun':")
 patch(f,"revealFloor(g,20);","revealFloor(g,20);removeFloorCurse(g,cursePrograms.sun.mask);")
 patch(f,"a.kind==='sun'&&(nearby||g.player.hp<g.stats.maxHp)","a.kind==='dagaz'&&((g.floorFeatures.curses&0xffffff7d)!==0||g.player.hp+g.player.soul<=2)||a.kind==='sun'&&(nearby||g.player.hp<g.stats.maxHp||(g.floorFeatures.nativeCurseMask&1))")
 patch(f,"  sun:['Heal red hearts; 100 damage to room enemies; reveal map.',","  dagaz:['Removes removable curses and grants one soul heart.','清除可移除的诅咒，获得一颗魂心。'],\n  sun:['Heal red hearts; 100 damage to room enemies; reveal map and clear Darkness.',")
 patch(f,'回满红心；对本房敌人造成 100 伤害；揭示地图。','回满红心；对本房敌人造成 100 伤害；揭示地图并清除黑暗诅咒。')
 f='hud-canvas.js';prepend(f,"import {curseBadges,floorCurse} from './curse-runtime.js';")
 patch(f,'  hearts(game){',"  hearts(game){\n    if(floorCurse(game,8)){this.sprite('uiHearts','CurseHeart',0,HUD_HEART_X,HUD_PAD+8);return;}")
 patch(f,'    const linked=new Set(Object.values(game.room.links));',"""    if(floorCurse(game,4)){const q=this.images[this.data.images.lostMap];if(q)this.ctx.drawImage(q,Math.round(x+(w-q.width)/2),Math.round(y+(h-q.height)/2));}else{
    const linked=new Set(Object.values(game.room.links));""")
 patch(f,'    mapBadges(game).forEach',"""    }
    const owned=mapBadges(game);curseBadges(game,owned.length).forEach((frame,i)=>this.sprite('mapItemBadges','curses',frame,x-12-(i+owned.length)*12,this.short?y+h-7:y+6));
    owned.forEach""")
 prepend('render.js',"import {floorCurse} from './curse-runtime.js';");patch('render.js',"'1':record?.icon","'1':floorCurse(game,64)?this.data.images.blindItem:record?.icon")
 prepend('hud.js',"import {floorCurse} from './curse-runtime.js';");patch('hud.js','export function nearbyItem(game){',"export function nearbyItem(game){\n  if(floorCurse(game,64))return null;")
 art=load('import-assets');art.OUT=st;roots=[art.SOURCE/q for q in ('repentance/resources-dlc3','afterbirthp/resources-dlc2','afterbirth/resources-dlc1','afterbirthp/resources','afterbirth/resources','graphics/resources')];art.ROOTS=roots
 df=st/'assets/data.json';mf=st/'assets/SOURCE-MANIFEST.json';d,m=rd(df),rd(mf)
 items,pools,*_=load('collectible_sources').build(st,art.SOURCE,lambda f:art.copy(f) if f.name.lower().startswith('collectibles_260_') else '')
 item=next(x for x in items if x['id']==260);assert item['icon'] and all(i['id']!=260 for i in d['items']);d['items'].append(item);d['items'].sort(key=lambda x:x['id']);assert item['name'][0]=='Black Candle'
 for name,rows in pools.items():
  rank={v['id']:i for i,v in enumerate(rows)}
  if name in d['donationRanks'] or 260 in rank:
   d['donationRanks'][name]=rank
   for x in d['donationPoolRows']:
    if x['pool']==name:x['rank']=rank[x['row']['id']]
   if 260 in rank:d['donationPoolRows'].append({'pool':name,'row':rows[rank[260]],'rank':rank[260],'achievement':136})
 node=next(x for x in ET.parse(roots[0]/'items.xml').getroot() if x.tag=='passive' and x.get('id')=='260');assert node.get('achievement')=='136' and node.get('blackhearts')=='2'
 cfg=ET.parse(roots[0]/'giantbook.xml').getroot();c=next(x for x in cfg if x.get('id')==str(rules['dagaz']['book']));assert c.get('gfx')=='Rune_04_Dagaz.png';colors={a.get('name'):[int(a.get(k))/255 for k in ('r','g','b','a')]+[0]*7 for a in c.findall('layer')};actor=d['actors']['cardBook']
 d['cardBooks']['35']=dict(entry=rules['dagaz']['book'],anim=c.get('anim'),sheet=art.copy(art.resolve(cfg.get('anm2root')+c.get('gfx'))),colors={i:colors[l['Name']] for i,l in actor['layers'].items() if l['Name'] in colors})
 assert len(d['cardBooks']['35']['colors'])==4
 for key,src in [('lostMap','gfx/ui/minimap_questionmark.png'),('blindItem','gfx/items/collectibles/questionmark.png')]:d['images'][key]=art.copy(art.resolve(src))
 cr=ET.parse(roots[0]/'costumes2.xml').getroot();c=next(x for x in cr if x.get('type')=='passive' and x.get('id')=='260');rel=cr.get('anm2root')[4:]+c.get('anm2path');a=art.actor(rel);d['actors']['costumeBlackCandle']=a;fp=art.resolve('gfx/'+rel);an=ET.parse(fp).getroot();assert not an.findall('.//NullAnimation');sp={x.get('Id'):x.get('Path').replace('\\','/') for x in an.findall('./Content/Spritesheets/Spritesheet')}
 co=d['itemCostumes'];co['records']['passive:260']=dict(root=cr.get('anm2root'),attributes=list(map(list,c.attrib.items())),actor='costumeBlackCandle',sheetPaths=sp);co['paths'].update({v:a['sheets'][i] for i,v in sp.items()});co['sources'].append(dict(source=a['source'],sha256=a['sha256']))
 df.write_bytes(dump(d).encode());m['data_sha256']=b.sha(df);m['files'] += [v for v in art.RECORDS.values() if v not in m['files']];mf.write_bytes(json.dumps(m,ensure_ascii=False,indent=2).encode())
 subprocess.run(['node','scripts/build-portable.mjs','--out',str(o/'CURSE-FAMILY.html')],cwd=st,check=True)
if __name__=='__main__':main(sys.argv[1])
