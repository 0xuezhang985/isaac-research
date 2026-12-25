from pathlib import Path
import json,sys
sys.dont_write_bytecode=True
from run import machine
n=Path(__file__).resolve().parent;old=n.parent/'isaac-re-room-pickup-sources-10365/collectibles.py'
# Definitions only: do not execute the previous recorder or create files beside it.
scope={'__file__':str(old),'__name__':'witness'};exec(compile(old.read_text().split('rows=[sample')[0],str(old),'exec'),scope)
f=machine();out=[]
for route in json.loads(Path(sys.argv[1]).read_bytes()):
 for bonus in [0,1]:
  r=scope['sample'](route['kind'],route['id'],route['initial'],bonus,6,5,[],[280,240])
  resolved=[]
  for variant,sub,seed,*_ in r['drops']:
   res=f(variant,sub,seed,int(variant in [20,40]),0,[],0,0,{},0,0);assert res[2:4]==[1,4];resolved.append([res[0],res[1],res[4]])
  out.append({'label':route['label'],'routeSeed':route['seed'],'result':r,'resolved':resolved})
with (n/sys.argv[2]).open('x') as fp:json.dump(out,fp,separators=(',',':'))
print([(r['label'],len(r['resolved'])) for r in out])
