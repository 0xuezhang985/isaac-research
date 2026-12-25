"""Ordinary solo rebuild dispatch, up to actual requested room switch (room manager kept as boundary)."""
from selector import *
for a,b in [(0x7a23e1,0x7a3348),(0x7791f0,0x7792ec)]:window(a,b)
load(0x7a3348,pe.bytes_at(0x7a3348,0xe2))
calls=[]
end=0x7a32b9
def obs(u,a,size,_):
 if a==end:u.emu_stop();return
 sp=reg('ESP');args=[rd(sp+4+4*i) for i in range(5)];assert args[3]==P and args[4]==-1
 calls.append(args[:3]);setr('ESP',sp+24);setr('EIP',rd(sp))
for a in [end,0x6fd7c0]:
 if a not in steps:load(a,b'\xc3');steps.add(a)
 uc.hook_add(U.UC_HOOK_CODE,obs,begin=a,end=a)
def sample(id,hero,maxred,direction,roomId):
 prepare(hero,{},0,55);sp,bp=frame();caller=S+0x4800;wi(caller+8,id);wi(caller+12,1);setr('EBX',caller);setr('ECX',P);wi(P+0x161c,-1)
 wi(G+0x18300,G+0x24000);wi(G+0x24004,G+0x24500);wi(G+0x18308,roomId);wi(G+0x1831c,direction)
 for off,v in [(0x1340,maxred),(0x1344,0),(0x134c,0),(0x1350,0),(0x1348,1),(0x1d8c,0),(0x1d88,0),(0x1da4,0)]:wi(P+off,v)
 calls.clear();assert run(0x7a23e1)==end
 return [id,hero,maxred,direction,roomId,[rd(P+n) for n in (0x1340,0x1344,0x134c,0x1350,0x1348,0x1d88,0x1d8c,0x1da4,0x13c0)],list(calls),rd(G+0x18318)]
if __name__=='__main__':
 result=[sample(i,h,m,d,43+h) for i in [11,81,212] for h in [0,1,2,3,6] for m in [0,2,8,24] for d in [-1,0,1,2,3,4,7,9]]
 with Path(sys.argv[1]).open('x') as f:json.dump(result,f,separators=(',',':'))
