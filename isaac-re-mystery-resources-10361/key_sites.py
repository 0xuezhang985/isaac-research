import gzip,re,json,collections
from pathlib import Path
n=Path(__file__).parent;rows=[]
for line in gzip.open(n.parent/'isaac-re-analysis/native_full/instructions.jsonl.gz','rt'):
 if '0x1360]' not in line or '0x135c]' not in line:continue
 d=json.loads(line);ins=d['instructions'];match=[(i,s) for i,s in enumerate(ins) if '0x1360]' in s and 'byte ptr' in s]
 for i,s in match:
  if min((abs(i-j) for j,v in enumerate(ins) if '0x135c]' in v),default=999)>48:continue
  rows.append([d.get('function',d.get('address')),s,ins[max(0,i-8):i+12]])
with (n/'key-sites.json').open('x') as f:json.dump(rows,f)
for fn,s,context in rows:print(fn,s)
