"""Import original Rag explosion/poof sprites, private local use only."""
from pathlib import Path
import importlib.util,json,xml.etree.ElementTree as ET
R=Path(__file__).resolve().parents[1]
def main():
 proof=R/'qa/rag-poof-10322/asset-provenance.json'
 if proof.exists():raise FileExistsError('Preserve source proof')
 spec=importlib.util.spec_from_file_location('rag_effect_assets',R/'scripts/import-assets.py');m=importlib.util.module_from_spec(spec);spec.loader.exec_module(m)
 path=R/'assets/data.json';old=path.read_bytes();ending=b'\r\n' if old.endswith(b'\r\n') else b'\n' if old.endswith(b'\n') else b'';data=json.loads(old);actors=[]
 for key,name in [('bombExplosion','1000.001_bomb explosion.anm2'),('ragPoof','1000.015_poof01.anm2')]:
  assert key not in data['actors'];actor=m.actor(name);root=ET.parse(m.SOURCE/actor['source']).getroot()
  actor['defaultAnimation']=root.find('Animations').get('DefaultAnimation')
  for animation in actor['animations'].values():
   animation['layerEnds']=[]
   for layer in animation['layers']:
    acc=0;ends=[]
    for frame in layer['frames']:acc+=int(frame['Delay']);ends.append(acc)
    animation['layerEnds'].append(ends)
   animation['nullEnds']=[]
  data['actors'][key]=actor;actors.append(dict(key=key,source=actor['source'],sha256=actor['sha256']))
 manifest=json.loads((R/'assets/SOURCE-MANIFEST.json').read_bytes());files={x['source']:x for x in manifest['files']};files.update(m.RECORDS);manifest['files']=list(files.values())
 path.write_bytes(json.dumps(data,ensure_ascii=False,separators=(',',':')).encode('utf8')+ending)
 manifest['data_sha256']=m.sha(path);(R/'assets/SOURCE-MANIFEST.json').write_text(json.dumps(manifest,ensure_ascii=False,indent=2)+'\n',encoding='utf8')
 proof.write_text(json.dumps(dict(actors=actors,sheets=list(m.RECORDS.values()),limits=['Original private source ANM2/PNG; full engine mount priority/GPU parity remain open.']),indent=2)+'\n',encoding='utf8')
 print(json.dumps(dict(actors=len(data['actors']),files=len(files),dataSha256=manifest['data_sha256'])))
if __name__=='__main__':main()
