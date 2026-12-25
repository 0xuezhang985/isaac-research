"""Read-only costume configuration/ANM census, preserving type+id and pack identities.
No artwork copied, no default fields inferred, no source package priority asserted.
"""
from pathlib import Path
import json,hashlib,xml.etree.ElementTree as E
O=Path(__file__).resolve().parent;A=Path(r'F:\xuhuohua\isaac-re-analysis\resource_work\all_assets_by_pack');R=Path(r'F:\xuhuohua\skyfall-bastion\isaac-survivors')
sha=lambda p:hashlib.sha256(p.read_bytes()).hexdigest()
data=json.loads((R/'assets/data.json').read_text('utf-8'));ids=set(map(int,data['items'])) if isinstance(data['items'],dict) else {int(x['id']) for x in data['items']}
rows=[];sources=[]
for rel in ['afterbirthp/resources/costumes2.xml','repentance/resources-dlc3/costumes2.xml']:
 f=A/rel;sources.append(dict(path=rel,sha256=sha(f)))
 for ordinal,e in enumerate(E.parse(f).getroot()):
  id=e.get('id');kind=e.get('type');record=dict(source=rel,ordinal=ordinal,attributes=e.attrib,playableIdMatch=id is not None and int(id) in ids and kind in ['passive','active','familiar'])
  path=f.parent/'gfx/characters'/e.get('anm2path','')
  record['declaredAnmPath']=str(path.relative_to(A)).replace('\\','/');record['declaredPathExists']=path.is_file()
  if path.is_file():
   root=E.parse(path).getroot();info=root.find('Info');record['anmSha256']=sha(path);record['fpsDeclared']=None if info is None else info.get('Fps')
   record['layers']=[x.attrib for x in root.findall('./Content/Layers/Layer')];record['sheets']=[x.attrib for x in root.findall('./Content/Spritesheets/Spritesheet')]
   record['animations']=[x.attrib for x in root.findall('./Animations/Animation')]
  rows.append(record)
out=dict(scope='Source records, not implemented costume counts; no fallback path resolution or assumed defaults',sources=sources,playableCollectibleIds=sorted(ids),rows=rows,summary={'records':len(rows),'playableIdMatches':sum(r['playableIdMatch'] for r in rows),'declaredAnmFilesPresent':sum(r['declaredPathExists'] for r in rows)})
(O/'costume-inventory.json').write_text(json.dumps(out,ensure_ascii=False,indent=2)+'\n',encoding='utf-8');print(json.dumps(out['summary']))
