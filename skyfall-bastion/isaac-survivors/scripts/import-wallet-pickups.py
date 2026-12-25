"""Verified ordinary pickup rows only. Local private build; no source artifacts are modified."""
from pathlib import Path
import importlib.util,json,subprocess,xml.etree.ElementTree as ET
ROOT=Path(__file__).resolve().parents[1];sp=importlib.util.spec_from_file_location('imp_assets',ROOT/'scripts/import-assets.py');imp=importlib.util.module_from_spec(sp);sp.loader.exec_module(imp)
def run():
 rows=json.loads(subprocess.check_output(['node','--input-type=module','-e',"import {WALLET_PICKUPS} from './wallet-pickup.js';console.log(JSON.stringify(WALLET_PICKUPS))"],cwd=ROOT))
 p=ROOT/'assets/data.json';mp=ROOT/'assets/SOURCE-MANIFEST.json';d=json.loads(p.read_bytes());mf=json.loads(mp.read_bytes());saved={x['source']:x for x in mf['files']}
 base=imp.SOURCE/'repentance/resources-dlc3';entities=ET.parse(base/'entities2.xml').getroot();sounds=ET.parse(base/'sounds.xml').getroot();qa=ROOT/'qa/wallet-pickups-10357'
 proof={'actors':{},'sounds':{},'entitiesXML':imp.sha(base/'entities2.xml'),'soundsXML':imp.sha(base/'sounds.xml')}
 for r in rows:
  v,s=str(r['variant']),str(r['subtype']);entity=entities.find(f"./entity[@id='5'][@variant='{v}'][@subtype='{s}']");assert entity is not None
  key=r['actor'];a=imp.actor(entity.get('anm2path'));old=d['actors'].get(key)
  if old:assert old['sha256']==a['sha256'] and old['animations']==a['animations']
  else:d['actors'][key]=a
  assert a['fps']==30 and not a['animations']['Collect']['loop'];proof['actors'][key]=dict(source=a['source'],sha256=a['sha256'],collect=a['animations']['Collect']['length'])
  id=r['sound'];sound=sounds.find(f"./sound[@id='{id}']");assert sound is not None
  keys=[]
  for i,ss in enumerate(sound.findall('sample')):
   assert int(ss.get('weight','1'))==1
   matches=[folder/'sfx'/ss.get('path') for folder in (imp.SOURCE/'afterbirthp/resources',imp.SOURCE/'sfx/resources') if (folder/'sfx'/ss.get('path')).is_file()];assert len(matches)==1,matches;source=matches[0];k=f'pickupSfx{id}_{i}';d['sounds'][k]=imp.copy(source);keys.append(k)
  assert keys;d['originalPickupSounds'][str(id)]=keys;proof['sounds'][id]=keys
 for k,e in imp.RECORDS.items():
  if k in saved:assert saved[k]==e,k
 saved.update(imp.RECORDS);p.write_bytes(json.dumps(d,ensure_ascii=False,separators=(',',':')).encode());mf['data_sha256']=imp.sha(p);mf['files']=list(saved.values());mp.write_bytes((json.dumps(mf,ensure_ascii=False,indent=2)+'\n').encode())
 (qa/'asset-provenance.json').write_bytes((json.dumps(proof,ensure_ascii=False,indent=2)+'\n').encode());print(json.dumps(proof['sounds']))
if __name__=='__main__':run()

