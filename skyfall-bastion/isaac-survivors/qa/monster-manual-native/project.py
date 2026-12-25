from pathlib import Path
import sys,json,gzip,hashlib,xml.etree.ElementTree as E,datetime
root=Path(__file__).resolve().parents[2];folder=Path(__file__).resolve().parent;lab=Path('F:/xuhuohua/isaac-re-monster-manual-10354');base=Path('F:/xuhuohua/isaac-re-analysis')
def read(p):return json.loads(Path(p).read_bytes())
def sha(p):return hashlib.sha256(Path(p).read_bytes()).hexdigest()
def save(p,data):p.write_bytes((json.dumps(data,ensure_ascii=False,indent=2)+'\n').encode())
for name,filename in [('native','selector'),('bodies','bodies'),('special','special'),('witness','witnesses'),('dispatch','dispatch')]:
 a,b=[lab/(name+'-'+s+'.json') for s in 'ab'];assert sha(a)==sha(b)
 (folder/(filename+'.json.gz')).write_bytes(gzip.compress(a.read_bytes(),mtime=0))
data=read(root/'assets/data.json');shipped={r['id'] for r in data['items']};s=read(lab/'native-a.json');c=s['candidates'];bod={r['id']:r for r in read(lab/'bodies-a.json')['rows']};w={r['id']:r['seed'] for r in read(lab/'witness-a.json')['rows']};dis=read(lab/'dispatch-a.json');variants={r['id']:r['variants'] for r in dis['rows']}
meta=base/'resource_work/all_assets_by_pack/repentance/resources-dlc3/items_metadata.xml';it=meta.with_name('items.xml');en=base/'resource_work/all_assets_by_pack/afterbirthp/resources/entities2.xml'
assert s['metadata']==sha(meta) and s['xml']==sha(it)
nodes={int(n.get('id')):n for n in E.parse(it).getroot() if n.tag in ('familiar','active','passive') and n.get('id')}
ents={int(n.get('variant','0')):n for n in E.parse(en).getroot() if n.get('id')=='3' and int(n.get('subtype',n.get('subType','0')))==0}
rows=[]
for i in c:
 v=variants[i];vs=[dict(**r,entityName=ents.get(r['variant']).get('name') if r['variant'] in ents else None) for r in v]
 rows.append(dict(id=i,nameKey=nodes[i].get('name'),shipped=i in shipped,originalWitnessSeed=w[i],oneEffectRequests=bod[i]['samples'][2][2] if i in bod else None,dispatch=vs,bodyEvidence='bounded-cache-requests' if i in bod else 'marked-entity-spawn/reconcile',fullAIProven=False))
missing=[r['id'] for r in rows if not r['shipped']];shared=[r['id'] for r in rows if not r['shipped'] and len(r['dispatch'])==1 and r['dispatch'][0]['case']=='0x61ec0c']
baseP=base/'native_full/pseudocode';ps=[baseP/(v+'.c') for v in ('0073fc80','009bc000','007a8350','00744940','009bb960','007a4ba0')]
proof=dict(sha256={p.name:sha(p) for p in [meta,it,en,*ps]},tagBinding=dict(labelAddress='0xb69684',key='monstermanual',registration='0x723517..0x72354a',mask=65536),selector='0x5b6ab5..0x5b6c02',roomReachability=['0073fc80 ChangeRoom warning','007405f9 -> 009bc000','009bc06d -> 007a8350','007a8d75..007a8e50 replays the list if both flags allow'],floorReachability=['00744940 Level::Init log','009bb960 -> 007a4ba0','007a6176..007a61d5 releases the list when this path runs'],clearBoundary='0x9306c0 executed separately before the stock replay/reset windows. Not a complete uninterrupted room/floor scheduler trace.',nativeProjectionHashes={p.name:sha(p) for p in sorted(lab.glob('*.json'))})
save(folder/'provenance.json',proof);save(folder/'candidate-matrix.json',dict(selected=59,currentlyShipped=59-len(missing),unshipped=missing,sharedMovementCaseCandidates=shared,rows=rows))
print('Common motion, missing:',shared,'all combat behavior remains open.')
