from pathlib import Path
import hashlib,json,gzip,xml.etree.ElementTree as E
here=Path(__file__).resolve().parent;repo=here.parent.parent;n=repo.parent.parent/'isaac-re-pocket-pools-10362';d=repo.parent.parent/'isaac-re-analysis/resource_work/all_assets_by_pack/repentance/resources-dlc3'
def sha(p):return hashlib.sha256(p.read_bytes()).hexdigest()
def pair(a,b):
 assert sha(n/a)==sha(n/b);return json.loads((n/a).read_bytes())
j=pair('tag-a.json','tag-b.json');assert all(sha(d/f)==h for f,h in j['rootXmlSHA256'].items())
cards=[[int(x.get('id')),dict(tarot=0,suit=1,rune=2,special=3,object=4,tarot_reverse=5)[x.get('type')],int(x.get('achievement',-1)),int(x.get('greedmode')!='false')] for x in E.parse(d/'pocketitems.xml').getroot() if x.tag in ('rune','card') and int(x.get('id'))];assert len(cards)==97
tr=[int(x.get('id')) for x in E.parse(d/'items.xml').getroot() if x.tag=='trinket']
db={'pe':j['pe'],'xml':j['rootXmlSHA256'],'sourceSHA':sha(n/'tag-a.json'),'cards':cards,'trinketSlots':max(tr)+1,'joins':[[i,role,sub,seed,prof,z['pools'][0][1],z['picked'],z['seed'],z['before'],z['after']] for i,role,variant,sub,seed,prof,z in j['joins']],'runes':j['runes'],'standalone':j['standalone'],'pillRare':j['pillRare'],'trinketSequences':j['trinketSequences'],'limits':j['limits']}
meta={int(x.get('id')):x.attrib for x in E.parse(d/'items_metadata.xml').getroot() if x.tag=='trinket'}
masks={'battery':0x10,'lazarussharedglobal':0x80000000,'mom':4,'nogreed':0x20000,'bob':0x80}
db['trinketRows']=[[int(x.get('id')),int(x.get('achievement',-1)),sum(masks[t] for t in meta[int(x.get('id'))].get('tags','').split())] for x in E.parse(d/'items.xml').getroot() if x.tag=='trinket']
db['trinketTags']=j['trinketTags']
db['allRunes']=pair('tag-runes-a.json','tag-runes-b.json')
if (n/'tag-body-b.json').exists():
 db['producers']=pair('tag-body-a.json','tag-body-b.json');db['producerSHA']=sha(n/'tag-body-a.json')
with (here/'numeric.json.gz').open('wb') as f:f.write(gzip.compress(json.dumps(db,separators=(',',':')).encode(),mtime=0))
print('derived',len(cards),len(db.get('producers',[])),len(db['joins']))
