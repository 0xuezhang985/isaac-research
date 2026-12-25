from machine import *
from selector import cs
seed=int(sys.argv[1]) if len(sys.argv)>1 else 77
h=Machine();h.reset(seed);h.bodySeed=seed;h.phase='spawn';h.put(F+0x168,4);h.init(2);history=collections.deque(maxlen=15)
def dbg(u,a,n,_):
 if (0x65d950<=a<0x662730 or 0x6627e0<=a<0x663a70 or 0x6657a0<=a<0x665a28):
  z=next(cs.disasm(bytes(u.mem_read(a,n)),a))
  if z.mnemonic=='call':history.append([hex(a),z.op_str])
h.u.hook_add(U.UC_HOOK_CODE,dbg)
try:
 for i in range(60):
  h.phase='update';h.prize=h.clip=='Prize' and age==3 if i else False
  h.finished=(h.clip=='Initiate' and age>=8 or h.clip=='Prize' and age>=8) if i else False
  old=h.clip;e=len(h.events);h.call(0x65d950,F)
  if i==6:h.contact()
  age=age+1 if i and old==h.clip else 0
  if i<=7 or len(h.events)>e:print(i,h.snapshot()[:3],h.events[e:],h.clip,age)
except Exception as e:print('ERR',repr(e),hex(h.reg('EIP')),history);raise
