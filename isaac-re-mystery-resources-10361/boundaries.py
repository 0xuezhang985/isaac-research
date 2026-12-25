import sys,struct,itertools,json,importlib.util
from pathlib import Path
N=Path(__file__).parent
sp=importlib.util.spec_from_file_location('old',N.parent/'isaac-re-bomb-rewards-10359/capture.py');h=importlib.util.module_from_spec(sp);sp.loader.exec_module(h)
for k in ['EBX','XMM1','XMM2']:h.regs[k]=getattr(h.X,'UC_X86_REG_'+k)
def until(a,ends,**regs):
 h.put(ESP=h.sp,EBP=h.bp,**regs);h.u.reg_write(h.X.UC_X86_REG_EIP,a)
 for _ in range(80):
  p=h.reg('EIP')
  if p in ends:return p
  h.u.emu_start(p,0,count=1)
 raise AssertionError(hex(h.reg('EIP')))
rows={'hud':[],'spend':[],'floor':[]}
for gold in [0,1]:
 h.clear();h.w(h.obj+0x1360,gold);h.w(h.output+0x3ae8,h.obj);h.w(h.bp-0xac,h.obj)
 until(0x9a49da,[0x9a4a13],EDI=h.output);rows['hud'].append([gold,struct.unpack('<f',struct.pack('<I',h.reg('XMM1')&0xffffffff))[0]])
 for keys in (0,1,2,98,99):
  h.clear();h.w(h.obj+0x135c,keys,gold);pc=until(0x759e2d,[0x759e4f,0x759f35,0x759f3d],EDI=h.obj);rows['spend'].append([[gold,keys],hex(pc),h.rd(h.obj+0x135c)[0]])
 for both,keep in itertools.product((0,1),(0,1)):
  h.clear();h.w(h.obj+0x135c,17,gold+(both<<8),11);h.w(h.bp+8,keep)
  until(0x7a615d,[0x7a6176],ECX=h.output,EBX=h.obj,ESI=9,EAX=4567);rows['floor'].append([[gold,both,keep],list(h.rd(h.obj+0x135c,3))])
with (N/sys.argv[1]).open('x') as f:json.dump(rows,f,separators=(',',':'))
print(rows['hud'],len(rows['spend']),len(rows['floor']))
