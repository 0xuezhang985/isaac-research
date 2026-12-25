"""Join actual original calls by their request fields, not coincidentally matching subtypes."""
from pathlib import Path
import sys,json,importlib.util
sys.dont_write_bytecode=True
B=Path(__file__).resolve().parent
def get(name,file):
 sp=importlib.util.spec_from_file_location(name,file);m=importlib.util.module_from_spec(sp);sp.loader.exec_module(m);return m
h=get('reward_hazard_local',B/'capture.py')
base=Path('F:/xuhuohua')
sys.path.insert(0,str(base/'isaac-re-familiar-rewards-10355'))
f=get('original_reward',base/'isaac-re-familiar-rewards-10355/capture.py')
sel=get('original_selector',base/'isaac-re-pickup-consumers-10357/full_selector.py').machine()
out=[]
for q in json.loads((B/'candidates.json').read_bytes()):
 args=q['q'];_,obs=f.run(*args);sp=[a for a in obs[2] if a[0]=='spawn'];assert len(sp)==1
 _,ty,v,s,seed=sp[0];assert (ty,v)==(5,40)
 ov,os,ok,delta,consumed=sel(v,s,seed,flags=1,playerType=q['owner']);assert ok==1 and delta==4 and f'{ov}.{os}'==q['expected']
 row={**q,'producerResult':obs,'selector':[ov,os,consumed],'children':[]}
 for globalSeed in [1,0xffffffff]:
  h.clear();h.given=globalSeed;h.w(h.obj+0x2c,ov,os);h.vf(h.obj+0x33c,20,-28)
  hazardous=ov==40 and os in (3,5,6)
  h.run(0x6e4283,0x6e6962 if hazardous else (0x6e4332 if ov==40 else 0x6e43b1))
  conv=h.events.copy()
  if not hazardous:assert not conv;continue
  assert [e[0] for e in conv]==['global','spawn','remove'];_,kind,var,sub,bseed,xy,velocity,spawner=conv[1]
  assert (kind,sub,spawner,bseed)==(4,0,0,globalSeed);h.clear();initial=h.setup(var,bseed);h.vf(h.obj+0x33c,*xy);h.vf(h.obj+0x360,*velocity)
  # Timer entry only, after motion; no flag, no owner, no scissors.
  h.scissors=False;cycles=[]
  for i in range(2 if var==18 else 1):
   ticks=0
   while h.r(h.obj+0x410)>0:
    h.events.clear();h.run(0x6a422f,0x6a52da);assert h.events==[['trinket',63]];ticks+=1;assert ticks<=90
   h.events.clear();h.run(0x6a422f,0x6a5271);cycles.append([ticks,h.snapshot(),h.events.copy()])
  row['children'].append({'global':globalSeed,'conversion':conv,'initial':initial,'cycles':cycles})
 out.append(row)
dest=B/sys.argv[1]
with dest.open('x',encoding='utf8') as fp:json.dump(out,fp,separators=(',',':'));fp.write('\n')
print(len(out),'producer/selector contexts',sum(len(q['children']) for q in out),'child trajectories')

