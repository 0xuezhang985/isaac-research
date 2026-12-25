from pathlib import Path
import importlib.util,json,struct
R=Path(__file__).resolve().parents[1];O=R/'qa/native-player-initial-defaults'
s=importlib.util.spec_from_file_location('inventory',R/'scripts/verify-native-player-inventory-init.py');I=importlib.util.module_from_spec(s);s.loader.exec_module(I)
P,C,A,U,X=I.P,I.C,I.A,I.U,I.X
class Probe(I.Harness):
 def __init__(self):self.defaultsActive=False;super().__init__()
 def fault(self,u,access,address,size,value,_):
  (O/'probe-fault.json').write_text(json.dumps(dict(address=hex(address),size=size,pc=hex(u.reg_read(X.UC_X86_REG_EIP))),indent=2)+'\n',encoding='utf8');return False
 def guard_low_read(self,u,access,a,size,value,_):
  if self.defaultsActive:
   if any(a<start+len(raw) and a+size>start for start,raw in self.configTables+self.configBaseline):raise RuntimeError('Unparsed config read')
   if a<0xc79110 and a+size>0xc79100:
    assert 0xc79100<=a and a+size<=0xc79110 and u.reg_read(X.UC_X86_REG_EIP)==0x756350,(hex(a),size,hex(u.reg_read(X.UC_X86_REG_EIP)));self.flagReads.append(dict(address=hex(a),size=size))
  return super().guard_low_read(u,access,a,size,value,_)
 def hook(self,u,a,size,_):
  if self.defaultsActive:
   if a==0x40bd50:
    sp=u.reg_read(X.UC_X86_REG_ESP);self.bindRequest=dict(spriteOffset=u.reg_read(X.UC_X86_REG_ECX)-P.PLAYER,path=self.strval(self.ri(sp+4)),loadGraphics=self.ri(sp+8),returnAddress=hex(self.ri(sp)))
    self.prefixWords=self.normalized_player()
   if a==0x7566e8:self.done=True;self.stop='after-first-sprite';u.emu_stop();return
  return super().hook(u,a,size,_)
h=Probe();h.prepare_gate();h.run_joined(None);assert h.u.reg_read(X.UC_X86_REG_EIP)==0x756350
flags=[0,0,0,0];h.u.mem_write(0xc79100,struct.pack('<4I',*flags));h.flagReads=[];h.bindRequest=None;h.prefixWords=None;h.stop=None
print('literal-check',[(hex(a),bytes(h.u.mem_read(a,n))==h.pe.bytes_at(a,n)) for a,n in [(0xb606c0,9),(0xb63d14,31)]],flush=True)
h.defaultsActive=h.playerActive=h.bindActive=h.imageActive=True;h.done=False;h.previous=None;before=h.instructions
h.u.emu_start(0x756350,0xffffffff,count=200000)
result=dict(pc=hex(h.u.reg_read(X.UC_X86_REG_EIP)),instructions=h.instructions-before,stop=h.stop,playerPhase=h.playerPhase,bindPhase=h.bindPhase,bindBoundary=h.bindBoundary,flagReads=h.flagReads,request=h.bindRequest,head=h.strval(P.PLAYER+0x1320),prefixWords=h.prefixWords)
(O/'probe-result.json').write_text(json.dumps(result,indent=2)+'\n',encoding='utf8');print(json.dumps({k:v for k,v in result.items() if k!='prefixWords'}))
