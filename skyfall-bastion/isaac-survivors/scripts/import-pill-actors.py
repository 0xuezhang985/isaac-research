"""Local only: source bytes never leave the workspace. Import every 5.70 appearance by subtype."""
import importlib.util, json, xml.etree.ElementTree as ET
from pathlib import Path
root=Path(__file__).resolve().parents[1]
spec=importlib.util.spec_from_file_location('asset_import',root/'scripts/import-assets.py');imp=importlib.util.module_from_spec(spec);spec.loader.exec_module(imp)
imp.ROOTS=[imp.SOURCE/'repentance/resources-dlc3',*imp.ROOTS]
datafile=root/'assets/data.json';manifestfile=root/'assets/SOURCE-MANIFEST.json';data=json.loads(datafile.read_bytes());manifest=json.loads(manifestfile.read_bytes());records={}
for rec in ET.parse(imp.ROOTS[0]/'entities2.xml').getroot():
 if (rec.get('id'),rec.get('variant'))!=('5','70'):continue
 color=int(rec.get('subtype'));actor=imp.actor(rec.get('anm2path').lower())
 source=imp.SOURCE/actor['source'];actor['defaultAnimation']=ET.parse(source).getroot().find('Animations').get('DefaultAnimation')
 assert {'Idle','HUD'}<=set(actor['animations'])
 key='pickupPill' if color==1 else f'pickupPill{color}'
 data['actors'][key]=actor;records[color]=[key,actor['source'],actor['sha256']]
assert set(records)=={i|f for i in range(1,15) for f in (0,2048)}
existing={x['source']:x for x in manifest['files']}
for k,v in imp.RECORDS.items():
 if k in existing:assert v==existing[k]
 existing[k]=v
manifest['files']=list(existing.values())
for file,doc in ((datafile,data),(manifestfile,manifest)):
 if file==manifestfile:manifest['data_sha256']=imp.sha(datafile)
 old=file.read_bytes();pretty=b'\n  "' in old[:300]
 file.write_bytes((json.dumps(doc,ensure_ascii=False,indent=2 if pretty else None,separators=None if pretty else (',',':'))+('\n' if old.endswith(b'\n') else '')).encode())
(root/'qa/pill-lifecycle-10362/actors.json').write_bytes((json.dumps(records,indent=2)+'\n').encode())
print(len(records),'original pill actors, local only')
