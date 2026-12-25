"""Read-only original UseCard; named boundaries capture requests, not a whole native game."""
from pathlib import Path
import sys,struct,json,itertools,xml.etree.ElementTree as ET
sys.dont_write_bytecode=True
base=Path(__file__).resolve().parents[1];sys.path.insert(0,str(base/'isaac-re-temperance-pool-r1'))
from family import Family,U,O,G,A,Q,S,SHA
xml=base/'isaac-re-analysis/resource_work/all_assets_by_pack/repentance/resources-dlc3/items.xml'
configs={int(e.get('id')):(1 if e.tag=='passive' else 3,int(e.get('cooldown','0'))) for e in ET.parse(xml).getroot() if e.tag in ('passive','active')}
from classify import inventory
scan=inventory();assert not any(row['indirectJumps'] for row in scan['rows']);IDS=scan['effectCards']
class Effects(Family):
 def __init__(self):
  super().__init__()
  for a in [0x42ca00,0x72fd10,0x930220,0x9302e0,0x9305f0,0x9ad210,0x456860,0x7cae60,0x7cb060,0x7588a0,0x758a70]:
   self.u.hook_add(U.UC_HOOK_CODE,self.bound,begin=a,end=a)
 def reset(self,seed=1,firstWord=1):
  super().reset(seed,firstWord);self.put(O+0x18a0,0);self.counts={};self.u.mem_write(0xc34ba0,bytes(16))
 def bound(self,u,a,l,d):
  sp=self.reg('ESP');arg=lambda i:self.get(sp+4*i)
  if a==0x42ca00:return self.ret(0,A)
  if a==0x72fd10:
   id=arg(1);kind,duration=configs[id];ptr=Q+0x6000+id*0xa0;self.put(ptr,kind);self.put(ptr+4,id);self.put(ptr+0x78,duration);return self.ret(4,ptr)
  if a in (0x930220,0x9302e0):
   assert self.reg('ECX')==O+0x1508
   if a==0x930220:
    row=arg(1);ptr=self.get(row);id=self.get(ptr+4);dur=self.get(row+8);assert self.get(row+12)==0
   else:id=arg(1);dur=configs[id][1]
   self.events.append(['effect',id,dur,arg(2)&255,arg(3)]);self.counts[id]=1+self.counts.get(id,0);return self.ret(12)
  if a==0x9305f0:return self.ret(4,int(self.prior or self.counts.get(arg(1),0)>0))
  if a==0x9ad210:self.events.append(['fx',arg(1),arg(2),arg(3)]);return self.ret(12)
  if a==0x456860:return self.ret(0,G) # presentation service getter
  if a==0x9568e0:self.events.append(['sound',arg(1),arg(2),arg(3),arg(4)]);return self.ret(16)
  if a==0x7cae60:return self.ret(4,24)
  if a==0x7cb060:return self.ret(0,self.capacity)
  if a==0x7588a0:self.events.append(['capacity',arg(1),arg(2)]);self.capacity=min(24,self.capacity+arg(1));return self.ret(8)
  if a==0x758a70:self.events.append(['heal',arg(1),arg(2),arg(3)]);return self.ret(12)
  return super().bound(u,a,l,d)
 def profile(self,id,role,cloth,seed,word,prior,capacity,flags=4):
  self.prior=prior;self.capacity=capacity;r=self.cast(role,cloth,flags,seed,word,id);return [id,prior,capacity,*r,self.get(O+0x18a0)]
if __name__=='__main__':
 m=Effects()
 if sys.argv[1]=='probe':
  for id in IDS:
   try:print(id,m.profile(id,0,True,1,2,False,6),flush=True)
   except Exception as e:print('FAIL',id,hex(m.reg('EIP')),e,flush=True)
 else:
  rows=[m.profile(*args) for args in itertools.product(IDS,[0,1,2,3,6],[False,True],[1,22],[1,2],[False,True],[6,22,24])]
  with Path(sys.argv[1]).open('x',encoding='utf8') as f:json.dump({'sha256':SHA,'cards':IDS,'rows':rows},f,separators=(',',':'))
