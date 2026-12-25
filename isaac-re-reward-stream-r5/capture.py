"""Replay the actual factory, ordinary body updates, and repeated clear dispatch. Numeric output only."""
from chain import *
from itertools import product
def capture():
 c=Chain();rows=[];invalid=[]
 for (item,v),(ix,(seed,hero,bff,tail)) in product([(131,20),(94,21),(96,22),(98,23),(271,57),(362,82),(389,91),(500,114)],enumerate([(12345,0,False,False),(0xabcdef01,0,True,True),(17,36,False,True),(0xfedcba98,36,True,False),(0x80000000,0,False,True),(0xffffffff,0,True,False)])):
  warm=(seed^0x60de70)&0xffffffff;c.setup(v,seed,bff,tail,hero,warm)
  assert c.state()==[seed,4,3,17] and c.get(F+0x3ec)==seed and c.get(F+0xf28)==60+warm%60 and c.get(F+0xdb8)==5
  starts=0 if ix%2==0 else 36;spacing=2;clears=[];frames=[]
  for tick in range(starts+spacing*15+1):
   c.word=(warm+tick*127)&0xffffffff;before=c.state();c.update(tick);assert c.state()==before
   if tick<7:frames.append([tick,c.get(F+0xdb8),c.u.mem_read(F+0x171,1)[0],c.counts['0x612bb0']])
   if tick>=starts and (tick-starts)%spacing==0:
    word=c.word=(17*ix+tick)&0xffffffff;e=len(c.events);a=len(c.clips);before=[c.get(F+0xd8c),*c.state()];c.invoke('clear',0x62aab0,F);clears.append([tick,word,before,c.get(F+0xd8c),c.state()[0],c.events[e:],c.clips[a:]])
  assert [f[1:3] for f in frames]==[[4,0],[3,0],[2,0],[1,0],[0,1],[0,1],[0,1]]
  assert sum(e[0]=='poof' for e in c.events)==1 and not any(x[0]=='update' and x[4]=='w' for x in c.access)
  assert all(c.counts[k]==1 for k in ('0x6fe410','0x60de70','0x6a93a0'))
  rows.append(dict(item=item,variant=v,seed=seed,warm=warm,phase=c.get(F+0xf28),hero=hero,bff=bff,tail=tail,frames=frames,clears=clears,poof=[e for e in c.events if e[0]=='poof'][0],globalSites=[e for e in c.events if e[0]=='global' and e[1]!='clear'],enters=dict(c.counts),seedWriteSites=sorted({tuple(x[:5]) for x in c.access if x[4]=='w'})))
 for v in (20,21,22,23,57,82,91,114):
  for why in ('dead','owner'):
   c.setup(v,12345);c.update(0)
   if why=='dead':c.u.mem_write(F+0x172,b'\0')
   else:c.put(F+0x410,0)
   e=len(c.events);c.invoke('clear',0x62aab0,F);assert c.state()==[12345,4,3,17] and c.get(F+0xd8c)==0 and not c.events[e:];invalid.append([v,why])
 return dict(pe=SHA,rows=rows,invalid=invalid,boundaries=['prepared single-player room, ordinary live unparented familiar slot with real vtable; fixture interfaces detailed in chain.py','global words supplied per call; no world-level order claim','effect factory request and immediate update dispatch captured; spawned visual body is external','free-position and pickup factory bounded; rune pool result fixed 35, not proof of selectable runes'])
if __name__=='__main__':
 with Path(sys.argv[1]).open('x',encoding='ascii',newline='\n') as f:json.dump(capture(),f,separators=(',',':'));f.write('\n')
