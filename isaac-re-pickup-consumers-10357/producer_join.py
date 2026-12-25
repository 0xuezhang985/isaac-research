from full_selector import *
d=json.loads((Path('F:/xuhuohua/isaac-re-familiar-rewards-10355')/'native-a.json').read_bytes());assert d['peSha256']==hashlib.sha256(p.read_bytes()).hexdigest()
output=N/sys.argv[1];assert not output.exists();run=machine();rows=[];excluded=collections.Counter()
for i,(q,o) in enumerate(d['rows']):
 for event in o[2]:
  if event[0]!='spawn':continue
  _,kind,v,sub,seed=event;assert kind==5 and seed>0
  if v not in (20,40,69):excluded[v]+=1;continue
  # Same request; vary selector context deliberately, do not claim the old trigger
  # snapshot and this prepared world are a single native playthrough.
  for flags in (0,1):
   rv,rs,success,delta,rng=run(v,sub,seed,flags=flags);assert success==1 and delta==4
   rows.append([i,q[0],v,sub,seed,flags,rv,rs,rng])
data={'inputHash':d['peSha256'],'rows':rows,'otherVariantRequests':dict(excluded)}
output.write_text(json.dumps(data,separators=(',',':'))+'\n',encoding='utf8');print(len(rows),excluded)

