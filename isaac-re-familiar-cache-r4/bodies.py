"""CheckFamiliar after native room enumeration. RTTI, factory, position, Update and Remove are observed boundaries."""
import sys,struct,json
from pathlib import Path
sys.dont_write_bytecode=True
sys.path.insert(0,str(Path(__file__).resolve().parents[1]/'isaac-re-revival-family-r1'))
from selector import pe,SHA
from unicorn import Uc,UC_ARCH_X86,UC_MODE_32,UC_HOOK_CODE
import unicorn.x86_const as X
B,P,R,T,V,E=0x2018000,0x2020000,0x2030000,0x2030100,0x2031000,0x2040000
hooks=[0xaf08b1,0x428b20,0x63b4a0,0x2030200,0x2030300]
def one(seed,num,sub,spec):
 u=Uc(UC_ARCH_X86,UC_MODE_32)
 u.mem_map(0x763000,0x1000);u.mem_write(0x763000,pe.bytes_at(0x763000,0x1000));u.mem_map(0xc71000,0x1000);u.mem_map(0x2010000,0x60000)
 for addr in hooks[:3]:u.mem_map(addr&~4095,4096)
 def wr(a,v):u.mem_write(a,struct.pack('<I',v&0xffffffff))
 def rd(a):return struct.unpack('<I',u.mem_read(a,4))[0]
 def reg(k):return u.reg_read(getattr(X,'UC_X86_REG_'+k))
 def setr(k,v):u.reg_write(getattr(X,'UC_X86_REG_'+k),v)
 for k,v in [('EBP',B),('ESP',B-0x400),('EBX',0),('EFLAGS',2)]:setr(k,v)
 for a,v in [(B+8,40),(B+12,max(num,0)),(B+16,R),(B+20,77),(B+24,sub),(B-0x14,P),(B-0x28,V),(B-0x20,len(spec)),(T+0xc,hooks[4]),(T+0x28,hooks[3])]:wr(a,v)
 for i,v in enumerate([seed,5,9,7]):wr(R+4*i,v)
 for i,(own,secondary,subtype,alive,skip1,skip2) in enumerate(spec):
  a=E+i*0x1000
  for off,val in [(0,T),(0x410,own),(0x414,secondary),(0x30,subtype),(0x172,alive),(0xdc8,skip1),(0xd76,skip2),(0xee8,99)]:wr(a+off,val)
  wr(V+4*i,a)
 born=[];removed=[];updated=[]
 def hook(u,a,size,_):
  sp=reg('ESP');arg=lambda i:rd(sp+i*4)
  if a==hooks[0]:pop=0;val=arg(1)
  elif a==hooks[1]:
   assert [arg(1),arg(2),arg(3),arg(4),arg(5)]==[3,40,P+0x33c,0xc7b640,P];val=E+0x1000*(len(spec)+len(born));wr(val,T);born.append([arg(6),arg(7)]);pop=28
  elif a==hooks[2]:assert arg(2)==1;val=arg(1);wr(val,101);wr(val+4,202);pop=8
  elif a==hooks[3]:removed.append((reg('ECX')-E)//0x1000);val=0;pop=0
  else:
   target=reg('ECX');assert [rd(target+0x33c),rd(target+0x340),rd(target+0xee8)]==[101,202,77];updated.append((target-E)//0x1000);val=0;pop=0
  setr('EAX',val);setr('ESP',sp+4+pop);setr('EIP',arg(0))
 for a in hooks:u.hook_add(UC_HOOK_CODE,hook,begin=a,end=a)
 u.emu_start(0x7633cd,0x763513,count=15000);assert reg('EIP')==0x763513
 return dict(kept=[i for i in range(len(spec)) if rd(E+0x1000*i+0xee8)==77],removed=removed,born=born,updated=updated,endSeed=rd(R))
def main(out):
 rows=[];a=[P,0,0,1,0,0];b=[0,P,2,1,0,0];noise=[[P+4,0,0,1,0,0],[P,0,0,0,0,0],[P,0,0,1,1,0],[P,0,0,1,0,1]]
 for seed in (1,42,0x80000000,0xffffffff):
  for sp in [[],[a],[b,a,b],noise+[b,a],list(reversed(noise+[a,b,a]))]:
   for num in [-1,0,1,2,4]:
    for sub in [-1,0,2]:
     rows.append([seed,num,sub,sp,one(seed,num,sub,sp)])
 with Path(out).open('x') as f:json.dump(dict(pe=SHA,owner=P,rows=rows),f,separators=(',',':'))
 print(len(rows),'room-vector fixtures')
if __name__=='__main__':main(sys.argv[1])
