"""Incremental private import; do not change original rooms, existing pools or other actors."""
from pathlib import Path
import runpy,importlib.util,json,xml.etree.ElementTree as ET
R=Path(__file__).resolve().parents[1]
def run():
 spec=importlib.util.spec_from_file_location('imp_rooms',R/'scripts/import-assets.py');m=importlib.util.module_from_spec(spec);spec.loader.exec_module(m)
 load=lambda p:json.loads(p.read_bytes())
 p=R/'assets/data.json';mp=R/'assets/SOURCE-MANIFEST.json';d=load(p);manifest=load(mp);saved={x['source']:x for x in manifest['files']}
 roomfile=m.SOURCE/d['sources']['rooms']['path'];assert m.sha(roomfile)==d['sources']['rooms']['sha256']
 bank=[]
 for room in m.read_rooms(roomfile):
  entries=[s['entities'] for s in room['spawns']]
  if room['type']!=1 or room['shape']!=1 or (room['width'],room['height'])!=(13,7) or not entries:continue
  if not all(len(e)==1 and e[0][3]==1 and (tuple(e[0][:3])==(1000,0,0) or tuple(e[0][:2])==(5,40) and e[0][2] in range(7)) for e in entries):continue
  if not any(tuple(e[0][:2])==(5,40) for e in entries):continue
  bank.append({**room,'rocks':[{'x':s['x'],'y':s['y']} for s in room['spawns'] if s['entities'][0][0]==1000]})
 assert bank,'no eligible bomb templates';d['bombRoomTemplates']=bank
 base=m.SOURCE/'repentance/resources-dlc3';m.ROOTS=[base,*m.ROOTS];ents=ET.parse(base/'entities2.xml');snd=ET.parse(base/'sounds.xml')
 proof={'roomSha256':m.sha(roomfile),'templates':[r['index'] for r in bank],'actors':{},'sounds':{},'selection':'Exact native entity/track. Local projection uses DLC3 then the existing game asset roots; not proof of original mount priority.'}
 for kind,v,sub,key in [(4,3,0,'rewardTroll'),(4,4,0,'rewardMegaTroll'),(4,18,0,'rewardGoldTroll'),(5,40,4,'pickupGoldenBomb')]:
  e=next(e for e in ents.findall('entity') if (int(e.get('id')),int(e.get('variant','0')),int(e.get('subtype','0')))==(kind,v,sub))
  a=m.actor(e.get('anm2path'));required={'Appear','Pulse','Explode'} if kind==4 else {'Idle','Collect'}
  assert required<=a['animations'].keys();d['actors'][key]=a
  proof['actors'][key]={'file':a['source'],'sha256':a['sha256'],'radius':e.get('collisionRadius'),'frames':{k:a['animations'][k]['length'] for k in sorted(required)}}
 for i in [40,470]:
  samples=snd.findall(f"./sound[@id='{i}']/sample");assert samples;keys=[]
  for j,sm in enumerate(samples):
   assert float(sm.get('weight','1'))==1;name=sm.get('path');f=next(root/'sfx'/name for root in [*m.ROOTS,m.SOURCE/'sfx/resources'] if (root/'sfx'/name).is_file());k=f'pickupSfx{i}_{j}';d['sounds'][k]=m.copy(f);keys.append(k);proof['sounds'][k]=m.sha(f)
  d['originalPickupSounds'][str(i)]=keys
 for k,v in m.RECORDS.items():
  if k in saved:assert saved[k]==v
 saved.update(m.RECORDS);p.write_bytes(json.dumps(d,ensure_ascii=False,separators=(',',':')).encode());manifest['files']=list(saved.values());manifest['data_sha256']=m.sha(p);mp.write_bytes((json.dumps(manifest,ensure_ascii=False,indent=2)+'\n').encode())
 (R/'qa/room-bombs-10359/asset-provenance.json').write_bytes((json.dumps(proof,indent=2)+'\n').encode());print(proof['templates'],list(proof['actors']))
if __name__=='__main__':run()
