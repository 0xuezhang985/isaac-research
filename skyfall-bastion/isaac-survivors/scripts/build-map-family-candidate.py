"""Build a new private independent candidate from pinned inputs, never in the installed game."""
from pathlib import Path
import importlib.util,json,shutil,subprocess,sys,xml.etree.ElementTree as ET
sys.dont_write_bytecode=True
R=Path(__file__).resolve().parents[1];P=R.parents[1]/'isaac-re-batch-candles-proof02/candidate'
def load(n):
 s=importlib.util.spec_from_file_location(n,R/'scripts'/(n+'.py'));m=importlib.util.module_from_spec(s);s.loader.exec_module(m);return m
def read(p):return json.loads(p.read_bytes())
def dump(v):return json.dumps(v,ensure_ascii=False,separators=(',',':'))
def build(out):
 out=Path(out).resolve();assert out.parent.parent==R.parents[1] and out.parent.name.startswith('isaac-re-') and not out.exists()
 base=load('build-sack-contact-candidate');assert base.sha(P/'CANDLE-FAMILY.html')=='721c92fe1fdb4ef6e20a477d17279beb3e508284fc57f07b8c24f429ca5835ba' and base.tree(P/'stage')=='b93447e4f5f26effeeb15c5f356c756e6e2a76341ccc24d039da90ae538e7c7c'
 raw=out.parent/'native' if (out.parent/'native').exists() else out.parent
 assert base.sha(raw/'maps-a.json')==base.sha(raw/'maps-b.json')=='3d6cbe0e27f3f2db46eb7336a9ffb064b4292ddd6416277b4b347f8aa1d3b6b7'
 cap=read(raw/'maps-a.json');programs=cap['family'];rules={}
 for row in cap['rows']:
  if row[0]=='pickup' and len(row[9])==1 and row[6]==list(range(32)) and not any(row[7]) and row[8]==0:
   rules[row[9][0]]={'types':row[10],'stage':row[11]}
 assert set(rules)=={op for ops in programs.values() for op in ops}
 out.mkdir();st=out/'stage';shutil.copytree(P/'stage',st)
 def patch(f,a,b,n=1):
  p=st/f;v=p.read_bytes();assert v.count(a.encode())==n,(f,a,v.count(a.encode()));p.write_bytes(v.replace(a.encode(),b.encode()))
 def prepend(f,line):
  p=st/f;p.write_bytes((line+'\n').encode()+p.read_bytes())
 for f,n in [('content.js',1),('index.html',3),('package.json',1)]:patch(f,'1.03.70-bone.rc20','1.03.70-bone.rc21',n)
 (st/'map-family-generated.js').write_bytes(('export const mapPrograms='+dump(programs)+';\nexport const mapPasses='+dump(rules)+';\n').encode())
 shutil.copyfile(R/'migration/candidates/map-family/map-runtime.js',st/'map-runtime.js')
 art=load('import-assets');art.OUT=st;xml=art.SOURCE/'repentance/resources-dlc3';art.ROOTS=[xml,*art.ROOTS]
 nodes={x.get('id'):x for x in ET.parse(xml/'items.xml').getroot() if x.tag=='passive'}
 def strings(p):
  tree=ET.parse(p).getroot();langs={x.get('name'):int(x.get('index'))-1 for x in tree.iter('language')}
  keys={nodes[str(i)].get('name')[1:] for i in programs}|{'CAINS_EYE_NAME'}
  return {x.get('name'):[x.findall('string')[langs[l]].text for l in ['English','Chinese (Simple)']] for x in tree.iter('key') if x.get('name') in keys}
 # Use the same base string table as collectible_sources, not a partial DLC override.
 loc=strings(next(p/'stringtable.sta' for p in art.ROOTS[1:] if (p/'stringtable.sta').is_file()))
 labels={'icons':['Shows special room icons, not the layout or secret rooms.','显示特殊房间图标，不揭示布局或隐藏房间。'],'outline':['Reveals the floor layout except secret rooms, without identifying special rooms.','显示隐藏房间以外的楼层布局，不标明特殊房间。'],'secrets':['Marks secret and super secret rooms without opening their doors.','标记隐藏和超级隐藏房间，不打开入口。']}
 entries={}
 for i,ops in programs.items():
  en,zh=loc[nodes[i].get('name')[1:]];desc=labels[ops[0]] if len(ops)==1 else ['Combines the map, compass and blue map; ultra secret rooms stay hidden.','结合地图、指南针和蓝地图的效果；不揭示究极隐藏房间。']
  entries[i]={'en':en,'zh':zh,'desc':desc}
 patch('content.js',' 164:{en:', ''.join(' '+i+':'+dump(e)+',\n' for i,e in entries.items())+' 164:{en:')
 prepend('game.js',"import {applyMapPickup,applyMapFloor,startingTrinket} from './map-runtime.js';")
 patch('game.js','this.collectibleHistory.push({id,kind:0','applyMapPickup(this,id);this.collectibleHistory.push({id,kind:0')
 patch('game.js','setupFloorFeatures(this);','setupFloorFeatures(this);applyMapFloor(this);')
 patch('game.js','availableTrinkets[this.seed%availableTrinkets.length]','startingTrinket(this,availableTrinkets)')
 patch('game.js','if(!availableTrinkets.includes(id))','if(id!==59&&!availableTrinkets.includes(id))')
 patch('game.js',"...lootCharmIds.map(id=>'charm+'+id)","'charm+59',...lootCharmIds.map(id=>'charm+'+id)")
 patch('game.js',"String(this.trialItem).startsWith('charm+')||this.trialItem==='machine+practice'","(this.trialItem!=='charm+59'&&String(this.trialItem).startsWith('charm+'))||this.trialItem==='machine+practice'")
 patch('game.js',"else if(this.floor===1&&this.trialItem!==null)","else if(this.floor===1&&this.trialItem!==null&&!String(this.trialItem).startsWith('charm+'))")
 for f,from_,to in [('item-effects.js','g.rng.pick(availableTrinkets)','g.rng.pick(mapTrinketPool(g,availableTrinkets))'),('boss-rewards.js','availableTrinkets.includes(id)','mapTrinketPool(g,availableTrinkets).includes(id)')]:
  prepend(f,"import {mapTrinketPool} from './map-runtime.js';");patch(f,from_,to)
 prepend('floor-features.js',"import {restoreKnownMap} from './map-runtime.js';")
 patch('floor-features.js','r.dealKind=f.dealKind;','r.dealKind=f.dealKind;restoreKnownMap(g,r);')
 ten,tzh=loc['CAINS_EYE_NAME']
 patch('trinket-catalog.js',"59:'Cains Eye'","59:"+dump(ten))
 patch('main.js',"['charm+41',",dump(['charm+59',ten+' · next floor',tzh+' · 下一层'])+",['charm+41',")
 patch('hud-canvas.js','this.text(trinketName(id),','this.text(id===59&&this.lang==="zh"?'+dump(tzh)+':trinketName(id),')
 patch('hud-canvas.js',"import {roomOnMap,cardBookFrame}","import {cardBookFrame}");prepend('hud-canvas.js',"import {mapGlyph,mapBadges} from './map-runtime.js';")
 f=st/'hud-canvas.js';v=f.read_bytes();start=v.index(b'    const linked=new Set(Object.values(game.room.links))');end=v.index(b'    // Demo-only run clock',start)
 v=v[:start]+("""    const linked=new Set(Object.values(game.room.links));
    for(const r of rooms){const {body,icon}=mapGlyph(game,r,r.id===game.roomId,linked.has(r.id));
      const rx=x+1+(r.gx-minX)*9,ry=y+1+(r.gy-minY)*8;
      if(body)this.sprite('minimap',body,0,rx,ry);
      if(icon)this.sprite('minimapIcons',icon,0,rx-1,ry-2);
    }
    mapBadges(game).forEach((frame,i)=>this.sprite('mapItemBadges','icons',frame,x-12-i*12,this.short?y+h-7:y+6));
""").encode()+v[end:];f.write_bytes(v)
 df=st/'assets/data.json';mf=st/'assets/SOURCE-MANIFEST.json';d,m=read(df),read(mf)
 gfx={nodes[i].get('gfx').lower() for i in programs}
 items,pools,*_=load('collectible_sources').build(st,art.SOURCE,lambda p:art.copy(p) if p.name.lower() in gfx else '')
 ids={int(i) for i in programs};added=[x for x in items if x['id'] in ids];assert len(added)==len(ids) and all(x['icon'] and x['method']=='passive' for x in added) and not any(x['id'] in ids for x in d['items']);d['items']=sorted(d['items']+added,key=lambda x:x['id'])
 for name,rows in pools.items():
  rank={y['id']:j for j,y in enumerate(rows)};new=ids.intersection(rank)
  if new or name in d['donationRanks']:
   d['donationRanks'][name]=rank
   for e in d['donationPoolRows']:
    if e['pool']==name:e['rank']=rank[e['row']['id']]
   for i in sorted(new,key=rank.get):
    ach=nodes[str(i)].get('achievement');row=rows[rank[i]]
    if ach:d['donationPoolRows'].append(dict(pool=name,row=row,rank=rank[i],achievement=int(ach)))
    else:
     old=d['pools'][name];at=next((j for j,v in enumerate(old) if rank[v['id']]>rank[i]),len(old));old.insert(at,row)
 d['actors']['mapItemBadges']=art.actor('ui/mapitemicons.anm2');assert d['actors']['mapItemBadges']['animations']['icons']['length']==6
 tr=next(t for t in ET.parse(xml/'items.xml').getroot() if t.tag=='trinket' and t.get('id')=='59');assert tr.get('achievement')=='75'
 d['images']['trinketIcon59']=art.copy(art.resolve('gfx/items/trinkets/'+tr.get('gfx')))
 df.write_bytes(dump(d).encode());m['data_sha256']=base.sha(df);m['files'] += [row for row in art.RECORDS.values() if row not in m['files']];mf.write_bytes(json.dumps(m,ensure_ascii=False,indent=2).encode())
 subprocess.run(['node','scripts/build-portable.mjs','--out',str(out/'MAP-FAMILY.html')],cwd=st,check=True)
if __name__=='__main__':build(sys.argv[1])
