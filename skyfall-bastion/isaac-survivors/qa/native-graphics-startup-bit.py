"""One original graphics flag assignment only; never execute startup/Steam code."""
from pathlib import Path
import hashlib,json

def run(h,M,out):
 X=M.X;context=h.u.context_save();flags=h.ri(0xc798e4);manager=bytes(h.u.mem_read(0xc798e0,0xf8));player=bytes(h.u.mem_read(M.P.PLAYER,0x2f00));first=h.instructions
 try:
  raw=h.pe.bytes_at(0x9aa8d7,7);assert raw==bytes.fromhex('830de498c70004')
  h.put(0x9aa8d7,raw);h.pc.add(0x9aa8d7);h.u.ctl_flush_tb();h.previous=None;h.u.emu_start(0x9aa8d7,0x9aa8de,count=1)
  after=bytes(h.u.mem_read(0xc798e0,0xf8));assert manager[:4]+manager[8:]==after[:4]+after[8:]
  assert player==bytes(h.u.mem_read(M.P.PLAYER,0x2f00)) and h.ri(0xc798e4)==flags|4
  result=dict(passed=True,address='0x9aa8d7',before=flags,after=h.ri(0xc798e4),instructions=h.instructions-first,otherManagerFieldsAndPlayerPreserved=True,wholeStartupExecuted=False,sha256=hashlib.sha256(raw).hexdigest())
  Path(out).write_text(json.dumps(result,indent=2)+'\n',encoding='utf8');return result
 finally:h.pi(0xc798e4,flags);h.u.context_restore(context)
