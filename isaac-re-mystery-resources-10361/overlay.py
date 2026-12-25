import sys,itertools,json,importlib.util
from pathlib import Path
N=Path(__file__).parent;sp=importlib.util.spec_from_file_location('old',N.parent/'isaac-re-bomb-rewards-10359/capture.py');h=importlib.util.module_from_spec(sp);sp.loader.exec_module(h)
def inventory(u,a,sz,ud):
 assert h.r(h.reg('ESP')+4)==619 and h.reg('ECX')==h.obj;h.ret(2,0)
h.u.hook_add(h.U.UC_HOOK_CODE,inventory,begin=0x7706e0,end=0x7706e0)
rows=[]
for mx,sl,et in itertools.product([0,1,2,3,4,6,12,22,24],[0,1,4],[0,1]):
 if mx+sl>24:continue
 for red in sorted({0,min(1,mx),mx//2,mx}):
  h.clear();h.u.mem_write(h.output,bytes(0x180));h.w(h.obj+0x1340,mx,red,et,sl);h.w(h.obj+0x13c0,0)
  h.w(h.sp,h.output+0x220,h.output,12,h.obj);h.put(ESP=h.sp,EBP=h.bp,EDX=h.obj,ECX=h.obj)
  try:h.u.emu_start(0x841e20,0x842181,count=3000)
  except Exception as ex:raise RuntimeError((mx,red,sl,et,hex(h.reg('EIP')))) from ex
  assert h.reg('EIP')==0x842181,(mx,red,sl,et,hex(h.reg('EIP')))
  slots=[i for i in range(12) if h.r(h.output+i*16+12)==0xb6dd7c]
  rows.append([[mx,red,sl,et],slots])
with (N/sys.argv[1]).open('x') as f:json.dump(rows,f,separators=(',',':'))
print(len(rows),rows[:14])
