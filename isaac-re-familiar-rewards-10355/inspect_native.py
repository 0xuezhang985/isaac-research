from pathlib import Path
import struct,sys,json,hashlib
sys.dont_write_bytecode=True
A=Path('F:/xuhuohua/isaac-re-analysis');sys.path.insert(0,str(A/'python_deps'));import capstone as C, pefile
p=A/'native_target/isaac-ng.exe';pe=pefile.PE(str(p));base=pe.OPTIONAL_HEADER.ImageBase;b=pe.get_memory_mapped_image();cs=C.Cs(C.CS_ARCH_X86,C.CS_MODE_32)
def addr(n):return int(n,0)
def asm(a,n):
 for i in cs.disasm(b[a-base:a-base+n],a):print(hex(i.address),i.mnemonic,i.op_str)
def ptr(a):return struct.unpack_from('<I',b,a-base)[0]
def refs(a):
 needle=struct.pack('<I',a);v=b.find(needle)
 while v>=0:
  print('ref',hex(v+base),b[v-4:v+20].hex(' '));v=b.find(needle,v+1)
if __name__=='__main__':
 if len(sys.argv)==1:refs(0xb72a0c);asm(0x61e2cb,0xc0)
 else:asm(addr(sys.argv[1]),addr(sys.argv[2]))
