from explicit import *
import importlib.util,random
sp=importlib.util.spec_from_file_location('factory',N.parent/'isaac-re-familiar-rewards-10355/capture.py');factory=importlib.util.module_from_spec(sp);sp.loader.exec_module(factory)
rng=random.Random(271);sel=scope['machine']();rows=[];seen=set()
for i in range(20000):
 q,o=factory.run(57,4,rng.randrange(1,1<<32),0,0,0,0,7,[1,11,16])
 p=next(v for v in o[2] if v[0]=='spawn');_,t,v,s,seed=p
 k=(v,s,bool(seed&0x8000))
 if k in seen:continue
 seen.add(k);contexts=[]
 for role,mask in itertools.product([0,25],range(4)):
  q2=q.copy();q2[4]=role;_,o2=factory.run(*q2);assert o2==o
  z=sel(v,s,seed,1,0,[203] if mask&1 else [],role,0,1 if mask&2 else 0);assert z[2:4]==[1,4];contexts.append([role,mask,z[0],z[1],z[4]])
 rows.append([q,o,contexts])
 if len(seen)==30:break
assert len(seen)==30
with (N/sys.argv[1]).open('x') as out:json.dump(rows,out,separators=(',',':'))
print('producer branches',len(rows),'same-owner contexts',sum(len(x[2]) for x in rows))
