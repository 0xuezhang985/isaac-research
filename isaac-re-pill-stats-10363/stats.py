"""Offline ordinary player EvaluateItems real entry->RET, using prior bounded inventory/room/CRT adapters."""
from pathlib import Path
import json,sys,hashlib,random,struct
sys.dont_write_bytecode=True
root=Path('F:/xuhuohua/skyfall-bastion/isaac-survivors');sys.path.insert(0,str(root/'scripts'));import native_stat_runner as nr
ids=[11,12,13,14,15,16,17,18,47,48]
class Probe(nr.Runner):
 def pi(self,a,v):
  super().pi(a,v)
  if a==nr.PLAYER+0x16d4:
   for i,count in self.counts.items():super().pi(v+i*4,count)
def capture():
 rng=random.Random(764128);runner=Probe();rows=[]
 for char,t in [('isaac',0),('magdalene',1),('cain',2),('judas',3),('samson',6)]:
  plans=[({},{}),*[( {},{i:k}) for i in ids for k in [1,2,7]]]
  inventories=[{2:1},{118:1},{6:1},{12:1},{5:1},{310:1},{182:1},{329:1},{340:1},{2:1,118:1,3:1},{153:1},{245:1},{46:1},{303:1},{183:2,554:1},{71:1},{119:1},{7:1,12:1}]
  for inv in inventories:plans.extend([(inv,{}),(inv,{i:rng.randrange(1,5) for i in ids}),(inv,{i:(16 if i%2==1 else 0) for i in ids})])
  for inv,counts in plans:
   runner.counts=counts;snap=runner.run(inv,t);fields={k:struct.unpack_from('<f',snap,o)[0] for o,k in nr.STATS};rows.append([char,inv,counts,fields])
 return {'sha':nr.PE_SHA,'rows':rows}
if __name__=='__main__':
 out=Path(__file__).parent/sys.argv[1]
 with out.open('x',encoding='utf8') as f:json.dump(capture(),f,separators=(',',':'))
 print('complete',out.name,hashlib.sha256(out.read_bytes()).hexdigest())
