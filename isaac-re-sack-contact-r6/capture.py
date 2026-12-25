"""Native #500 factory/Init/update/clear -> parent selection -> original contact scatter -> child selectors.
Isolated prepared original interfaces, no running game/save access. Numeric output only."""
from pathlib import Path
import sys,runpy,json,random
sys.dont_write_bytecode=True
W=Path(__file__).resolve().parents[1]
sys.path.insert(0,str(W/'isaac-re-reward-stream-r5'))
from chain import Chain,F,SHA
selector=runpy.run_path(str(W/'isaac-re-random-resources-10366/run.py'))['machine']()
bag=runpy.run_path(str(W/'isaac-re-sack-opening-10367/run.py'))['run']
sys.path.insert(0,str(W/'isaac-re-pocket-pools-10362'))
from pools_tagged import scope
pocket=scope['machine']()
def capture():
 c=Chain();rng=random.Random(69009);rows=[];kinds=set();groups={1:0,2:0};skip=0
 for i in range(4000):
  seed=rng.randrange(1,2**32);boost=bool(i%2);role=[0,1,2,3,6][i%5];c.setup(114,seed,boost,False,role)
  for frame in range(8):c.update(frame)
  zeros=0
  for tick in range(12):
   c.events.clear();c.invoke('clear',0x62aab0,F);drops=[e for e in c.events if e[0]=='spawn']
   if drops:break
   zeros+=1
  assert len(drops)==1 and drops[0][1:3]==[69,0] and zeros==(5 if boost else 6)
  parent=drops[0][3];unlocked=bool(i%3);v,sub,ok,stack,final=selector(69,0,parent,int(unlocked),0,[],role);assert (v,ok,stack)==(69,1,4)
  if groups[sub]>=(48 if sub==1 else 8):skip+=1;continue
  pos=[237.25+i%23,168.5];o=bag(sub,parent,'contact',origin=pos);assert o['room']==1
  children=[]
  for (t,cv,cs,child,_),xy,speed in o['born']:
   assert t==5
   if cv in (70,300):
    z=pocket(cv,cs,child,playerType=role,profile='locked',poolSeed=(child^17) or 1);assert z['stack']==4;actual=z['picked']
   else:
    z=selector(cv,cs,child,int(unlocked),0,[],role);assert z[2:4]==[1,4];actual=z[:2]
   children.append([cv,cs,child,actual,xy,speed]);kinds.add(cv)
  assert o['updates']==list(range(len(children)))
  rows.append(dict(init=seed,role=role,bff=boost,emptyClears=zeros,request=drops[0][1:],unlock=unlocked,selected=sub,origin=pos,end=o['end'],children=children))
  groups[sub]+=1
  if groups=={1:48,2:8}:break
 assert groups=={1:48,2:8} and kinds=={10,20,30,40,70,90,300},(groups,kinds)
 return dict(pe=SHA,scanned=i+1,skippedRegular=skip,groups=groups,rows=rows,scope='prepared ordinary single-player, supplied resource unlocks, locked pocket achievements; identity not use, collisions/post-spawn world scheduling not captured')
if __name__=='__main__':
 d=capture()
 with Path(sys.argv[1]).open('x',encoding='ascii',newline='\n') as f:json.dump(d,f,separators=(',',':'));f.write('\n')
 print(d['scanned'],d['groups'])
