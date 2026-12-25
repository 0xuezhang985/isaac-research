from pathlib import Path
import hashlib,json,xml.etree.ElementTree as ET
R=Path('F:/xuhuohua/skyfall-bastion/isaac-survivors');B=Path(__file__).resolve().parent
A=Path('F:/xuhuohua/isaac-re-analysis/resource_work/all_assets_by_pack')
xml=A/'repentance/resources-dlc3/sounds.xml';root=ET.parse(xml).getroot();sha=lambda p:hashlib.sha256(p.read_bytes()).hexdigest()
paths={54:['afterbirth/resources/sfx/feedback/holy!.wav'],68:['sfx/resources/sfx/meat feet slow.wav'],185:['sfx/resources/sfx/boss 2 bubbles.wav','sfx/resources/sfx/boss 2 bubbles 1.wav'],468:['afterbirthp/resources/sfx/unholy!.wav']}
data=json.loads((R/'assets/data.json').read_text(encoding='utf8'));manifest=json.loads((R/'assets/SOURCE-MANIFEST.json').read_text(encoding='utf8'));proof=dict(scope='Explicit selected original sounds.xml and unchanged WAV bytes; actual mount order, cold decoder and audible native mixing are not recovered.',xml=str(xml),xmlSha256=sha(xml),sounds={})
assert 'originalPickupSounds' not in data;data['originalPickupSounds']={}
for id,files in paths.items():
 row=next(x for x in root if x.get('id')==str(id));samples=row.findall('sample');assert len(samples)==len(files);records=[]
 for i,(sample,relative) in enumerate(zip(samples,files)):
  p=A/relative;assert sample.get('weight')=='1' and p.name.lower()==Path(sample.get('path')).name.lower();digest=sha(p);output='assets/'+digest[:12]+'-'+p.name.lower().replace(' ','_');dst=R/output
  assert not dst.exists();dst.write_bytes(p.read_bytes());entry=dict(source=relative,output=output,bytes=p.stat().st_size,sha256=digest);manifest['files'].append(entry)
  key=f'pickupSfx{id}_{i}';assert key not in data['sounds'];data['sounds'][key]=output;records.append(dict(**entry,key=key,weight=1,xmlPath=sample.get('path')))
 data['originalPickupSounds'][str(id)]=[x['key'] for x in records];proof['sounds'][str(id)]=records
for p,value in [(R/'assets/data.json',data),(R/'assets/SOURCE-MANIFEST.json',manifest),(B/'sound-provenance.json',proof)]:p.write_text(json.dumps(value,ensure_ascii=False,separators=(',',':') if p.name=='data.json' else None,indent=None if p.name=='data.json' else 2)+'\n',encoding='utf8')
manifest['data_sha256']=sha(R/'assets/data.json')
(R/'assets/SOURCE-MANIFEST.json').write_text(json.dumps(manifest,ensure_ascii=False,indent=2)+'\n',encoding='utf8')
print(json.dumps(dict(sounds=len(paths),files=sum(map(len,paths.values())),manifest=len(manifest['files']))))
