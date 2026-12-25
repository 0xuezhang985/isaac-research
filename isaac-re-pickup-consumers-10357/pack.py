from pathlib import Path
import json,gzip,hashlib
N=Path(__file__).parent;Q=Path('F:/xuhuohua/skyfall-bastion/isaac-survivors/qa/reward-resource-pipeline')
def load_pair(stem):
 a=(N/(stem+'-a.json')).read_bytes();assert a==(N/(stem+'-b.json')).read_bytes(),stem
 return json.loads(a)
ms=load_pair('matrix');mix=load_pair('mixed');join=load_pair('joined-selection')
v={'sha256':ms['sha256'],'matrix':ms['rows'],'rare':load_pair('rare'),'mixed':mix,'join':join['rows'],'excluded':join['otherVariantRequests']}
out=Q/'selection.json.gz';out.write_bytes(gzip.compress(json.dumps(v,separators=(',',':')).encode(),mtime=0))

