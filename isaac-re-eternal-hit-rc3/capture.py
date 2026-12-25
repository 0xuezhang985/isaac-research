"""Accepted ordinary hits on one prepared x86 player; no save, game process or game config writes."""
from pathlib import Path
import sys, json, random, hashlib
sys.dont_write_bytecode=True
sys.path.insert(0,str(Path(__file__).resolve().parents[1]/'isaac-re-bone-settle-10370'))
from settle import uc,U,X,P,S,Z,pe,cs,prep,frame,run,rd,wi,state,hud,fx,pools,SHA
branches=[]
def mark(u,a,size,data): branches.append({0x7771ab:'soul',0x777257:'shell',0x7775e9:'red'}[a])
for a in [0x7771ab,0x777257,0x7775e9]:uc.hook_add(U.UC_HOOK_CODE,mark,begin=a,end=a)
def hit(n,flag):
 bp,sp=frame();fx.clear();pools.clear();branches.clear();wi(bp-0x100,n);wi(bp-0x120,flag)
 end=run(0x776f44);assert end in (0x777f10,0x77816e)
 assert run(0x778bcd)==0x778bdd
 e=rd(P+0x1348);health=state();overlay=hud(e);wi(P+0x1348,e)
 return [n,flag,health,e,end==0x777f10,pools[0] if pools else None,list(branches),list(fx),overlay]
def cases():
 rng=random.Random(130816); initial=[[0,0,0,0,1,1],[0,0,2,0,0,0],[6,1,0,0,0,0],[6,4,0,0,0,0],[2,3,2,1,2,5],[0,0,2,1,1,2],[0,0,2,1,1,1],[2,4,1,1,1,2],[2,2,0,0,1,1],[4,0,0,0,2,3],[4,4,3,3,0,0],[0,0,0,0,0,0]];
 for i in range(80):
  maxr=rng.choice([0,2,4,6,12,20,22]);b=rng.randrange(1+(24-maxr)//2);s=rng.randrange(1+24-maxr-2*b);n=(s+1)//2
  mask=sum(1<<j for j in rng.sample(range(n+b),b));initial.append([maxr,rng.randrange(1+maxr+2*b),s,rng.randrange(1<<n),b,mask])
 for i,h in enumerate(initial):
  for eternal in [0,1]:
   for flag in [0,32]:
    for damage in [1,2,4,6]:
     hero=[0,1,2,3,6][(i+damage)%5];prep(h,hero);wi(P+0x1348,eternal);events=[]
     for n,f in [(damage,flag),(1,0),(2,32)]:
      event=hit(n,f);events.append(event)
      if event[4]:break
     yield [h,hero,eternal,events]
if __name__=='__main__':
 with Path(sys.argv[1]).open('x',encoding='utf-8') as f:json.dump({'pe':SHA,'cases':list(cases())},f,separators=(',',':'))
