from pathlib import Path
import json,hashlib
E=Path(__file__).resolve().parent;old=Path(r'F:\xuhuohua\isaac-re-unicorn-20261025\probe-unicorn.py');src=old.read_text(encoding='utf-8').split("out=E/'native-unicorn.json'")[0];ns={'__file__':str(Path(__file__)),'__name__':'prepared_expiry_requests'};exec(compile(src,str(old),'exec'),ns)
base=ns['hook'];trace=[]
def callback(uc,a,size,user):
 if a in [0x75d1d0,0x793970]:
  sp=uc.reg_read(ns['X'].UC_X86_REG_ESP);config=ns['ui'](sp+4);trace.append(dict(entry=hex(a),kind=ns['si'](config),id=ns['si'](config+4),argument2=ns['si'](sp+8)))
 return base(uc,a,size,user)
ns['hook']=callback
def capture():
 results=[]
 for copies in [1,2,3]:
  for op in ['tick','clear']:
   ns['setup']({});trace.clear()
   for _ in range(copies):ns['use77']()
   before=dict(records=ns['records'](),playerCache=ns['ui'](ns['PLAYER']+0x1574),callbacks=trace.copy());trace.clear();ns['wi'](ns['PLAYER']+0x1574,0)
   if op=='tick':ns['wi'](ns['ROWS']+8,1)
   ns['run'](op,ns['PLAYER']+0x1508,[0]if op=='clear'else [])
   results.append(dict(copies=copies,operation=op,preparedExpiryTick=op=='tick',before=before,after=dict(records=ns['records'](),effectCache=ns['ui'](ns['PLAYER']+0x1508),playerCache=ns['ui'](ns['PLAYER']+0x1574),callbacks=trace.copy())))
 return results
a=capture();b=capture();assert a==b;out=E/'expiry-requests-final.json';assert not out.exists();out.write_text(json.dumps(dict(targetSHA256=ns['pe'].sha,doubleRunEqual=True,cases=a,scope='Original producer/tick/clear requests. Costume callbacks captured at entry, not executed. Cache consumer refresh in Game remains explicit bridge.',scriptSHA256=hashlib.sha256(Path(__file__).read_bytes()).hexdigest()),indent=2)+'\n',encoding='utf-8');print(json.dumps(a))
