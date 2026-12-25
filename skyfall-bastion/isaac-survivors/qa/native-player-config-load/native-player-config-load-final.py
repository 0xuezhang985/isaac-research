"""Run original vanilla players.xml loading on an explicit dependency stack.
The live Player.Init context is retained. Optional live-manager loading replaces
only player configuration values through the original loader, not host assignments.
"""
from pathlib import Path
import ctypes,hashlib,json,struct,traceback,xml.etree.ElementTree as ET
HELPERS=[0x6998d0,0x6a03a0,0x69fbd0,0x694490,0x69fac0,0x69b810,0x69b7b0,0x421680,0x6a0d30,0x69da00,0x42c920,0x42f2b0,0x4149d0]

def validate_constructed_table(table,constructors,tree):
 assert len(table)==len(tree)*0x148 and len(tree)==41
 for index,node in enumerate(tree):
  matches=[c for c in constructors if c['kind']=='player' and c['index']==index]
  assert len(matches)==1 and int(node.get('id'))==index
  expected=bytearray(struct.pack('<82I',*matches[0]['words']))
  # Earlier prepared state contains only constructor bytes, traced ID/canShoot.
  struct.pack_into('<I',expected,0,index);expected[0xd0]=int(node.get('canShoot')!='false')
  assert table[index*0x148:(index+1)*0x148]==expected, f'Unverified prepared player {index}'
 return len(tree)

def records(h,config):
 begin,end,capacity=[h.ri(config+o) for o in [8,12,16]];assert begin<=end<=capacity and (end-begin)%0x148==0 and (end-begin)//0x148<=256
 strings={'name':4,'skin':0x1c,'nameimage':0x34,'portrait':0x4c,'unknown64':0x64,'extraport':0x7c,'costumeSuffix':0x94,'birthright':0xf4,'bSkinParent':0x10c}
 integers={'id':0,'costume':0xac,'hp':0xb0,'armor':0xb4,'black':0xb8,'coins':0xbc,'bombs':0xc0,'keys':0xc4,'card':0xc8,'pill':0xcc,'trinket':0xe0,'skinColor':0xe4,'achievement':0xe8,'broken':0xec,'pocketActive':0xf0,'relatedId':0x124}
 rows=[]
 for index,a in enumerate(range(begin,end,0x148)):
  row=dict(index=index,address=hex(a),rawHex=bytes(h.u.mem_read(a,0x148)).hex())
  row['strings']={name:h.strval(a+o) for name,o in strings.items()}
  row['integers']={name:int.from_bytes(h.u.mem_read(a+o,4),'little',signed=True) for name,o in integers.items()}
  first,last,cap=[h.ri(a+o) for o in [0xd4,0xd8,0xdc]];assert first<=last<=cap and (last-first)%4==0 and last-first<=1024
  row['items']=[h.ri(p) for p in range(first,last,4)];row['canShoot']=bool(h.u.mem_read(a+0xd0,1)[0]);row['hidden']=bool(h.u.mem_read(a+0x128,1)[0]);row['modEntry']=h.ri(a+0x12c)
  rows.append(row)
 hair,end,cap=[h.ri(config+o) for o in [0x2c,0x30,0x34]];assert hair<=end<=cap and (end-hair)%24==0 and end-hair<=128*24
 return dict(rows=rows,hair=[h.strval(a) for a in range(hair,end,24)],configHex=bytes(h.u.mem_read(config,0x50)).hex())

