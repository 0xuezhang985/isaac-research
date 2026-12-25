from pathlib import Path
import shutil,json,hashlib,datetime,xml.etree.ElementTree as ET,sys
R=Path('F:/xuhuohua/skyfall-bastion/isaac-survivors');N=Path(__file__).parent
ST=Path('F:/xuhuohua/isaac-re-batch-tower-rc1-delivery/stage');BASE=Path('F:/xuhuohua/isaac-re-analysis/resource_work/all_assets_by_pack')
sha=lambda b:hashlib.sha256(b).hexdigest();j=lambda p:json.loads(p.read_bytes());write=lambda p,v:p.write_bytes((json.dumps(v,ensure_ascii=False,indent=2)+'\n').encode())
Q=R/'qa/tower-family-10369';Q.mkdir(exist_ok=True);b=N/'workspace-before';b.mkdir(exist_ok=True)
assert sha((R/'SKYFALL-DESCENT.html').read_bytes())==j(R/'qa/v1.03.68/verification-summary.json')['portable']['sha256']
def backup(f):
 p=R/f;dest=b/f
 if f!='tower-family.js' and p.is_file() and not dest.exists():dest.parent.mkdir(parents=True,exist_ok=True);shutil.copyfile(p,dest)
files='active-effects.js active-items.js content.js game.js heart-source-runtime.js index.html native-pickup-position.js native-temporary-item-effects.js package.json pocket-cards.js ragmega-runtime.js room-bomb-runtime.js special-bosses.js tower-family.js'.split()
for f in [*files,'assets/data.json','assets/SOURCE-MANIFEST.json','main.js','render.js','native-reward-bomb.js','migration-progress.json','migration/status.json','CHANGELOG.md','test/item-kinds-140.test.mjs','test/game.test.mjs','test/pocket-cards.test.mjs']:backup(f)
for f in files:(R/f).write_bytes((ST/f).read_bytes().replace(b'1.03.69-rc.1',b'1.03.69'))
def patch(f,x,y):
 p=R/f;z=p.read_bytes();a=x.encode();assert z.count(a)==1,(f,x,z.count(a));p.write_bytes(z.replace(a,y.encode()))
d=j(ST/'assets/data.json');mf=j(R/'assets/SOURCE-MANIFEST.json');saved={e['source']:e for e in mf['files']}
for e in j(ST/'assets/SOURCE-MANIFEST.json')['files']:
 if e['source'] in saved:continue
 src=ST/e['output'];dst=R/e['output'];assert sha(src.read_bytes())==e['sha256'] and (not dst.exists() or sha(dst.read_bytes())==e['sha256']);shutil.copyfile(src,dst);saved[e['source']]=e
xmlfiles=[BASE/k/'sounds.xml' for k in ['repentance/resources-dlc3','afterbirthp/resources']]
banks=[{int(t.get('id')):t for t in ET.parse(p).getroot().findall('sound')} for p in xmlfiles]
roots=[BASE/k for k in ['repentance/resources-dlc3','afterbirthp/resources','afterbirth/resources','graphics/resources','sfx/resources']]
def sample(rel):
 for par in roots:
  src=par/'sfx'/rel
  if not src.is_file():continue
  key=src.relative_to(BASE).as_posix();h=sha(src.read_bytes());dst='assets/'+h[:12]+'-'+src.name.lower().replace(' ','_')
  if key not in saved:
   p=R/dst
   if p.exists():assert sha(p.read_bytes())==h
   else:shutil.copyfile(src,p)
   saved[key]=dict(source=key,output=dst,bytes=src.stat().st_size,sha256=h)
  entry=saved[key];assert h==entry['sha256']==sha((R/entry['output']).read_bytes());return entry
 raise ValueError(rel)
