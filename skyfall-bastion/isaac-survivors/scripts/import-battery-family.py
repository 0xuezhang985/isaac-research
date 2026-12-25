"""Local-only, source-attested assets/config for the battery pickup family."""
from pathlib import Path
import json, gzip, importlib.util, xml.etree.ElementTree as E
R=Path(__file__).resolve().parents[1]
def run():
 s=importlib.util.spec_from_file_location('assets',R/'scripts/import-assets.py');m=importlib.util.module_from_spec(s);s.loader.exec_module(m)
 root=m.SOURCE/'repentance/resources-dlc3';m.ROOTS=[root,*m.ROOTS];p=R/'assets/data.json';mp=R/'assets/SOURCE-MANIFEST.json';data=json.loads(p.read_bytes());manifest=json.loads(mp.read_bytes())
 ents=E.parse(root/'entities2.xml');snd=E.parse(root/'sounds.xml');items=E.parse(root/'items.xml')
 proof={'config':{n:m.sha(root/n) for n in ['entities2.xml','items.xml','sounds.xml']},'actors':{},'sounds':{}}
 for sub,key in [(1,'pickupBattery'),(2,'pickupMicroBattery'),(3,'pickupMegaBattery')]:
  row=next(e for e in ents.findall('entity') if e.get('id')=='5' and e.get('variant')=='90' and int(e.get('subtype','1'))==sub)
  # Retain the historical canonical spelling when XML names the same file with different case.
  rel=row.get('anm2path');rel=rel.lower() if sub==1 else rel
  actor=m.actor(rel);actor['defaultAnimation']=E.parse(m.SOURCE/actor['source']).getroot().find('Animations').get('DefaultAnimation')
  assert actor['defaultAnimation'] in actor['animations'];assert {'Idle','Collect','Appear'}<=actor['animations'].keys();data['actors'][key]=actor;proof['actors'][key]=actor['sha256']
 for i in [170,171,218]:
  samples=snd.findall(f"./sound[@id='{i}']/sample");assert samples;ks=[]
  for j,sm in enumerate(samples):
   assert float(sm.get('weight','1'))==1;f=next(t/'sfx'/sm.get('path') for t in [*m.ROOTS,m.SOURCE/'sfx/resources'] if (t/'sfx'/sm.get('path')).is_file());k=f'pickupSfx{i}_{j}';data['sounds'][k]=m.copy(f);ks.append(k);proof['sounds'][k]=m.sha(f)
  data['originalPickupSounds'][str(i)]=ks
 saved={x['source']:x for x in manifest['files']}
 for k,v in m.RECORDS.items():
  if k in saved:assert saved[k]==v
 saved.update(m.RECORDS);p.write_bytes(json.dumps(data,ensure_ascii=False,separators=(',',':')).encode());manifest['files']=list(saved.values());manifest['data_sha256']=m.sha(p);mp.write_bytes((json.dumps(manifest,ensure_ascii=False,indent=2)+'\n').encode())
 types={int(e.get('id')):{'special':2,'timed':1}[e.get('chargetype')] for e in items.findall('active') if e.get('chargetype')};cards=json.loads(gzip.decompress((R/'qa/pocket-pools-10362/numeric.json.gz').read_bytes()))['cards']
 (R/'native-resource-config.js').write_bytes(('// Generated local numeric config; see scripts/import-battery-family.py.\nexport const batteryChargeTypes='+json.dumps(types,sort_keys=True,separators=(',',':'))+';\nexport const nativeBookCardRows='+json.dumps(cards,separators=(',',':'))+';\n').encode())
 (R/'qa/sack-battery-10368/asset-provenance.json').write_bytes((json.dumps(proof,indent=2)+'\n').encode())
if __name__=='__main__':run()
