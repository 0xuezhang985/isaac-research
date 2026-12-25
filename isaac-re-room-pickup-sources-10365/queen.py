from room import sample
from pathlib import Path
import sys,json
out={}
for seed in range(1,401):
 row=sample('card',79,seed,0,6,1,[],[280,240]);out.setdefault(len(row['drops']),row)
 if len(out)==20:break
assert sorted(out)==list(range(1,21))
with (Path(__file__).parent/('queen-'+sys.argv[1]+'.json')).open('x') as f:json.dump(list(out.values()),f,separators=(',',':'))
print([(k,out[k]['seed']) for k in [1,2,20]])
