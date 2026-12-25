from machine import *
import hashlib
def card_cases(h):
 rows=[];seen={}
 for card in (11,15,21):
  for ul in [False,True]:
   seeds=list(range(1,401)) if card==21 else [1,99,0x80000001]
   for seed in seeds:
    for w in ([0,1,25,26,100,101,0xffffffff] if card==11 else [70]):
     h.reset(seed,w,ul);v=h.card(card);events=h.events[:];after=h.get(Q);g=h.wi;v2=h.init(v)
     rows.append([card,seed,w,ul,v,after,g,v2,h.snapshot()[:5],events]);seen.setdefault(v,seed)
 assert sorted(seen)==[1,2,3,4,5,7,9,13,16,18],seen
 return rows,seen
def payments(h,types):
 rows=[]
 for v in types:
  for stock in [0,1,4,5]:
   for guard in [(0,1),(3,1),(0,2)]:
    for shot in [17,101]:
     h.reset(shot);h.bodySeed=shot;h.init(v);h.put(F+0x410,guard[1]);h.put(F+0x41c,guard[0])
     for offset in [0x1368,0x135c,0x1364]:h.put(O+offset,stock)
     h.put(O+0x13bc,16 if stock==0 else 0)
     h.contact();rows.append([v,stock,*guard,shot,h.snapshot(),h.events[:]])
 return rows
def donate(h,seed,mode=0,available=False,unlock=False,iv=True,phd=False):
 h.reset(seed,70,False,mode);h.bodySeed=seed;h.init(2);h.put(F+0x168,4);h.u.mem_write(A+0x14+0x38+147,bytes([int(unlock)]));h.put(R+0x1000+34*8+4,0x101 if available else 0);h.ivBag=iv;h.phd=phd;states=[];age=0
 for tick in range(55):
  h.phase='update';old=h.clip;h.prize=h.clip=='Prize' and age==3;h.finished=h.clip in ('Prize','Initiate') and age>=8
  start=len(h.events);h.call(0x65d950,F)
  if tick in (0,2,4,5,6,10,24):h.contact() # touch ASAP; repeated contacts must not cause second payment
  age=age+1 if h.clip==old else 0;states.append([tick,h.snapshot()[0],h.snapshot()[1],h.clip,h.snapshot()[-1],h.events[start:]])
  if h.removed:break
 assert sum(x[0]=='damageRequest' for x in h.events)==1
 return dict(seed=seed,hard=mode,available=available,unlock=unlock,iv=iv,phd=phd,states=states,removed=h.removed)
def repeat(h,seed):
 h.reset(seed);h.bodySeed=seed;h.init(2);h.put(F+0x168,4);h.put(R+0x1000+34*8+4,0x101);age=0;waves=[];observed=[]
 for tick in range(1200):
  old=h.clip;h.prize=old=='Prize' and age==3;h.finished=old in ('Prize','Initiate') and age>=8
  start=len(h.events);h.phase='loop';h.call(0x65d950,F)
  if not h.removed:h.contact()
  age=age+1 if h.clip==old else 0
  ev=h.events[start:];paid=[e for e in ev if e[0]=='damageRequest']
  if paid:waves.append(tick)
  children=[e for e in ev if e[0]=='spawn' and e[1]!=1000]
  if children:observed.append([tick,children,h.get(F+0x3dc),h.get(R+0x1000+34*8+4)&255])
  if h.removed:break
 return {'seed':seed,'pays':waves,'awards':observed,'removed':h.removed}
def main():
 h=Machine();cards,types=card_cases(h);pay=payments(h,sorted(types))
 blood=[donate(h,s,mode,False,unlock,iv) for s in [1,6,13,77,78,135,255,555,32767] for mode in [0,1] for unlock,iv in [(False,True),(True,False)]]
 blood+=[donate(h,s,available=True) for s in [89,179,191,358]]
 blood+=[donate(h,s,mode,True,False,True,True) for s in [1,13,77,89,358] for mode in [0,1]]
 return {'pe':hashlib.sha256(pe.data).hexdigest(),'cards':cards,'pay':pay,'blood':blood,'cycles':[repeat(h,s) for s in [1,77,89,358,555,32767]]}
if __name__=='__main__':result=main();Path(sys.argv[1]).open('x',encoding='utf8').write(json.dumps(result,separators=(',',':'))+'\n')
