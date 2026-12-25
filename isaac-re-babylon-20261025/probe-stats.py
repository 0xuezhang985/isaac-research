from pathlib import Path
import json,runpy,sys,hashlib
E=Path(__file__).resolve().parent;R=Path(r'F:\xuhuohua\skyfall-bastion\isaac-survivors')
sys.path.insert(0,str(R/'scripts'))
mod=runpy.run_path(str(R/'scripts/probe-native-temporary-stats.py'));runner=mod['EffectRunner']()
out=E/'native-stats.json'
assert not out.exists()
cases=[]
for character,type in mod['CHARACTERS'].items():
 for copies in (0,1,2):
  for count in (0,1,2):
   for extra in ({},{3:1,4:1,12:1}):
    inventory={**extra,**({122:copies} if copies else {})};effects=[] if count==0 else [dict(id=122,kind=1,count=count,timeout=0)]
    raw=runner.evaluate(inventory,type,effects)
    cases.append(dict(input=dict(character=character,inventory=inventory,effects=effects),native=raw['stats']))
report=dict(cases=cases,targetSHA256=mod['N'].PE_SHA,explicitAdapters=mod['N'].STUBS,scope='Prepared EvaluateItems ordinary scalar caches with real original effect queries. Six inherited adapters remain explicit; not startup, physics or full native player pipeline.',sourceSHA256=hashlib.sha256((R/'scripts/probe-native-temporary-stats.py').read_bytes()).hexdigest())
with out.open('x',encoding='utf8') as f:json.dump(report,f,ensure_ascii=False,indent=2)
print(json.dumps(dict(cases=len(cases),out=str(out))))
