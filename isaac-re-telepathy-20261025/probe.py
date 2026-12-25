from pathlib import Path
import runpy,hashlib,struct,json,xml.etree.ElementTree as ET
R=Path(r"F:\xuhuohua\skyfall-bastion\isaac-survivors");A=Path(r"F:\xuhuohua\isaac-re-analysis");B=Path(__file__).parent
source=R/'scripts/verify-native-invulnerability.py'
ns={'__file__':str(source)};exec(compile(source.read_text(encoding='utf-8').split('cases=[]')[0],str(source),'exec'),ns)
rows=[]
for starting in [[],[dict(kind=3,id=192,count=1,timeout=0,varData=0,persistent=False,duration=0)],[dict(kind=3,id=58,count=1,timeout=300,varData=0,persistent=False)]]:
 for uses in [1,2,3,5]:
  ns['setup']({'effects':starting});c=ns['config'](dict(kind=3,id=192,duration=0));steps=[]
  for _ in range(uses):
   tmp=ns['STACK']+0x1000;ns['run']('construct',tmp,[c]);ns['run']('add',ns['PLAYER']+0x1508,[tmp,1,1]);steps.append(ns['records']())
  for _ in range(30):ns['run']('tick',ns['PLAYER']+0x1508)
  timed=ns['records']();ns['run']('clear',ns['PLAYER']+0x1508,[0]);cleared=ns['records']()
  rows.append(dict(starting=starting,uses=uses,afterEachAdd=steps,after30Ticks=timed,afterClear=cleared))
pe=ns['pe'];base=A/'resource_work/all_assets_by_pack';itemfile=base/'repentance/resources-dlc3/items.xml'
item=next(n for n in ET.parse(itemfile).getroot() if n.tag=='active' and n.get('id')=='192')
idx=pe.bytes_at(0x5c746c+192-33,1)[0];handler=struct.unpack('<I',pe.bytes_at(0x5c73a0+idx*4,4))[0]
assert idx==48 and handler==0x5b3f2d
spans=[]
for name,a,b in [('telepathyHandler',0x5b3f2d,0x5b3f96),('ordinaryEffectAdd',0x5c7246,0x5c7295)]:
 raw=pe.bytes_at(a,b-a);ins=list(ns['Cs'](ns['CS_ARCH_X86'],ns['CS_MODE_32']).disasm(raw,a));assert sum(i.size for i in ins)==len(raw)
 spans.append(dict(name=name,start=hex(a),endExclusive=hex(b),sha256=hashlib.sha256(raw).hexdigest(),assembly=[f'{i.address:#x}: {i.mnemonic} {i.op_str}' for i in ins]))
out=dict(targetSHA256=pe.sha,sourceRunnerSHA256=hashlib.sha256(source.read_bytes()).hexdigest(),itemXML=item.attrib,dispatch=dict(index=idx,handler=hex(handler)),spans=spans,lifecycle=rows,executedInstructions=ns['executed'],adapters=ns['counts'],limitations=['Prepared XML fields and preallocated vector, not the full UseActiveItem call.','Costume add/remove and sound calls are recorded adapters, not executed presentation.','Same actual constructor/add/tick/clear as existing invulnerability evidence; no native scheduler or full world.'])
(B/'native-lifecycle.json').write_text(json.dumps(out,indent=2)+'\n',encoding='utf-8')
print(json.dumps(dict(cases=len(rows),executedInstructions=ns['executed'],dispatch=out['dispatch'])))
