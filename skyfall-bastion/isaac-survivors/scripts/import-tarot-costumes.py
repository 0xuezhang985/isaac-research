from pathlib import Path
import xml.etree.ElementTree as ET
def add(art,data,programs):
 c=data['itemCostumes'];cfg=art.SOURCE/c['configSource'];assert art.sha(cfg)==c['configSha256'];xml=ET.parse(cfg).getroot()
 items={str(e[1]) for arr in programs.values() for prog in arr for e in prog if e[0]=='effect'}|{'12'}
 for node in xml:
  typ=node.get('type');id=node.get('id');key=f'{typ}:{id}'
  if id not in items or typ not in ('active','passive') or key in c['records']:continue
  rel=xml.get('anm2root')[4:]+node.get('anm2path');src=art.resolve('gfx/'+rel);anm=ET.parse(src).getroot();assert not anm.findall('.//NullAnimation')
  actor=art.actor(rel);name='tarotCostume'+id;sheets={};data['actors'][name]=actor
  for sheet in anm.findall('./Content/Spritesheets/Spritesheet'):
   slot=sheet.get('Id');v=sheet.get('Path').replace(chr(92),'/');sheets[slot]=v;c['paths'][v]=actor['sheets'][slot]
   for suffix in ('white','black','blue','red','green','grey'):
    path=Path(v);alt=path.with_name(path.stem+'_'+suffix+path.suffix).as_posix();other=next((f for f in [src.parent/alt,*[r/'gfx'/alt for r in art.ROOTS]] if f.is_file()),None)
    if other:c['paths'][alt]=art.copy(other)
  c['records'][key]=dict(root=xml.get('anm2root'),attributes=list(map(list,node.attrib.items())),actor=name,sheetPaths=sheets);c['sources'].append(dict(source=src.relative_to(art.SOURCE).as_posix(),sha256=art.sha(src)))
 for i,p in enumerate(sorted(set(c['paths'].values())-set(data['images'].values()))):data['images']['tarotEffectSheet'+str(i)]=p
