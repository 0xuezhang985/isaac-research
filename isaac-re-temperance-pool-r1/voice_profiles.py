from voice import *
def profiles():
 m=Voice();rows=[]
 for sid,delay in [(349,0),(370,60),(378,70),(380,70)]:
  for times in [[],[0],[0,0],[0,1],[0,58],[0,59],[0,60],[0,61],[0,0,2],[0,30,50]]:
   m.reset();m.phase='voice';m.events=[];track=[]
   for m.tick in range(124):
    for t in times:
     if t==m.tick:m.set('XMM2',0x3f800000);m.call(0x7cb5d0,O,[sid,delay,900])
    m.set('EDI',O);m.set('ESP',S+0x10000);m.u.emu_start(0x78a2ad,0x78a2f1,count=24);assert m.reg('EIP')==0x78a2f1
    track.append([m.get(O+0x1b24),m.get(O+0x1b2c)])
   rows.append([sid,delay,times,m.events,track])
 return rows
if __name__=='__main__':
 with Path(sys.argv[1]).open('x',encoding='utf8') as f:json.dump({'rows':profiles()},f,separators=(',',':'))
