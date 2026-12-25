"""Read-only comparison to installed source archives and the pre-existing Skyfall baseline."""
from pathlib import Path
import json,hashlib,xml.etree.ElementTree as ET
W=Path(__file__).resolve().parents[2];Q=Path(__file__).resolve().parent
S=Path('F:/xuhuohua/isaac-re-analysis/resource_work/all_assets_by_pack')
read=lambda p:json.loads(p.read_bytes());sha=lambda p:hashlib.sha256(p.read_bytes()).hexdigest()
m=read(W/'assets/SOURCE-MANIFEST.json');assert m['data_sha256']==sha(W/'assets/data.json');d=read(W/'assets/data.json')
for row in m['files']:
 assert sha(S/row['source'])==row['sha256']==sha(W/row['output']),row['source']
baseline=read(W/'qa/baseline.json')
drift=[r['path'] for r in baseline if sha(W.parent/r['path'])!=r['sha256']]
earlier=read(W/'qa/originals-verification.json');assert sorted(drift)==sorted(earlier['changed'])
# A matching drift list is not proof of identical pre/post contents for previously modified files.
actors=read(Q/'asset-provenance.json')['actors'];new=[k for k in actors if k not in ('coin','pickupBomb')];tracks={}
for k in new:
 a=actors[k];xml=S/a['source'];assert sha(xml)==a['sha256']==d['actors'][k]['sha256']
 tracks[k]=len(ET.parse(xml).findall('./Animations/Animation/LayerAnimations/LayerAnimation'))
 assert tracks[k]==sum(len(v['layers']) for v in d['actors'][k]['animations'].values())
assert sum(tracks.values())==14
out=dict(originalAssetFiles=len(m['files']),priorSkyfallBaseline=len(baseline),historicalMismatches=len(drift),sameMismatchPathsAsEarlier=True,dataHash=m['data_sha256'],newOriginalTracks=tracks,originalTrackDelta=sum(tracks.values()))
(Q/'originals.json').write_text(json.dumps(out,indent=2)+'\n',encoding='utf8');print(out)

