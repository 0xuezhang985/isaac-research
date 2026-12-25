"""Actual Player.Init body/overlay selection and seek on parsed main metadata."""
from pathlib import Path
import hashlib,json,struct,traceback
import pefile
R=Path(__file__).resolve().parents[1]
HELPERS=[0x40a5d0,0x40aaf0,0x408830,0x408e00,0x408c90,0x408b90,0x408c10,0xa648b0]

def snapshot(h,player):
 result={}
 for name,offset in [('base',0x78),('overlay',0x98)]:
  p=player+offset;a=h.ri(p+4);layers=h.ri(a+0x1c) if a else 0;channels=h.ri(a+0x24) if a else 0
  assert layers<=64 and channels<=64
  lp,cp=h.ri(p+8),h.ri(p+12)
  result[name]=dict(animation=h.strval(a) if a else None,animationAddress=hex(a),frame=struct.unpack('<f',h.u.mem_read(p+16,4))[0],frameBits=h.ri(p+16),playing=bool(h.u.mem_read(p+20,1)[0]),events=h.ri(p+24),history=h.ri(p+28),layerCache=hex(lp),channelCache=hex(cp),layers=[h.si(lp+i*4) for i in range(layers)],channels=[h.si(cp+i*4) for i in range(channels)],layerAllocationBytes=h.ri(lp-4) if lp else 0,channelAllocationBytes=h.ri(cp-4) if cp else 0)
 return result

def definitions(h,payload):
 result=[];base=h.ri(payload+12);count=h.ri(payload+16);assert count==39
 for i in range(count):
  a=base+i*316;name=h.strval(a)
  if name not in ['WalkDown','HeadDown']:continue
  r=dict(index=i,address=hex(a),name=name,frameCount=h.ri(a+48),loop=bool(h.u.mem_read(a+52,1)[0]),layers=[],channels=[],events=[])
  for field,offset,pointer,countOffset,stride,end in [('layers',24,4,8,108,104),('channels',32,8,12,84,80)]:
   tracks=h.ri(a+offset);n=h.ri(a+offset+4);assert n<=64
   for j in range(n):
    t=tracks+j*16;frames=h.ri(t+pointer);length=h.ri(t+countOffset);assert length<=5000
    r[field].append([h.ri(frames+k*stride+end) for k in range(length)])
  events=h.ri(a+40);n=h.ri(a+44);assert n<=64
  r['events']=[dict(id=h.ri(events+j*8),frame=h.ri(events+j*8+4)) for j in range(n)];result.append(r)
 assert [r['name'] for r in result]==['WalkDown','HeadDown'];return result

