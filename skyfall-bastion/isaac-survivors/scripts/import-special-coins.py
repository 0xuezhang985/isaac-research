"""Local-only assets for the verified coin family. Original inputs are read-only."""
from pathlib import Path
import importlib.util,json,subprocess,xml.etree.ElementTree as ET
ROOT=Path(__file__).resolve().parents[1]
def run():
 spec=importlib.util.spec_from_file_location('imp_assets',ROOT/'scripts/import-assets.py');imp=importlib.util.module_from_spec(spec);spec.loader.exec_module(imp)
 rows=json.loads(subprocess.check_output(['node','--input-type=module','-e',"import {SPECIAL_COIN_ROWS as r} from './wallet-pickup.js';console.log(JSON.stringify(r))"],cwd=ROOT))
 src=imp.SOURCE;base=src/'repentance/resources-dlc3';p=ROOT/'assets/data.json';mp=ROOT/'assets/SOURCE-MANIFEST.json';d=json.loads(p.read_bytes());manifest=json.loads(mp.read_bytes());saved={r['source']:r for r in manifest['files']}
 ents=ET.parse(base/'entities2.xml');snd=ET.parse(base/'sounds.xml');proof={'actors':{},'sounds':{},'inputs':{n:imp.sha(base/n) for n in ['entities2.xml','sounds.xml']}}
 for r in rows:
  n=ents.find(f"./entity[@id='5'][@variant='20'][@subtype='{r['subtype']}']");assert n is not None
  a=imp.actor(n.get('anm2path'));assert a['fps']==(45 if r['subtype']==7 else 30) and a['animations']['Collect']['length']==14
  if r['subtype'] in (6,7):
   name,frame=('Touched',1) if r['subtype']==6 else ('Reappear',16)
   assert any(t['EventId']==0 and t['AtFrame']==frame for t in a['animations'][name]['events'])
  d['actors'][r['actor']]=a;proof['actors'][r['actor']]={'file':a['source'],'sha256':a['sha256'],'tracks':sum(len(v['layers']) for v in a['animations'].values())}
 for i in [198,200,231,268]:
  samples=snd.findall(f"./sound[@id='{i}']/sample");assert samples
  keys=[]
  for j,s in enumerate(samples):
   assert int(s.get('weight','1'))==1
   candidates=[root/'sfx'/s.get('path') for root in [base,*imp.ROOTS,src/'sfx/resources'] if (root/'sfx'/s.get('path')).is_file()]
   assert candidates,s.get('path');key=f'pickupSfx{i}_{j}';d['sounds'][key]=imp.copy(candidates[0]);keys.append(key)
   proof['sounds'][key]={'selected':candidates[0].relative_to(src).as_posix(),'sha256':imp.sha(candidates[0]),'candidates':[v.relative_to(src).as_posix() for v in candidates]}
  d['originalPickupSounds'][str(i)]=keys
 sf=imp.resolve('stringtable.sta');st=ET.parse(sf);langs={l.get('name'):int(l.get('index'))-1 for l in st.iter('language')};txt={}
 for k in ('name','description'):
  values=st.find(".//key[@name='LUCKY_PENNY_"+k.upper()+"']").findall('string');txt[k]=[values[langs[l]].text for l in ('English','Chinese (Simple)')]
 d['luckyPennyText']=txt;proof['strings']={'sha256':imp.sha(sf),**txt}
 for k,v in imp.RECORDS.items():
  if k in saved:assert saved[k]==v
 saved.update(imp.RECORDS);p.write_bytes(json.dumps(d,ensure_ascii=False,separators=(',',':')).encode());manifest['data_sha256']=imp.sha(p);manifest['files']=list(saved.values());mp.write_bytes((json.dumps(manifest,ensure_ascii=False,indent=2)+'\n').encode())
 (ROOT/'qa/coins-10358/asset-provenance.json').write_bytes((json.dumps(proof,ensure_ascii=False,indent=2)+'\n').encode())
if __name__=='__main__':run()
