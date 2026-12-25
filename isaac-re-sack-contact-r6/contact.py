"""Real #69 factory, Update, collision + Collect and removal. Only the nested child factory is bounded here."""
from motion import *
import struct,pefile
C=s['C'];X=s['X'];P=s['P'];PICK=s['PICK']
class Full(Enrolled):
 def guard(self,u,access,a,size,v,ud):
  if getattr(self,'bagActive',False) and a==C.ROOM+0x7894 and size==1 and self.reg('EIP')==0x6ec7aa:return
  return super().guard(u,access,a,size,v,ud)
 def allocate(self,n,*args,**kwargs):
  ptr=super().allocate(n,*args,**kwargs);self.fixtureHeap[ptr]=n;return ptr
 def __init__(self):
  self.fixtureHeap={};super().__init__()
 def hook(self,u,a,size,ud):
  if getattr(self,'bagActive',False) and a==0xaef15c:
   addr=self.ri(self.reg('ESP')+4)
   assert addr in self.fixtureHeap or addr in self.allocations,('unknown release',hex(addr));self.fixtureHeap.pop(addr,None);self.allocations.pop(addr,None);self.ret();return
  if getattr(self,'bagActive',False) and a==0x92dc30:self.requests.append([self.ri(self.reg('ESP')+i*4) for i in range(1,7)])
  if getattr(self,'bagActive',False):self.recent.append((hex(a),size))
  if getattr(self,'bagActive',False) and a not in self.pc and 0x401000<=a<0xafffff:
   raw=self.pe.bytes_at(a,size);ins=next(self.cs.disasm(raw,a));assert ins.size==size and bytes(u.mem_read(a,size))==raw;self.pc.add(a)
  if getattr(self,'bagActive',False) and a==0x85bed0:
   sp=self.reg('ESP');desc=self.reg('ECX');assert self.ri(desc)==5 and self.ri(sp+12)==PICK
   self.spawned.append([self.ri(desc+4*i) for i in range(5)]);ptr=self.allocate(0x30);v=self.allocate(0x30);self.childBodies.append(ptr);self.pi(ptr,v);self.pi(v+12,0x6b84c0);self.ret(ptr,12);return
  if getattr(self,'bagActive',False) and a==0x6b84c0 and self.reg('ECX')!=PICK and self.reg('ECX') in getattr(self,'childBodies',[]):self.ret();return
  return super().hook(u,a,size,ud)
 def reg(self,k):return self.u.reg_read(getattr(X,'UC_X86_REG_'+k))
def suite():
 from collections import deque
 h=Full();h.recent=deque(maxlen=17);res=[]
 for sub in (1,2):
  h.row=(69,sub);h.seed=123457;h.bagActive=False;h.spawned=[];h.childBodies=[];h.requests=[]
  q={**s['fixture'](),'subtype':sub,'roomFrame':100,'afterTicks':24};h.setup_contact(q);crt=pefile.PE('C:/Windows/SysWOW64/vcruntime140.dll');h.pi(0xb18748,h.crtBase+next(v.address for v in crt.DIRECTORY_ENTRY_EXPORT.symbols if v.name==b'memmove'));h.bagActive=True
  try:
   t=h.contact(q);out=[t['stop'],t['boundary'],t['result'],t['pickup']['entityCollision'],t['detail']['playback']['name'],h.spawned,h.requests];steps=[]
   if t['stop']=='returned':
    for i in range(24):
     h.pi(C.GAME+0x264f8,101+i);h.pi(C.APP+0x4abbc,101+i);z=h.tick();steps.append([i+1,z['stop'],z['detail']['playback']['name'],bool(h.u.mem_read(PICK+0x172,1)[0])])
     if not steps[-1][-1] or z['stop']!='returned':break
   res.append([sub,out,steps])
  except Exception as e:res.append([sub,repr(e)[:200],hex(h.reg('EIP')),h.spawned,h.configs[-3:],list(h.recent),h.requests])
 return res
if __name__=='__main__':
 with Path(sys.argv[1]).open('x') as f:json.dump(suite(),f)
