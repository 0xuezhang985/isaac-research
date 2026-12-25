"""Ordinary native entry prefix and complete pickup-option consumer, no game process or saves."""
from pathlib import Path
import sys
sys.dont_write_bytecode=True
base=Path(__file__).resolve().parents[1];sys.path.insert(0,str(base/'isaac-re-temperance-pool-r1'))
from capture import *
D=R+0x3000;CFG=R+0x4000;ALT=R+0x5000;LIST=R+0x6000
class Arrival(Native):
 def __init__(self):
  super().__init__();self.u.mem_map(G+0x68000,0x1000)
  for a in [0x740bc0,0x44bfb0,0x738470,0x82cdd0,0x41af60,0x74bac0]:
   self.u.hook_add(U.UC_HOOK_CODE,self.bound,begin=a,end=a)
 def bound(self,u,a,l,d):
  sp=self.reg('ESP');arg=lambda n:self.get(sp+4*n)
  if a==0x740bc0:return self.ret(8,D)
  if a==0x44bfb0:return self.ret(4,0) # unrelated trinkets not held
  if a==0x9be080:assert arg(1)==414;return self.ret(12,self.owned)
  if a==0x738470:return self.ret(4,1) # supplied stage index
  if a==0x82cdd0:
   self.request=[arg(i) for i in (1,2,3,5,6,9,10,12)];return self.ret(52,ALT if self.match else 0)
  if a==0x41af60:
   assert [arg(i) for i in range(2,7)]==[5,0xffffffff,0xffffffff,0,0];v=arg(1);self.put(v,1);self.put(v+4,LIST);self.put(v+8,len(self.bodies));self.put(v+12,len(self.bodies));return self.ret(24,v)
  if a==0x428b20:
   assert arg(1)==1000 and arg(2)==15
   self.events.append(['poof',*struct.unpack('<ff',u.mem_read(arg(3),8)),arg(7)]);return self.ret(28)
  if a==Z+32:self.events.append(['remove',self.reg('ECX')]);return self.ret(0)
  if a==0x74bac0:return self.ret(0,int(self.altWorld))
  return super().bound(u,a,l,d)
 def entry(self,typ,sub,vis,active,flag,owned,match,seed):
  self.reset(seed,1);self.phase='room-entry';self.request=None;self.owned=owned;self.match=match;self.put(0,0);self.put(G,1);self.put(G+4,0);self.put(G+0x1b83c,active);self.put(G+0x1b860,flag);self.put(D+0x10,CFG);self.put(D+0x40,vis);self.put(D+0x44,0x11);self.put(D+0x5c,seed);self.put(CFG+8,typ);self.put(CFG+0x10,sub);self.put(CFG+0x48,1)
  self.call(0x73e0a0,G,stop=0x73e495)
  return [typ,sub,vis,active,flag,owned,match,seed,self.get(D+0x44),self.request,int(self.get(D+0x10)==ALT)]
 def choose(self,group,dim,winnerVariant,priorTimer,actors):
  self.reset(1,41);self.phase='choice';self.put(0,0);self.put(G+0x1830c,dim);self.put(G+0x18304,40);self.put(G+0x68d6c,priorTimer);self.put(F+0x28,5);self.put(F+0x2c,winnerVariant);self.put(F+0x528,group);self.bodies=[F]
  for i,(typ,var,sub,idx,oldState) in enumerate(actors):
   addr=F+(i+1)*0x1900;self.bodies.append(addr);self.put(addr,R+0x7000);self.put(R+0x7028,Z+32)
   for off,val in [(0x28,typ),(0x2c,var),(0x30,sub),(0x528,idx),(0x540,oldState)]:self.put(addr+off,val)
   self.u.mem_write(addr+0x33c,struct.pack('<ff',i*20+10,i*30+20))
  for i,a in enumerate(self.bodies):self.put(LIST+4*i,a)
  self.call(0x6ee750,F)
  return [group,dim,winnerVariant,priorTimer,actors,self.get(F+0x528),self.get(G+0x68d6c),[self.get(a+0x540) for a in self.bodies[1:]],[[e[0],self.bodies.index(e[1])-1] if e[0]=='remove' else e for e in self.events]]
def make():
 m=Arrival();entries=[m.entry(*x) for x in itertools.product([1,2,4,24],[0,1,2,3],[0,1],[0,1],[0,1,2,3],[0,1],[0,1],[1,97,0xffffffff])]
 bodies=[[5,100,45,1,0],[5,100,0,1,0],[5,100,8,2,2],[5,20,1,1,0],[10,100,45,1,0]]
 choices=[m.choose(*x,b) for x in itertools.product([0,1,2],[0,2],[100,20],[0,12]) for b in [[],bodies,bodies[::-1]]]
 return dict(source=SHA,entries=entries,choices=choices)
if __name__=='__main__':
 data=make()
 with Path(sys.argv[1]).open('x',encoding='utf8') as f:json.dump(data,f,separators=(',',':'))
