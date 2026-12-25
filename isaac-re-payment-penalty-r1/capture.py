"""Shipped damage marker slices; post-health state and #107 count explicitly prepared."""
from pathlib import Path
import sys,itertools,hashlib,json,struct
sys.dont_write_bytecode=True
sys.path.insert(0,str(Path(__file__).resolve().parents[1]/'isaac-re-machine-transactions-r1'))
from machine import Machine,U,S,O,G,R,Q,pe
SHA='3bdfc8bae0dc7e334b76009d0ad45dfbb16ee5f00c06ffbc3a0094e34d44616b'
assert hashlib.sha256(pe.data).hexdigest()==SHA
class Marker(Machine):
 def __init__(self):
  super().__init__();self.phase='marker';self.events=[]
  self.u.hook_add(U.UC_HOOK_CODE,self.mult,begin=0x7cb6e0,end=0x7cb6e0)
 def mult(self,u,a,l,d):
  sp=self.reg('ESP');assert self.get(sp+4)==107 and self.reg('ECX')==O
  self.set('EAX',self.copies);self.set('EIP',self.get(sp));self.set('ESP',sp+8)
 def segment(self,a,b):
  self.u.emu_start(a,b,count=400);assert self.reg('EIP')==b,hex(self.reg('EIP'))
 def capture(self,flags,old,typ,shadow,positive,seed,copies,red,maxRed,amt):
  bp=S+0x12000;self.set('EBP',bp);self.set('ESP',S+0x10000);self.set('EDI',O);self.set('ESI',O+0x1344);self.set('EFLAGS',2)
  self.copies=copies;self.put(bp-0x120,flags);self.put(bp-0x100,amt);self.put(bp-0x6c,positive)
  self.put(O+0x13c0,typ);self.put(O+0x3bc,shadow);self.put(O+0x1340,maxRed);self.put(O+0x1344,red)
  self.put(O+0x177c,Q);self.put(O+0x1780,Q+190*16);s=Q+107*16;self.u.mem_write(s,struct.pack('<4I',seed,5,9,7))
  self.put(G+0x1839c,128|old*4);self.put(G+0x18374,51);self.put(R+0x120c,0)
  self.segment(0x773fd1,0x773ff7);allow=self.u.mem_read(bp-0x10d,1)[0]
  self.segment(0x7776e6,0x77779b)
  return [[flags,old,typ,shadow,positive,seed,copies,red,maxRed,amt],allow,[self.get(G+0x1839c),self.get(G+0x18374),self.get(R+0x120c),self.get(s)]]
def main():
 m=Marker();rows=[]
 for flag,old,seed,copies in itertools.product([0,4,0x20,0x800,0x820,0x10000000,0x10000020],[0,1],[1,2,3,27,45,107],[0,1,2,3]):
  for typ,shadow,pos,red,maxRed,amt in [(0,0,1,4,6,1),(0,0,1,0,6,2),(0,0,0,3,6,1),(6,0,1,3,6,1),(14,0,1,3,6,1),(33,0,1,3,6,1),(0,1,1,3,6,1),(0,0,1,6,6,1),(0,0,1,4,6,0)]:
   rows.append(m.capture(flag,old,typ,shadow,pos,seed,copies,red,maxRed,amt))
 return dict(sha256=SHA,fieldOrder=['flags','previousFloor','playerType','variantField3bc','lossBeyondRotten','seed','crowMultiplier','afterRed','maxRed','deductedUnits'],rows=rows)
if __name__=='__main__':
 obj=main()
 with Path(sys.argv[1]).open('x',encoding='utf8') as f:json.dump(obj,f,separators=(',',':'))
