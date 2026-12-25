from pathlib import Path
import importlib.util,json
R=Path(__file__).resolve().parents[1];O=R/'qa/native-player-inventory-init'
s=importlib.util.spec_from_file_location('gate',R/'scripts/verify-native-player-shoot-gate.py');G=importlib.util.module_from_spec(s);s.loader.exec_module(G)
P,C,A,U,X=G.P,G.C,G.A,G.U,G.X
class Probe(G.Harness):
 def __init__(self):
  self.inventoryActive=False;super().__init__();self.newCalls=set()
  cs=P.L.Cs(P.L.CS_ARCH_X86,P.L.CS_MODE_32)
  for line in (A/'native_full/functions.jsonl').open(encoding='utf8'):
   r=json.loads(line)
   if int(r['address'],16) not in [0x7310e0,0x732240,0x7de9f0,0x41d150]:continue
   for b in r['body']:
    lo=int(b['start'],16);hi=int(b['end'],16)+1;raw=self.pe.bytes_at(lo,hi-lo);self.put(lo,raw)
    for i in cs.disasm(raw,lo):
     self.pc.add(i.address)
     if i.mnemonic=='call' and i.op_str.startswith('0x'):self.newCalls.add(int(i.op_str,16))
     if i.mnemonic.startswith('j') and i.mnemonic!='jmp':self.branches[i.address]=dict(address=hex(i.address),target=int(i.op_str,16),fallthrough=i.address+i.size,taken=0,notTaken=0)
  self.unknown=self.newCalls-self.pc-self.allowedServices
  for a in self.unknown:self.put(a,b'\xcc')
  for page in self.pages:
   if page<0xc00000:self.u.mem_protect(page,4096,U.UC_PROT_READ|U.UC_PROT_EXEC)
 def fault(self,u,access,address,size,value,_):
  (O/'probe-fault.json').write_text(json.dumps(dict(address=hex(address),size=size,pc=hex(u.reg_read(X.UC_X86_REG_EIP))),indent=2)+'\n',encoding='utf8');return False
 def guard_low_read(self,u,access,a,size,value,_):
  if self.inventoryActive and any(a<start+len(raw) and a+size>start for start,raw in self.configTables+self.configBaseline):raise RuntimeError('Unparsed config read')
  return super().guard_low_read(u,access,a,size,value,_)
 def hook(self,u,a,size,_):
  if self.inventoryActive and (a==0x756350 or a in self.unknown):self.stop=hex(a);self.done=True;u.emu_stop();return
  return super().hook(u,a,size,_)
h=Probe();h.prepare_gate();q=G.fixture();q['entry']='joined';prior=h.run_gate(q);assert prior['native']['phase']=='inventory-resize'
h.inventoryActive=h.playerActive=h.bindActive=h.imageActive=True;h.stop=None;h.done=False;h.previous=None;before=h.instructions
h.u.emu_start(0x7310e0,0xffffffff,count=200000)
result=dict(stop=h.stop,pc=hex(h.u.reg_read(X.UC_X86_REG_EIP)),instructions=h.instructions-before,otherStops=[h.playerPhase,h.bindPhase],vectors=[dict(offset=hex(off),pointers=[hex(h.ri(P.PLAYER+off+i)) for i in [0,4,8]]) for off in [0x16c8,0x1748,0x16d4]],globalColorRuntime=bytes(h.u.mem_read(0xc79100,16)).hex(),globalColorEvidence='BSS runtime bytes are not initialized-source evidence; stopped before read')
(O/'probe-result.json').write_text(json.dumps(result,indent=2)+'\n',encoding='utf8');print(json.dumps(result))
