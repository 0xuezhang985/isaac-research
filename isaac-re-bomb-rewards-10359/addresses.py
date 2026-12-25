from pathlib import Path
import sys,runpy
base=Path('F:/xuhuohua/isaac-re-analysis');sys.path.insert(0,str(base/'python_deps'))
from capstone import Cs,CS_ARCH_X86,CS_MODE_32
pe=runpy.run_path('F:/xuhuohua/skyfall-bastion/isaac-survivors/scripts/verify-native-fire-rate.py')['PE'](base/'native_target/isaac-ng.exe')
for a,k in [(0x6a93a0,135),(0x41d520,47),(0x435a50,50),(0x67f0d0,158),(0x6a4b01,105)]:
 for i in Cs(CS_ARCH_X86,CS_MODE_32).disasm(pe.bytes_at(a,k),a):
  print(hex(i.address),i.mnemonic,i.op_str)

