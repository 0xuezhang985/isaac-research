"""Read-only source import of original tear 21; local private demo only."""
from pathlib import Path
import importlib.util,json,xml.etree.ElementTree as ET
ROOT=Path(__file__).resolve().parents[1]

def main():
 spec=importlib.util.spec_from_file_location('asset_import',ROOT/'scripts/import-assets.py')
 imp=importlib.util.module_from_spec(spec);spec.loader.exec_module(imp)
 original=(ROOT/'assets/data.json').read_bytes();ending=b'\r\n' if original.endswith(b'\r\n') else b'\n' if original.endswith(b'\n') else b''
 data=json.loads(original)
 manifest=json.loads((ROOT/'assets/SOURCE-MANIFEST.json').read_bytes())
 actor=imp.actor('002.021_multidimensional tear.anm2')
 actor['defaultAnimation']=ET.parse(imp.SOURCE/actor['source']).getroot().find('Animations').get('DefaultAnimation')
 data['actors']['multidimensionalTear']=actor
 files={x['source']:x for x in manifest['files']};files.update(imp.RECORDS);manifest['files']=list(files.values())
 (ROOT/'assets/data.json').write_bytes(json.dumps(data,ensure_ascii=False,separators=(',',':')).encode('utf-8')+ending)
 manifest['data_sha256']=imp.sha(ROOT/'assets/data.json')
 (ROOT/'assets/SOURCE-MANIFEST.json').write_text(json.dumps(manifest,ensure_ascii=False,indent=2)+'\n',encoding='utf-8')
 proof={'actor':'multidimensionalTear','source':actor['source'],'sha256':actor['sha256'],'sheets':list(imp.RECORDS.values()),'limits':['Original ANM2 and PNG identity only, not whole original renderer or mount precedence.']}
 out=ROOT/'qa/familiar-projectile-10317/asset-provenance.json'
 if out.exists():raise FileExistsError('Refusing to overwrite provenance')
 out.write_text(json.dumps(proof,ensure_ascii=False,indent=2)+'\n',encoding='utf-8')
 print(json.dumps({'actorAdded':proof['actor'],'actorsTotal':len(data['actors']),'files':len(files),'dataSha256':manifest['data_sha256']}))

if __name__=='__main__':main()
