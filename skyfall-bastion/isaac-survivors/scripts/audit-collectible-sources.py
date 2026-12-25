"""Read-only clean reconstruction vs live. Never silently patch historical drop-source discrepancies."""
import hashlib,json
from collections import Counter
from pathlib import Path
from collectible_sources import build
root=Path(__file__).resolve().parents[1];src=Path('F:/xuhuohua/isaac-re-analysis/resource_work/all_assets_by_pack')
data=json.loads((root/'assets/data.json').read_bytes());manifest={x['output']:x for x in json.loads((root/'assets/SOURCE-MANIFEST.json').read_bytes())['files']}
icons={}
def icon(p):
    h=hashlib.sha256(p.read_bytes()).hexdigest();file='assets/'+h[:12]+'-'+p.name.lower().replace(' ','_');icons[file]=h;return file
items,pools,*_=build(root,src,icon);live={r['id']:r for r in data['items']}
def rows(ps,i):return Counter((n,x['weight'],x['decrease'],x['remove']) for n,v in ps.items() for x in v if x['id']==i)
issues=[]
for r in items:
    i=r['id'];current=live[i];flags=[k for k in r if r[k]!=current.get(k)]
    file=current['icon'];digest=hashlib.sha256((root/file).read_bytes()).hexdigest()
    if digest!=icons[r['icon']]:flags.append('iconBytes')
    if manifest.get(file,{}).get('sha256')!=digest:flags.append('iconManifest')
    actual,expected=rows(data['pools'],i),rows(pools,i)
    if actual!=expected:flags.append('sourcePools')
    if flags:issues.append(dict(id=i,differences=flags,sourceOnly=list((expected-actual).elements()),demoOnly=list((actual-expected).elements())))
print(json.dumps(dict(registered=len(items),liveOnly=sorted(set(live)-{r['id'] for r in items}),exact=len(items)-len(issues),issues=issues,gameFilesWritten=0),ensure_ascii=False,indent=2))
