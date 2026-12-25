"""Local-only original costume assets for the bounded 3/310/192/temporary122 bridge.
Explicit AB+ demo config selection, not recovered native archive priority.
"""
from pathlib import Path
import importlib.util,xml.etree.ElementTree as ET,json,hashlib,sys
sys.dont_write_bytecode=True
R=Path(r'F:\xuhuohua\skyfall-bastion\isaac-survivors')
s=importlib.util.spec_from_file_location('assets',R/'scripts/import-assets.py');A=importlib.util.module_from_spec(s);s.loader.exec_module(A)
manifest=json.loads((R/'assets/SOURCE-MANIFEST.json').read_text(encoding='utf8'));data=json.loads((R/'assets/data.json').read_text(encoding='utf8'))
A.RECORDS.update({x['source']:x for x in manifest['files']})
def copy(source):
 key=source.relative_to(A.SOURCE).as_posix();digest=A.sha(source);name=digest[:12]+'-'+source.name.lower().replace(' ','_');target=R/'assets'/name
 if target.exists():assert A.sha(target)==digest
 else:target.write_bytes(source.read_bytes())
 A.RECORDS[key]=dict(source=key,output='assets/'+name,bytes=source.stat().st_size,sha256=digest)
 return 'assets/'+name
A.copy=copy
source=A.SOURCE/'afterbirthp/resources/costumes2.xml';root=ET.parse(source).getroot()
selected={('passive','6'):'costumeNumberOne',('passive','3'):'costumeSpoon',('passive','310'):'costumeMascara',('active','192'):'costumeTelepathy',('passive','122'):'costumeBabylon',('none','7'):'maggyHair',('none','8'):'cainPatch',('none','9'):'judasFez',('none','13'):'samsonHair'}
table={};paths={};sources=[]
for node in root:
 key=(node.get('type'),node.get('id'))
 if key not in selected:continue
 actorKey=selected[key];relative=root.get('anm2root')[4:]+node.get('anm2path');anmPath=A.resolve('gfx/'+relative);anm=ET.parse(anmPath).getroot()
 assert not anm.findall('.//NullAnimation'),'Null tracks require an importer extension, not omission'
 actor=A.actor(relative)
 if actorKey in data['actors']:
  previous=data['actors'][actorKey]
  assert previous['source'].lower()==actor['source'].lower()
  assert {k:v for k,v in previous.items() if k!='source'}=={k:v for k,v in actor.items() if k!='source'}
 else:data['actors'][actorKey]=actor
 sheets={}
 for sheet in anm.findall('./Content/Spritesheets/Spritesheet'):
  path=sheet.get('Path').replace('\\','/');sheets[sheet.get('Id')]=path
  paths[path]=actor['sheets'][sheet.get('Id')]
  if node.get('hasSkinAlt')=='true':
   for suffix in ['white','black','blue','red','green','grey']:
    base=Path(path);variant=str(base.with_name(base.stem+'_'+suffix+base.suffix)).replace('\\','/')
    candidates=[anmPath.parent/variant,*[r/'gfx'/variant for r in A.ROOTS]]
    found=next((p for p in candidates if p.is_file()),None)
    if found:paths[variant]=copy(found)
 table[key[0]+':'+key[1]]=dict(root=root.get('anm2root'),attributes=list(map(list,node.attrib.items())),actor=actorKey,sheetPaths=sheets)
 sources.append(dict(source=anmPath.relative_to(A.SOURCE).as_posix(),sha256=A.sha(anmPath)))
data['itemCostumes']=dict(configSource=source.relative_to(A.SOURCE).as_posix(),configSha256=A.sha(source),records=table,paths=paths,sources=sources)
for i,path in enumerate(sorted(set(paths.values()))):data['images']['itemCostumeSheet'+str(i)]=path
(R/'assets/data.json').write_text(json.dumps(data,separators=(',',':'),ensure_ascii=False),encoding='utf8')
manifest['files']=list(A.RECORDS.values());manifest['data_sha256']=A.sha(R/'assets/data.json')
(R/'assets/SOURCE-MANIFEST.json').write_text(json.dumps(manifest,indent=2,ensure_ascii=False)+'\n',encoding='utf8')
print(json.dumps(dict(costumes=len(table),sheetPaths=len(paths),manifestFiles=len(manifest['files']),dataSha256=manifest['data_sha256'])))
