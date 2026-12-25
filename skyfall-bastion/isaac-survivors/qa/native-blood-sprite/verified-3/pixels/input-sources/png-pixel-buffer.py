"""Bounded CRT malloc/memset for the size already computed by native PNG code."""
def install(h,M,out):
 h.pngPixelAllocations=[];base=0x37000000;h.u.mem_map(base,0x80000)
 previous_alloc=h.owned_alloc
 def allocate(self,n):
  if self.pngActive and n==262148:
   assert not self.pngPixelAllocations
   sp=self.u.reg_read(M.X.UC_X86_REG_ESP)
   assert self.ri(sp)==0xa6493a
   self.owned[base]=n;self.colorRegions.append((base,base+n));self.u.mem_write(base,b'\xa5'*n)
   self.pngPixelAllocations.append(dict(address=hex(base),bytes=n,returnAddress=hex(self.ri(sp)),payloadInjected=False))
   return base
  return previous_alloc(n)
 type(h).owned_alloc=allocate
 previous=M.Harness.hook
 def hook(self,u,a,size,_):
  if self.pngActive and a==0xaf05e5:
   sp=u.reg_read(M.X.UC_X86_REG_ESP);dest,value,n=[self.ri(sp+i) for i in [4,8,12]]
   if n==262144:
    assert value==0 and dest==base+4 and len(self.pngPixelAllocations)==1
    self.guard(u,0,dest,n,0,None);u.mem_write(dest,bytes(n))
    self.pngTrace.append(dict(api='memset',destination=hex(dest),bytes=n,value=0,adapter='bounded zero initialization only; no decoded pixels'))
    self.ret(dest);self.previous=None;return
  return previous(self,u,a,size,_)
 M.Harness.hook=hook
