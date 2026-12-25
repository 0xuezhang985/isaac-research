from capture import *
class Voice(Native):
 def bound(self,u,a,l,d):
  if a in (0x92dc30,0x9568e0):
   sp=self.reg('ESP');self.events.append([self.tick,self.get(sp+4),self.get(sp+(12 if a==0x92dc30 else 8))]);return self.ret(24 if a==0x92dc30 else 16)
  return super().bound(u,a,l,d)
 def seq(self,times):
  self.reset();self.phase='voice';self.events=[];track=[]
  for self.tick in range(124):
   for t in times:
    if self.tick==t:self.set('XMM2',0x3f800000);self.call(0x7cb5d0,O,[370,60,900])
   self.set('EDI',O);self.set('ESP',S+0x10000);self.u.emu_start(0x78a2ad,0x78a2f1,count=24);assert self.reg('EIP')==0x78a2f1
   track.append([self.get(O+0x1b24),self.get(O+0x1b2c)])
  return [times,self.events,track]
if __name__=='__main__':
 m=Voice();rows=[m.seq(t) for t in [[],[0],[0,0],[0,1],[0,58],[0,59],[0,60],[0,61],[0,0,2],[0,30,50]]]
 with Path(sys.argv[1]).open('x',encoding='utf8') as f:json.dump({'rows':rows},f,separators=(',',':'))
