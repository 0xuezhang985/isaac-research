"""Pinned installed PE; ordinary room history, transition queue and end-of-slide animation branch."""
from pathlib import Path
import sys,itertools,json,struct
sys.dont_write_bytecode=True
sys.path.insert(0,str(Path(__file__).resolve().parent.parent/'isaac-re-revival-family-r1'))
from selector import *
# Use adapters only for actions outside this window. No synthesized room or animation outputs.
for a,b in [(0x73fdfd,0x73fe7e),(0x82ef74,0x82f19f),(0x82eb90,0x82ebb0),(0x8320bd,0x8322f4),(0x832663,0x8326a1)]:window(a,b)
load(0xc7b640,bytes(8));load(0xc7169c,struct.pack('<I',G)) # prepared zero vector / audio manager
done=[0x73fe7e,0x82f19f,0x8326a1]
actions={0x421260:0,0x956780:0,0x92dc30:24,0x7ab380:12,0xa112c0:0}
capt=[]
def probe(u,a,size,_):
 if a in done:u.emu_stop();return
 sp=reg('ESP')
 if a==0x7ab380:
  assert reg('ECX')==P
  assert [rd(sp+8),rd(sp+12)]==[0xb61760,0xb62268]
  capt.append(['show',rd(sp+4)])
 elif a==0x92dc30:
  args=[rd(sp+i*4)&0xffffffff for i in range(1,7)]
  assert args==[1,0x3f800000,2,0,0x3f800000,0];capt.append(['sound',1])
 elif a==0x421260:capt.append(['renderCleanup'])
 elif a==0xa112c0:capt.append(['sameRoom'])
 setr('ESP',sp+4+actions[a]);setr('EIP',rd(sp))
for a in done+list(actions):
 if a not in steps:load(a,b'\xc3');steps.add(a)
 uc.hook_add(U.UC_HOOK_CODE,probe,begin=a,end=a)
def room(current,prev,target):
 prepare(0,{},0,42);sp,bp=frame();wi(G+0x18304,current);wi(G+0x18308,prev);wi(G+0x1830c,0)
 setr('EBX',G);setr('EDI',target);setr('ECX',0);setr('ESI',0);capt.clear();assert run(0x73fdfd)==done[0]
 return [current,prev,target,rd(G+0x18304),rd(G+0x18308),list(capt)]
def transition(kind,direction,target,dimension,requestDim,busy,player):
 prepare(0,{},0,42);sp,bp=frame();t=G+0x1ba78;args=S+0x4800;wi(t,busy);wi(G+0x18304,45);wi(G+0x1830c,dimension);wi(G+0x1baa8,base);wi(G+0x1baac,base+4);wi(base,P);wi(P+0x360,0x41100000);wi(P+0x364,0x40500000);wi(P+0x410,1)
 for i,v in enumerate([target,direction,kind,P if player else 0,requestDim]):wi(args+8+i*4,v)
 setr('EBX',args);setr('EDI',t);setr('ESI',kind);capt.clear();assert run(0x82ef74)==done[1]
 q=[rd(t+i*4) for i in range(8)];motion=[rd(P+0x360),rd(P+0x364),uc.mem_read(P+0x410,1)[0]];sl=[]
 if not busy:
  # Renderer + room load are explicitly NOT emulated here. Resume on the post-load slide phase.
  wi(t,3)
  for _ in range(q[2]+1):
   sp,bp=frame();setr('EBX',t);setr('EDI',P if player else 0);capt.clear();assert run(0x8320c6)==done[2]
   sl.append([rd(t),rd(t+4),rd(t+12)&0xffffffff,list(capt)])
 return [[kind,direction,target,dimension,requestDim,busy,player],q,motion,sl]
def produce():
 rooms=[room(a,51,b) for a,b in itertools.product([-15,-14,-13,-11,-4,-3,0,43,45],[-14,-3,0,43,45])]
 tr=[transition(*x) for x in itertools.product([5,6,7,8,9,10],[-1,0,3],[44,45],[0,1],[-1,0],[0,3],[0,1])]
 return dict(pe=SHA,rooms=rooms,transitions=tr)
if __name__=='__main__':
 with Path(sys.argv[1]).open('x') as f:json.dump(produce(),f,separators=(',',':'))
