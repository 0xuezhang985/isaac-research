"""Bounded host CRT allocation reuse and large copies; no objects synthesized."""
from pathlib import Path
import json

def candidate(service,h,n):
 if not 8192<n<=0x100000:return None
 for item in service.allocations:
  address=int(item['address'],16)
  if item['bytes']==n and address in h.bindFreed and h.owned.get(address)==n:return address
 return None

def live_span(h,address,n):
 return 0<n<=0x100000 and any(p not in h.bindFreed and p<=address and address+n<=p+size for p,size in h.owned.items())

def install(h,M,out):
 out=Path(out);out.mkdir(parents=True,exist_ok=False)
 (out/'native-resource-allocator.py').write_bytes(Path(__file__).read_bytes())
 service=h.crownServices;previous=h.owned_alloc;events=[]
 def allocate(this,n):
  address=candidate(service,this,n)
  if address is None:return previous(n)
  assert service.start<=address and address+n<=service.end
  this.bindFreed.remove(address);this.u.mem_write(address,b'\xa5'*n)
  event=dict(address=hex(address),bytes=n,returnAddress=hex(this.ri(this.u.reg_read(M.X.UC_X86_REG_ESP))),reusedFreedExactSize=True)
  service.allocations.append(event);events.append(event);service.save()
  (out/'reuses.json').write_text(json.dumps(events,indent=2)+'\n',encoding='utf8')
  return address
 type(h).owned_alloc=allocate
 previous_hook=M.Harness.hook;copies=[]
 def hook(this,u,a,size,user):
  if a in [0xaf05df,0xaf08bd]:
   sp=u.reg_read(M.X.UC_X86_REG_ESP);dest,source,n=[this.ri(sp+i) for i in [4,8,12]]
   if n>8192:
    assert live_span(this,source,n) and live_span(this,dest,n)
    assert a==0xaf08bd or dest+n<=source or source+n<=dest
    raw=bytes(u.mem_read(source,n));this.guard(u,0,dest,n,0,None);u.mem_write(dest,raw)
    assert bytes(u.mem_read(dest,n))==raw
    copies.append(dict(api='memcpy' if a==0xaf05df else 'memmove',source=hex(source),destination=hex(dest),bytes=n,returnAddress=hex(this.ri(sp)),liveSourceAndDestination=True))
    (out/'copies.json').write_text(json.dumps(copies,indent=2)+'\n',encoding='utf8')
    this.ret(dest);this.previous=None;return
  return previous_hook(this,u,a,size,user)
 M.Harness.hook=hook
 return events
