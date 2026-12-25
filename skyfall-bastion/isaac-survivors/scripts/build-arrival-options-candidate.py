"""Source-driven isolated RC17; old releases and private RE inputs are read-only."""
from pathlib import Path
import json,sys,shutil,subprocess,importlib.util
sys.dont_write_bytecode=True
R=Path(__file__).resolve().parents[1];prev=R.parents[1]/'isaac-re-batch-transitions-proof02/candidate'
def load(f):
 sp=importlib.util.spec_from_file_location(f,R/'scripts'/(f+'.py'));m=importlib.util.module_from_spec(sp);sp.loader.exec_module(m);return m
def build(out):
 out=Path(out).resolve();assert out.parent.parent==R.parents[1] and out.parent.name.startswith('isaac-re-')
 base=load('build-sack-contact-candidate');assert base.sha(prev/'TAROT-TRANSITIONS.html')=='cb72a0b5fe86be9d49ce11280417afd47472700144b74c5070cb84aa05f906cd' and base.tree(prev/'stage')=='f2882d1a76c9dba784bb075aeb39869a967a1c183acf9dc6d515438741a68071'
 raw=out.parent/'native' if (out.parent/'native').is_dir() else out.parent
 for k in ['entry','layouts','select','seeds']:assert (raw/(k+'-a.json')).read_bytes()==(raw/(k+'-b.json')).read_bytes()
 rows=json.loads((raw/'layouts-a.json').read_bytes())['rows'];src=json.loads((raw/'entry-a.json').read_bytes());assert len(src['entries'])==3072
 subtypes={x[-2][-1] for x in src['entries'] if x[-2]};banks={}
 for bank,rooms in rows.items():
  rec=[]
  for room in rooms:
   if room['sub'] not in subtypes:continue
   spots=[];mask=0
   for x,y,open_ in room['doors']:
    if open_:mask|=1<<(0 if x<0 else 1 if y<0 else 2 if x>=room['width'] else 3)
   for ordinal,(x,y,alts) in enumerate(room['points']):
    if any(a[:2]==[5,100] for a in alts):
     assert len(alts)==1 and alts[0][:3]==[5,100,0];spots.append([x,y,ordinal])
   assert len(spots)>=2
   rec.append(dict(sub=room['sub'],variant=room['var'],shape=room['shape'],mask=mask,width=room['width'],height=room['height'],difficulty=room['dif'],weight=room['w'],spots=spots))
  if rec:banks[bank]=rec
 out.mkdir(exist_ok=False);st=out/'stage';shutil.copytree(prev/'stage',st)
 def patch(fn,a,b,n=1):
  p=st/fn;s=p.read_bytes();assert s.count(a.encode())==n,(fn,a);p.write_bytes(s.replace(a.encode(),b.encode()))
 for fn,n in [('package.json',1),('content.js',1),('index.html',3)]:patch(fn,'1.03.70-bone.rc16','1.03.70-bone.rc17',n)
 shutil.copyfile(R/'migration/candidates/arrival-options/arrival-options.js',st/'arrival-options.js');(st/'arrival-generated.js').write_bytes(('export const arrivalBanks='+json.dumps(banks,separators=(',',':'))+';\n').encode())
 patch('content.js','export const ITEMS={',"""export const ITEMS={
 414:{en:'More Options',zh:'更多选择',desc:['On your first visit to an eligible treasure room, choose one pedestal from the original option layout.','首次进入符合条件的宝箱房时，从原版选项布局的道具底座中择一。']},""")
 f='game.js';p=st/f;p.write_bytes(b"import {planRoomArrival,commitRoomArrival,takeOption} from './arrival-options.js';\n"+p.read_bytes())
 patch(f,'this.pools=structuredClone(data.pools);','this.unlockedRoomRewards=new Set(options.unlockedAchievements??[]);this.pools=this.makeRunPools();');patch(f,'this.pools=structuredClone(this.data.pools);','this.pools=this.makeRunPools();')
 patch(f,"  drawItem(pool=","""  makeRunPools(){const p=structuredClone(this.data.pools);for(const x of this.data.lockedArrivalItems??[])if(this.unlockedRoomRewards.has(x.achievement))p[x.pool].splice(x.at,0,{...x.row});return p;}
  drawItem(pool=""")
 patch(f,"if(room.kind==='treasure')room.pickups.push({kind:'item',id:","if(room.kind==='treasure')room.pickups.push({kind:'item',treasureBase:true,treasurePool:this.floor===2?'secret':'treasure',id:")
 patch(f,'  updateRoom(){','  updateRoom(arrivalPlan=null){');patch(f,'{noteRoom(this,this.roomId,room);','{commitRoomArrival(this,room,arrivalPlan??planRoomArrival(this,room));noteRoom(this,this.roomId,room);')
 patch(f,'const item=room.pickups[j];item.age+=dt;','const item=room.pickups[j];if(item.gone)continue;if(item.optionEnd!=null){if(this.time+1e-8>=item.optionEnd)item.gone=true;continue;}item.age+=dt;');patch(f,'else this.addItem(item.id,item.activeRemaining,item.activeReserve);item.gone=true;','else this.addItem(item.id,item.activeRemaining,item.activeReserve);takeOption(this,room,item);item.gone=true;')
 f='transition-runtime.js';p=st/f;p.write_bytes(b"import {planRoomArrival} from './arrival-options.js';\n"+p.read_bytes());patch(f,'function transitionLanding(g,r){','function transitionLanding(g,r,extra=[]){');patch(f,'avoid=[...r.chests','avoid=[...extra,...r.chests');patch(f,'const p=transitionLanding(g,r);','const plan=planRoomArrival(g,r,env.flags);const p=transitionLanding(g,r,plan.spots??[]);');patch(f,'g.updateRoom();return true;','g.updateRoom(plan);return true;')
 patch(f,"cloth&&c.flag?(zh?' 塔罗布的额外入房效果尚未接入。':' The extra Tarot Cloth room effect is not implemented.')","cloth&&c.flag===1?(zh?' 首访符合条件的宝箱房时，从多个底座择一。':' On first entry to an eligible treasure room, choose one pedestal.') :cloth&&c.flag===2?(zh?' 商店替代遭遇尚未完整接入。':' The alternate shop encounter is not fully implemented.')")
 art=load('import-assets');art.OUT=st
 items,pools,*_=load('collectible_sources').build(st,art.SOURCE,lambda path:art.copy(path) if path.name.lower().startswith('collectibles_414_') else '')
 df=st/'assets/data.json';mf=st/'assets/SOURCE-MANIFEST.json';d=json.loads(df.read_bytes());m=json.loads(mf.read_bytes());r=next(x for x in items if x['id']==414);assert r['icon'] and not any(y['id']==414 for y in d['items']);d['items'].append(r);d['items'].sort(key=lambda x:x['id'])
 import xml.etree.ElementTree as ET
 ach=int(next(e for e in ET.parse(art.SOURCE/'repentance/resources-dlc3/items.xml').getroot() if e.get('id')=='414').get('achievement'));d['lockedArrivalItems']=[]
 for pool,rs in pools.items():
  for i,x in enumerate(rs):
   if x['id']==414:
    assert pool in d['pools'];before={y['id'] for y in rs[:i]};at=sum(y['id'] in before for y in d['pools'][pool]);d['lockedArrivalItems'].append(dict(pool=pool,at=at,achievement=ach,row=x))
 assert d['lockedArrivalItems'] and ach==135;m['files'].extend(art.RECORDS.values());df.write_bytes(json.dumps(d,ensure_ascii=False,separators=(',',':')).encode());m['data_sha256']=base.sha(df);mf.write_bytes(json.dumps(m,ensure_ascii=False,indent=2).encode())
 subprocess.run(['node','scripts/build-portable.mjs','--out',str(out/'ARRIVAL-OPTIONS.html')],cwd=st,check=True)
if __name__=='__main__':build(sys.argv[1])
