from pathlib import Path
import json,runpy,sys,hashlib
E=Path(__file__).resolve().parent;R=Path(r'F:\xuhuohua\skyfall-bastion\isaac-survivors');sys.dont_write_bytecode=True;sys.path.insert(0,str(R/'scripts'))
T=runpy.run_path(str(R/'scripts/probe-native-temporary-stats.py'));runner=T['EffectRunner']()
def capture():
 cases=[]
 for hero,typ in T['CHARACTERS'].items():
  for inventory in [{},{12:1,14:1},{14:5},{6:1},{310:1},{122:1,71:1}]:
   for extra in [[],[dict(kind=3,id=77,count=1,timeout=180)],[dict(kind=1,id=122,count=2,timeout=0)]]:
    effects=[dict(kind=3,id=77,count=1,timeout=180),*extra];
    if len(effects)==2 and effects[1]['id']==77:effects=[dict(kind=3,id=77,count=2,timeout=270)]
    native=runner.evaluate(inventory,typ,effects);assert native['returned'];cases.append(dict(input=dict(character=hero,inventory=inventory,effects=effects),native=native))
 return cases
out=E/'native-stats.json';assert not out.exists();a=capture();b=capture();assert a==b
report=dict(targetSHA256=T['N'].sha(T['N'].TARGET)if hasattr(T['N'],'TARGET')and hasattr(T['N'],'sha')else '3bdfc8bae0dc7e334b76009d0ad45dfbb16ee5f00c06ffbc3a0094e34d44616b',doubleRunEqual=True,cases=a,instructionsPerRun=sum(r['native']['instructions']for r in a),scope='Original prepared EvaluateItems entry to return, including speed stage order and clamp. Not full player init, collision or outer clock.',scriptSHA256=hashlib.sha256(Path(__file__).read_bytes()).hexdigest())
out.write_text(json.dumps(report,indent=2)+'\n',encoding='utf-8');print(json.dumps(dict(cases=len(a),instructionsPerRun=report['instructionsPerRun'],doubleRunEqual=True)))
