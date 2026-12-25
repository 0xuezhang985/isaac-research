"""Execute the original difficulty predicate and weighted-vector growth; synthetic small heap, host CRT memmove."""
import sys
from pathlib import Path
sys.dont_write_bytecode=True;sys.path.insert(0,str(Path(__file__).parent.parent/'isaac-re-mystery-resources-10361'))
import explicit
s=explicit.s
def patch(a,b):
 global s
 assert s.count(a)==1,a;s=s.replace(a,b)
patch(' calls={};trace=[];state={}',""" u.mem_map(cb,crt.OPTIONAL_HEADER.SizeOfImage);u.mem_write(cb,crtbytes);w(0xb18748,cb+export.address)
 u.mem_map(0x12000000,0x4000)
 calls={};trace=[];state={}""")
patch('  if a==0x6dfe6c:',"""  if any(lo<=a<hi for lo,hi in exsecs) or 0x6f8100<=a<=0x6f811a or 0x4a11c0<=a<0x4a12d4 or 0x40cf00<=a<0x40cf43 or 0xaef15c<=a<=0xaef169 or a==0xaf08bd:return
  if a==0x6dfe6c:""")
patch('  if a==0x7cb6e0:',"""  if a==0xa0f4c0:
   amount=arg(1);assert 0<amount<4096
   ptr=state['heap'];state['heap']+=(amount+15)&~15;assert state['heap']<=0x12004000
   state['allocs'].add(ptr);ret(0,ptr)
  elif a==0xa0f500:
   ptr=arg(1);assert ptr in state['allocs'];state['allocs'].remove(ptr);ret(0,0)
  elif a==0x7cb6e0:""")
patch('state.update(items=items,rng=None,mult=mult)',"state.update(items=items,rng=None,mult=mult,heap=0x12000000,allocs=set())")
patch('  return [r(E)',"  assert not state['allocs'],'native return left a live weighted-vector allocation'\n  return [r(E)")
patch('if any(lo<=a<hi for lo,hi in exsecs)', 'if 0x9be630<=a<=0x9be66d or 0x49cbf0<=a<=0x49cd87 or any(lo<=a<hi for lo,hi in exsecs)')
patch("assert arg(1)==87 and u.reg_read(X.UC_X86_REG_ECX)==PERSON", "assert arg(1)>0 and u.reg_read(X.UC_X86_REG_ECX)==PERSON and state['mult']==0")
import pefile
from inspect_native import pe
crt=pefile.PE(r'C:/Windows/SysWOW64/vcruntime140.dll');cb=0x51000000;crt.relocate_image(cb);crtbytes=crt.get_memory_mapped_image()
export=next(e for e in crt.DIRECTORY_ENTRY_EXPORT.symbols if e.name==b'memmove');assert not export.forwarder
assert any(i.name==b'memmove' and i.address==0xb18748 for lib in pe.DIRECTORY_ENTRY_IMPORT for i in lib.imports)
exsecs=[(cb+sec.VirtualAddress,cb+sec.VirtualAddress+sec.Misc_VirtualSize) for sec in crt.sections if sec.Characteristics&0x20000000]
scope={'__file__':str(explicit.old),'__name__':'prepared','cb':cb,'crt':crt,'crtbytes':crtbytes,'export':export,'exsecs':exsecs};exec(compile(s,str(explicit.old),'exec'),scope)
