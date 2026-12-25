"""Incremental, local-only, original source import for Box of Friends and Distant Admiration."""
import importlib.util as I,json,xml.etree.ElementTree as ET
from pathlib import Path
from collectible_sources import build,box_eligible_familiars
ROOT=Path(__file__).resolve().parents[1];spec=I.spec_from_file_location('asset_import',ROOT/'scripts/import-assets.py');imp=I.module_from_spec(spec);spec.loader.exec_module(imp)
def update():
 d=json.loads((ROOT/'assets/data.json').read_bytes());mf=json.loads((ROOT/'assets/SOURCE-MANIFEST.json').read_bytes())
 entities=imp.resolve('entities2.xml');en=next(x for x in ET.parse(entities).getroot() if x.get('id')=='3' and x.get('variant')=='31')
 a=imp.actor(en.get('anm2path'));a['entity']={k:en.get(k) for k in ('id','variant','name')}
 for k in ('baseHP','boss','collisionRadius','collisionDamage','collisionMass','friction','shadowSize'):a['entity'][k]=float(en.get(k,'0'))
 d['actors']['famDistantAdmiration']=a
 paths={}
 def identify(p):
  out='assets/'+imp.sha(p)[:12]+'-'+p.name.lower().replace(' ','_');paths[out]=p;return out
 items,pools,itemxml,poolxml,strings=build(ROOT,imp.SOURCE,identify);box=next(r for r in items if r['id']==357);assert imp.copy(paths[box['icon']])==box['icon']
 d['items']=[r for r in d['items'] if r['id']!=357]+[box];d['items'].sort(key=lambda r:r['id'])
 for key,rows in pools.items():
  additions=[r for r in rows if r['id']==357]
  if additions or key in d['pools']:d['pools'][key]=[r for r in d['pools'].get(key,[]) if r['id']!=357]+additions
 meta=imp.SOURCE/'repentance/resources-dlc3/items_metadata.xml'
 d['boxEligibleFamiliars']=box_eligible_familiars(items,meta)
 p=ROOT/'assets/data.json';p.write_bytes(json.dumps(d,ensure_ascii=False,separators=(',',':')).encode())
 saved={x['source']:x for x in mf['files']};saved.update(imp.RECORDS);mf['files']=list(saved.values());mf['data_sha256']=imp.sha(p);(ROOT/'assets/SOURCE-MANIFEST.json').write_bytes((json.dumps(mf,ensure_ascii=False,indent=2)+'\n').encode())
 proof=dict(sources={f.relative_to(imp.SOURCE).as_posix():imp.sha(f) for f in [itemxml,poolxml,strings,meta,entities,paths[box['icon']]]},actor=[a['source'],a['sha256']],item=box,pools={k:[r for r in v if r['id']==357] for k,v in pools.items() if any(r['id']==357 for r in v)},eligible=d['boxEligibleFamiliars'])
 out=ROOT/'qa/box-friends-10354';out.mkdir(exist_ok=True);(out/'source.json').write_bytes((json.dumps(proof,ensure_ascii=False,indent=2)+'\n').encode());print(box['name'],len(d['items']),len(d['actors']),len(d['boxEligibleFamiliars']),proof['pools'])
if __name__=='__main__':update()
