"""Original empty costume-vector reserve/reset, stopping before skin setup."""
from pathlib import Path
import json,struct,traceback
HELPERS=[0x7dcff0,0x7dd240,0x7dd1b0,0x7ddf80,0x75dfe0]
class Probe:
 def __init__(self,h,M,runner,out):
  self.h=h;self.M=M;self.runner=runner;self.out=Path(out);self.out.mkdir(parents=True,exist_ok=False);self.phase='new';self.steps=[]
  (self.out/'native-player-costume-prefix.py').write_bytes(Path(__file__).read_bytes())
 def save(self,name,v):(self.out/name).write_text(json.dumps(v,indent=2)+'\n',encoding='utf8')
 def start(self):
  h,M=self.h,self.M;X=M.X;assert h.u.reg_read(X.UC_X86_REG_EIP)==0x756bc3 and self.phase=='new'
  assert [h.ri(M.P.PLAYER+o) for o in [0x1220,0x1224,0x1228]]==[0,0,0]
  self.before=bytes(h.u.mem_read(M.P.PLAYER,0x2f00));(self.out/'player-before.bin').write_bytes(self.before)
  self.regs={n:h.u.reg_read(getattr(X,'UC_X86_REG_'+n)) for n in ['ESP','EBP','EBX','ESI','EDI']};self.seh=bytes(h.u.mem_read(0,4));self.rng=h.rng_snapshot();self.shape=h.snapshot_shape(M.P.PLAYER)
  self.constants=bytes(h.u.mem_read(0xc3793c,8));assert self.constants==h.pe.bytes_at(0xc3793c,8)
  self.stageStart=len(self.runner.stages);h.restore(HELPERS);h.u.ctl_flush_tb();self.phase='calls';return self.resume()
 def resume(self):
  h,M=self.h,self.M;X=M.X
  try:
   if self.phase=='calls':
    targets=[(0x756c0c,'empty-costume-reserve'),(0x756c13,'costume-slots-reset'),(0x756c7c,'skin-setup-call')]
    while len(self.steps)<len(targets):
     stop,label=targets[len(self.steps)];boundary=self.runner.resume([stop,0x7de0e0,0x407f10],label);assert boundary==stop,'Unexpected nonempty costume path'
     self.steps.append(dict(label=label,boundary=hex(stop),vector=[hex(h.ri(M.P.PLAYER+o)) for o in [0x1220,0x1224,0x1228]]));self.save('steps.json',self.steps)
    self.phase='audit'
   if self.phase=='audit':
    base,end,capacity=[h.ri(M.P.PLAYER+o) for o in [0x1220,0x1224,0x1228]];assert base and end==base and capacity==base+32*0x130 and base%32==0
    alignedRaw=h.ri(base-4);allocation=alignedRaw-4
    assert allocation not in h.bindFreed and h.owned[allocation]==32*0x130+0x23+4 and h.ri(allocation)==h.owned[allocation] and 4<=base-alignedRaw<=35
    assert base+32*0x130<=allocation+h.owned[allocation]
    (self.out/'allocation.bin').write_bytes(bytes(h.u.mem_read(allocation,h.owned[allocation])))
    storage=bytes(h.u.mem_read(base,32*0x130));(self.out/'reserved-storage.bin').write_bytes(storage)
    after=bytes(h.u.mem_read(M.P.PLAYER,0x2f00));(self.out/'player-after.bin').write_bytes(after);expected=bytearray(self.before)
    expected[0x410]=1;expected[0x414:0x41c]=bytes(8)
    struct.pack_into('<III',expected,0x1220,base,end,capacity);slots=[]
    for i in range(15):
     p=0x122c+16*i;layer=int(i in [1,2,3,11]);struct.pack_into('<III',expected,p,0xffffffff,0xffffffff,0);expected[p+12]=layer
     slots.append(dict(index=i,costumeIndex=h.si(M.P.PLAYER+p),secondary=h.si(M.P.PLAYER+p+4),field8=h.ri(M.P.PLAYER+p+8),layer=h.u.mem_read(M.P.PLAYER+p+12,1)[0],paddingHex=bytes(h.u.mem_read(M.P.PLAYER+p+13,3)).hex()))
    expected[0x14f0:0x1508]=self.constants*3;assert after==expected
    assert all(h.u.reg_read(getattr(X,'UC_X86_REG_'+n))==v for n,v in self.regs.items()) and bytes(h.u.mem_read(0,4))==self.seh and h.rng_snapshot()==self.rng and h.snapshot_shape(M.P.PLAYER)==self.shape
    call=bytes(h.u.mem_read(0x756c7c,5));assert call==h.pe.bytes_at(0x756c7c,5) and call[0]==0xe8 and 0x756c81+struct.unpack('<i',call[1:])[0]==0x7bebb0 and h.u.reg_read(X.UC_X86_REG_ECX)==M.P.PLAYER
    result=dict(passed=True,boundary='0x756c7c',nextCall='0x7bebb0',nextCallExecuted=False,callBytes=call.hex(),vector=dict(begin=hex(base),end=hex(end),capacityEnd=hex(capacity),size=0,capacity=32,stride=304,allocation=hex(allocation),enginePayload=hex(alignedRaw),allocationBytes=h.owned[allocation]),slots=slots,sourceConstants=dict(address='0xc3793c',bytes=self.constants.hex(),writtenOffsets=[0x14f0,0x14f8,0x1500],semanticNameUnverified=True),wholePlayerMatchesProjection=True,animationStatesPreserved=True,registersSehRngShapePreserved=True,stages=self.runner.stages[self.stageStart:],nativeCode=[v for v in h.pngCode.values() if int(v['address'],16) in HELPERS],completePlayerInit=False,nativeEngineRecovered=False,naturalStartup=False)
    self.save('result.json',result);self.phase='complete'
   self.save('status.json',dict(phase=self.phase,pc=hex(h.u.reg_read(X.UC_X86_REG_EIP))));return self.phase
  except Exception:
   self.save('failure.json',dict(phase=self.phase,pc=hex(h.u.reg_read(X.UC_X86_REG_EIP)),error=traceback.format_exc(),nativeStateRetained=True));raise
