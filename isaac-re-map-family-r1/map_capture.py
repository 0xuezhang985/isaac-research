"""Local gameplay-only ordinary collectible dispatch and floor recollection; no game save/process."""
from pathlib import Path
import sys,struct,json,itertools,xml.etree.ElementTree as ET
sys.dont_write_bytecode=True
root=Path(__file__).resolve().parents[1]
sys.path.insert(0,str(root/'isaac-re-floor-reveal-r1'))
from capture import Trace,U,G,A,O,S,pe,SHA
sys.path.insert(0,str(root/'isaac-re-candle-family-r1'))
from inspect_pe import dis,get,word
actions={0x748860:'outline',0x7488d0:'secrets',0x748940:'icons'}
def dispatch(i):
 if i==302:return 0x7608d5
 if i==580:return 0x7616eb
 for start,lim,small,big in [(12,251,0x762dc4,0x762d4c),(313,238,0x762f2c,0x762ec0),(588,144,0x763080,0x76301c)]:
  if 0<=i-start<=lim:return word(big+4*get(small+i-start,1)[0])
 return 0x762806
def recognize(entry):
 ops=[];pc=entry;limit=30
 while pc!=0x762806 and limit:
  limit-=1;i=dis(pc,15)[0];k=i.mnemonic;arg=i.op_str;pc+=i.size
  if k=='mov' and arg=='ecx, dword ptr [0xc71678]':continue
  if k=='push' and arg=='1':ops.append(1);continue
  if k=='jmp' and arg.startswith('0x'):pc=int(arg,16);continue
  if k=='call' and arg.startswith('0x') and int(arg,16) in actions:
   act=actions[int(arg,16)]
   if act=='icons' and (not ops or ops.pop()!=1):return
   ops.append(act);continue
  return
 if pc==0x762806 and ops and all(isinstance(a,str) for a in ops):return ops
class Native(Trace):
 def __init__(self):
  super().__init__();self.put(0xc7162c,0)
  for a in [*actions,0x7706e0,0x771550,0x7cb6e0,0x6eef60]:self.u.hook_add(U.UC_HOOK_CODE,self.extra,begin=a,end=a)
 def extra(self,u,a,n,_):
  sp=self.reg('ESP')
  if a in actions:self.ops.append(actions[a]);return
  v=self.get(sp+4)
  if a==0x7706e0:r=self.held.count(v)>0;argc=8
  elif a==0x771550:assert v==59;r=self.mult>0;argc=8
  elif a==0x7cb6e0:assert v==59;r=self.mult;argc=4
  else:r=self.roll;argc=0;self.rng+=1
  self.set('EAX',int(r));self.set('ESP',sp+4+argc);self.set('EIP',self.get(sp))
 def sample(self,phase,id,held,mult,luck,roll,types,before,stage):
  self.held,self.mult,self.roll=held,mult,roll;self.rng=0;self.ops=[];self.draw=[];self.overlay=[]
  self.put(G+0x182cc,len(types));self.put(G+0x1839c,stage);self.put(G+0x22ed4,0);self.u.mem_write(O+0x156c,struct.pack('<f',luck))
  for i,(t,v) in enumerate(zip(types,before)):
   self.put(G+0x24+i*184,A+i*16);self.put(A+i*16+8,t);self.put(G+0x50+i*184,v)
  tail=G+0x50+len(types)*184;self.put(tail,0x12345678);self.set('EDI',O);self.set('EBX',O);self.set('ECX',id);self.set('EBP',S+0x14000);self.set('ESP',S+0x10000)
  a,end=(0x75fbae,0x762806) if phase=='pickup' else (0x7a5754,0x7a5829)
  self.u.emu_start(a,end,count=14000);assert self.reg('EIP')==end and self.reg('ESP')==S+0x10000 and self.get(tail)==0x12345678
  return [phase,id,held,mult,luck,roll,types,before,stage,self.ops,[self.get(G+0x50+i*184) for i in range(len(types))],self.get(G+0x1839c),self.rng]
def main(out):
 xml=root/'isaac-re-analysis/resource_work/all_assets_by_pack/repentance/resources-dlc3/items.xml'
 ids=sorted({int(x.get('id')) for x in ET.parse(xml).getroot() if x.tag in ['passive','active','familiar']});classified={i:recognize(dispatch(i)) for i in ids};family={i:v for i,v in classified.items() if v};assert set(family)=={21,54,246,333},family
 h=Native();rows=[];types=list(range(32))
 for id in [*family,1]:
  for mask in [0,1,2,4,7,0x80,0xffffffff]:
   for stage in [0,0xa00]:rows.append(h.sample('pickup',id,[],0,0,0,types,[mask]*len(types),stage))
 for bits in itertools.product((0,1),repeat=4):
  held=[id for id,on in zip(family,bits) if on];before=[(n*7)%16 for n in types]
  for stage in (0,0x400):rows.append(h.sample('floor',0,held,0,0,0,types,before,stage))
 for mult,luck,roll in itertools.product([1,2,3],[-3,-1,0,.75,1,2,4],[0,24,25,49,50,74,75,99,124,0xffffffff]):
  rows.append(h.sample('floor',0,[],mult,luck,roll,[1,2,4,7,8,29],[0]*6,0))
 for id in family:rows.append(h.sample('floor',0,[id,id],1,0,24,[],[],0))
 with Path(out).open('x',encoding='utf8') as f:json.dump(dict(source=SHA,inventory=len(ids),family=family,rows=rows),f,separators=(',',':'))
if __name__=='__main__':main(sys.argv[1])
