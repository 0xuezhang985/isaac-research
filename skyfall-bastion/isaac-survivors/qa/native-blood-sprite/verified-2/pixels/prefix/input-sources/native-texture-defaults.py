"""Execute only verified native default assignments, preserving existing caches.
This is explicit dependency preparation, not whole constructor/startup execution.
"""
from pathlib import Path
import hashlib,json,traceback

def apply(h,M,out):
 out=Path(out);h.restore([0x402090]);h.colorRegions.append((0xc3799c,0xc379ac));h.u.ctl_flush_tb()
 X=M.X;context=h.u.context_save();entry=h.u.reg_read(X.UC_X86_REG_EIP)
 stack=bytes(h.u.mem_read(0x20006000,0x2000));cache=bytes(h.u.mem_read(0xc37988,0x14));seh=h.ri(0)
 oldActive,oldStop,oldPrevious=h.pngActive,h.pngStopAddress,h.previous;first=h.instructions
 h.pngActive=True;h.pngStopAddress=0x40211c;h.previous=None
 try:
  h.u.emu_start(0x4020f4,0x40211c,count=20)
  assert h.u.reg_read(X.UC_X86_REG_EIP)==0x40211c and h.instructions-first==4
  assert bytes(h.u.mem_read(0x20006000,0x2000))==stack and bytes(h.u.mem_read(0xc37988,0x14))==cache and h.ri(0)==seh
  values=[h.ri(a) for a in [0xc3799c,0xc379a0,0xc379a4,0xc379a8]];assert values==[0,0,1,1]
  report=dict(passed=True,entry='0x4020f4',stop='0x40211c',bytes=40,sha256=hashlib.sha256(h.pe.bytes_at(0x4020f4,40)).hexdigest(),
   nativeInstructions=4,values=values,callerBoundary=hex(entry),existingCacheMutexStackSehPreserved=True,
   wholeConstructorExecuted=False,naturalStartup=False,subsequentConfigurationOverridesKnown=False)
  h.u.context_restore(context);h.pngActive=oldActive;h.pngStopAddress=oldStop;h.previous=oldPrevious
 except Exception:
  report=dict(passed=False,error=traceback.format_exc(),boundary=hex(h.u.reg_read(X.UC_X86_REG_EIP)))
  (out/'texture-defaults.json').write_text(json.dumps(report,indent=2)+'\n',encoding='utf8');raise
 (out/'texture-defaults.json').write_text(json.dumps(report,indent=2)+'\n',encoding='utf8');return report
