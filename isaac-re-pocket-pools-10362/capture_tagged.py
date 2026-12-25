from pools_tagged import *
import gzip,random
root=Path('F:/xuhuohua/skyfall-bastion/isaac-survivors');body=json.loads(gzip.decompress((root/'qa/familiar-rewards-10356/factory.json.gz').read_bytes()))['rows']
run=scope['machine']();joins=[];runes=[];standalone=[];seqs=[];rare=[]
for i,(q,o) in enumerate(body):
 for e in o[2]:
  if q[0]==82 and e[0]=='spawn' and e[2] in (70,300,350):
   for profile in ('locked','all'):
    z=run(e[2],0,e[4],playerType=q[4],profile=profile,poolSeed=(e[4]^17) or 1)
    assert z['stack']==4 and z['picked'][0]==e[2];joins.append([i,q[4],*e[2:],profile,z])
  if q[0]==91 and e[0]=='rune':
   for profile in ['locked','all']:
    params=[e[1],0,0xffffffff,0,1];z=run(91,0,e[1],playerType=q[4],profile=profile,entry=0x734180,params=params)
    spawn=next(x for x in o[2] if x[0]=='spawn');z2=run(300,z['picked'],spawn[4],playerType=q[4],profile=profile)
    assert z2['picked']==[300,z['picked']]
    runes.append([i,q[4],params,profile,z['picked'],spawn[4],z2['picked']])
# Different request signatures, Greed filtering, Cain-alt role check and missing-rune pad.
for seed in (1,2,3,7,9,15,31,127,386,65535,2147483649,4294967295):
 for profile in ('locked','all','sparse'):
  for role,greed in ((0,0),(19,2),(31,0)):
   for args in ((25,10,10,1),(0,0xffffffff,0,1),(1,0,0,1),(0,0,0,0),(0,1,0,0),(0,0,1,0)):
    rr=run(300,0,seed,playerType=role,greed=greed,profile={90,524} if profile=='sparse' else profile,entry=0x734180,params=[seed,*args])
    standalone.append([seed,profile,role,greed,list(args),rr['picked']])
# Each peek/consume pair must start with the same pool state. Refill is native and must occur again after exhaustion.
for prof in ('locked','all'):
 for seed in (17,1777):
  rows=[]
  for turn in range(205):
   for peek in (1,0):
    z=run(350,0,seed,profile=prof,poolSeed=seed,entry=0x733ca0,params=[peek],reset=(turn==0 and peek==1));rows.append([peek,z['picked'],z['before'],z['after'],z['refills'],z['scanWarnings'],z['eligible']])
  seqs.append([prof,seed,rows])
def advance(x):
 x^=x>>2;x^=(x<<7)&0xffffffff;return x^(x>>9)
seen={}
for seed in range(1,3000000):
 x=advance(seed); y=advance(x);w=advance(y);k=(x%13+1,y%140==0,w%70==0)
 if k not in seen:seen[k]=seed
 if len(seen)==52:break
for seed in seen.values():
 for profile in ('all','locked'):
  z=run(70,0,seed,profile=profile,entry=0x734900,params=[seed]);rare.append([seed,profile,z['picked']])
tags=[]
for greed in (0,2):
 for profile in ('locked','all'):
  for poolSeed in range(1,32):
   for force in (False,True):
    z=run(350,0,123,greed=greed,profile=profile,poolSeed=poolSeed,forceGold=force,entry=0x733ca0,params=[0])
    tags.append([greed,profile,poolSeed,force,z['picked'],z['after'],z['eligible'] if poolSeed==1 and not force else None])
out={'trinketTags':tags,'pe':hashlib.sha256(scope['p'].read_bytes()).hexdigest(),'rootXmlSHA256':{n:hashlib.sha256((D/n).read_bytes()).hexdigest() for n in ['pocketitems.xml','items.xml','items_metadata.xml']},'joins':joins,'runes':runes,'standalone':standalone,'trinketSequences':seqs,'pillRare':rare,'limits':['Original pickup/selector/pool/eligibility instructions, standard prepared room and XML-backed rows. No save read, no live clock.','Prepared empty inventory and no mod callback overrides. Config constructed from XML, not the original loader; all five original trinket tags and zero qualities obtained from metadata; loader itself not replayed. Stateful trinket pool RNG explicit, not original seed initialization.','Rune producer call args come from exact original factory capture; returned rune passed through same-seed original pickup selector. Original factory in that earlier capture used a stand-in response; a stitched result is not an uninterrupted native call stack.']}
with (N/sys.argv[1]).open('x',encoding='utf-8') as f:json.dump(out,f,separators=(',',':'))
print([(k,len(v)) for k,v in out.items() if isinstance(v,list)],flush=True)
