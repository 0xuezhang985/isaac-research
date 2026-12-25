"""Execute x86 card dispatch -> reveal loops -> map refresh, with draw/overlay calls observed (not emulated)."""
from pathlib import Path
import hashlib,json,struct,sys
sys.dont_write_bytecode=True
sys.path.insert(0,str(Path(__file__).resolve().parents[1]/'isaac-re-reward-stream-r5'))
from chain import pe,U,X,G,A,O,S,Z,Chain,SHA
class Trace:
 reg=Chain.reg;set=Chain.set;put=Chain.put;get=Chain.get
 def __init__(self):
  u=self.u=U.Uc(U.UC_ARCH_X86,U.UC_MODE_32);end=max(pe.base+v+n for v,n,_ in pe.sections);u.mem_map(pe.base,(end-pe.base+4095)&~4095)
  for v,n,o in pe.sections:
   if n:u.mem_write(pe.base+v,pe.data[o:o+n])
  for a,n in [(G,0x50000),(A,0x10000),(O,0x10000),(S,0x20000),(Z,4096)]:u.mem_map(a,n)
  self.put(0xc71678,G)
  for a in [0x98b5e0,0x9ad210]:u.hook_add(U.UC_HOOK_CODE,self.bound,begin=a,end=a)
 def bound(self,u,a,n,_):
  sp=self.reg('ESP');ecx=self.reg('ECX');p=0
  if a==0x98b5e0:
   off=ecx-G;assert off in [0x25ee4,0x26044];self.draw.append(off)
  else:
   self.overlay.append([self.get(sp+4*i) for i in (1,2,3)]);p=12
  dest=self.get(sp);self.set('ESP',sp+4+p);self.set('EIP',dest)
 def run(self,ids,types,before,stage,mode):
  self.put(G+0x182cc,len(types));self.put(G+0x1839c,stage);self.put(G+0x22ed4,mode);self.put(G+0x22edc,91)
  for i,(t,b) in enumerate(zip(types,before)):
   self.put(G+0x24+0xb8*i,A+i*16);self.put(A+i*16+8,t);self.put(G+0x50+0xb8*i,b)
  sentinel=G+0x50+0xb8*len(types);self.put(sentinel,0x12345678)
  steps=[]
  for k in ids:
   self.draw=[];self.overlay=[];self.set('ECX',G);self.set('EDI',O);self.set('ESP',S+0x10000);self.set('EBP',S+0x12000)
   if k==20:a,stop=0x7b360a,0x7b361c # only Sun's shared reveal call, not its other effects
   else:a,stop=struct.unpack('<I',pe.bytes_at(0x7b8a00+(k-1)*4,4))[0],0x7b897c
   self.u.emu_start(a,stop,count=20000);assert self.reg('EIP')==stop and self.reg('ESP')==S+0x10000 and self.get(sentinel)==0x12345678
   steps.append(dict(card=k,after=[self.get(G+0x50+0xb8*i) for i in range(len(types))],stage=self.get(G+0x1839c),refresh=[self.get(G+0x22ed4),self.get(G+0x22edc)],draw=self.draw,overlay=self.overlay))
  return dict(types=types,before=before,stage=stage,mode=mode,steps=steps)
def capture():
 t=Trace();rows=[]
 for types in [[],[7,8,29],list(range(1,30))+[7,8,29],[29,1,8,7,1,29,8]]:
  for mask in [0,1,2,4,7,0x80000000,0xffffffff]:
   for mode in [0,2]:
    for ids in [[20],[22,22,36],[36,22,36]]:
     rows.append(t.run(ids,types,[(mask+i%4)&0xffffffff for i in range(len(types))],mask,mode))
 return {'binary':hashlib.sha256(pe.data).hexdigest(),'rows':rows}
if __name__=='__main__':
 out=Path(sys.argv[1]);out.open('x',encoding='utf8').write(json.dumps(capture(),separators=(',',':'))+'\n')