rows=j(N/'scan-a.json')['rows'];assert (N/'scan-a.json').read_bytes()==(N/'scan-b.json').read_bytes()
active={int(r['id']) for r in d['items'] if r['method']=='active'};matrix={};soundRows={};d['originalActiveSounds']={};unmatched=[]
for id in sorted({r['id'] for r in rows}):
 a=[r for r in rows if r['id']==id];g=[r for r in a if r['request']];q0=next((r for r in g if not r['variant']),None)
 if q0 is None:continue
 rq=q0['request'];sound=rq[0];assert rq[1:]==[1065353216,2,0,1065353216,0] and all(r['request']==rq for r in g)
 vs=sorted({r['variant'] for r in g});conditions=[[r['variant'],r['display']] for r in g]
 if id in active:assert all(len([r for r in g if r['variant']==v])==2 for v in vs)
 matches=[(p,x[sound]) for p,x in zip(xmlfiles,banks) if sound in x]
 if not matches:unmatched.append([id,sound]);continue
 xml,x=matches[0];sampleRows=x.findall('sample')
 row=dict(sound=sound,variants=vs,conditions=conditions,xml=xml.relative_to(BASE).as_posix(),samples=[t.get('path') for t in sampleRows],active=id in active)
 soundRows[id]=row
 if id not in active:continue
 assert sampleRows and all(float(t.get('weight','1'))==1 for t in sampleRows)
 matrix[id]={'sound':sound,'variants':vs}
 if str(sound) in d['originalActiveSounds']:continue
 keys=[]
 for t in sampleRows:
  e=sample(t.get('path'));key=next((k for k,v in d['sounds'].items() if v==e['output']),None) or 'activeSfx'+str(sound)+'_'+str(len(keys));d['sounds'][key]=e['output'];keys.append(key)
 d['originalActiveSounds'][str(sound)]=keys
assert len(matrix)==10
write(Q/'sound-evidence.json',dict(pe=j(N/'scan-a.json')['pe'],xmlSha256={p.relative_to(BASE).as_posix():sha(p.read_bytes()) for p in xmlfiles},cases=len(rows),firstSound=soundRows,missingXML=unmatched,registered=matrix,unknownOnly=sorted(active-matrix.keys()),sampleKeys=d['originalActiveSounds']))
mod="""// Generated from bounded PE dispatch captures. IDs without a matched XML/sample keep the old route.
const activeSoundRows=%s;
export function originalActiveSoundRequest(id,variant,time){
 const row=activeSoundRows[id];if(!row||!row.variants.includes(variant))return null;
 return {id:row.sound,volume:1,delay:2,loop:0,pitch:1,pan:0,frame:Math.floor(time*60+1e-7)};
}
"""%json.dumps(matrix,separators=(',',':'));(R/'native-active-sound.js').write_bytes(mod.encode())
patch('game.js',"import {updateTowerFamily}", "import {originalActiveSoundRequest} from './native-active-sound.js';\nimport {updateTowerFamily}")
patch('game.js',"spendTimedActive(slot);this.event('activeUse',this.player.x,this.player.y,{id:slot.id});","spendTimedActive(slot);const request=originalActiveSoundRequest(slot.id,Number(this.data.actors.player?.entity?.variant),this.time);this.event('activeUse',this.player.x,this.player.y,request?{id:slot.id,request}:{id:slot.id});")
patch('render.js',"this.onSound?.(e.kind==='cardUse'","this.onSound?.(e.kind==='activeUse'&&e.request?'nativeActiveSound':e.kind==='cardUse'")
patch('main.js',"if(key==='nativeFamiliarSound')","if(key==='nativeActiveSound'){this.playNativePickup(request,data.originalActiveSounds[request.id]);return;}\n    if(key==='nativeFamiliarSound')")
patch('native-reward-bomb.js','radius:body.radius,flags:[0,0,0,0],damageFlags:0x40000004','radius:body.radius,flags:body.flagWords?[...body.flagWords]:[0,0,0,0],damageFlags:0x40000004')
patch('tower-family.js','from \'./native-reward-bomb.js\';',"from './native-reward-bomb.js';");patch('tower-family.js','childSeed,flagWords,towerOwned:true','childSeed,flagWords,spawnerType:1,towerOwned:true')
patch('room-bomb-runtime.js',"if(b.towerOwned&&g.mode==='playing')g.applyOwnedBombExtras(b);","if(b.spawnerType===1&&g.mode==='playing')g.applyOwnedBombExtras({...b,flagWords:request.flags});")
for f,old,new in [('test/game.test.mjs','data.items.length,187','data.items.length,189'),('test/item-kinds-140.test.mjs','Object.keys(ITEMS).length, 187','Object.keys(ITEMS).length, 189'),('test/pocket-cards.test.mjs','PLAYABLE_CARD_IDS.length,26','PLAYABLE_CARD_IDS.length,27')]:patch(f,old,new)
p=R/'assets/data.json';p.write_bytes(json.dumps(d,ensure_ascii=False,separators=(',',':')).encode());mf['files']=list(saved.values());mf['data_sha256']=sha(p.read_bytes());write(R/'assets/SOURCE-MANIFEST.json',mf)
print('source requests',len(soundRows),'; admitted',sorted(matrix),'; missingXML',unmatched,'; total sounds',len(d['sounds']));print([r['name'] for r in d['items'] if r['id'] in (65,371)])
