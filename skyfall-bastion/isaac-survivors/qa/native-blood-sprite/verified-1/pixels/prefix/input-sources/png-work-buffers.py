"""Bounded zlib workspace allocation. Does not allocate decoded images or fake output."""
def install(h,M,O):
 h.pngHeap=0x35000000;h.u.mem_map(h.pngHeap,0x20000);h.pngAllocations=[]
 small=h.owned_alloc
 def allocate(self,n):
  if not self.pngActive or n<=8192:return small(n)
  expected=[11520,32768];assert len(self.pngAllocations)<len(expected) and n==expected[len(self.pngAllocations)],n
  sp=self.u.reg_read(M.X.UC_X86_REG_ESP);addr=self.pngHeap;self.pngHeap=(addr+n+15)&~15
  assert self.pngHeap<0x35020000
  self.owned[addr]=n;self.u.mem_write(addr,b'\xa5'*n);self.colorRegions.append((addr,addr+n))
  self.pngAllocations.append(dict(address=hex(addr),bytes=n,returnAddress=hex(self.ri(sp))))
  return addr
 type(h).owned_alloc=allocate
 previous=M.Harness.hook
 def hook(self,u,a,size,_):
  if self.pngActive and a==0xaf05e5:
   sp=u.reg_read(M.X.UC_X86_REG_ESP);dest,value,n=[self.ri(sp+i) for i in [4,8,12]]
   if n>8192:
    assert value==0 and any(int(r['address'],16)<=dest and dest+n<=int(r['address'],16)+r['bytes'] for r in self.pngAllocations)
    self.guard(u,0,dest,n,0,None);u.mem_write(dest,bytes(n));self.pngTrace.append(dict(api='memset',destination=hex(dest),bytes=n,value=0,adapter='bounded host memory service'))
    self.ret(dest);self.previous=None;return
  return previous(self,u,a,size,_)
 M.Harness.hook=hook
