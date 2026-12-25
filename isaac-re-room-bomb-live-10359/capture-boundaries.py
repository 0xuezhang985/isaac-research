"""Only original bounded HUD, reset and broadphase instructions. No process launch or file modification in source roots."""
import sys,struct,json,importlib.util,itertools
from pathlib import Path
sys.dont_write_bytecode=True;here=Path(__file__).parent
spec=importlib.util.spec_from_file_location('old_h',here.parent/'isaac-re-bomb-rewards-10359/capture.py');h=importlib.util.module_from_spec(spec);spec.loader.exec_module(h)
for k in ['EBX','XMM1','XMM2']:h.regs[k]=getattr(h.X,'UC_X86_REG_'+k)
f=lambda b:struct.unpack('<f',struct.pack('<I',b & 0xffffffff))[0]
bits=lambda v:struct.unpack('<I',struct.pack('<f',v))[0]
def bounded(a,b,**registers):
 h.put(ESP=h.sp,EBP=h.bp,**registers);h.u.emu_start(a,b,count=64);assert h.reg('EIP')==b
rows={'hud':[],'floor':[],'targets':[]}
for gold in [0,1]:
 h.clear();h.w(h.obj+0x1360,gold<<8);h.w(h.output+0x3ae8,h.obj);bounded(0x9a470a,0x9a473d,ESI=h.obj,EDI=h.output)
 rows['hud'].append([gold,f(h.reg('XMM1'))])
for flags,wallet,keep in itertools.product([0,1,256,257],[0,1,99],[0,1]):
 h.clear();h.w(h.obj+0x1360,flags,wallet);h.w(h.bp+8,keep);bounded(0x7a615d,0x7a6176,ECX=h.output,EBX=h.obj,ESI=9,EAX=4567)
 rows['floor'].append([[flags,wallet,keep],list(h.rd(h.obj+0x1360,2))])
for radius,entityRadius in itertools.product([75,90,105],[0,8,16]):
 d=radius+entityRadius
 for dx,dy in [(0,0),(d-1/1024,0),(d,0),(d+1/1024,0),(0,-d),(d/2,d/2),(d,d)]:
  for flag in [0,0x4000]:
   h.clear();h.vf(h.target+0x370,entityRadius);h.vf(h.target+0x33c,dx,dy);h.w(h.target+0x16c,flag)
   h.w(h.bp+12,h.output+0x100);h.w(h.output+0x74,h.output+0x200)
   bounded(0x41a969,0x41a9bb,EDX=h.target,EBX=h.output,ESI=0,XMM2=bits(radius))
   rows['targets'].append([[radius,entityRadius,dx,dy,flag],bool(h.reg('ESI'))])
assert rows['hud']==[[0,2.0],[1,6.0]]
assert all(out==[flags if keep else 0,wallet] for (flags,wallet,keep),out in rows['floor'])
assert all(ok==(flag==0 and x*x+y*y<(rad+ent)**2) for (rad,ent,x,y,flag),ok in rows['targets'])
with (here/sys.argv[1]).open('x',encoding='utf8') as fp:json.dump(rows,fp,separators=(',',':'));fp.write('\n')
print({k:len(v) for k,v in rows.items()})