class Probe:
 def __init__(self,h,M,runner,out,target_config=None):
  self.h=h;self.M=M;self.runner=runner;self.out=Path(out);self.out.mkdir(parents=True,exist_ok=False)
  (self.out/'native-player-config-load.py').write_bytes(Path(__file__).read_bytes());self.phase='new';self.module=runner.__class__.run_resource.__globals__['module'];self.target_config=target_config
 def save(self,name,v):(self.out/name).write_text(json.dumps(v,indent=2)+'\n',encoding='utf8')
 def admit_constructed_live_table(self):
  h=self.h
  assert self.target_config is not None and self.phase in ('new','xml') and h.coldActive
  assert bytes(h.u.mem_read(self.oldTablePointer,len(self.oldTable)))==self.oldTable
  count=validate_constructed_table(self.oldTable,h.constructors,self.tree)
  selected=[(a,b) for a,b in h.configBaseline if a==self.oldTablePointer]
  assert selected==[(self.oldTablePointer,self.oldTable)]
  remaining=[(a,b) for a,b in h.configBaseline if a!=self.oldTablePointer]
  assert remaining and not any(a<self.oldTablePointer+len(self.oldTable) and a+len(b)>self.oldTablePointer for a,b in h.configTables+remaining)
  self.protectedConfigs=[(a,bytes(h.u.mem_read(a,len(b)))) for a,b in h.configTables+remaining]
  (self.out/'prepared-player-table.bin').write_bytes(self.oldTable)
  self.save('prepared-constructors.json',[c for c in h.constructors if c['kind']=='player'])
  self.save('guard-admission.json',dict(records=count,playerTable=hex(self.oldTablePointer),bytes=len(self.oldTable),sha256=hashlib.sha256(self.oldTable).hexdigest(),coldGuardRemainsActive=h.coldActive,allowedOperation='Original loader clears/reconstructs previously constructed player records',protected=[dict(address=hex(a),bytes=len(b),sha256=hashlib.sha256(b).hexdigest()) for a,b in self.protectedConfigs]))
  h.configBaseline=remaining
  return count
 def allow_container_writes(self):
  assert self.target_config is not None
  self.addedWrites={(self.config+o,4) for o in (8,12,16,0x2c,0x30,0x34)}-self.h.writes
  self.save('container-write-scope.json',dict(fields=[dict(address=hex(a),bytes=n) for a,n in sorted(self.addedWrites)],scope='Player and Eden-hair vector pointer fields only; removed on return'))
  self.h.writes.update(self.addedWrites)
 def install_hook(self):
  owner=self;M=self.M;X=M.X
  self.zeroCopies=getattr(self,'zeroCopies',[])
  crt=ctypes.CDLL('ucrtbase.dll');crt.memmove.argtypes=[ctypes.c_void_p,ctypes.c_void_p,ctypes.c_size_t];crt.memmove.restype=ctypes.c_void_p
  assert crt.memmove(None,None,0) is None
  def hook(this,u,address,size,user):
   sp=u.reg_read(X.UC_X86_REG_ESP)
   if address==0xaf08bd and this.ri(sp+12)==0:
    dest,source=this.ri(sp+4),this.ri(sp+8)
    owner.zeroCopies.append(dict(api='memmove',destination=hex(dest),source=hex(source),bytes=0,returnAddress=hex(this.ri(sp)),memoryAccess=False,hostCrtZeroCaseVerified=True))
    owner.save('zero-copies.json',owner.zeroCopies);this.ret(dest);this.previous=None;return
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
 def start(self):
  h,M=self.h,self.M;X=M.X;assert self.phase=='new' and h.u.reg_read(X.UC_X86_REG_EIP)==0x756c7c
  self.original=h.u.context_save();self.player=bytes(h.u.mem_read(M.P.PLAYER,0x2f00));self.seh=bytes(h.u.mem_read(0,4));self.oldAsset=(h.asset,h.assetName,h.assetBytes);self.oldXml=(h.xmlStart,h.xmlBuffer)
  manager=h.ri(0xc7169c);self.oldVector=bytes(h.u.mem_read(manager+0x2a678,12));self.oldTablePointer=h.ri(manager+0x2a678);self.oldTable=bytes(h.u.mem_read(self.oldTablePointer,h.ri(manager+0x2a67c)-self.oldTablePointer))
  self.source=M.A/'resource_work/all_assets_by_pack/repentance/resources-dlc3/players.xml';self.raw=self.source.read_bytes();self.tree=ET.fromstring(self.raw)
  self.module('native-resource-sequence').register(self.runner.service,M,{'players.xml':self.source})
  self.scratch=0x3b300000 if self.target_config is not None else 0x3b200000;self.stop=self.scratch+0x3ff00;sp=self.scratch+0x3f000
  h.u.mem_map(self.scratch,0x40000);h.u.mem_write(self.stop,b'\xcc');h.colorRegions.append((self.scratch,self.scratch+0x40000))
  if self.target_config is None:
   self.config=h.allocate(0x50);h.u.mem_write(self.config,bytes(0x50))
  else:
   assert self.target_config==manager+0x2a670
   self.config=self.target_config
   assert h.ri(self.config+12)-h.ri(self.config+8)==41*0x148
   assert h.ri(self.config+16)==h.ri(self.config+12)
   assert [h.ri(self.config+o) for o in [0x2c,0x30,0x34]]==[0,0,0]
  self.configBefore=bytes(h.u.mem_read(self.config,0x50));self.numberStart=len(h.numberTrace)
  if self.target_config is not None:self.admit_constructed_live_table();self.allow_container_writes()
  rawPath=self.source.as_posix().encode('ascii')+b'\0';self.path=h.allocate(len(rawPath));h.u.mem_write(self.path,rawPath)
  h.pi(sp,self.stop);h.pi(sp+4,self.path);h.pi(sp+8,0)
  h.asset=self.source;h.assetName=self.source.as_posix();h.assetBytes=self.raw;h.restore(HELPERS);h.u.ctl_flush_tb()
  self.previous=M.Harness.hook;self.install_hook()
  h.u.reg_write(X.UC_X86_REG_ESP,sp);h.u.reg_write(X.UC_X86_REG_ECX,self.config);h.u.reg_write(X.UC_X86_REG_EIP,0x6998d0)
  self.save('input.json',dict(source=str(self.source),sha256=hashlib.sha256(self.raw).hexdigest(),bytes=len(self.raw),config=hex(self.config),explicitEmptyConfigContainer=self.target_config is None,separateStack=hex(sp),returnAddress=hex(self.stop),modEntry=0,originalPlayerCall='0x756c7c',directDependencyCall=True,updatesLiveManager=self.target_config is not None,nativeMountPriorityVerified=False,naturalStartup=False))
  self.phase='xml';return self.resume()
 def resume(self):
  h,M=self.h,self.M;X=M.X
  try:
   if self.phase=='xml':
    if h.u.reg_read(X.UC_X86_REG_EIP)!=0x699a87:
     h.metaActive=True
     try:self.runner.resume([0x699a87],'player-config-xml')
     finally:h.metaActive=False
    tree=self.module('native-xml-evidence').read(h,h.xmlStart)
    def native(n):return n['name'],{a['name']:a['value'] for a in n['attributes']},[native(c) for c in n['children']]
    def source(n):return n.tag,dict(n.attrib),[source(c) for c in n]
    assert len(tree)==1 and native(tree[0])==source(self.tree);self.save('xml-tree.json',tree);self.phase='fields'
   if self.phase=='fields':
    h.metaActive=True
    try:self.runner.resume([0x69ab6f],'player-config-first-record')
    finally:h.metaActive=False
    bp=h.u.reg_read(X.UC_X86_REG_EBP);record=bp-0x10208
    self.save('first-record.json',dict(address=hex(record),id=h.ri(record),skin=h.strval(record+0x1c),name=h.strval(record+4)))
    self.phase='first-record'
   if self.phase in ['first-record','all-records']:
    self.phase='all-records';h.metaActive=True
    try:self.runner.resume([self.stop],'player-config-complete-table')
    finally:h.metaActive=False
    self.phase='audit'
   if self.phase=='audit':
    snapshot=records(h,self.config);self.save('native-records.json',snapshot)
    assert len(snapshot['rows'])==len(self.tree)==41
    manager=h.ri(0xc7169c)
    assert bytes(h.u.mem_read(M.P.PLAYER,0x2f00))==self.player and bytes(h.u.mem_read(0,4))==self.seh
    tablePreserved=bytes(h.u.mem_read(self.oldTablePointer,len(self.oldTable)))==self.oldTable
    assert bytes(h.u.mem_read(manager+0x2a678,12))==self.oldVector
    if self.target_config is None:assert tablePreserved
    else:
     assert not tablePreserved and snapshot['rows'][0]['strings']['skin']==self.tree.get('root')+self.tree[0].get('skin')
     current=bytes(h.u.mem_read(self.config,0x50));assert current[:0x2c]==self.configBefore[:0x2c] and current[0x38:]==self.configBefore[0x38:]
     assert h.coldActive and all(bytes(h.u.mem_read(a,len(b)))==b for a,b in self.protectedConfigs)
    assert all(f['closed'] for f in h.fileHandles.values())
    self.save('result.json',dict(passed=True,dependencyReturn=hex(self.stop),recordCount=len(snapshot['rows']),hairCount=len(snapshot['hair']),config=hex(self.config),sourceSha256=hashlib.sha256(self.raw).hexdigest(),originalPlayerPreserved=True,originalConfigTablePreserved=tablePreserved,originalConfigVectorPreserved=True,originalSehPreserved=True,filesClosed=True,configInstalledIntoLiveManager=self.target_config is not None,completePlayerInit=False,nativeMountPriorityVerified=False,naturalStartup=False))
    self.save('numeric-conversions.json',h.numberTrace[self.numberStart:])
    if self.target_config is not None:h.writes.difference_update(self.addedWrites)
    assert M.Harness.hook is self.wrapper;M.Harness.hook=self.previous
    h.u.context_restore(self.original);h.asset,h.assetName,h.assetBytes=self.oldAsset;h.xmlStart,h.xmlBuffer=self.oldXml;self.phase='complete'
   self.save('status.json',dict(phase=self.phase,pc=hex(h.u.reg_read(X.UC_X86_REG_EIP)),originalContextRetained=True));return self.phase
  except Exception:
   self.save('failure.json',dict(phase=self.phase,pc=hex(h.u.reg_read(X.UC_X86_REG_EIP)),error=traceback.format_exc(),originalContextRetained=True));raise
