"""Read-only system x86 C++ runtime in Unicorn; never executes DLL startup.

Only imported exports requested by the existing target are rebound. Unresolved
runtime imports stop before execution. This is an explicitly versioned dependency,
not evidence of the runtime version that the original game actually loaded.
"""
from pathlib import Path
import hashlib,json,collections

class Runtime:
 def __init__(self,h):
  import pefile
  self.h=h;self.base=0x50000000;self.path=Path('C:/Windows/SysWOW64/msvcp140.dll')
  raw=self.path.read_bytes();p=pefile.PE(data=raw);assert p.FILE_HEADER.Machine==0x14c
  self.size=p.OPTIONAL_HEADER.SizeOfImage;self.imports={};self.visited=set();self.trace=collections.deque(maxlen=30);self.count=0;self.services=[];self.localeDepth=0;self.strings={};self.encoded={}
  self.exports={e.name.decode():self.base+e.address for e in p.DIRECTORY_ENTRY_EXPORT.symbols if e.name and not e.forwarder}
  old=p.OPTIONAL_HEADER.ImageBase
  self.writable=[(self.base+s.VirtualAddress,self.base+s.VirtualAddress+s.Misc_VirtualSize) for s in p.sections if s.Characteristics&0x80000000]
  self.executable=[(self.base+s.VirtualAddress,self.base+s.VirtualAddress+s.Misc_VirtualSize) for s in p.sections if s.Characteristics&0x20000000]
  for d in p.DIRECTORY_ENTRY_IMPORT:
   for x in d.imports:
    a=0x3000d000+16*len(self.imports);self.imports[a]=dict(dll=d.dll.decode(),name=x.name.decode() if x.name else '#'+str(x.ordinal),iat=self.base+x.address-old)
  image=p.get_memory_mapped_image(ImageBase=self.base)
  h.u.mem_map(self.base,self.size);h.u.mem_write(self.base,image)
  for a,q in self.imports.items():h.put(a,b'\xcc');h.pi(q['iat'],a)
  target=pefile.PE(str(h.A/'native_target/isaac-ng.exe'))
  bound=[]
  for d in target.DIRECTORY_ENTRY_IMPORT:
   if d.dll.lower()!=b'msvcp140.dll':continue
   for x in d.imports:
    n=x.name.decode();assert n in self.exports,n
    h.pi(x.address,self.exports[n]);bound.append(dict(iat=hex(x.address),name=n,target=hex(self.exports[n])))
  self.setup_exception_runtime(pefile)
  self.identity=dict(path=str(self.path),sha256=hashlib.sha256(raw).hexdigest(),bytes=len(raw),base=hex(self.base),size=self.size,startupExecuted=False,originalLoadedRuntimeVersionKnown=False,bound=bound,imports=self.imports)
 def setup_exception_runtime(self,pefile):
  h=self.h;path=Path('C:/Windows/SysWOW64/vcruntime140.dll');raw=path.read_bytes();p=pefile.PE(data=raw)
  digest=hashlib.sha256(raw).hexdigest();assert digest=='2fa6efc053203460a23d3a25158f227d895d2dadc63acc1a372da97c3a4281c3'
  assert p.FILE_HEADER.Machine==0x14c
  self.vcrBase=0x51000000;self.vcrSize=p.OPTIONAL_HEADER.SizeOfImage;old=p.OPTIONAL_HEADER.ImageBase
  self.vcrExports={e.name.decode():self.vcrBase+e.address for e in p.DIRECTORY_ENTRY_EXPORT.symbols if e.name and not e.forwarder}
  self.writable.extend((self.vcrBase+s.VirtualAddress,self.vcrBase+s.VirtualAddress+s.Misc_VirtualSize) for s in p.sections if s.Characteristics&0x80000000)
  self.executable.extend((self.vcrBase+s.VirtualAddress,self.vcrBase+s.VirtualAddress+s.Misc_VirtualSize) for s in p.sections if s.Characteristics&0x20000000)
  image=p.get_memory_mapped_image(ImageBase=self.vcrBase);h.u.mem_map(self.vcrBase,self.vcrSize);h.u.mem_write(self.vcrBase,image)
  for d in p.DIRECTORY_ENTRY_IMPORT:
   for x in d.imports:
    a=0x3000e000+16*len(self.imports);assert a<0x3000f000
    self.imports[a]=dict(dll=d.dll.decode(),name=x.name.decode() if x.name else '#'+str(x.ordinal),iat=x.address)
    assert self.vcrBase<=x.address<self.vcrBase+self.vcrSize
    h.put(a,b'\xcc');h.pi(self.imports[a]['iat'],a)
  self.vcrResume=0x3000c030;h.put(self.vcrResume,b'\xcc');self.fls={};self.lastError=0;self.vcrInitialized=False;self.vcrPending=False
  self.vcrIdentity=dict(path=str(path),sha256=digest,bytes=len(raw),base=hex(self.vcrBase),size=self.vcrSize,startupExecuted=False,initializer=hex(self.vcrBase+0x51a0),query=hex(self.vcrExports['__uncaught_exception']),originalLoadedRuntimeVersionKnown=False)
 def handles(self,a):return self.base<=a<self.base+self.size or self.vcrBase<=a<self.vcrBase+self.vcrSize
 def resume_exception_query(self):
  h=self.h;assert self.vcrPending and h.u.reg_read(h.X.UC_X86_REG_EAX)&255==1
  index=h.ri(self.vcrBase+0x19000);assert self.fls[index]['value']==self.vcrBase+0x19228
  self.vcrPending=False;self.vcrInitialized=True;h.u.reg_write(h.X.UC_X86_REG_EIP,self.vcrExports['__uncaught_exception']);h.previous=None
 def writable_span(self,a,n):return any(lo<=a and a+n<=hi for lo,hi in self.writable)
 def instruction(self,a,size):
  assert any(lo<=a and a+size<=hi for lo,hi in self.executable),hex(a)
  self.count+=1;self.visited.add((a,size));self.trace.append(hex(a));self.h.previous=None
 def wstr(self,a):
  raw=bytearray()
  for i in range(512):
   pair=bytes(self.h.u.mem_read(a+2*i,2))
   if pair==b'\0\0':return raw.decode('utf-16-le')
   raw+=pair
  raise RuntimeError('Unbounded wide string')
 def import_call(self,a):
  h=self.h;q=self.imports[a];n=q['name'];sp=h.u.reg_read(h.X.UC_X86_REG_ESP)
  args=[h.ri(sp+i) for i in [4,8,12]]
  self.services.append(dict(name=n,returnAddress=hex(h.ri(sp)),args=args))
  if n=='__uncaught_exception':
   self.services[-1]['originalExport']=hex(self.vcrExports[n])
   if not self.vcrInitialized:
    assert h.ri(self.vcrBase+0x19000)==0xffffffff and not self.vcrPending
    self.vcrPending=True;h.pi(sp-4,self.vcrResume);h.u.reg_write(h.X.UC_X86_REG_ESP,sp-4);h.u.reg_write(h.X.UC_X86_REG_EIP,self.vcrBase+0x51a0)
   else:h.u.reg_write(h.X.UC_X86_REG_EIP,self.vcrExports[n])
  elif n=='FlsAlloc':
   assert not self.fls and args[0]==self.vcrBase+0x4fb0;self.fls[0]=dict(callback=args[0],value=0);h.ret(0,4)
  elif n=='FlsSetValue':
   assert args[0] in self.fls;self.fls[args[0]]['value']=args[1];h.ret(1,8)
  elif n=='FlsGetValue':
   assert args[0] in self.fls;h.ret(self.fls[args[0]]['value'],4);self.lastError=0
  elif n=='GetLastError':h.ret(self.lastError)
  elif n=='SetLastError':self.lastError=args[0];h.ret(h.u.reg_read(h.X.UC_X86_REG_EAX),4)
  elif n=='malloc':h.ret(h.owned_alloc(args[0]))
  elif n=='calloc':
   count=args[0]*args[1];assert 0<count<=8192;ptr=h.owned_alloc(count);h.u.mem_write(ptr,bytes(count));h.ret(ptr)
  elif n=='free':
   if args[0]:h.heap_free(args[0])
   h.ret()
  elif n in ['memcpy','memmove','memset']:
   dest,src,count=args;assert count<=8192;h.guard(h.u,0,dest,count,0,None)
   if count:h.u.mem_write(dest,bytes([src&255])*count if n=='memset' else bytes(h.u.mem_read(src,count)))
   h.ret(dest)
  elif n=='strncpy':
   dest,src,count=args;assert count<=512;raw=h.cstr(src).encode();copied=raw[:count].ljust(count,b'\0');h.guard(h.u,0,dest,count,0,None)
   if count:h.u.mem_write(dest,copied)
   h.ret(dest)
  elif n in ['_lock_locales','_unlock_locales']:
   self.localeDepth+=1 if n=='_lock_locales' else -1;assert 0<=self.localeDepth<=8;h.ret()
  elif n in ['setlocale','_wsetlocale']:
   import ctypes
   requested=(self.wstr(args[1]) if n=='_wsetlocale' else h.cstr(args[1])) if args[1] else None
   assert args[0]<=5 and requested in [None,'C'],('Only explicit C locale admitted',args,requested)
   crt=ctypes.CDLL('ucrtbase.dll');crt.setlocale.argtypes=[ctypes.c_int,ctypes.c_char_p];crt.setlocale.restype=ctypes.c_char_p
   assert crt.setlocale(0,b'C')==b'C'
   if n=='_wsetlocale':
    crt._wsetlocale.argtypes=[ctypes.c_int,ctypes.c_wchar_p];crt._wsetlocale.restype=ctypes.c_wchar_p
    text=crt._wsetlocale(args[0],requested);assert text=='C';raw=text.encode('utf-16-le');zero=b'\0\0'
   else:raw=crt.setlocale(args[0],requested.encode() if requested else None);assert raw==b'C';zero=b'\0'
   if raw not in self.strings:
    ptr=h.owned_alloc(len(raw)+len(zero));h.u.mem_write(ptr,raw+zero);self.strings[raw]=ptr
   h.ret(self.strings[raw]);self.services[-1].update(explicitHostLocale='C',requested=requested)
  elif n=='EncodePointer':
   if args[0] not in self.encoded:self.encoded[args[0]]=0x35000000+16*len(self.encoded)
   h.ret(self.encoded[args[0]],4)
  elif n=='DecodePointer':
   inv={v:k for k,v in self.encoded.items()};assert args[0] in inv,('Unknown encoded pointer',hex(args[0]));h.ret(inv[args[0]],4)
  elif n in ['___lc_codepage_func','___lc_collate_cp_func','___mb_cur_max_func']:
   import ctypes
   f=getattr(ctypes.CDLL('ucrtbase.dll'),n);f.argtypes=[];f.restype=ctypes.c_int
   value=f();assert value=={'___lc_codepage_func':0,'___lc_collate_cp_func':0,'___mb_cur_max_func':1}[n]
   self.services[-1]['hostValue']=value;h.ret(value)
  elif n in ['___lc_locale_name_func','__pctype_func']:
   import ctypes,struct
   f=getattr(ctypes.CDLL('ucrtbase.dll'),n);f.argtypes=[];f.restype=ctypes.c_void_p;ptr=f()
   if n=='___lc_locale_name_func':
    values=(ctypes.c_void_p*6).from_address(ptr);assert list(values)==[None]*6;raw=struct.pack('<6I',*([0]*6));offset=0
   else:raw=ctypes.string_at(ptr-2,514);offset=2
   if n not in self.strings:
    address=h.owned_alloc(len(raw));h.u.mem_write(address,raw);self.strings[n]=address+offset
   self.services[-1].update(hostDataBytes=len(raw),hostDataSha256=hashlib.sha256(raw).hexdigest());h.ret(self.strings[n])
  else:raise RuntimeError('Unresolved runtime import '+str(q))
  h.previous=None
 def save(self,out):
  self.identity['exceptionRuntime']=dict(self.vcrIdentity,ptdInitializerExecuted=self.vcrInitialized,fls=self.fls)
  (out/'runtime-identity.json').write_text(json.dumps(self.identity,indent=2)+'\n',encoding='utf8')
  (out/'runtime-trace.json').write_text(json.dumps(dict(instructions=self.count,uniqueInstructions=len(self.visited),tail=list(self.trace),services=self.services),indent=2)+'\n',encoding='utf8')
