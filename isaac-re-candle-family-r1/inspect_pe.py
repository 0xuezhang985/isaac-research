from pathlib import Path
import struct,sys,hashlib
sys.path.insert(0,'F:/xuhuohua/isaac-re-analysis/python_deps')
from capstone import Cs,CS_ARCH_X86,CS_MODE_32
EXE=Path(r'D:/Program Files (x86)/Steam/steamapps/common/The Binding of Isaac Rebirth/isaac-ng.exe')
raw=EXE.read_bytes();SHA=hashlib.sha256(raw).hexdigest()
assert SHA=='3bdfc8bae0dc7e334b76009d0ad45dfbb16ee5f00c06ffbc3a0094e34d44616b'
nt=struct.unpack_from('<I',raw,60)[0];opt=nt+24;base=struct.unpack_from('<I',raw,opt+28)[0];sec=opt+struct.unpack_from('<H',raw,nt+20)[0]
segs=[struct.unpack_from('<IIII',raw,sec+40*i+8) for i in range(struct.unpack_from('<H',raw,nt+6)[0])]
def get(a,n):
 for vs,rva,size,ptr in segs:
  p=a-base-rva
  if 0<=p and p+n<=size:return raw[ptr+p:ptr+p+n]
 raise ValueError(hex(a))
def word(a):return int.from_bytes(get(a,4),'little')
def dis(a,n):return list(Cs(CS_ARCH_X86,CS_MODE_32).disasm(get(a,n),a))
if __name__=='__main__':
 for ins in dis(int(sys.argv[1],16),int(sys.argv[2],0)):print('%08x'%ins.address,ins.mnemonic,ins.op_str)
