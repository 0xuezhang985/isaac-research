"""Bounded host CRT allocation reuse; no native object state is synthesized."""
from pathlib import Path
import json

def candidate(service,h,n):
 if not 8192<n<=0x100000:return None
 for item in service.allocations:
  address=int(item['address'],16)
  if item['bytes']==n and address in h.bindFreed and h.owned.get(address)==n:return address
 return None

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
 return events
