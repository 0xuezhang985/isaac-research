"""Reverse Stars local-only asset allowlist and original quest metadata. Original directories are read-only."""
import importlib.util as I, json, xml.etree.ElementTree as ET
from pathlib import Path
ROOT=Path(__file__).resolve().parents[1]
spec=I.spec_from_file_location('asset_import',ROOT/'scripts/import-assets.py');imp=I.module_from_spec(spec);spec.loader.exec_module(imp)
def update():
 data=json.loads((ROOT/'assets/data.json').read_bytes());mf=json.loads((ROOT/'assets/SOURCE-MANIFEST.json').read_bytes())
 orig=imp.SOURCE/'repentance/resources-dlc3'
 # Select only the two explicit burst subtypes below.
 en=ET.parse(imp.resolve('entities2.xml')).getroot();proof={}
 for key,kind,variant,sub in [('pickupReverseCard',5,300,14),('starsPoof',1000,15,0),('starsBurstBack',1000,16,1),('starsBurstFront',1000,16,2)]:
  n=next(n for n in en if (n.get('id'),n.get('variant'),int(n.get('subtype','0')))==(str(kind),str(variant),sub))
  a=imp.actor(n.get('anm2path'));data['actors'][key]=a;proof[key]=[a['source'],a['sha256'],list(a['animations'])]
 sounds=ET.parse(imp.resolve('sounds.xml')).getroot()
 for key,id in [('starsPayout',80),('reverseStarsVoice',529)]:
  n=next(n for n in sounds if n.get('id')==str(id));name=n.find('sample').get('path');p=imp.resolve('sfx/'+name);data['sounds'][key]=imp.copy(p);proof[key]=[str(p.relative_to(imp.SOURCE)),imp.sha(p)]
 meta=orig/'items_metadata.xml';quest={int(n.get('id')) for n in ET.parse(meta).getroot() if n.tag=='item' and 'quest' in n.get('tags','').split()}
 data['questCollectibleIds']=sorted(quest);proof['questMetadata']=[str(meta.relative_to(imp.SOURCE)),imp.sha(meta),sorted(quest)]
 for f,j in [('data.json',data),('SOURCE-MANIFEST.json',mf)]:
  if f.startswith('SOURCE'):
   rows={x['source']:x for x in mf['files']};rows.update(imp.RECORDS);mf['files']=list(rows.values());mf['data_sha256']=imp.sha(ROOT/'assets/data.json')
  (ROOT/'assets'/f).write_bytes((json.dumps(j,ensure_ascii=False,**({'indent':2} if f.startswith('SOURCE') else {'separators':(',',':')}))+('\n' if f.startswith('SOURCE') else '')).encode('utf-8'))
 return proof
if __name__=='__main__':
 q=ROOT/'qa/reverse-stars-10352';q.mkdir(exist_ok=True);j=update();(q/'source.json').write_bytes((json.dumps(j,ensure_ascii=False,indent=2)+'\n').encode('utf-8'));print(j)

