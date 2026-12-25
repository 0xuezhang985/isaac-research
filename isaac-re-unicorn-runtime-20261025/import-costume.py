from pathlib import Path
import importlib.util,xml.etree.ElementTree as ET,json,hashlib,sys
sys.dont_write_bytecode=True
E=Path(__file__).resolve().parent;R=Path(r'F:\xuhuohua\skyfall-bastion\isaac-survivors')
s=importlib.util.spec_from_file_location('assets',R/'scripts/import-assets.py');A=importlib.util.module_from_spec(s);s.loader.exec_module(A)
manifest=json.loads((R/'assets/SOURCE-MANIFEST.json').read_text(encoding='utf-8'));data=json.loads((R/'assets/data.json').read_text(encoding='utf-8'));A.RECORDS.update({x['source']:x for x in manifest['files']})
prior={k:json.dumps(v,sort_keys=True)for k,v in data['actors'].items()};oldCostumes=json.loads(json.dumps(data['itemCostumes']));copied=[]
def copy(source):
 key=source.relative_to(A.SOURCE).as_posix();digest=A.sha(source);name=digest[:12]+'-'+source.name.lower().replace(' ','_');target=R/'assets'/name
 if target.exists():assert A.sha(target)==digest
 else:target.write_bytes(source.read_bytes())
 row=dict(source=key,output='assets/'+name,bytes=source.stat().st_size,sha256=digest);A.RECORDS[key]=row;copied.append(row);return row['output']
A.copy=copy
config=A.SOURCE/'afterbirthp/resources/costumes2.xml';root=ET.parse(config).getroot();node=next(n for n in root if n.get('type')=='active'and n.get('id')=='77');relative=root.get('anm2root')[4:]+node.get('anm2path');path=A.resolve('gfx/'+relative);anm=ET.parse(path).getroot();assert not anm.findall('.//NullAnimation')
actor=A.actor(relative);key='costumeUnicorn';assert key not in data['actors'];data['actors'][key]=actor;table=data['itemCostumes'];sheets={}
for sheet in anm.findall('./Content/Spritesheets/Spritesheet'):
 src=sheet.get('Path').replace('\\','/');sid=sheet.get('Id');sheets[sid]=src;table['paths'][src]=actor['sheets'][sid]
 for suffix in ['white','black','blue','red','green','grey']:
  base=Path(src);variant=str(base.with_name(base.stem+'_'+suffix+base.suffix)).replace('\\','/');candidate=next((p for p in [path.parent/variant,*[r/'gfx'/variant for r in A.ROOTS]]if p.is_file()),None)
  if candidate:table['paths'][variant]=copy(candidate)
table['records']['active:77']=dict(root=root.get('anm2root'),attributes=list(map(list,node.attrib.items())),actor=key,sheetPaths=sheets);table['sources'].append(dict(source=path.relative_to(A.SOURCE).as_posix(),sha256=A.sha(path)))
addedPaths=sorted(set(table['paths'].values())-set(oldCostumes['paths'].values()))
for i,p in enumerate(addedPaths):data['images']['unicornCostumeSheet'+str(i)]=p
assert all(json.dumps(data['actors'][k],sort_keys=True)==v for k,v in prior.items());assert all(table['records'][k]==v for k,v in oldCostumes['records'].items());assert all(table['paths'][k]==v for k,v in oldCostumes['paths'].items())
(R/'assets/data.json').write_bytes(json.dumps(data,separators=(',',':'),ensure_ascii=False).encode('utf-8'));manifest['files']=list(A.RECORDS.values());manifest['data_sha256']=A.sha(R/'assets/data.json');(R/'assets/SOURCE-MANIFEST.json').write_bytes((json.dumps(manifest,indent=2,ensure_ascii=False)+'\n').encode('utf-8'))
report=dict(config=dict(path=str(config),sha256=A.sha(config)),anm2=dict(path=str(path),sha256=A.sha(path)),files=copied,animationSummary={n:dict(length=a['length'],loop=a['loop'],layers=len(a['layers']),keyframes=[len(l['frames'])for l in a['layers']])for n,a in actor['animations'].items()},previousActorsUnchanged=len(prior),previousCostumesUnchanged=len(oldCostumes['records']),assetFiles=len(manifest['files']),actors=len(data['actors']),localOnly=True)
(E/'costume-import.json').write_text(json.dumps(report,indent=2)+'\n',encoding='utf-8');print(json.dumps(report))
