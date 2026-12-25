from pathlib import Path
import json,xml.etree.ElementTree as ET,hashlib
R=Path(r"F:\xuhuohua\skyfall-bastion\isaac-survivors");S=Path(r"F:\xuhuohua\isaac-re-analysis\resource_work\all_assets_by_pack")
D=json.loads((R/'assets/data.json').read_text(encoding='utf8'));M=json.loads((R/'assets/SOURCE-MANIFEST.json').read_text(encoding='utf8'))
X=S/'repentance/resources-dlc3/items.xml';P=S/'repentance/resources-dlc3/itempools.xml';T=S/'afterbirthp/resources/stringtable.sta'
n=next(x for x in ET.parse(X).getroot() if x.get('id')=='310' and x.tag=='passive')
table=ET.parse(T).getroot();cols={l.get('name'):int(l.get('index')) for l in table.iter('language')};strings={k.get('name'):[s.text or '' for s in k.findall('string')] for k in table.iter('key')}
def label(key):return [strings[key.lstrip('#')][cols[x]-1] for x in ['English','Chinese (Simple)']]
source=next(p for root in ['afterbirthp/resources','afterbirth/resources','graphics/resources'] if (p:=S/root/'gfx/items/collectibles'/n.get('gfx')).is_file());sha=lambda p:hashlib.sha256(p.read_bytes()).hexdigest();h=sha(source);out='assets/'+h[:12]+'-'+source.name.lower();target=R/out
if target.exists():assert sha(target)==h
else:target.write_bytes(source.read_bytes())
entry=dict(source=source.relative_to(S).as_posix(),output=out,bytes=source.stat().st_size,sha256=h)
if not any(x['source']==entry['source'] for x in M['files']):M['files'].append(entry)
row=dict(id=310,sourceName=n.get('name'),name=label(n.get('name')),quote=label(n.get('description')),method=n.tag,cache=n.get('cache').split(),icon=out)
old=next((x for x in D['items'] if x['id']==310),None)
if old is None:D['items'].append(row)
else:assert old==row
pools=[]
for pool in ET.parse(P).getroot():
 for x in pool:
  if x.get('Id')!='310':continue
  r=dict(id=310,weight=float(x.get('Weight','1')),decrease=float(x.get('DecreaseBy','.5')),remove=float(x.get('RemoveOn','.1')))
  dest=D['pools'].setdefault(pool.get('Name'),[])
  if not any(v['id']==310 for v in dest):dest.append(r)
  pools.append(dict(pool=pool.get('Name'),row=r))
(R/'assets/data.json').write_text(json.dumps(D,ensure_ascii=False,separators=(',',':')),encoding='utf8');M['data_sha256']=sha(R/'assets/data.json');(R/'assets/SOURCE-MANIFEST.json').write_text(json.dumps(M,ensure_ascii=False,indent=2)+'\n',encoding='utf8')
report=dict(row=row,pools=pools,sources=[dict(path=str(p),sha256=sha(p)) for p in (X,P,T,source)])
Path(__file__).with_name('asset-source.json').write_text(json.dumps(report,ensure_ascii=False,indent=2)+'\n',encoding='utf8');print(json.dumps(report,ensure_ascii=False))
