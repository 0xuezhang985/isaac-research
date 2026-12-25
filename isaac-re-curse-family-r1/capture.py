"""Local gameplay field projection. Native branches run against a prepared player/level; no live game writes."""
from pathlib import Path
import sys,json,itertools,struct,xml.etree.ElementTree as ET
sys.dont_write_bytecode=True
root=Path(__file__).resolve().parents[1]
# Import the earlier Trace through its unique file; this script is also named capture.py.
import importlib.util
s=importlib.util.spec_from_file_location('floor_trace',root/'isaac-re-floor-reveal-r1/capture.py');m=importlib.util.module_from_spec(s);s.loader.exec_module(m)
Trace,U,G,A,O,S,Z,SHA=m.Trace,m.U,m.G,m.A,m.O,m.S,m.Z,m.SHA
sys.path.insert(0,str(root/'isaac-re-candle-family-r1'));from inspect_pe import dis,word,get
from collections import Counter
BP=S+0x14000;SP=S+0x10000;CFG=G+0x20000;TABLE=A+0x200;END=Z+0x200
class Native(Trace):
 def __init__(self):
  super().__init__();self.u.mem_map(0,4096);self.put(0xc7169c,CFG);self.put(CFG+0x2a664,TABLE);self.put(CFG+0x2a668,TABLE+3*0xa4);self.put(G+0x18300,O)
  for a in [0x9be080,0x864ae0,0xa112c0,0x41af60,0x6e21f0,0x9a2c70,0x748bc0,0x758d00,0x429550,0x7e9020]:
   self.u.hook_add(U.UC_HOOK_CODE,self.observe,begin=a,end=a)
 def observe(self,u,a,n,_):
  sp=self.reg('ESP');arg=lambda k:self.get(sp+k*4);c=self.reg('ECX')
  if a==0x748bc0:self.calls.append(['clear',arg(1)]);return
  if a==0x7e9020:self.calls.append(['rng',arg(1)]);return
  if a==0x9be080:
   assert [arg(i) for i in (1,2,3)]==[260,G+0x1baa8,1];self.calls.append(['candle']);v=self.candle;pop=12
  elif a==0x864ae0:self.calls.append(['callback',arg(1)]);v=arg(1);pop=4
  elif a==0xa112c0:assert arg(1)==1;v=0;pop=0
  elif a==0x41af60:
   assert [arg(i) for i in (2,3,4,5,6)]==[5,100,0xffffffff,0,0];dest=arg(1);self.put(dest,1);self.put(dest+4,A+32);self.put(dest+12,len(self.peds));self.calls.append(['enumerate'])
   for i,obj in enumerate(self.peds):self.put(A+32+i*4,obj)
   v=dest;pop=24
  elif a==0x6e21f0:assert arg(1)==0;self.calls.append(['pedestal',self.peds.index(c)]);v=0;pop=4
  elif a==0x9a2c70:assert arg(1)==0;self.calls.append(['refresh']);v=0;pop=4
  elif a==0x758d00:self.calls.append(['soul',arg(1),arg(2)]);v=0;pop=8
  elif a==0x429550:v=0;pop=0
  self.set('EAX',int(v));self.set('EIP',arg(0));self.set('ESP',sp+4+pop)
 def reset(self,old,challenge,on,off,peds):
  self.calls=[];self.draw=[];self.overlay=[];self.peds=[A+0x800+i*0x90 for i in range(peds)];self.put(G+0xc,old);self.put(G+0x26584,challenge);self.put(TABLE+min(challenge,2)*0xa4+0x84,on);self.put(TABLE+min(challenge,2)*0xa4+0x88,off)
  for i in [0x26514,0x26518,0x2651c]:self.put(G+i,0x51515151)
  self.set('ESP',SP);self.set('EBP',BP);self.set('ECX',G);self.set('EDI',O);self.put(0,0);self.put(G+8,0x14141414);self.put(G+16,0x25252525)
 def run(self,a,end):
  self.u.emu_start(a,end,count=8000);assert self.reg('EIP')==end,(hex(a),hex(self.reg('EIP')));assert self.get(G+8)==0x14141414 and self.get(G+16)==0x25252525
 def clear(self,old,mask,ch,on,off,peds):
  self.reset(old,ch,on,off,peds);self.put(SP,END);self.put(SP+4,mask);self.run(0x748bc0,END);assert self.reg('ESP')==SP+8
  return [old,mask,ch,on,off,peds,self.get(G+12),[self.get(G+i) for i in (0x26514,0x26518,0x2651c)],self.calls]
 def producer(self,id,gate,old):
  self.reset(old,0,0,0,2);self.put(BP-0x1c0,gate);self.set('EAX',G);self.set('ECX',G)
  if id=='dagaz':a,end=word(0x7b8a00+34*4),0x7b897c
  elif id=='sun':a,end=0x7b362e,0x7b897c
  else:a,end=(0x760503 if id==260 else 0x760f42),0x762806
  self.run(a,end);assert self.reg('ESP')==SP
  return [id,gate,old,self.get(G+12),self.calls,self.overlay]
 def generate(self,seed,den,held,floor,difficulty,mode,challenge,on,off,alt):
  self.reset(0xa5,challenge,on,off,0);self.candle=held;self.set('ESI',G);self.set('EDI',G);self.set('EDX',den);self.put(BP-0x28,den);self.put(G+0x182d4,seed);self.put(G,floor);self.put(G+0x269c8,difficulty);self.put(G+0x2663c,mode);self.put(G+0x26630,alt)
  self.run(0x744ea8,0x7450e7);assert self.reg('ESP')==SP
  return [seed,den,held,floor,difficulty,mode,challenge,on,off,alt,self.get(G+12),self.get(BP-0x24),self.calls]
def main(out):
 n=Native();cl=[n.clear(v,m,*c,k) for v,m,c,k in itertools.product([0,1,2,4,8,0x20,0x40,0x80,0x82,0xff,0x12345678,0xffffffff],[0,1,2,4,0x40,0x82,0xffffffff],[(0,0,0),(1,4,1),(2,5,1),(500,0xc0,0x40)],(0,3))]
 pro=[n.producer(id,g,v) for id,g,v in itertools.product([260,425,'dagaz','sun'],(0,1),(0,1,4,0x40,0x82,0xff))]
 gen=[n.generate(i,d,h,*t) for i,d,h,t in itertools.product(range(1,73),(0,1,5,80),(0,1),[(1,0,0,0,0,0,0),(2,0,0,0,0,0,0),(3,1,0,1,0xc7,4,0),(9,2,0,44,2,0,1),(2,0,18,0,0,0,0),(3,0,37,0,0,0,0)])]
 with Path(out).open('x',encoding='utf8') as f:json.dump(dict(source=SHA,clear=cl,producers=pro,generate=gen),f,separators=(',',':'))
if __name__=='__main__':main(sys.argv[1])
