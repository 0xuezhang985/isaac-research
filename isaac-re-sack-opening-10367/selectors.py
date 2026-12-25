# Whole unparented selector; varies both unlock bits independently, actual difficulty helper.
from pathlib import Path
import runpy,sys,json,random
sys.dont_write_bytecode=True
N=Path(__file__).parent;old=N.parent/'isaac-re-random-resources-10366/run.py';d=runpy.run_path(str(old));s=d['S'];a='[0x1e7,0x194,0x6d,0x1d3,0x12c,0x199]';assert s.count(a)==1;s=s.replace(a,'[0x6d,0x2b3]')
env={'__name__':'fixture','__file__':d['scope']['__file__']};exec(s,env);f=env['machine']();rng=random.Random(9068);seeds=[1,2,3,0x8000,0xffffffff,*range(4,221),*[rng.randrange(1,2**32) for i in range(110)]]
rows=[]
for hard in [0,1]:
 for mask in [0,1,2,3]:
  for seed in seeds:
   z=f(90,0,seed,0,0,[],0,0,{},hard,mask);assert z[2:4]==[1,4];rows.append([[seed,hard,mask],z[1::3]])
with (N/sys.argv[1]).open('x') as fp:json.dump(rows,fp,separators=(',',':'))
print(len(rows),{r[1][0] for r in rows})
