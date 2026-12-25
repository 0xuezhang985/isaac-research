"""Crossing normal capacity with mixed shells: large deltas, not only ±one pickup."""
from capture import *
states=[[2,2,0,0,0,0],[4,8,2,1,2,5],[0,3,3,1,2,9],[6,8,15,85,1,1],[6,6,18,511,0,0],[22,23,0,0,1,1],[0,22,1,1,11,4094],[24,24,0,0,0,0],[0,0,0,0,0,0]]
rows=[]
for i,h in enumerate(states):
 for op in ['max','bone','red','black','soul']:
  for d in range(0 if op=='black' else -24,25,2 if op=='max' else 1):
   hero=[0,1,2,3,6][i%5];prep(h,hero);rows.append([h,hero,op,d,call(op,d)])
with Path(sys.argv[1]).open('x') as f:json.dump(rows,f,separators=(',',':'))
print(len(rows))
