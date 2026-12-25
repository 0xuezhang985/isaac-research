from pools_tagged import *
import gzip
bodyGroups=[(int(r['start'],16),int(r['end'],16)+1) for line in (old.scope['A']/'native_full/functions.jsonl').open(encoding='utf-8') for d in [json.loads(line)] if int(d['address'],16)==0x62aab0 for r in d['body']]
assert bodyGroups
s=s.replace('poolSeed=17,reset=True,forceGold=False):','poolSeed=17,reset=True,forceGold=False,body=None):')
anchor='  if a in [0x734180,0x734900,0x733ca0]:'
s=s.replace(anchor,"""  if any(lo<=a<hi for lo,hi in nativeBody):return
  if state.get('body') and a in (0x7706e0,0x771550,0x6eef60,0x813520,0x428b20,0x40a5d0,0x40a1b0,0x956780):
   sp=u.reg_read(X.UC_X86_REG_ESP);arg=lambda i:r(sp+4*i)
   q=state['body'];caller=arg(0);ecx=u.reg_read(X.UC_X86_REG_ECX)
   if any(lo<=caller<hi for lo,hi in nativeBody):
    def done(pop,val):
     u.reg_write(X.UC_X86_REG_EAX,val);u.reg_write(X.UC_X86_REG_ESP,sp+4+4*pop);u.reg_write(X.UC_X86_REG_EIP,caller)
    if a in (0x7706e0,0x771550):
     assert ecx==PERSON and arg(1)==(247 if a==0x7706e0 else 22) and arg(2)==0;done(2,q[3] if a==0x7706e0 else q[6])
    elif a==0x6eef60:done(0,q[7])
    elif a==0x813520:
     assert ecx==R and arg(2)==entity+0x33c;w(arg(1),0);w(arg(1)+4,0);done(6,arg(1))
    elif a==0x428b20:
     assert ecx==G and arg(5)==entity and arg(4)==0xc7b640;state['spawn'].append([arg(1),arg(2),arg(6),arg(7)]);done(7,0)
    elif a==0x40a5d0:done(2,1)
    else:done(0,0)
    return
"""+anchor)
s=s.replace('  if entry:\n   for i,x in enumerate(params)',"""  entity=cfg+0x35000;state.update(body=body,spawn=[])
  if body:
   v,clears,sd,bff,typ,invalid,heart,globalNext,shifts=body
   w(entity+0x2c,v);w(entity+0xd8c,clears);w(entity+0x410,0 if invalid==2 else PERSON);byte(entity+0x172,int(invalid!=1));byte(PERSON+0x172,int(invalid!=3));byte(entity+0x8c,0)
   for i,x in enumerate([sd,*shifts]):w(entity+0x3dc+4*i,x)
   u.reg_write(X.UC_X86_REG_ECX,entity)
  elif entry:
   for i,x in enumerate(params)""")
s=s.replace("  if entry:\n   assert u.reg_read", """  if body:
   assert u.reg_read(X.UC_X86_REG_ESP)==sp+4
   return {'state':[r(entity+0xd8c),r(entity+0x3dc),u.mem_read(entity+0x8c,1)[0]],'spawn':state['spawn'],'pools':state['pools']}
  if entry:
   assert u.reg_read""")
s=s.replace('   q=state[\'body\'];caller=',"   entity=cfg+0x35000;q=state['body'];caller=")
scope=dict(scope,nativeBody=bodyGroups);exec(compile(s,str(N/'native-body.py'),'exec'),scope)
if __name__=='__main__':
 root=Path('F:/xuhuohua/skyfall-bastion/isaac-survivors')
 oldRows=json.loads(gzip.decompress((root/'qa/familiar-rewards-10356/factory.json.gz').read_bytes()))['rows']; run=scope['machine']();rows=[]
 for i,(q,o) in enumerate(oldRows):
  if q[0] not in (82,91):continue
  for prof in ['locked','all']:
   z=run(0,0,q[2],playerType=q[4],profile=prof,entry=0x62aab0,body=q)
   assert z['state']==[o[0],o[1],o[3]]
   previous=[e[1:] for e in o[2] if e[0]=='spawn'];assert len(z['spawn'])==len(previous)
   if z['spawn']:
    s=z['spawn'][0];assert len(previous)==1 and (s==previous[0] if q[0]==82 else s[0:2]+s[3:]==previous[0][0:2]+previous[0][3:])
    final=run(s[1],s[2],s[3],playerType=q[4],profile=prof,poolSeed=(s[3]^17) or 1)
    z['pickup']=[*final['picked'],final['seed']]
   rows.append([i,prof,z])
 with (N/sys.argv[1]).open('x') as out:json.dump(rows,out,separators=(',',':'))
 print(len(rows),sum(bool(r[2]['spawn']) for r in rows),flush=True)
