"""Explicit graphics dependency construction on a separate QA stack, not startup."""
from pathlib import Path
import contextlib,hashlib,json,traceback

def run(h,M,out):
 O=Path(out);O.mkdir(parents=True,exist_ok=False);(O/'probe-native-graphics-init.py').write_bytes(Path(__file__).read_bytes())
 X=M.X;entry=h.u.reg_read(X.UC_X86_REG_EIP);assert entry==0x756761
 originalContext=h.u.context_save();originalSeh=bytes(h.u.mem_read(0,4));player=bytes(h.u.mem_read(M.P.PLAYER,0x2f00))
 originalManager=bytes(h.u.mem_read(0xc798e0,0xf8));assert not any(originalManager)
 oldOut=h.restore.__func__.__globals__['O'];oldStop=h.pngStopAddress
 h.restore.__func__.__globals__['O']=O
 scratch=0x3b000000;stop=scratch+0xff00;sp=scratch+0xf000
 h.u.mem_map(scratch,0x10000);h.u.mem_write(stop,b'\xcc')
 h.colorRegions.extend([(scratch,scratch+0x10000),(0xc798e0,0xc799d8)])
 h.restore([0xa18aa0,0xa0f550,0xa0f4c0,0xa648b0]);h.u.ctl_flush_tb()
 h.pi(sp,stop);h.u.reg_write(X.UC_X86_REG_ESP,sp);h.u.reg_write(X.UC_X86_REG_EIP,0xa18aa0);h.pngStopAddress=stop
 before=set(h.owned);result=None
 try:
  with (O/'constructor.console.txt').open('w',encoding='utf8') as stream,contextlib.redirect_stdout(stream):h.resume('constructor')
  execution=json.loads((O/'constructor.json').read_text('utf8'))
  assert not execution['error'] and not execution['fault'],execution['error']
  assert h.u.reg_read(X.UC_X86_REG_EIP)==stop and h.u.reg_read(X.UC_X86_REG_EAX)==0xc798e0
  assert bytes(h.u.mem_read(0,4))==originalSeh and bytes(h.u.mem_read(M.P.PLAYER,0x2f00))==player
  manager=bytes(h.u.mem_read(0xc798e0,0xf8));(O/'manager.bin').write_bytes(manager)
  allocations=[dict(address=hex(a),bytes=h.owned[a],data=bytes(h.u.mem_read(a,h.owned[a])).hex()) for a in h.owned if a not in before]
  result=dict(passed=True,constructor='0xa18aa0',returnAddress=hex(stop),callerPreserved=hex(entry),flags=hex(h.ri(0xc798e4)),
   allocations=allocations,instructions=execution['instructions'],naturalStartup=False,sourceSha256=hashlib.sha256(h.pe.data).hexdigest() if hasattr(h.pe,'data') else None)
 except BaseException:
  result=dict(passed=False,error=traceback.format_exc(),boundary=hex(h.u.reg_read(X.UC_X86_REG_EIP)));raise
 finally:
  (O/'result.json').write_text(json.dumps(result,indent=2)+'\n',encoding='utf8')
  h.u.context_restore(originalContext);h.u.mem_write(0,originalSeh);h.pngStopAddress=oldStop;h.restore.__func__.__globals__['O']=oldOut
 return result
