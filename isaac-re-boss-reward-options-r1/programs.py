"""Explore ordinary type-5 primary decision paths in shipped code; no per-boss dispatcher table."""
from pathlib import Path
import sys
sys.dont_write_bytecode=True
from boss import *
class Need(Exception):pass
class Explorer(Boss):
 def __init__(self):
  super().__init__();self.u.hook_add(U.UC_HOOK_CODE,self.bound,begin=0x7e9020,end=0x7e9020)
 def bound(self,u,a,l,d):
  sp=self.reg('ESP');param=self.get(sp+4)
  if a in (0x732d00,0x9be080,0x7e9020):
   op,card,pop={0x732d00:('available',2,8),0x9be080:('held',2,12),0x7e9020:('roll',param,4)}[a]
   if self.at==len(self.answers):raise Need(op,param,card)
   value=self.answers[self.at];self.at+=1;return self.ret(pop,value)
  return super().bound(u,a,l,d)
 def tree(self,num,spare,answers=()):
  self.prep(num,1,1);self.put(R+0x73f0,0xffffffff if spare else 0);self.at=0;self.answers=answers;self.set('ESI',R);self.set('EBP',bp)
  try:self.call(0x7fd052,R,stop=0x7fd302)
  except Need as e:
   op,p,count=e.args;children=[self.tree(num,spare,(*answers,i)) for i in range(count)]
   if op!='roll' and all(x==children[0] for x in children):return children[0]
   return [op,p,children]
  assert self.events and len(self.events)==1
  op,id=self.events[0];assert op in ('pool','remove');return [op] if op=='pool' else [op,id]
def make():
 m=Explorer();return dict(source=SHA,normal=[m.tree(id,False) for id in range(105)],specialState=[m.tree(id,True) for id in range(105)])
if __name__=='__main__':
 with Path(sys.argv[1]).open('x',encoding='utf8') as f:json.dump(make(),f,separators=(',',':'))
