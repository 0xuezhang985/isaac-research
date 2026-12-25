import gzip,json
from pathlib import Path
for raw in gzip.open('F:/xuhuohua/isaac-re-analysis/native_full/instructions.jsonl.gz','rt'):
 d=json.loads(raw)
 if d['function']!='0041a790':continue
 ins=d['instructions']
 for i,l in enumerate(ins):
  if '0x370]' in l: print('\n'.join(ins[i-2:i+24]))
 break

