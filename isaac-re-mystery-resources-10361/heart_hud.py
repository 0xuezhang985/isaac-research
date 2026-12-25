import sys,re,struct
from pathlib import Path
N=Path(__file__).parent;sys.path.insert(0,str(N.parent/'isaac-re-familiar-rewards-10355'))
from inspect_native import b,base,cs
for name in [b'WhiteHeartHalf\0',b'WhiteHeartOverlay\0',b'GoldHeartOverlay\0']:
 for s in re.finditer(name,b):
  at=s.start()+base;hits=[m.start()+base for m in re.finditer(re.escape(struct.pack('<I',at)),b)];print(name,hex(at),[hex(x) for x in hits])
  for i in hits:
   if i>0xaf3000:continue
   print('near',hex(i));print('\n'.join(hex(ins.address)+' '+ins.mnemonic+' '+ins.op_str for ins in cs.disasm(b[i-base-6:i-base+46],i-6)))
