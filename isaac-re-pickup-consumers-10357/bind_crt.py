from pathlib import Path
p=Path(__file__).parent/'joined.py';s=p.read_text();src='previous=0'
old=' def guard(self,u,access,a,size,value,_):'
s=s.replace(old,""" def bind_extra_crt(self):
  native=I.pefile.PE(str(I.A/'native_target/isaac-ng.exe'))
  for ptr,symbol,library,base in [(0xb18830,b'_libm_sse2_pow_precise','ucrtbase.dll',self.ucrtBase),(0xb18748,b'memmove','vcruntime140.dll',self.crtBase)]:
   assert any(e.name==symbol and e.address==ptr for l in native.DIRECTORY_ENTRY_IMPORT for e in l.imports)
   lib=I.pefile.PE('C:/Windows/SysWOW64/'+library);e=next(e for e in lib.DIRECTORY_ENTRY_EXPORT.symbols if e.name==symbol)
   assert not e.forwarder;self.pi(ptr,base+e.address)
 def guard(self,u,access,a,size,value,_):""").replace('self.sel=[];self.fieldWrites=[];self.history=[];self.soundQuery=[]','self.sel=[];self.fieldWrites=[];self.history=[];self.soundQuery=[];self.bind_extra_crt()')
p.write_text(s)
