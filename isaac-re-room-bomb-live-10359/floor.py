from pathlib import Path
import gzip,re,json
P=Path('F:/xuhuohua/isaac-re-analysis/native_full')
for raw in gzip.open(P/'instructions.jsonl.gz','rt'):
 if '0x1360]' not in raw:continue
 d=json.loads(raw);found=[i for i in d['instructions'] if re.search(r'(MOV|AND) (?:word|dword|byte) ptr \[[A-Z]+ \+ 0x1360\],',i)]
 if found:print(d.get('function',list(d)[:2]),found[:2])

