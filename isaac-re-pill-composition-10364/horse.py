import sys,json
from pathlib import Path
sys.dont_write_bytecode=True;sys.path.insert(0,'F:/xuhuohua/isaac-re-box-friends-10352')
import cache
from rewards import P,X,APP
class Horse(cache.Cache):
 def setup(self,*args):
  super().setup(*args)
  ptr=0x170bd000;rec=0x170bf000;self.pi(APP+0x2a41c,ptr);self.pi(APP+0x2a420,ptr+108*4);self.pi(ptr+4*107,rec);self.pi(rec,0);self.pi(rec+4,107);self.pi(rec+0x54,0x200)
  for i in range(self.extra):self.call(0x930390,self.vec,[107,1,1])
m=Horse();out=[]
for n in range(3):
 for e in range(3):
  for m.extra in range(5):
   row=m.sample(279,n,e,0x76bd63,0x76bdaa);out.append([n,e,m.extra,row])
   assert row==[65,n+e+m.extra],out[-1]
with (Path(__file__).parent/('horse-'+sys.argv[1]+'.json')).open('x') as f:json.dump(out,f,separators=(',',':'))
print(len(out),out[-1])
