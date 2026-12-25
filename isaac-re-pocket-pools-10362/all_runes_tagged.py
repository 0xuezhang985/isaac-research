from producer_tagged import *
import random
run=scope['machine'](); expected={i for i,x in cs.items() if x.get('type')=='rune'};assert 55 in expected
seen={};rng=random.Random(389)
for _ in range(5000):
 prof='locked' if not seen else 'all';q=[91,6,rng.randrange(1,2**32),0,0,0,0,1,[1,11,16]]
 z=run(0,0,q[2],entry=0x62aab0,body=q,profile=prof);sp=z['spawn'][0]
 assert sp[:2]==[5,300] and sp[2] in expected
 if sp[2] not in seen:
  p=run(300,sp[2],sp[3],profile=prof);assert p['picked']==[300,sp[2]]
  seen[sp[2]]=[q,prof,z,p['picked'],p['seed']]
 if set(seen)==expected:break
assert set(seen)==expected,(set(seen)^expected)
with (N/sys.argv[1]).open('x') as f:json.dump([seen[k] for k in sorted(seen)],f,separators=(',',':'))
print(len(expected),sorted(seen),flush=True)
