from pathlib import Path
import json,runpy,sys,struct,hashlib
E=Path(__file__).resolve().parent;R=Path(r'F:\xuhuohua\skyfall-bastion\isaac-survivors')
sys.path.insert(0,str(R/'scripts'));T=runpy.run_path(str(R/'scripts/probe-native-temporary-stats.py'));N=T['N'];r=T['EffectRunner']()
out=E/'strength-size-cache-diagnostic.json';assert not out.exists()
rows=[]
for flags in [0xc7f]:
 baseline=None
 for inventory,count in [({},0),({},1),({},2),({12:1},0),({12:1},1),({4:1},1)]:
  effects=[] if count==0 else [dict(id=12,kind=1,count=count,timeout=0)]
  q=dict(inventory=inventory,effects=effects,flags=hex(flags))
  try:
   r.effects=effects;r.effect_queries=[];snap=r.run(inventory,player_type=0,flags=flags)
   if baseline is None:baseline=snap
   changes={hex(i):[struct.unpack_from('<f',baseline,i)[0],struct.unpack_from('<f',snap,i)[0]] for i in range(0,len(snap)-3,4) if snap[i:i+4]!=baseline[i:i+4]}
   rows.append(dict(input=q,stats=N.stats(snap),effectQueries=r.effect_queries,changedFloatWords=changes,instructions=r.instructions))
  except Exception as err:rows.append(dict(input=q,error=str(err)));break
report=dict(targetSHA256=N.PE_SHA,explicitAdapters=N.STUBS,rows=rows,complete=False)
out.write_text(json.dumps(report,ensure_ascii=False,indent=2)+'\n',encoding='utf8')
for row in rows:print(json.dumps({k:v for k,v in row.items() if k!='effectQueries'}))
