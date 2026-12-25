"""Finite original query/admission/radius/amount windows, not full BombDamage."""
from pathlib import Path
import argparse,hashlib,json,runpy,struct,sys
sys.dont_write_bytecode=True
R=Path('F:/xuhuohua/skyfall-bastion/isaac-survivors');B=Path(__file__).resolve().parent
G=runpy.run_path(str(R/'scripts/verify-native-global-rng.py'));U,X,Base=G['U'],G['X'],G['Harness'];STACK,APP,END=G['STACK'],G['APP'],G['END']
from capstone import Cs,CS_ARCH_X86,CS_MODE_32
P,OWNER,LIST,FRAME,POINT=0x12000000,0x12010000,0x12020000,0x12030000,0x12040000
class Harness(Base):
 def __init__(self):
  self.active=False;super().__init__();self.u.mem_map(P,0x50000);self.regions.append((P,0x50000));self.reads=set()
  for lo,hi in [(0x41a960,0x41a9c1),(0x6ff3e9,0x6ff46a),(0x6ff30e,0x6ff33d),(0x6ffc70,0x6ffcd6)]:
   raw=self.pe.bytes_at(lo,hi-lo);self.put(lo,raw);self.snippets.append(dict(start=hex(lo),endExclusive=hex(hi),sha256=hashlib.sha256(raw).hexdigest()))
   for i in Cs(CS_ARCH_X86,CS_MODE_32).disasm(raw,lo):self.pc.add(i.address)
  for a,n in [(0xbaa380,4),(0xbaa2d0,4),(0xbaa9a8,4),(0xbaa630,4),(0xbaa454,4),(0xbaa198,4)]:
   raw=self.pe.bytes_at(a,n);self.put(a,raw);self.constants.append(dict(address=hex(a),bytes=raw.hex()))
  for a in [0x41a9c1,0x6ff46a,0x6ffd46,0x6ff33d,0x6ffcd6]:self.put(a,b'\xcc')
  self.put(0xc71678,struct.pack('<I',APP));self.u.hook_add(U.UC_HOOK_MEM_READ,self.read_guard)
 def read_guard(self,u,access,a,n,value,_):
  regions=[(STACK,0x20000),(P+0x28,4),(P+0x16c,4),(P+0x173,1),(P+0x184,8),(P+0x33c,8),(P+0x370,4),(P+0x37c,4),(OWNER+0x28,4),(LIST,4),(FRAME+0xc,8),(FRAME+0x2c,4),(FRAME+0x34,1),(FRAME+0x74,4),(FRAME+0x7c,4),(POINT,8),(0xc71678,4),(APP+0x26584,4),(APP+0x26614,4)]
  regions.extend((int(c['address'],16),len(bytes.fromhex(c['bytes']))) for c in self.constants)
  if not any(lo<=a and a+n<=lo+size for lo,size in regions):raise RuntimeError(f'Unprepared read {a:#x}+{n} at {u.reg_read(X.UC_X86_REG_EIP):#x}')
  self.reads.add(f'{a:#x}+{n}')
 def guard(self,u,access,a,n,value,_):
  if a==LIST and n==4:return
  super().guard(u,access,a,n,value,_)
 def hook(self,u,a,n,_):
  if self.active and a in [0x41a9c1,0x6ff46a,0x6ffd46,0x6ff33d,0x6ffcd6]:
   self.stopAddress=hex(a);self.done=True;u.emu_stop();return
  super().hook(u,a,n,_)
 def pf(self,a,x):self.u.mem_write(a,struct.pack('<f',x))
 def run(self,mode,q):
  self.active=False;self.reset();bp=STACK+0x18000;sp=STACK+0x16000
  self.pi(LIST,P);self.pi(FRAME+0x74,LIST);self.pi(FRAME+0x7c,1);self.pi(bp+0xc,POINT)
  for off,value in [(0x28,q['type']),(0x16c,q['flagsHi']),(0x184,q['gridCollision']),(0x188,q['entityCollision'])]:self.pi(P+off,value)
  self.u.mem_write(P+0x173,bytes([int(q['dead'])]));self.pi(OWNER+0x28,q['sourceType']);self.u.mem_write(FRAME+0x34,bytes([int(q['allowSource'])]))
  for off,value in [(0x33c,q['position'][0]),(0x340,q['position'][1]),(0x370,q['size']),(0x37c,q['mass'])]:self.pf(P+off,value)
  self.pf(POINT,q['center'][0]);self.pf(POINT+4,q['center'][1]);self.pf(FRAME+0xc,q['damage']);self.pf(FRAME+0x10,q['radius']);self.pi(FRAME+0x2c,q['damageFlags'])
  self.pi(APP+0x26584,q['stage']);self.pi(APP+0x26614,q['gameMode']);self.u.mem_write(bp-0x19,b'\x00');self.pi(bp-0x88,0)
  for name in ['EAX','EBX','ECX','EDX','ESI','EDI','EBP']:self.u.reg_write(getattr(X,'UC_X86_REG_'+name),0)
  for i in range(8):self.u.reg_write(getattr(X,'UC_X86_REG_XMM'+str(i)),0)
  def xb(x):return struct.unpack('<I',struct.pack('<f',x))[0]
  for name,val in [('ESP',sp),('EBP',bp),('EBX',FRAME),('EDI',0 if mode=='query' else P),('ESI',0 if mode=='query' else P if q['sameSource'] else OWNER if q['sourceType'] else 0),('EAX',q['trinketCount']),('XMM0',xb(q['damage'])),('XMM3',xb(q['radius'])),('EFLAGS',2),('MXCSR',0x1f80)]:self.u.reg_write(getattr(X,'UC_X86_REG_'+name),val)
  self.previous=None;self.done=False;self.active=True;before=self.instructions
  self.u.emu_start({'query':0x41a960,'admission':0x6ff3e9,'radius':0x6ff30e,'amount':0x6ffc70}[mode],END+1,count=10000);assert self.done
  value=self.u.reg_read(X.UC_X86_REG_ESI) if mode=='query' else int(self.stopAddress=='0x6ff46a') if mode=='admission' else self.ri(bp-(0x34 if mode=='radius' else 0x14))
  return dict(mode=mode,input=q,native=dict(value=value,stopAddress=self.stopAddress,instructions=self.instructions-before))
