from expanded4 import scope
from pathlib import Path
import random,json,sys,collections
run=scope['machine']();rng=random.Random(362);seeds=[rng.randrange(1,2**32) for _ in range(384)];rows=[];stops={}
for v in (10,30,90):
 for p in (0,1):
  for seed in seeds:
   try:
    z=run(v,0,seed,p,0,[],0,0,0);assert z[2:4]==[1,4];rows.append([v,p,seed,*z[:2],z[4]])
   except RuntimeError as exc:
    reason=exc.args[0];tag=str(v)+':'+str(reason[2]);stops[tag]=stops.get(tag,0)+1;run=scope['machine']()
with (Path(__file__).parent/sys.argv[1]).open('x') as f:json.dump({'rows':rows,'stops':stops,'seeds':seeds,'profile':'384 deterministic independent seeds not native body seeds; ordinary role, two prepared unlock profiles, empty inventory'},f,separators=(',',':'))
print(len(rows),stops,flush=True)
