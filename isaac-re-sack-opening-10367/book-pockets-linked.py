from pathlib import Path
import json,sys
sys.dont_write_bytecode=True
home=Path(__file__).parent
sys.path.insert(0,str(home.parent/'isaac-re-pocket-pools-10362'))
from pools_tagged import scope
run=scope['machine']();rows=[];seen=set()
for q in json.loads(Path(sys.argv[2]).read_bytes()):
 s,u,t,(v,sub,seed),_,_=q
 if u or t or v not in (70,300) or (v,seed) in seen:continue
 seen.add((v,seed))
 for role in [0,2,3,5,6]:
  z=run(v,sub,seed,playerType=role,profile='locked',poolSeed=(seed^17) or 1)
  assert z['stack']==4 and z['picked'][0]==v;rows.append([s,role,v,seed,z['picked'][1]])
 if len(seen)>=70:break
with (home/sys.argv[1]).open('x') as f:json.dump(rows,f,separators=(',',':'))
print(len(rows))
