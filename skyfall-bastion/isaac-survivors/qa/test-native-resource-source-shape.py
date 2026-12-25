"""Source-shape checks on retained native snapshots, not new native execution."""
from pathlib import Path
import copy,importlib.util,json,xml.etree.ElementTree as ET
R=Path(__file__).resolve().parents[1]
s=importlib.util.spec_from_file_location('cache',R/'qa/native-resource-cache.py');m=importlib.util.module_from_spec(s);s.loader.exec_module(m)
def read(p):return json.loads(Path(p).read_text('utf8'))
O=R/'qa/native-player-controller-init/player-anm';data=read(O/'native-metadata.json')['metadata'];tree=ET.parse(read(O/'input.json')['source']).getroot()
accepted=[];rejected=[]
assert m.require_source_shape(data,tree);accepted.append('actual player source')
for sequence in ['verified-3/sequence','next-live/sequence']:
 base=R/'qa/native-player-resource-sequence'/sequence
 for i,r in enumerate(read(base/'results.json')):
  folder=base/f'resource-{i+1:02d}'
  metadata=read(folder/'metadata.json')['metadata'];source=ET.parse(read(folder/'source-substitution.json')['substitutedPath']).getroot()
  assert m.require_source_shape(metadata,source);accepted.append(sequence+': '+r['path'])
def reject(name,candidate,source):
 try:m.require_source_shape(candidate,source)
 except ValueError as e:
  assert str(e).startswith('Unverified ANM cache: ');rejected.append(dict(name=name,error=str(e)))
 else:raise AssertionError('Accepted '+name)
reject('actual prepared player cache',read(O/'prepared-metadata.json'),tree)
for name,mutate in [
 ('layer count',lambda c:c['layers'].pop()),
 ('layer id',lambda c:c['layers'][0].update(id=999)),
 ('sheet id',lambda c:c['layers'][0].update(sheetId=999)),
 ('layer name',lambda c:c['layers'][0].update(name='wrong')),
 ('animation count',lambda c:c['animations'].pop()),
 ('animation name',lambda c:c['animations'][0].update(name='wrong')),
 ('frame extent',lambda c:c['animations'][0].update(frameNum=999)),
 ('layer track layout',lambda c:c['animations'][0]['tracks'].reverse()),
 ('null count',lambda c:c.update(nullCount=999)),
 ('event count',lambda c:c.update(eventCount=999))]:
 candidate=copy.deepcopy(data);mutate(candidate);reject(name,candidate,tree)
print(json.dumps(dict(passed=True,nativeExecution=False,accepted=accepted,rejected=rejected)))
