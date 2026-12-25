"""Preserve the shipped blended-heart sheet and ANM2 on this local machine only."""
import importlib.util,json,xml.etree.ElementTree as ET
from pathlib import Path
root=Path(__file__).resolve().parents[1];spec=importlib.util.spec_from_file_location('original_assets',root/'scripts/import-assets.py')
imp=importlib.util.module_from_spec(spec);spec.loader.exec_module(imp)
data=root/'assets/data.json';mf=root/'assets/SOURCE-MANIFEST.json';d=json.loads(data.read_bytes());m=json.loads(mf.read_bytes())
actor=imp.actor('005.019_blended heart.anm2');path=imp.SOURCE/actor['source'];actor['defaultAnimation']=ET.parse(path).find('Animations').get('DefaultAnimation')
assert {'Appear','Idle','Collect'}<=actor['animations'].keys() and 'DropSound' in actor['eventNames'].values()
d['actors']['pickupBlendedHeart']=actor
files={r['source']:r for r in m['files']}
for k,v in imp.RECORDS.items():assert k not in files or files[k]==v
files.update(imp.RECORDS);data.write_bytes(json.dumps(d,ensure_ascii=False,separators=(',',':')).encode())
m['files']=list(files.values());m['data_sha256']=imp.sha(data);mf.write_bytes((json.dumps(m,ensure_ascii=False,indent=2)+'\n').encode())
print(actor['source'],actor['sha256'],len(m['files']))
