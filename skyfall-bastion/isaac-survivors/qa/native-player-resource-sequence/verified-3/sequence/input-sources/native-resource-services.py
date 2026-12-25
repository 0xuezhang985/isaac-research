"""Explicit read-only file mapping and bounded host CRT services for native QA.
No pack-precedence claim; no XML, pixels, cache entries or ready flags injected.
"""
from pathlib import Path,PureWindowsPath
import hashlib,json,struct

def key(name):
 name=name.replace('\\','/')
 p=PureWindowsPath(name)
 if p.is_absolute() or p.drive or any(x in ('..','') for x in name.split('/')):raise ValueError('Unverified resource path: '+name)
 return name.casefold()

class ResourceServices:
 def __init__(self,h,M,out,mapping):
  self.h=h;self.M=M;self.out=Path(out);self.out.mkdir(parents=True,exist_ok=False)
  (self.out/'native-resource-services.py').write_bytes(Path(__file__).read_bytes())
  self.mapping={key(k):Path(v).resolve() for k,v in mapping.items()};self.trace=[];self.allocations=[]
  self.absolute={p.as_posix().casefold():p for p in self.mapping.values()}
  root=(M.A/'resource_work/all_assets_by_pack').resolve()
  self.sources=[]
  for name,path in self.mapping.items():
   assert path.is_relative_to(root) and path.is_file()
   raw=path.read_bytes();assert len(raw)<=8*1024*1024
   self.sources.append(dict(request=name,path=str(path),bytes=len(raw),sha256=hashlib.sha256(raw).hexdigest()))
  self.start=0x39000000;self.next=self.start;self.end=self.start+0x800000;h.u.mem_map(self.start,self.end-self.start)
  previous_alloc=h.owned_alloc;service=self
  def allocate(this,n):
   if n<=8192:return previous_alloc(n)
   assert 0<n<=0x100000 and service.next+n<=service.end,(n,hex(service.next))
   address=service.next;service.next=(address+n+15)&~15
   this.owned[address]=n;this.colorRegions.append((address,address+n));this.u.mem_write(address,b'\xa5'*n)
   service.allocations.append(dict(address=hex(address),bytes=n,returnAddress=hex(this.ri(this.u.reg_read(M.X.UC_X86_REG_ESP)))))
   return address
  type(h).owned_alloc=allocate
  previous=M.Harness.hook
  def hook(this,u,a,size,_):
   sp=u.reg_read(M.X.UC_X86_REG_ESP)
   if this.bindApis.get(a)=='_access':
    name=this.cstr(this.ri(sp+4));mode=this.ri(sp+8);assert mode==0
    path=service.resolve(name);assert path.is_file()
    service.event(dict(api='_access',request=name,source=str(path),result=0,returnAddress=hex(this.ri(sp))))
    this.ret(0);this.previous=None;return
   if a in this.fileApis:
    name=this.fileApis[a];v=[this.ri(sp+i) for i in [4,8,12,16]];event=dict(api=name,returnAddress=hex(this.ri(sp)))
    if name=='fopen':
     request=this.cstr(v[0]);mode=this.cstr(v[1]);assert mode=='rb';path=service.resolve(request);raw=path.read_bytes()
     source=next(s for s in service.sources if Path(s['path'])==path);assert hashlib.sha256(raw).hexdigest()==source['sha256']
     handle=this.nextHandle;this.nextHandle+=16
     this.fileHandles[handle]=dict(data=raw,position=0,closed=False,png=path.suffix.lower()=='.png',source=str(path))
     result=handle;event.update(request=request,source=str(path),bytes=len(raw),sha256=source['sha256'],handle=hex(handle))
    else:
     handle=v[3] if name=='fread' else v[0];f=this.fileHandles[handle];assert not f['closed'];event['handle']=hex(handle)
     if name=='fclose':f['closed']=True;result=0
     elif name=='ftell':result=f['position']
     elif name=='fseek':
      offset=struct.unpack('<i',struct.pack('<I',v[1]))[0];origin=v[2];assert origin in [0,1,2]
      target=[0,f['position'],len(f['data'])][origin]+offset;assert 0<=target<=len(f['data']);f['position']=target;result=0
      event.update(offset=offset,origin=origin,position=target)
     elif name=='fread':
      dest,itemSize,count,_=v;assert itemSize*count<=8*1024*1024
      n=min(itemSize*count,len(f['data'])-f['position']);raw=f['data'][f['position']:f['position']+n]
      if raw:this.guard(u,0,dest,n,0,None);u.mem_write(dest,raw)
      f['position']+=n;result=n//itemSize if itemSize else 0
      event.update(bytes=n,destination=hex(dest),sha256=hashlib.sha256(raw).hexdigest(),position=f['position'])
     else:raise AssertionError(name)
    event['result']=result;service.event(event);this.ret(result);this.previous=None;return
   if a==0xaf05e5:
    dest,value,n=[this.ri(sp+i) for i in [4,8,12]]
    if service.start<=dest<service.end:
     assert 0<=value<=255 and service.contains(dest,n)
     this.guard(u,0,dest,n,value,None);u.mem_write(dest,bytes([value])*n)
     service.event(dict(api='memset',destination=hex(dest),bytes=n,value=value,returnAddress=hex(this.ri(sp))))
     this.ret(dest);this.previous=None;return
   return previous(this,u,a,size,_)
  M.Harness.hook=hook;self.save()
 def resolve(self,name):
  path=PureWindowsPath(name)
  if path.is_absolute():
   if '..' in path.parts:raise ValueError('Unverified resource path: '+name)
   normalized=name.replace('\\','/').casefold()
   if normalized not in self.absolute:raise ValueError('Absolute path is not in explicit mapping: '+name)
   return self.absolute[normalized]
  k=key(name)
  if k not in self.mapping:raise ValueError('Resource is not in explicit mapping: '+name)
  return self.mapping[k]
 def contains(self,address,n):return n>=0 and any(int(a['address'],16) not in self.h.bindFreed and int(a['address'],16)<=address and address+n<=int(a['address'],16)+a['bytes'] for a in self.allocations)
 def event(self,event):self.trace.append(event);self.save()
 def save(self):
  (self.out/'services.json').write_text(json.dumps(dict(sources=self.sources,trace=self.trace,allocations=self.allocations,
   explicitMapping=True,nativePackPrecedenceVerified=False,readOnly=True),indent=2)+'\n',encoding='utf8')
