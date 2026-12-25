"""Execute shipped UseCard, selector, RNG shuffle and transition flag writes. Prepared service boundaries only."""
from pathlib import Path
import sys
sys.dont_write_bytecode=True
root=Path(__file__).resolve().parents[1]
sys.path[:0]=[str(root/'isaac-re-temperance-pool-r1'),str(root/'isaac-re-tarot-effects-r1')]
from family import *
from classify import inventory
def signed(n):return struct.unpack('<i',struct.pack('<I',n))[0]
class Rooms(Family):
 def __init__(self):
  super().__init__()
  for a in [0x42c920,0xaef15c,0x7484c0,0x6fd7c0,0x740da0,0x753c40,0x758d00]:
   self.u.hook_add(U.UC_HOOK_CODE,self.bound,begin=a,end=a)
 def reset(self,seed=1,firstWord=1):
  super().reset(seed,firstWord)
  self.put(G+0x182cc,len(self.rows));self.put(G+0x1830c,0);self.put(G+0x182d0,40);self.put(G+0x18318,77);self.put(G+0x1b860,8);self.put(R+4,R+0x15000);self.put(R+0x150b4,3)
  for i,(idx,t,dim,vis,parent) in enumerate(self.rows):
   p=G+0x14+0xb8*i;cfg=R+0xa000+32*i
   for off,v in [(4,idx),(12,dim),(16,cfg),(64,vis),(180,parent)]:self.put(p+off,v&0xffffffff)
   self.put(cfg+8,t)
  self.put(R+0x18040,0);self.put(R+0x18010,R+0x18200);self.put(R+0x18208,0)
 def bound(self,u,a,l,d):
  sp=self.reg('ESP');arg=lambda i:self.get(sp+4*i);ec=self.reg('ECX')
  if a==0x42c920:
   assert self.get(ec)==0 and arg(1)==0
   buf=R+0x19000;self.put(ec,buf);self.put(ec+4,buf+4);self.put(ec+8,buf+256);self.put(buf,self.get(arg(2)));return self.ret(8,buf)
  if a==0xaef15c:assert arg(1)==R+0x19000;return self.ret(0)
  if a==0x7484c0:
   self.events.append(['query',arg(1),arg(2),arg(4)]);return
  if a==0x740da0:
   idx=signed(arg(1));assert signed(arg(2))==-1
   hit=next((i for i,r in enumerate(self.rows) if r[0]==idx and r[2]==0),None)
   # Only the absent descriptor is a prepared sentinel. Not an assertion about the original sentinel.
   return self.ret(8,G+0x14+0xb8*hit if hit is not None else R+0x18000)
  if a==0x6fd7c0:
   assert arg(4)==O
   self.events.append(['request',signed(arg(1)),signed(arg(2)),arg(3),signed(arg(5)),signed(self.get(G+0x18318))]);return self.ret(20)
  if a==0x753c40:self.events.append(['flags',arg(1)]);assert ec==G+0x1b83c;return
  if a==0x758d00:self.events.append(['healthCall',arg(1),arg(2)]);return self.ret(8)
  return super().bound(u,a,l,d)
def fixtures():
 rows=[[40,1,0,1,-1],[99,1,0,0,3],[111,1,1,0,-1],[45,2,0,0,4]]
 groups={}
 for s in ['full','fallback','visited','empty','no-planet','invalid-parent','one-only']:
  rr=[list(r) for r in rows]
  if s in ('full','visited','no-planet','invalid-parent'):
   for j,t in enumerate([2,4,5,7,24]):
    if s=='no-planet' and t==24:continue
    rr.extend([[2+j,t,0,1,-1],[12+j,t,0,int(s=='visited'),3],[22+j,t,1,0,-1],[32+j,t,0,0,9]])
  if s=='invalid-parent':rr=[r for r in rr if r[2] or r[4]==9]
  if s=='empty':rr=[]
  if s=='one-only':rr=rr[:1]
  groups[s]=rr
 return groups
def main():
 cards=[r['id'] for r in inventory()['rows'] if '0x6fd7c0' in r['directCalls']];groups=fixtures();out=[];sels=[];m=Rooms()
 for name,rows in groups.items():
  m.rows=rows
  for seed,t,prefer,ign in itertools.product([1,25,4987,0xffffffff],[2,4,5,7,24],[0,1],[0,1]):
   m.reset();m.phase='selector';p=Q+0x800;m.u.mem_write(p,struct.pack('<4I',seed,5,9,7));m.call(0x7484c0,G,[t,prefer,p,ign]);sels.append([name,seed,t,prefer,ign,signed(m.reg('EAX')),m.get(p)])
  for card,cloth,seed,word in itertools.product(cards,[False,True],[1,24,0xffffffff],[1,2]):
   r=m.cast(0,cloth,4,seed,word,card);out.append([name,card,cloth,seed,word,r[6],m.get(G+0x1b860),r[-1]])
 return dict(source=SHA,cards=cards,rooms=groups,selector=sels,casts=out)
if __name__=='__main__':
 d=main()
 with Path(sys.argv[1]).open('x',encoding='utf8') as f:json.dump(d,f,separators=(',',':'))
