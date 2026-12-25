from capture import *
for a,b in [(0x790020,0x790064),(0x7a2220,0x7a239c)]:window(a,b)
co=0; total=0; stops2=[0x790082,0x7a2383]
def helper(u,a,n,c):
 sp=reg('ESP')
 if a in stops2:u.emu_stop();return
 count=8 if a==0x770ca0 else 4
 assert reg('ECX')==P and rd(sp+4)==(81 if a==0x770ca0 else 0)
 if a==0x770ca0:assert rd(sp+8)==0
 setr('EAX',co if a==0x770ca0 else total);setr('ESP',sp+count+4);setr('EIP',rd(sp))
for a in [*stops2,0x770ca0,0x7cae60]:
 if a not in steps:load(a,b'\xc3');steps.add(a)
 uc.hook_add(U.UC_HOOK_CODE,helper,begin=a,end=a)
def captureall():
 global co,total
 rm=[];rev=[]
 for co,old,id in itertools.product(range(5),[-1,0,1,8,9,10,17,18,19,27,36,45],[11,81]):
  prepare(0,{},old,42);sp,bp=frame();wi(bp+8,id);setr('EBX',P);assert run(0x790020)==0x790082;rm.append([id,co,old,struct.unpack('<h',uc.mem_read(P+0x137e,2))[0]])
 for hero,dead,cap,bone,total,broken in itertools.product([0,1,2,3,6],[0,1],[0,2,8],[0,1],[0,3],[0,2]):
  prepare(hero,{},0,42);sp,bp=frame();wi(sp,Z);uc.mem_write(P+0x173,bytes([dead]));wi(P+0x13bc,71);wi(P+0x1340,cap);wi(P+0x1344,0);wi(P+0x134c,0);wi(P+0x1d88,bone);wi(P+0x1da0,broken);end=run(0x7a2220)
  assert end in (Z,0x7a2383),hex(end);rev.append([hero,dead,cap,bone,total,broken,uc.mem_read(P+0x173,1)[0],rd(P+0x13bc),rd(P+0x1344),rd(P+0x134c),rd(P+0x1da0)])
 return dict(removal=rm,revive=rev)
if __name__=='__main__':
 result=captureall()
 with Path(sys.argv[1]).open('x') as f:json.dump(result,f,separators=(',',':'))
