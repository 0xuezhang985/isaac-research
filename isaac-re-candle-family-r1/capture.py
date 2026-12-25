"""Prepared ordinary player release, not original input loop or renderer."""
from inspect_pe import *
import unicorn as U,itertools,json
from unicorn import x86_const as X
P,B,S,O,T,E=0x10000000,0x11008000,0x12004000,0x13000000,0x14000000,0x15000000
class Run:
 def __init__(self):
  u=self.u=U.Uc(U.UC_ARCH_X86,U.UC_MODE_32);u.mem_map(base,(max(r+max(v,n) for v,r,n,_ in segs)+4095)&~4095)
  for _,r,n,o in segs:
   if n:u.mem_write(base+r,raw[o:o+n])
  for a,n in [(P,0x10000),(B-0x8000,0x10000),(S-0x4000,0x10000),(O,0x2000),(T,0x1000),(E,0x4000)]:u.mem_map(a,n)
  for a in [0x417430,0x7706e0,0x6eef60,0x428b20,0xaf08b1,0x417850,0x429550,0x7cf8c0,T+0x90,0x77e64e,0x77fc4f,0x77fc49]:
   u.hook_add(U.UC_HOOK_CODE,self.bound,begin=a,end=a)
  self.w(T+0x40,0x5ccbe0);self.w(T+0xc,T+0x90)
 def w(self,a,v):self.u.mem_write(a,struct.pack('<I',v&0xffffffff))
 def g(self,a):return struct.unpack('<I',self.u.mem_read(a,4))[0]
 def vec(self,a):return list(struct.unpack('<ff',self.u.mem_read(a,8)))
 def reg(self,k):return self.u.reg_read(getattr(X,'UC_X86_REG_'+k))
 def set(self,k,v):self.u.reg_write(getattr(X,'UC_X86_REG_'+k),v)
 def bound(self,u,a,l,d):
  sp=self.reg('ESP');arg=lambda i:self.g(sp+4*i)
  def ret(n,v=0):self.set('EAX',v);self.set('ESP',sp+n+4);self.set('EIP',arg(0))
  if a in (0x77fc4f,0x77fc49,0x77e64e):self.end=a;u.emu_stop();return
  if a==0x417430:assert arg(1)==0x4000;return ret(8,self.blocked)
  if a==0x7706e0:assert [arg(1),arg(2)]==[356,0];return ret(8,self.battery)
  if a==0x6eef60:self.seed+=1;return ret(0,self.seed)
  if a==0x428b20:
   ent=E+len(self.rows)*0x1000;u.mem_write(ent,b'\0'*0x600);self.w(ent,T);self.w(ent+0x45c,0xffffffff);self.w(ent+0x460,0xffffffff)
   self.rows.append(dict(entity=[arg(1),arg(2),arg(6)],owner=arg(5)==P,position=self.vec(arg(3)),velocity=self.vec(arg(4)),seed=arg(7)));return ret(28,ent)
  if a==0xaf08b1:return ret(0,arg(1))
  if a==0x417850:return ret(0,O)
  if a==0x429550:return ret(0,0)
  if a==0x7cf8c0:return ret(0,1)
  if a==T+0x90:
   e=self.reg('ECX');self.rows[-1].update(timeout=struct.unpack('<i',u.mem_read(e+0x45c,4))[0],initial=struct.unpack('<i',u.mem_read(e+0x460,4))[0],field388=struct.unpack('<f',u.mem_read(e+0x388,4))[0]);return ret(0)
  raise AssertionError(hex(a))
 def release(self,id,d,v,bat,fire,blocked):
  self.seed=100;self.end=None;self.rows=[];self.battery=bat;self.blocked=blocked
  self.w(B-0x280,fire);self.w(B-0x290,P);self.w(P+0x1600,id)
  for a,xy in [(B-0x310,d),(P+0x1660,v),(P+0x33c,[31.5,-7.25])]:self.u.mem_write(a,struct.pack('<ff',*xy))
  for k,val in [('ESP',S),('EBP',B),('EDI',P)]:self.set(k,val)
  self.u.emu_start(0x77e43f,0,count=2000);assert self.end is not None,(id,hex(self.reg('EIP')))
  return [id,d,v,bat,fire,blocked,hex(self.end),self.rows]
def main(path):
 h=Run();rows=[h.release(*args) for args in itertools.product((164,289),([1,0],[0,-1],[-0.6,0.8],[0,0]),([0,0],[-2.5,3.25],[7,-1]),(0,1),(0,1),(0,1))]
 dispatch=Path('F:/xuhuohua/isaac-rea-full-20261118/dispatch-verified/dispatch.csv');import csv
 shared=[int(r['id']) for r in csv.DictReader(dispatch.open()) if int(r['va'],16)==0x5b7eff and r['repentance_xml_active']=='True']
 with Path(path).open('x',encoding='utf8') as f:json.dump(dict(source=SHA,sharedLiftEntry=shared,release=rows),f,separators=(',',':'))
if __name__=='__main__':main(sys.argv[1])
