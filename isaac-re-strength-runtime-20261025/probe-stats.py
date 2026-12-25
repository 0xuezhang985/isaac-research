from pathlib import Path
import sys,runpy,json,hashlib,xml.etree.ElementTree as ET
sys.dont_write_bytecode=True
E=Path(__file__).resolve().parent;R=Path(r'F:\xuhuohua\skyfall-bastion\isaac-survivors')
sys.path.insert(0,str(R/'scripts'))
T=runpy.run_path(str(R/'scripts/probe-native-temporary-stats.py'));N=T['N']
out=E/'native-strength-stats.json';assert not out.exists()
cases=[]
for character,kind in T['CHARACTERS'].items():
 for inv in [{},{12:1},{12:2},{4:1},{7:1},{6:1},{118:1},{310:1},{3:1,12:1,2:1}]:
  for count in [1,2,3]:cases.append(dict(character=character,inventory=inv,effects=[dict(kind=1,id=12,count=count,timeout=0)]))
 for extra in [[dict(kind=1,id=122,count=2,timeout=0)],[dict(kind=3,id=192,count=1,timeout=0)],[dict(kind=3,id=34,count=1,timeout=0)]]:
  cases.append(dict(character=character,inventory={7:1},effects=[dict(kind=1,id=12,count=1,timeout=0)]+extra))
def run():
 runner=T['EffectRunner']();rows=[]
 for case in cases:rows.append(dict(input=case,native=runner.evaluate(case['inventory'],T['CHARACTERS'][case['character']],case['effects'])))
 return rows
a=run();b=run();assert a==b
report=dict(targetSHA256=N.PE_SHA,scope='Prepared ordinary EvaluateItems original bytes. No full UseCard, health callbacks, clock or presentation.',explicitAdapters=N.STUBS,cases=a,doubleRunEqual=True,instructions=sum(x['native']['instructions'] for x in a),sources=[dict(path=str(p),sha256=hashlib.sha256(p.read_bytes()).hexdigest()) for p in [Path(N.__file__),R/'scripts/probe-native-temporary-stats.py',Path(__file__)]])
out.write_text(json.dumps(report,indent=2)+'\n',encoding='utf-8')
source=Path(r'F:\xuhuohua\isaac-re-analysis\resource_work\all_assets_by_pack');rows=[]
for p in source.glob('*/resources*/costumes2.xml'):rows.append(dict(path=str(p),sha256=hashlib.sha256(p.read_bytes()).hexdigest(),matches=[e.attrib for e in ET.parse(p).getroot() if e.get('id')=='12' and e.get('type')=='passive']))
(E/'costume12-config.json').write_text(json.dumps(rows,indent=2)+'\n',encoding='utf-8')
print(json.dumps(dict(cases=len(a),doubleRunEqual=True,instructions=report['instructions'])))
