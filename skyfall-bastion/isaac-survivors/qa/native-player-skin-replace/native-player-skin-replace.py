"""Observe original skin replacement loop on retained Player.Init; no synthetic layers."""
from pathlib import Path
import hashlib,json,traceback
HELPERS=[0x40bf30,0x40cae0,0x40ccd0]
def layers(h,sprite):
 base=h.ri(sprite+0x7c);count=h.ri(sprite+0x80);assert count==15
 return [dict(index=i,address=hex(base+i*0xa0),path=h.strval(base+i*0xa0+8),loaded=bool(h.u.mem_read(base+i*0xa0+0x30,1)[0]),rawHex=bytes(h.u.mem_read(base+i*0xa0,0xa0)).hex()) for i in range(count)]
class Probe:
 def __init__(self,h,M,runner,out):
  self.h=h;self.M=M;self.runner=runner;self.out=Path(out);self.out.mkdir(parents=True,exist_ok=False);self.phase='new';self.calls=[]
  (self.out/'native-player-skin-replace.py').write_bytes(Path(__file__).read_bytes())
 def save(self,name,value):(self.out/name).write_text(json.dumps(value,indent=2)+'\n',encoding='utf8')
 def start(self):
  h,M=self.h,self.M;X=M.X;assert h.u.reg_read(X.UC_X86_REG_EIP)==0x40bf30 and self.phase=='new'
  self.sprite=h.u.reg_read(X.UC_X86_REG_ECX);assert self.sprite==M.P.PLAYER+0x48
  self.player=bytes(h.u.mem_read(M.P.PLAYER,0x2f00));self.before=layers(h,self.sprite);self.entrySP=h.u.reg_read(X.UC_X86_REG_ESP);self.fileCount=len(h.fileTrace);self.gpuCount=len(self.runner.gpu.trace)
  self.string=h.ri(self.entrySP+8);self.skin=h.strval(self.string);self.sourceRecord=h.ri(h.ri(0xc7169c)+0x2a678);assert self.string==self.sourceRecord+0x1c
  (self.out/'player-before.bin').write_bytes(self.player);self.save('layers-before.json',self.before)
  self.save('input.json',dict(boundary='0x40bf30',sprite=hex(self.sprite),stringObject=hex(self.string),path=self.skin,layerCount=15,originalReturn='0x7bed49',configurationSource='qa/native-player-config-load/live-manager/native-records.json',directHostLayerAssignments=False))
  h.restore(HELPERS);h.u.ctl_flush_tb();self.previous=M.Harness.hook;owner=self
  def hook(this,u,a,n,user):
   if a==0x40bf30:
    sp=u.reg_read(X.UC_X86_REG_ESP);index=this.ri(sp+4)
    assert this.ri(sp)==0x7bed49 and index==len(owner.calls) and this.ri(sp+8)==owner.string and u.reg_read(X.UC_X86_REG_ECX)==owner.sprite
    owner.calls.append(dict(index=index,stringObject=hex(this.ri(sp+8)),path=this.strval(this.ri(sp+8)),returnAddress=hex(this.ri(sp))))
   if a==0x7bed49:
    row=owner.calls[-1];assert 'after' not in row
    row['returnLowByte']=u.reg_read(X.UC_X86_REG_EAX)&255;row['after']=layers(this,owner.sprite)[row['index']];owner.save('calls.json',owner.calls)
   return owner.previous(this,u,a,n,user)
  self.wrapper=hook;M.Harness.hook=hook;self.phase='loop';return self.resume()
 def resume(self):
  h,M=self.h,self.M;X=M.X
  try:
   if self.phase=='loop':self.runner.resume([0x40b430],'original-fifteen-skin-replacements');self.phase='audit'
   if self.phase=='audit':
    assert len(self.calls)==15 and all('after' in c for c in self.calls)
    after=layers(h,self.sprite);self.save('layers-after.json',after)
    assert bytes(h.u.mem_read(M.P.PLAYER,0x2f00))==self.player
    for before,row,call in zip(self.before,after,self.calls):
     assert row['path']==self.skin and not row['loaded'] and call['returnLowByte']==int(before['path']!=self.skin)
     a,b=bytes.fromhex(before['rawHex']),bytes.fromhex(row['rawHex'])
     assert a[:8]==b[:8] and a[0x20:0x30]==b[0x20:0x30] and a[0x31:]==b[0x31:]
    sp=h.u.reg_read(X.UC_X86_REG_ESP);ghost=h.ri(sp+4)
    raw=bytes(h.u.mem_read(ghost,6));assert raw==b'ghost\0'
    assert len(h.fileTrace)==self.fileCount and len(self.runner.gpu.trace)==self.gpuCount
    self.save('result.json',dict(passed=True,boundary='0x40b430',skinPath=self.skin,replacements=len(self.calls),changed=sum(c['returnLowByte']==1 for c in self.calls),layerCount=len(after),playerPreserved=True,unchangedOutsideLayerStringsAndLoaded=True,fileCalls=0,gpuCalls=0,nextLookup='ghost',lookupReturn=hex(h.ri(sp)),ghostLookupExecuted=False,completePlayerInit=False,nativeMountPriorityVerified=False))
    assert M.Harness.hook is self.wrapper;M.Harness.hook=self.previous;self.phase='complete'
   self.save('status.json',dict(phase=self.phase,pc=hex(h.u.reg_read(X.UC_X86_REG_EIP)),originalStackRetained=True));return self.phase
  except Exception:
   self.save('failure.json',dict(phase=self.phase,pc=hex(h.u.reg_read(X.UC_X86_REG_EIP)),error=traceback.format_exc(),originalStackRetained=True));raise
