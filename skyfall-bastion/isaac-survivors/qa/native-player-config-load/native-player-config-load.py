"""Run original vanilla players.xml loading on an explicit dependency stack.
The live Player.Init and its prepared configuration table are not replaced.
"""
from pathlib import Path
import hashlib,json,traceback,xml.etree.ElementTree as ET
HELPERS=[0x6998d0,0x6a03a0,0x69fbd0,0x694490,0x69fac0,0x69b810,0x69b7b0,0x421680]

class Probe:
 def __init__(self,h,M,runner,out):
  self.h=h;self.M=M;self.runner=runner;self.out=Path(out);self.out.mkdir(parents=True,exist_ok=False)
  (self.out/'native-player-config-load.py').write_bytes(Path(__file__).read_bytes());self.phase='new';self.module=runner.__class__.run_resource.__globals__['module']
 def save(self,name,v):(self.out/name).write_text(json.dumps(v,indent=2)+'\n',encoding='utf8')
 def start(self):
  h,M=self.h,self.M;X=M.X;assert self.phase=='new' and h.u.reg_read(X.UC_X86_REG_EIP)==0x756c7c
  self.original=h.u.context_save();self.player=bytes(h.u.mem_read(M.P.PLAYER,0x2f00));self.seh=bytes(h.u.mem_read(0,4));self.oldAsset=(h.asset,h.assetName,h.assetBytes);self.oldXml=(h.xmlStart,h.xmlBuffer)
  manager=h.ri(0xc7169c);self.oldVector=bytes(h.u.mem_read(manager+0x2a678,12));self.oldTablePointer=h.ri(manager+0x2a678);self.oldTable=bytes(h.u.mem_read(self.oldTablePointer,h.ri(manager+0x2a67c)-self.oldTablePointer))
  self.source=M.A/'resource_work/all_assets_by_pack/repentance/resources-dlc3/players.xml';self.raw=self.source.read_bytes();self.tree=ET.fromstring(self.raw)
  self.module('native-resource-sequence').register(self.runner.service,M,{'players.xml':self.source})
  self.scratch=0x3b200000;self.stop=self.scratch+0x3ff00;sp=self.scratch+0x3f000
  h.u.mem_map(self.scratch,0x40000);h.u.mem_write(self.stop,b'\xcc');h.colorRegions.append((self.scratch,self.scratch+0x40000))
  self.config=h.allocate(0x50);h.u.mem_write(self.config,bytes(0x50))
  rawPath=self.source.as_posix().encode('ascii')+b'\0';self.path=h.allocate(len(rawPath));h.u.mem_write(self.path,rawPath)
  h.pi(sp,self.stop);h.pi(sp+4,self.path);h.pi(sp+8,0)
  h.asset=self.source;h.assetName=self.source.as_posix();h.assetBytes=self.raw;h.restore(HELPERS);h.u.ctl_flush_tb()
  self.previous=M.Harness.hook;owner=self
  def hook(this,u,address,size,user):
   if address==0x413b90 and owner.phase=='xml':
    bp=u.reg_read(X.UC_X86_REG_EBP);ptr=this.ri(bp-0x10220)
    assert bytes(u.mem_read(ptr,len(owner.raw)))==owner.raw and u.mem_read(ptr+len(owner.raw),1)==b'\0'
    assert all(f['closed'] for f in this.fileHandles.values())
    this.xmlStart=u.reg_read(X.UC_X86_REG_ECX);this.xmlBuffer=ptr
    owner.save('xml-input.json',dict(document=hex(this.xmlStart),buffer=hex(ptr),bytes=len(owner.raw),sha256=hashlib.sha256(owner.raw).hexdigest(),fileClosedBeforeParse=True))
    enabled=this.fileEnabled;this.fileEnabled=False
    try:return owner.previous(this,u,address,size,user)
    finally:this.fileEnabled=enabled
   return owner.previous(this,u,address,size,user)
  self.wrapper=hook;M.Harness.hook=hook
  h.u.reg_write(X.UC_X86_REG_ESP,sp);h.u.reg_write(X.UC_X86_REG_ECX,self.config);h.u.reg_write(X.UC_X86_REG_EIP,0x6998d0)
  self.save('input.json',dict(source=str(self.source),sha256=hashlib.sha256(self.raw).hexdigest(),bytes=len(self.raw),config=hex(self.config),explicitEmptyConfigContainer=True,separateStack=hex(sp),returnAddress=hex(self.stop),modEntry=0,originalPlayerCall='0x756c7c',originalConfigTableUntouched=True,nativeMountPriorityVerified=False,naturalStartup=False))
  self.phase='xml';return self.resume()
 def resume(self):
  h,M=self.h,self.M;X=M.X
  try:
   if self.phase=='xml':
    if h.u.reg_read(X.UC_X86_REG_EIP)!=0x699a87:self.runner.resume([0x699a87],'player-config-xml')
    tree=self.module('native-xml-evidence').read(h,h.xmlStart)
    def native(n):return n['name'],{a['name']:a['value'] for a in n['attributes']},[native(c) for c in n['children']]
    def source(n):return n.tag,dict(n.attrib),[source(c) for c in n]
    assert len(tree)==1 and native(tree[0])==source(self.tree);self.save('xml-tree.json',tree);self.phase='fields'
   if self.phase=='fields':
    self.runner.resume([0x69ab6f],'player-config-first-record')
    bp=h.u.reg_read(X.UC_X86_REG_EBP);record=bp-0x10208
    self.save('first-record.json',dict(address=hex(record),id=h.ri(record),skin=h.strval(record+0x1c),name=h.strval(record+4)))
    self.phase='first-record'
   self.save('status.json',dict(phase=self.phase,pc=hex(h.u.reg_read(X.UC_X86_REG_EIP)),originalContextRetained=True));return self.phase
  except Exception:
   self.save('failure.json',dict(phase=self.phase,pc=hex(h.u.reg_read(X.UC_X86_REG_EIP)),error=traceback.format_exc(),originalContextRetained=True));raise
