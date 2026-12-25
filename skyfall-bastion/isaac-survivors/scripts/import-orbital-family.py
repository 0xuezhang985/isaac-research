"""Local-only family import: preserve prior rows; admission is driven by the same runtime registry as gameplay."""
from pathlib import Path
import importlib.util as I,json,subprocess,xml.etree.ElementTree as ET
from collectible_sources import build,box_eligible_familiars
ROOT=Path(__file__).resolve().parents[1];sp=I.spec_from_file_location('orig_assets',ROOT/'scripts/import-assets.py');imp=I.module_from_spec(sp);sp.loader.exec_module(imp)
def update(rewards=False,proof_scope=None):
 module,export,scope=("native-familiar-rewards","PLAYABLE_REWARD_FAMILIARS","familiar-rewards-10356") if rewards else ("orbital-family","ORBITAL_FAMILY","orbital-family-10355")
 family=json.loads(subprocess.check_output(['node','--input-type=module','-e',f"import {{{export}}} from './{module}.js';console.log(JSON.stringify({export}))"],cwd=ROOT));ids={r['id'] for r in family};assert len(ids)==len(family) and ids
 p=ROOT/'assets/data.json';mp=ROOT/'assets/SOURCE-MANIFEST.json';d=json.loads(p.read_bytes());mf=json.loads(mp.read_bytes());actors={};paths={}
 entities=imp.resolve('entities2.xml');ent={int(e.get('variant','0')):e for e in ET.parse(entities).getroot() if e.get('id')=='3' and e.get('subtype','0')=='0'}
 for r in family:
  e=ent[r['variant']]
  if not rewards:assert [r[k] for k in ('damage','interval','radius')]==[float(e.get(k)) for k in ('collisionDamage','collisionInterval','collisionRadius')]
  a=imp.actor(e.get('anm2path'));a['entity']={k:e.get(k) for k in ('id','variant','name')};a['entity'].update({k:float(e.get(k) or (1 if k=='friction' else 0)) for k in ('baseHP','boss','collisionRadius','collisionDamage','collisionMass','friction','shadowSize')});d['actors'][r['kind']]=a;actors[r['kind']]=[a['source'],a['sha256'],list(a['animations'])]
 def icon(path):
  dest='assets/'+imp.sha(path)[:12]+'-'+path.name.lower().replace(' ','_');paths[dest]=path;return dest
 items,pools,ix,px,strings=build(ROOT,imp.SOURCE,icon);added=[r for r in items if r['id'] in ids];assert {r['id'] for r in added}==ids
 for r in added:
  assert imp.copy(paths[r['icon']])==r['icon'];fm=next(x for x in family if x['id']==r['id']);assert r['name']==[fm['en'],fm['zh']]
 if rewards:d.setdefault('originalFamiliarSounds',{})['219']=['littleChadKiss'];d['sounds']['littleChadKiss']=imp.copy(imp.SOURCE/'sfx/resources/sfx/kiss lips .wav')
 d['items']=sorted([r for r in d['items'] if r['id'] not in ids]+added,key=lambda r:r['id'])
 for pool,src in pools.items():
  rows=[r for r in src if r['id'] in ids]
  if rows or pool in d['pools']:d['pools'][pool]=[r for r in d['pools'].get(pool,[]) if r['id'] not in ids]+rows
 meta=imp.SOURCE/'repentance/resources-dlc3/items_metadata.xml';d['boxEligibleFamiliars']=box_eligible_familiars(items,meta)
 p.write_bytes(json.dumps(d,ensure_ascii=False,separators=(',',':')).encode());saved={x['source']:x for x in mf['files']};saved.update(imp.RECORDS);mf['files']=list(saved.values());mf['data_sha256']=imp.sha(p);mp.write_bytes((json.dumps(mf,ensure_ascii=False,indent=2)+'\n').encode())
 proof=dict(actors=actors,items=added,pools={k:[r for r in v if r['id'] in ids] for k,v in pools.items() if any(r['id'] in ids for r in v)},sources={f.relative_to(imp.SOURCE).as_posix():imp.sha(f) for f in [entities,ix,px,strings,meta,*[paths[r['icon']] for r in added]]})
 q=ROOT/'qa'/(proof_scope or scope);q.mkdir(exist_ok=True);(q/'source.json').write_bytes((json.dumps(proof,ensure_ascii=False,indent=2)+'\n').encode());print(len(d['items']),len(d['actors']),[r['name'][1] for r in added],actors)
if __name__=='__main__':
 import sys
 update('--clear-rewards' in sys.argv,sys.argv[sys.argv.index('--proof-scope')+1] if '--proof-scope' in sys.argv else None)
