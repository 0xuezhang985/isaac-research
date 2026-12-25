from contacts import lifecycle,HERE,ROOT,SHA
from pathlib import Path
import sys,runpy,json,random
sys.dont_write_bytecode=True
R=HERE.parent
sys.path.insert(0,str(R/'isaac-re-familiar-rewards-10355'))
clear=runpy.run_path(str(R/'isaac-re-familiar-rewards-10355/capture.py'))['run']
selector=runpy.run_path(str(R/'isaac-re-random-resources-10366/run.py'))['machine']()
bag=runpy.run_path(str(R/'isaac-re-sack-opening-10367/run.py'))['run']
sys.path.insert(0,str(R/'isaac-re-pocket-pools-10362'))
from pools_tagged import scope
pocket=scope['machine']()
def suite():
 rng=random.Random(6979);rows=[];reg=black=bone=0
 for i in range(10000):
  s=rng.randrange(1,2**32);boost=i%2;count=(5 if boost else 6) if i%7 else 0;role=[0,1,2,3,6][i%5]
  q,r=clear(114,count,s,boost,role,0,0,4,[1,11,16]);events=[v for v in r[2] if v[0]=='spawn']
  if not events:
   if i<20:rows.append(dict(q=q,end=r[:2],parent=None))
   continue
  req=events[0];assert len(events)==1 and req[1:4]==[5,69,0];seed=req[4]
  on=i%3!=0
  v,sub,ok,stack,selSeed=selector(69,0,seed,int(on),0,[],role)
  assert (v,ok,stack)==(69,1,4)
  if sub==1 and reg>=25:continue
  if sub==2 and black>=8 and bone>=4:continue
  # Prepared world-factory boundary: original child InitSeed and initialized DropRNG seed.
  rr=bag(sub,seed,'contact');children=[]
  for desc,pos,speed in rr['born']:
   t,cv,cs,child,_=desc;assert t==5
   if cv in (70,300):
    z=pocket(cv,cs,child,playerType=role,profile='locked',poolSeed=(child^17) or 1)
    assert z['stack']==4;actual=z['picked']
   else:
    z=selector(cv,cs,child,int(on),0,[],role);assert z[2:4]==[1,4];actual=z[:2]
   result=dict(request=desc,actual=actual,pos=pos,velocity=speed)
   if actual==[10,11]:
    bone+=1;states=[[6,4,0,0,0,0],[6,6,18,511,0,0],[6,6,16,171,1,2],[24,24,0,0,0,0],[0,0,0,0,12,4095]]
    result['touches']=[[h,lifecycle(h,role,'touch')] for h in states]
   children.append(result)
  if sub==2:black+=1
  else:reg+=1
  rows.append(dict(q=q,end=r[:2],parent=req,unlocked=on,selected=[v,sub,selSeed],openedSeed=rr['end'],updateOrder=rr['updates'],roomFlag=rr['room'],children=children))
  if reg>=25 and black>=8 and bone>=4:break
 assert bone>=4 and black>=8 and reg==25,(bone,black,reg)
 return {'pe':SHA,'scanned':i+1,'regular':reg,'black':black,'bone':bone,'records':rows}
if __name__=='__main__':
 r=suite()
 with Path(sys.argv[1]).open('x') as f:json.dump(r,f,separators=(',',':'))
 print(r['scanned'],r['regular'],r['black'],r['bone'])
