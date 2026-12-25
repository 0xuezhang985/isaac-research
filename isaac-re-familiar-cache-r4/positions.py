"""Full native familiar placement call; global word supplied; external CRT sin/cos represented by float32-rounded host libm; stock angle math and clamp."""
import sys,json,struct,math
from pathlib import Path
sys.dont_write_bytecode=True
from survey import sites
from cache import b
from rewards import P,GAME,ROOM,X
class Position(b.Sim):
 def __init__(self):
  super().__init__();self.u.hook_add(b.U.UC_HOOK_CODE,self.rng,begin=0x6eef60,end=0x6eef60)
  for addr in (0x41d540,0x41d520):self.u.hook_add(b.U.UC_HOOK_CODE,self.trig,begin=addr,end=addr)
 def trig(self,u,a,l,_):
  angle=struct.unpack("<f",struct.pack("<I",u.reg_read(X.UC_X86_REG_XMM0)&0xffffffff))[0];v=(math.cos if a==0x41d540 else math.sin)(angle);u.reg_write(X.UC_X86_REG_XMM0,struct.unpack("<I",struct.pack("<f",v))[0]);sp=u.reg_read(X.UC_X86_REG_ESP);u.reg_write(X.UC_X86_REG_EIP,self.ri(sp));u.reg_write(X.UC_X86_REG_ESP,sp+4)
 def rng(self,u,a,l,_):
  assert not self.uses;self.uses+=1
  sp=u.reg_read(X.UC_X86_REG_ESP);u.reg_write(X.UC_X86_REG_EAX,self.word);u.reg_write(X.UC_X86_REG_EIP,self.ri(sp));u.reg_write(X.UC_X86_REG_ESP,sp+4)
 def go(self,v,pos,w,room=True,shape=1):
  self.setup({}, {},0);self.word=w;self.uses=0;E=0x17070000;dest=E+0x2000;desc=E+0x4000;cfg=desc+0x100
  self.pi(GAME+0x182cc,int(room));self.pi(E+0x2c,v);self.pi(E+0xd70,-1);self.pi(E+0x410,P);self.pi(ROOM+4,desc);self.pi(desc+0x10,cfg);self.pi(cfg+0x48,shape)
  self.u.mem_write(ROOM+0x14,struct.pack('<4f',0,0,500,300));self.u.mem_write(P+0x33c,struct.pack('<2f',*pos));self.call(0x63b4a0,E,[dest,1])
  return [self.uses,*struct.unpack('<2f',self.u.mem_read(dest,8))]
def main(out,table):
 p=Position();rows=[]
 variants={r['variant'] for r in json.loads(Path(table).read_bytes())['rows']} | {48,78,243}
 for v in sorted(variants-{120,900}):
  for pos in ([100,80],[1,3],[490,299],[8,150]):
   for w in (0,1,11,0x40000000,0x80000000,0xc0000000,0xffffffff,0xe1234567):
    for room in (False,True):rows.append([v,pos,w,room,p.go(v,pos,w,room)])
 with Path(out).open('x') as f:json.dump(dict(pe=b.m['PE_SHA'],bounds=[0,0,500,300],rows=rows),f,separators=(',',':'))
 print(len(rows),'original placements',rows[1])
if __name__=='__main__':main(*sys.argv[1:])
