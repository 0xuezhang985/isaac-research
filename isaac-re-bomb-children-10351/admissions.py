"""Prepare provenance-checked local-only item admissions; no fallback pool or fabricated asset."""
from pathlib import Path
import sys,json,hashlib,xml.etree.ElementTree as E
root=Path(r'F:\xuhuohua\skyfall-bastion\isaac-survivors')
out=root/'qa/bomb-children-10351';out.mkdir(exist_ok=True)
source=Path(r'F:\xuhuohua\isaac-re-analysis\resource_work\all_assets_by_pack')
packs=[source/p for p in ('repentance/resources-dlc3','afterbirthp/resources-dlc2','afterbirth/resources-dlc1','afterbirthp/resources','afterbirth/resources','graphics/resources')]
lookup=lambda rel:next(p/rel for p in packs if (p/rel).is_file())
stringtable=next(p/'stringtable.sta' for p in packs[3:] if (p/'stringtable.sta').is_file())
strings=E.parse(stringtable).getroot();langs={v.get('name'):int(v.get('index'))-1 for v in strings.iter('language')}
labels={k.get('name'):[v.text or '' for v in k.findall('string')] for k in strings.iter('key')}
loc=lambda k:[labels[k.lstrip('#')][langs[n]] for n in ('English','Chinese (Simple)')]
items={int(x.get('id')):x for x in E.parse(lookup('items.xml')).getroot() if x.tag=='passive'}
pools=E.parse(lookup('itempools.xml')).getroot()
j=json.loads((root/'assets/data.json').read_bytes());rows=[]
for id in [220]:
 x=items[id];f=lookup('gfx/items/collectibles/'+x.get('gfx'));b=f.read_bytes();h=hashlib.sha256(b).hexdigest();path='assets/'+h[:12]+'-'+x.get('gfx').lower()
 rec=dict(id=id,sourceName=x.get('name'),name=loc(x.get('name')),quote=loc(x.get('description')),method=x.tag,cache=x.get('cache','').split(),icon=path)
 pool=[dict(pool=p.get('Name'),id=id,weight=float(e.get('Weight')),decrease=float(e.get('DecreaseBy')),remove=float(e.get('RemoveOn'))) for p in pools for e in p if p.get('Name') in j['pools'] and e.get('Id')==str(id)]
 assert pool
 rows.append(dict(item=rec,pools=pool,asset=dict(source=f.relative_to(source).as_posix(),output=path,bytes=len(b),sha256=h)))
 t=root/path
 if t.exists():assert t.read_bytes()==b
 else:
  with t.open('xb') as dest:dest.write(b)
(out/'admissions.json').write_text(json.dumps(rows,ensure_ascii=False,indent=2)+'\n',encoding='utf8')

