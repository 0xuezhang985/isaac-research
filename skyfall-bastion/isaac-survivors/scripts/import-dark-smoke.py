"""Import exact original DarkSmoke ANM2/PNG for private local runtime only."""
from pathlib import Path
import importlib.util,json,xml.etree.ElementTree as ET
R=Path(__file__).resolve().parents[1]
def main():
 proof=R/'qa/dark-smoke-10321/asset-provenance.json'
 if proof.exists():raise FileExistsError('Preserve source proof')
 spec=importlib.util.spec_from_file_location('smoke_assets',R/'scripts/import-assets.py');m=importlib.util.module_from_spec(spec);spec.loader.exec_module(m)
 path=R/'assets/data.json';old=path.read_bytes();ending=b'\r\n' if old.endswith(b'\r\n') else b'\n' if old.endswith(b'\n') else b'';data=json.loads(old)
 assert 'darkSmoke' not in data['actors']
 actor=m.actor('1000.088_darksmoke.anm2');root=ET.parse(m.SOURCE/actor['source']).getroot()
 actor['defaultAnimation']=root.find('Animations').get('DefaultAnimation')
 for animation in actor['animations'].values():
  animation['layerEnds']=[]
  for layer in animation['layers']:
   acc=0;ends=[]
   for frame in layer['frames']:acc+=int(frame['Delay']);ends.append(acc)
   animation['layerEnds'].append(ends)
  animation['nullEnds']=[]
 data['actors']['darkSmoke']=actor
 manifest=json.loads((R/'assets/SOURCE-MANIFEST.json').read_bytes());files={x['source']:x for x in manifest['files']};files.update(m.RECORDS);manifest['files']=list(files.values())
 path.write_bytes(json.dumps(data,ensure_ascii=False,separators=(',',':')).encode('utf8')+ending)
 manifest['data_sha256']=m.sha(path);(R/'assets/SOURCE-MANIFEST.json').write_text(json.dumps(manifest,ensure_ascii=False,indent=2)+'\n',encoding='utf8')
 proof.write_text(json.dumps(dict(actor='darkSmoke',source=actor['source'],sha256=actor['sha256'],sheets=list(m.RECORDS.values()),limits=['Exact private source assets; original package mount priority and full GPU blending remain unverified.']),indent=2)+'\n',encoding='utf8')
 print(json.dumps(dict(actors=len(data['actors']),files=len(files),dataSha256=manifest['data_sha256'])))
if __name__=='__main__':main()