class Probe:
 def __init__(self,h,M,runner,parsed,out):
  self.h=h;self.M=M;self.runner=runner;self.parsed=parsed;self.module=parsed.module;self.out=Path(out);self.out.mkdir(parents=True,exist_ok=False)
  (self.out/'native-player-animation-start.py').write_bytes(Path(__file__).read_bytes());self.phase='new';self.steps=[]
 def save(self,name,value):(self.out/name).write_text(json.dumps(value,indent=2)+'\n',encoding='utf8')
 def start(self):
  h,M=self.h,self.M;X=M.X;assert h.u.reg_read(X.UC_X86_REG_EIP)==0x756b60 and self.phase=='new' and h.ri(M.P.PLAYER+0x2c)==0
  crt=Path('C:/Windows/SysWOW64/ucrtbase.dll');digest=hashlib.sha256(crt.read_bytes()).hexdigest();assert digest=='c1024cd6c9be74752d682bbf391a92514869621f1b249d08811e102f034b43a0'
  pe=pefile.PE(str(crt));snippets=[]
  for lo,hi in [(0x10052400,0x1005242f),(0x10052440,0x1005257c)]:
   raw=pe.get_data(lo-0x10000000,hi-lo);assert bytes(h.u.mem_read(lo,len(raw)))==raw;snippets.append(dict(address=hex(lo),bytes=len(raw),sha256=hashlib.sha256(raw).hexdigest()))
  assert h.ri(0xb18838)==0x10052400
  h.restore(HELPERS);h.u.ctl_flush_tb()
  assert h.cstr(0xb1e044)=='WalkDown' and h.cstr(0xb606c0)=='HeadDown'
  self.before=bytes(h.u.mem_read(M.P.PLAYER,0x2f00));(self.out/'player-before.bin').write_bytes(self.before)
  self.config=definitions(h,self.parsed.payload);self.save('definitions.json',self.config)
  self.metadata=self.module('native-player-anm-reference').projection(h,self.parsed.payload)
  self.cache=self.module('native-resource-cache').nodes(h);self.seh=bytes(h.u.mem_read(0,4))
  self.regs={n:h.u.reg_read(getattr(X,'UC_X86_REG_'+n)) for n in ['ESP','EBP','EBX','ESI','EDI']};self.top=(h.u.reg_read(X.UC_X86_REG_FPSW)>>11)&7
  self.images=bytes(h.u.mem_read(h.ri(M.P.PLAYER+0xc4),15*0xa0));self.initial=snapshot(h,M.P.PLAYER)
  owner=h.ri(0xc7de78);self.account=owner+0x30 if owner else 0xc7f618;self.accountBefore=int.from_bytes(h.u.mem_read(self.account,8),'little')
  self.stageStart=len(self.runner.stages);self.handles=set(h.fileHandles);self.textures=list(h.pngGpuDevice.textures)
  self.save('input.json',dict(boundary='0x756b60',player=hex(M.P.PLAYER),playerKind=0,sourceSha256=hashlib.sha256(self.parsed.raw).hexdigest(),initial=self.initial,crt=dict(path=str(crt),sha256=digest,iat=hex(h.ri(0xb18838)),snippets=snippets),explicitPriorAbsolutePath=True,naturalStartup=False))
  self.phase='calls';return self.resume()
 def resume(self):
  h,M=self.h,self.M;X=M.X
  try:
   if self.phase=='calls':
    boundaries=[(0x756b75,'select-body'),(0x756b8b,'seek-body-zero'),(0x756ba8,'select-head-overlay'),(0x756bc3,'seek-head-zero')]
    while len(self.steps)<len(boundaries):
     stop,label=boundaries[len(self.steps)];self.runner.resume([stop],label)
     self.steps.append(dict(label=label,boundary=hex(stop),eax=h.u.reg_read(X.UC_X86_REG_EAX),state=snapshot(h,M.P.PLAYER)));self.save('steps.json',self.steps)
    self.phase='audit'
   if self.phase=='audit':
    assert all(h.u.reg_read(getattr(X,'UC_X86_REG_'+n))==v for n,v in self.regs.items()) and bytes(h.u.mem_read(0,4))==self.seh and (h.u.reg_read(X.UC_X86_REG_FPSW)>>11)&7==self.top
    after=bytes(h.u.mem_read(M.P.PLAYER,0x2f00));(self.out/'player-after.bin').write_bytes(after)
    changed=[i for i,(a,b) in enumerate(zip(self.before,after)) if a!=b];assert changed and all(0x78<=i<0xb8 for i in changed)
    assert self.module('native-player-anm-reference').projection(h,self.parsed.payload)==self.metadata and definitions(h,self.parsed.payload)==self.config and self.module('native-resource-cache').nodes(h)==self.cache
    assert bytes(h.u.mem_read(h.ri(M.P.PLAYER+0xc4),15*0xa0))==self.images and set(h.fileHandles)==self.handles and h.pngGpuDevice.textures==self.textures
    accountAfter=int.from_bytes(h.u.mem_read(self.account,8),'little');final=self.steps[-1]['state']
    assert accountAfter-self.accountBefore==200
    for name,anim in [('base','WalkDown'),('overlay','HeadDown')]:
     s=final[name];assert s['animation']==anim and s['frame']==0 and not s['playing'] and s['events']==s['history']==0 and s['layers']==[0]*15 and s['channels']==[0]*8
    codes=[v for v in h.pngCode.values() if int(v['address'],16) in HELPERS]
    for v in codes:assert bytes(h.u.mem_read(int(v['address'],16),v['bytes']))==h.pe.bytes_at(int(v['address'],16),v['bytes'])
    result=dict(passed=True,boundary='0x756bc3',steps=self.steps,changedPlayerOffsets=changed,otherPlayerFieldsPreserved=True,sourceMetadataAndCachePreserved=True,layerInstancesPreserved=True,registersSehAndX87TopPreserved=True,cacheAccountBefore=self.accountBefore,cacheAccountAfter=accountAfter,newCacheBytes=200,newFileOpens=0,newGpuUploads=0,stages=self.runner.stages[self.stageStart:],nativeCode=codes,completePlayerInit=False,nativeEngineRecovered=False)
    self.save('result.json',result);self.phase='complete'
   self.save('status.json',dict(phase=self.phase,pc=hex(h.u.reg_read(X.UC_X86_REG_EIP))));return self.phase
  except Exception:
   self.save('failure.json',dict(phase=self.phase,pc=hex(h.u.reg_read(X.UC_X86_REG_EIP)),error=traceback.format_exc(),nativeStateRetained=True));raise
