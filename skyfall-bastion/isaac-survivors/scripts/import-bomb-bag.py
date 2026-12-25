"""Local assets only; keep existing collectible and pool ordering, use original rows for the new member."""
import importlib.util,json,xml.etree.ElementTree as ET
from pathlib import Path
from collectible_sources import build,box_eligible_familiars
R=Path(__file__).resolve().parents[1]
def run():
 spec=importlib.util.spec_from_file_location('imp_local',R/'scripts/import-assets.py');m=importlib.util.module_from_spec(spec);spec.loader.exec_module(m)
 p=R/'assets/data.json';mp=R/'assets/SOURCE-MANIFEST.json';d=json.loads(p.read_bytes());man=json.loads(mp.read_bytes());saved={r['source']:r for r in man['files']}
 def icon(path):
  key=path.relative_to(m.SOURCE).as_posix()
  if key in saved:return saved[key]['output']
  return m.copy(path)
 items,pools,i,ps,st=build(R,m.SOURCE,icon)
 for k,f in [('items',i),('pools',ps),('strings',st)]:assert m.sha(f)==d['sources'][k]['sha256']
 add=next(r for r in items if r['id']==131);assert add['method']=='familiar';d['items']=[r for r in d['items'] if r['id']!=131]+[add]
 for k,pool in d['pools'].items():d['pools'][k]=[r for r in pool if r['id']!=131]+[r for r in pools[k] if r['id']==131]
 base=i.parent;m.ROOTS=[base,*m.ROOTS];d['boxEligibleFamiliars']=box_eligible_familiars(d['items'],base/'items_metadata.xml')
 entities=ET.parse(base/'entities2.xml');proof={'item':add,'pools':{k:[r for r in pool if r['id']==131] for k,pool in d['pools'].items() if any(r['id']==131 for r in pool)},'actors':{},'sounds':{}}
 for id,v,s,key in [(3,20,0,'famBombBag'),(5,42,0,'pickupNugget'),(5,42,1,'pickupBigNugget')]:
  e=next(e for e in entities.findall('entity') if (int(e.get('id')),int(e.get('variant','0')),int(e.get('subtype','0')))==(id,v,s))
  actor=m.actor(e.get('anm2path'));assert ({'FloatDown','Spawn'} if id==3 else {'Idle','Collect'})<=actor['animations'].keys()
  if id==5:assert actor['animations']['Collect']['length']==13
  actor['entity']={key:(value if key in ('id','variant','name') else float(value)) for key,value in e.attrib.items() if key in ('id','variant','name','baseHP','boss','collisionRadius','collisionDamage','collisionMass','friction','shadowSize')};d['actors'][key]=actor;proof['actors'][key]=[actor['source'],actor['sha256']]
 keys=[]
 for j,s in enumerate(ET.parse(base/'sounds.xml').findall("./sound[@id='458']/sample")):
  assert float(s.get('weight','1'))==1
  f=next(root/'sfx'/s.get('path') for root in [*m.ROOTS,m.SOURCE/'sfx/resources'] if (root/'sfx'/s.get('path')).is_file())
  k=f'pickupSfx458_{j}';d['sounds'][k]=m.copy(f);keys.append(k);proof['sounds'][k]=m.sha(f)
 assert keys;d['originalPickupSounds']['458']=keys
 assert 131 in d['boxEligibleFamiliars'] and proof['pools'].get('treasure')
 for k,v in m.RECORDS.items():assert k not in saved or saved[k]==v
 saved.update(m.RECORDS);p.write_bytes(json.dumps(d,ensure_ascii=False,separators=(',',':')).encode());man['files']=list(saved.values());man['data_sha256']=m.sha(p);mp.write_bytes((json.dumps(man,ensure_ascii=False,indent=2)+'\n').encode())
 (R/'qa/bomb-bag-10361/assets.json').write_bytes((json.dumps(proof,ensure_ascii=False,indent=2)+'\n').encode());print(add['name'],list(proof['actors']),keys)
if __name__=='__main__':run()
