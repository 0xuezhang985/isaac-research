"""Private offline reference. Execute the two real vector constructors and one player's common success tail."""
from pathlib import Path
import json,struct,hashlib,sys,xml.etree.ElementTree as ET
sys.dont_write_bytecode=True
sys.path.insert(0,str(Path(__file__).resolve().parent.parent/'isaac-re-revival-family-r1'))
from selector import pe,SHA
from unicorn import Uc,UC_ARCH_X86,UC_MODE_32
from unicorn.x86_const import UC_X86_REG_ECX,UC_X86_REG_EBP,UC_X86_REG_ESP,UC_X86_REG_EBX,UC_X86_REG_EIP
root=Path('F:/xuhuohua/isaac-re-analysis/resource_work/all_assets_by_pack/repentance/resources-dlc3')
xml=ET.parse(root/'items.xml').getroot()
counts=[1+max(int(n.get('id')) for n in xml if n.tag in tags and n.get('id')) for tags in [('passive','active','familiar'),('trinket',)]]
def capture(seed,ns):
 u=Uc(UC_ARCH_X86,UC_MODE_32);P,G,V,W,B=0x1800000,0x1900000,0x1a00000,0x1b00000,0x1c08000
 def m(addr,size=0x1000):u.mem_map(addr,size)
 def wi(addr,v):u.mem_write(addr,struct.pack('<I',v))
 def slot(addr,id):return struct.unpack('<I',u.mem_read(addr+id*16,4))[0]
 for a in [0x755000,0x7a2000,0xb1f000]:m(a);u.mem_write(a,pe.bytes_at(a,0x1000))
 m(0xc71000);m(P,0x3000);m(G,0x30000);m(V,0x10000);m(W,0x10000);m(B-0x8000,0x10000);wi(0xc7169c,G)
 for off,nf,n,ptr in zip((0x1770,0x177c),(0x2a404,0x2a410),ns,(V,W)):
  wi(P+off,ptr);wi(P+off+4,ptr);wi(P+off+8,ptr+16*n);wi(G+nf,0x2000000);wi(G+nf+4,0x2000000+4*n)
 wi(B+0x14,seed);u.reg_write(UC_X86_REG_ECX,P);u.reg_write(UC_X86_REG_EBP,B);u.reg_write(UC_X86_REG_ESP,B-0x1000)
 u.emu_start(0x75549d,0x755745,count=150000);assert u.reg_read(UC_X86_REG_EIP)==0x755745
 vectors=[bytes(u.mem_read(ptr,n*16)) for ptr,n in zip((V,W),ns)]
 for i,(ptr,n) in enumerate(zip((V,W),ns)):
  assert slot(P+0x1774+i*12,0)==ptr+n*16
  assert all(s!=0 and (a,b,c)==(5,9,7) for s,a,b,c in struct.iter_unpack('<IIII',vectors[i]))
 trace=[]
 if ns[0]>212 and ns[1]>28:
  for i in range(12):
   trace.append([slot(V,212),slot(W,28)]);u.reg_write(UC_X86_REG_EBX,P)
   u.emu_start(0x7a209a,0x7a21a1,count=160);assert u.reg_read(UC_X86_REG_EIP)==0x7a21a1
  for orig,ptr,id in zip(vectors,(V,W),(212,28)):
   after=bytes(u.mem_read(ptr,len(orig)));assert orig[:id*16]==after[:id*16] and orig[id*16+4:]==after[id*16+4:]
 return dict(seed=seed,counts=ns,hash=[hashlib.sha256(v).hexdigest() for v in vectors],trace=trace)
if __name__=='__main__':
 seeds=[1,2,3,4,5,7,8,42,43,65535,0x80000000,0xfffffffe,0xffffffff,123456789]
 rows=[capture(s,counts) for s in seeds]+[capture(s,n) for s in (1,0xffffffff) for n in ([0,0],[1,1],[1,29],[213,29],[734,200])]
 with Path(sys.argv[1]).open('x',encoding='utf8') as f:json.dump(dict(pe=SHA,windows=['75549d:755745','7a209a:7a21a1'],counts=counts,rows=rows),f,separators=(',',':'))
 print('native rows',len(rows),'configured vector lengths',counts)
