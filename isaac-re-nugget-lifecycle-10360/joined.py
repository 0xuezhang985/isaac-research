from pathlib import Path
import sys,importlib.util,json,gzip
sys.dont_write_bytecode=True
import capture as h
N=Path(__file__).parent;D=N.parent
def load(k,p):
 sp=importlib.util.spec_from_file_location(k,p);m=importlib.util.module_from_spec(sp);sp.loader.exec_module(m);return m
sys.path.insert(0,str(D/'isaac-re-familiar-rewards-10355'))
factory=load('original_factory',D/'isaac-re-familiar-rewards-10355/capture.py')
selector=load('original_selector',D/'isaac-re-pickup-consumers-10357/full_selector.py').machine()
table=json.loads(gzip.decompress((D/'skyfall-bastion/isaac-survivors/qa/familiar-rewards-10356/factory.json.gz').read_bytes()))['rows']
child=h.base+0x45000;vt=child+0x2000;callback=vt+0x180
h.w(child,vt);h.w(vt+12,callback)
def engine(u,a,sz,ud):
 s=h.reg('ESP');arg=lambda i:h.r(s+i*4)
 if a==0x6fe410:
  assert h.reg('ECX')==h.g and [arg(i) for i in (3,4,5,6,8)]==[h.p+0x33c,0xc7b640,h.p,0,0]
  h.events.append(['create',arg(1),arg(2),arg(7)]);h.ret(8,child)
 elif a==callback:assert h.reg('ECX')==child;h.events.append(['virtual12']);h.ret(0)
 elif a==0x7d2170:assert h.reg('ECX')==h.p and arg(1)==child;h.events.append(['attach-call']);h.ret(1)
 elif a==0x956780:h.ret(0)
 elif a==0x92dc30:h.events.append(['sound-request',arg(1)]);h.ret(6)
for a in (0x6fe410,callback,0x7d2170,0x956780,0x92dc30):h.u.hook_add(h.ulib.UC_HOOK_CODE,engine,begin=a,end=a)
h.produceNative=True
casts=[]
for spell in range(1,8):
 for bag in ([],[8],[10,9,8,7]):
  for seed in [37,0x80000001]:
   h.reset();h.roster([[0,25,0]]);h.w8(h.p+0x410,1);h.w(h.p+0x1f54,3)
   q=[spell,7,2,3,4,5];h.state(q,bag,seed,[4,3,17]);h.run(0x780f6a,[0x781044],EDI=h.p,ECX=h.p)
   casts.append([[q,bag,seed],h.queues(),h.wallet(),h.events.copy()])
joins=[];counts={}
for i,(initial,obs0) in enumerate(table):
 v=initial[0]
 if v not in (20,57,82) or not any(x[:3]==['spawn',5,40] for x in obs0[2]):continue
 for role in [0,25]:
  q=list(initial);q[4]=role
  _,obs=factory.run(*q);drops=[e for e in obs[2] if e[:3]==['spawn',5,40]]
  if not drops:continue
  _,ty,rv,rs,seed=drops[0]
  ov,os,ok,delta,rng=selector(rv,rs,seed,flags=1,playerType=role);assert ok==1 and delta==4
  key=(v,role,ov,os)
  if counts.get(key,0)>=3:continue
  counts[key]=counts.get(key,0)+1
  downstream=[]
  if ov==42:
   for stock in [0,8,9]:
    h.reset();h.roster([[0,role,0]]);h.w(h.p+0x1f54,stock);h.w(h.obj+0x30,os)
    h.run(0x6ec7bb,[0x6ebf92],EAX=ov,EDI=h.p,ESI=h.obj)
    m=h.wallet()[0];h.events.clear();h.w8(h.p+0x410,1);first=1+i%7
    h.state([first,7,2,3,4,5],[],37,[4,3,17]);h.run(0x780f6a,[0x781044],EDI=h.p,ECX=h.p)
    downstream.append([stock,m,first,h.wallet(),h.queues(),h.events.copy()])
  joins.append([q,obs,[ov,os,rng],downstream])
out={'sha256':h.sha,'casts':casts,'joins':joins}
with (N/sys.argv[1]).open('x',encoding='utf8') as f:json.dump(out,f,separators=(',',':'));f.write('\n')
print('casts',len(casts),'exact source joins',len(joins),'special',[(v,t,os,n) for (v,t,ov,os),n in counts.items() if ov==42])