def capture():
 h=Harness();rows=[];base=dict(type=10,sourceType=9,sameSource=False,allowSource=False,dead=False,entityCollision=4,gridCollision=3,mass=1,flagsHi=0,stage=1,center=[0,0],position=[50,0],radius=60,size=10,damage=50,damageFlags=4,gameMode=1,trinketCount=0)
 def add(mode,**kw):rows.append(h.run(mode,{**base,**kw}))
 for flags in [0,0x4000,0x8000]:
  for size in [0,10,30]:
   for pos in [[0,0],[60+size-0.00001,0],[60+size,0],[60+size+0.00001,0],[36,48],[-60,0]]:add('query',flagsHi=flags,size=size,position=pos)
 for dead in [False,True]:
  for type in [1,2,3,9,10,274]:
   for ec,gc,mass in [(4,3,1),(0,3,1),(4,4,1),(4,3,0)]:add('admission',dead=dead,type=type,entityCollision=ec,gridCollision=gc,mass=mass)
 for same in [False,True]:
  for allow in [False,True]:add('admission',sameSource=same,allowSource=allow)
 for stage in [1,22,23,24]:add('admission',type=274,sourceType=274,stage=stage)
 for count in [0,1,2,3,4]:
  for radius in [30,60,75,100.125]:add('radius',trinketCount=count,radius=radius)
 for damage in [1,50,84.99999,85,85.00001,100]:
  for flags in [4,0x10000004]:
   for mode in [0,1,2,3]:add('amount',damage=damage,damageFlags=flags,gameMode=mode)
 return dict(peSha256=h.pe.sha,probeSha256=hashlib.sha256(Path(__file__).read_bytes()).hexdigest(),caseCount=len(rows),instructions=h.instructions,readGuardUniqueAddresses=len(h.reads),snippets=h.snippets,constants=h.constants,cases=rows,limits=['Separate prepared query/admission/radius/amount windows, not full BombDamage.','Spatial bucket production, line of sight, knockback, damage callbacks and grid destruction not executed.','Explicit inventory aggregate and mode input; no native startup/world claim.'])
if __name__=='__main__':
 p=argparse.ArgumentParser();p.add_argument('--out',required=True);a=p.parse_args();out=Path(a.out);assert not out.exists();v=capture();out.write_text(json.dumps(v,separators=(',',':'))+'\n',encoding='utf-8');print(json.dumps({k:v[k] for k in ['caseCount','instructions','readGuardUniqueAddresses']}))
