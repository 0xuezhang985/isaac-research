from pathlib import Path
import json,hashlib
R=Path('F:/xuhuohua/skyfall-bastion/isaac-survivors');Q=R/'qa/room-bombs-10359'
S=Path('F:/xuhuohua/isaac-re-analysis/resource_work/all_assets_by_pack')
sha=lambda p:hashlib.sha256(p.read_bytes()).hexdigest();load=lambda p:json.loads(p.read_bytes())
m=load(R/'assets/SOURCE-MANIFEST.json');assert sha(R/'assets/data.json')==m['data_sha256']
for row in m['files']:
 a=S/row['source'];b=R/row['output'];assert a.resolve().is_relative_to(S) and b.resolve().is_relative_to(R/'assets');assert sha(a)==sha(b)==row['sha256']
d=load(R/'qa/originals-verification.json');prior=[]
for p in [R/'qa/item-fix-1036/historical-originals-drift.json',R/'qa/item-fix-1036/originals-observation-end.json',R/'qa/v0.5.0/originals-turn-final.json']:
 j=load(p)
 if set(j.get('changed',[]))==set(d['changed']):prior.append(str(p.relative_to(R)))
report={'assetsChecked':len(m['files']),'dataSha256':m['data_sha256'],'skyfallChecked':d['checked'],'unchangedFromHistoricalBaseline':d['unchanged'],'historicalMismatchCount':len(d['changed']),'matchingHistoricalLists':prior,'mismatchPaths':d['changed'],'previousReleaseCount':load(R/'qa/coins-10358/originals.json')['historicalMismatchCount'],'limits':'Historical mismatches are reported, not repaired; matching path lists do not prove unchanged contents.'}
(Q/'originals.json').write_text(json.dumps(report,indent=2)+'\n');print(len(m['files']),prior)

