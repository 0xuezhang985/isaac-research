"""Read-only source preflight for all members and measured leaves of the batch. Writes metadata only."""
import hashlib,json,sys
from pathlib import Path
from xml.etree import ElementTree as ET
BASE=Path('F:/xuhuohua/isaac-re-analysis/resource_work/all_assets_by_pack')
ROOTS=sorted([p for pack in BASE.iterdir() if pack.is_dir() for p in pack.iterdir() if p.is_dir() and p.name in ('resources','resources-dlc3')])
def fingerprint(p):return {'path':p.relative_to(BASE).as_posix(),'sha256':hashlib.sha256(p.read_bytes()).hexdigest()}
def candidates(paths):
 return sorted({p.resolve() for p in paths if p.is_file() and p.resolve().is_relative_to(BASE.resolve())})
def main(front,out,hazards=None):
 d=json.loads(front.read_bytes());ep=BASE/'repentance/resources-dlc3/entities2.xml';entities=ET.parse(ep).getroot()
 defs={(int(e.get('id')),int(e.get('variant','0')),int(e.get('subtype','0'))):[] for e in entities.findall('entity')}
 for e in entities.findall('entity'):defs[int(e.get('id')),int(e.get('variant','0')),int(e.get('subtype','0'))].append(e)
 keys={(3,row['variant'],0) for row in d['rows']}|{(5,*map(int,p.split('.'))) for row in d['rows'] for p in row['measuredOutputs']}
 if hazards is not None:keys.update(tuple(map(int,k.split('.'))) for k in json.loads(hazards.read_bytes())['childEntityKeys'])
 rows={}
 for k in sorted(keys):
  picked=[]
  for e in defs.get(k,[]):
   path=e.get('anm2path');tracks=[]
   if path:
    for a in candidates(root/'gfx'/path for root in ROOTS):
     x=ET.parse(a);sheets=[]
     for n in x.findall('./Content/Spritesheets/Spritesheet'):
      rel=n.get('Path').replace('\\','/');sheet=candidates([a.parent/rel]+[r/'gfx'/rel for r in ROOTS]+[r/'gfx'/Path(path).parent/rel for r in ROOTS])
      sheets.append({'slot':n.get('Id'),'candidates':[fingerprint(p) for p in sheet]})
     tracks.append({**fingerprint(a),'animations':{v.get('Name'):{'frames':int(v.get('FrameNum')),'loop':v.get('Loop')=='true','events':[[int(t.get('EventId')),int(t.get('AtFrame'))] for t in v.findall('./Triggers/Trigger')]} for v in x.findall('./Animations/Animation')},'sheets':sheets})
   picked.append({'anm2':path,'sources':tracks})
  rows['.'.join(map(str,k))]=picked
 report={'entityTable':fingerprint(ep),'scope':'Exact numeric entity row only. Every matching base/expansion asset is fingerprinted; no mount order or fallback inferred. Assets are not copied. A file match is not runtime wiring.','families':len(d['rows']),'rows':rows,'noExactRow':[k for k,v in rows.items() if not v]}
 out.write_bytes((json.dumps(report,ensure_ascii=False,separators=(',',':'))+'\n').encode())
if __name__=='__main__':main(Path(sys.argv[1]),Path(sys.argv[2]),Path(sys.argv[3]) if len(sys.argv)>3 else None)

