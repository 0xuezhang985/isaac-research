"""Original full player ANM parser on a separate dependency stack, not startup."""
from pathlib import Path
import hashlib,json,struct,traceback,xml.etree.ElementTree as ET

def projection(h,payload):
 blocks={}
 def add(a,n):
  assert 0<=n<=4*1024*1024 and sum(len(b) for b in blocks.values())+n<=16*1024*1024
  if n:blocks[a]=bytes(h.u.mem_read(a,n))
 def string(a):
  length,cap=h.ri(a+16),h.ri(a+20);assert length<=cap<=4096
  if cap>15:add(h.ri(a),length+1)
 add(payload,64);string(payload+36)
 layers,lc,animations,ac=[h.ri(payload+i) for i in [4,8,12,16]];assert lc<=64 and ac<=256
 add(layers,lc*56);add(animations,ac*316)
 for i in range(lc):string(layers+i*56+8);string(layers+i*56+32)
 for i in range(ac):
  a=animations+i*316;string(a);tracks,count=h.ri(a+24),h.ri(a+28);assert count<=64;add(tracks,count*16)
  for j in range(count):
   t=tracks+j*16;n=h.ri(t+8);assert n<=5000;add(h.ri(t+4),n*108)
 return dict(cachePayload=hex(payload),cacheHex=blocks[payload].hex(),liveAllocations=[dict(address=hex(a),bytes=len(b),headHex=b.hex()) for a,b in blocks.items()],boundedProjectionOnly=True)

class Probe:
 def __init__(self,h,M,runner,out):
  self.h=h;self.M=M;self.runner=runner;self.out=Path(out);self.out.mkdir(parents=True,exist_ok=False)
  (self.out/'native-player-anm-reference.py').write_bytes(Path(__file__).read_bytes())
  self.phase='new';self.original=None
 def save(self,name,value):(self.out/name).write_text(json.dumps(value,indent=2)+'\n',encoding='utf8')
 def start(self):
  h,M,runner=self.h,self.M,self.runner;X=M.X;module=runner.__class__.run_resource.__globals__['module']
  self.module=module;assert h.u.reg_read(X.UC_X86_REG_EIP)==0x756b5b
  self.original=h.u.context_save();self.player=bytes(h.u.mem_read(M.P.PLAYER,0x2f00));self.seh=bytes(h.u.mem_read(0,4));self.oldInserted=h.insertedCache;self.oldAsset=(h.asset,h.assetName,h.assetBytes)
  self.before=module('native-resource-cache').nodes(h);self.prepared=next(int(k,16) for k,v in self.before.items() if v['key']==0x10214810)
  self.save('prepared-memory.json',projection(h,self.prepared));self.save('prepared-metadata.json',module('decode-animation-metadata').decode(projection(h,self.prepared)))
  self.source=M.A/'resource_work/all_assets_by_pack/afterbirthp/resources/gfx/001.000_player.anm2';self.raw=self.source.read_bytes();self.tree=ET.fromstring(self.raw)
  module('native-resource-sequence').register(runner.service,M,{'001.000_Player.anm2':self.source})
  name=self.source.as_posix();self.key=5381
  for b in name.lower().replace('\\','/').encode('ascii'):self.key=(self.key*33+b)&0xffffffff
  assert self.key and all(v['key']!=self.key for v in self.before.values())
  scratch=0x3b100000;self.stop=scratch+0x3ff00;sp=scratch+0x3f000
  h.u.mem_map(scratch,0x40000);h.u.mem_write(self.stop,b'\xcc');h.colorRegions.append((scratch,scratch+0x40000))
  arg=h.allocate(24);h.bstring(arg,name);h.pi(sp,self.stop);h.pi(sp+4,arg);h.pi(sp+8,self.key)
  h.asset=self.source;h.assetName=name;h.assetBytes=self.raw
  h.u.reg_write(X.UC_X86_REG_ESP,sp);h.u.reg_write(X.UC_X86_REG_ECX,0xc78ee0);h.u.reg_write(X.UC_X86_REG_EIP,0x40ed50)
  self.phase='xml';self.save('input.json',dict(source=str(self.source),sha256=hashlib.sha256(self.raw).hexdigest(),bytes=len(self.raw),dependencyEntry='0x40ed50',separateStack=hex(sp),returnAddress=hex(self.stop),originalPendingCall='0x756b5b',explicitSeparateCacheKey=self.key,originalPreparedCacheUntouched=True,naturalStartup=False))
  return self.resume()
 def resume(self):
  h,M,runner=self.h,self.M,self.runner
  try:
   if self.phase=='xml':
    if h.u.reg_read(M.X.UC_X86_REG_EIP)!=0x40ee8f:runner.resume([0x40ee8f],'player-reference-xml')
    xml=self.module('native-xml-evidence');tree=xml.read(h,h.xmlStart)
    def native(n):return n['name'],{a['name']:a['value'] for a in n['attributes']},[native(c) for c in n['children']]
    def source(n):return n.tag,dict(n.attrib),[source(c) for c in n]
    assert len(tree)==1 and native(tree[0])==source(self.tree);self.save('xml-tree.json',tree);self.phase='metadata'
   if self.phase=='metadata':
    h.metaActive=True
    try:runner.resume([self.stop],'player-reference-metadata')
    finally:h.metaActive=False
    self.payload=h.insertedCache;assert h.ri(self.payload-4)==self.key
    snapshot=projection(h,self.payload);self.save('native-memory.json',snapshot);self.metadata=self.module('decode-animation-metadata').decode(snapshot)
    frames=[[dict(f.attrib) for f in t] for a in self.tree.find('Animations') for t in a.find('LayerAnimations')]
    self.save('native-metadata.json',dict(metadata=self.metadata,frameAttributes=frames));self.phase='audit'
   if self.phase=='audit':
    after=self.module('native-resource-cache').nodes(h);assert set(after)==set(self.before)|{hex(self.payload)}
    for address,old in self.before.items():assert after[address]['payloadHex']==old['payloadHex']
    assert h.ri(self.payload+60)==0 and bytes(h.u.mem_read(M.P.PLAYER,0x2f00))==self.player and bytes(h.u.mem_read(0,4))==self.seh
    assert all(f['closed'] for f in h.fileHandles.values())
    self.save('result.json',dict(passed=True,originalPlayerPreserved=True,previousCachePayloadsPreserved=True,parsedCache=hex(self.payload),preparedCache=hex(self.prepared),cacheReferences=0,sourceSha256=hashlib.sha256(self.raw).hexdigest(),animations=len(self.metadata['animations']),layers=len(self.metadata['layers']),nulls=self.metadata['nullCount'],events=self.metadata['eventCount'],completePlayerInit=False,gameCallExecuted=False))
    h.u.context_restore(self.original);h.insertedCache=self.oldInserted;h.asset,h.assetName,h.assetBytes=self.oldAsset;self.phase='complete'
   self.save('status.json',dict(phase=self.phase,pc=hex(h.u.reg_read(M.X.UC_X86_REG_EIP)),originalCallPreserved=True));return self.phase
  except Exception:
   self.save('failure.json',dict(phase=self.phase,pc=hex(h.u.reg_read(M.X.UC_X86_REG_EIP)),error=traceback.format_exc(),originalContextRetained=True));raise
