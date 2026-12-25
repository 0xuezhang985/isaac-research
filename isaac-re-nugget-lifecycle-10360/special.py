import sys,json,struct,itertools
sys.dont_write_bytecode=True
import capture as h
h.produceNative=True
child=h.base+0x45000;vt=child+0x2000;callback=vt+0x180;mgr=h.base+0x10000
bits=lambda f:int.from_bytes(struct.pack('<f',f),'little')
def f(i):return struct.unpack('<f',struct.pack('<I',i))[0]
def hook(u,a,_,__):
 s=h.reg('ESP');ecx=h.reg('ECX');arg=lambda i:h.r(s+4*i)
 if a==0x6eef60:h.events.append(['global']);h.ret(0,globalSeed)
 elif a==0x6fe410:
  assert ecx==h.g and arg(3)==h.p+0x33c and arg(5)==h.p and arg(8)==0
  h.events.append(['create',arg(1),arg(2),arg(6),arg(7),f(h.r(arg(4))),f(h.r(arg(4)+4))]);h.ret(8,child)
 elif a==callback:assert ecx==child;h.events.append(['v12']);h.ret(0)
 elif a==0x7d2170:assert ecx==h.p and arg(1)==child;h.events.append(['attach']);h.ret(1)
 elif a==0x956780:h.ret(0)
 elif a==0x92dc30:h.events.append(['sfx',arg(1),f(arg(5))]);h.ret(6)
 elif a==0x4cdcf0:assert arg(1)==child+0x3bc and ecx==h.p;h.events.append(['ref']);h.ret(1)
 elif a==0x407170:h.ret(0,ecx)
 elif a==0x703be0:assert arg(1)==h.p+0x33c and arg(3)==h.p;h.events.append(['703be0',f(arg(2)),f(arg(4)),arg(5)]);h.ret(6)
 elif a==0x704360:assert arg(1)==h.p+0x33c and arg(3)==h.p;h.events.append(['704360',f(arg(2)),arg(4),arg(5)]);h.ret(5)
 elif a==0x780560:
  assert arg(2)==0 and ecx==h.p
  h.w(arg(1),*mask);h.events.append(['bomb-flags']);h.ret(2,arg(1))
 elif a==0xaf08b1:assert arg(1)==child;h.ret(0,child)
 elif a==0x930550:assert ecx==h.p+0x1508;h.events.append(['930550',arg(1),arg(2)]);h.ret(2)
 elif a==0x930220:
  assert ecx==h.p+0x1508;ptr=arg(1);h.events.append(['930220',[h.r(ptr+i*4) for i in range(4)],arg(2),arg(3)]);h.ret(3)
 elif a==0x7abd90:assert ecx==h.p;h.events.append(['7abd90']);h.ret(0)
 elif a==0x7a6300:assert ecx==h.p;h.events.append(['7a6300']);h.ret(1)
for a in [0x6eef60,0x6fe410,callback,0x7d2170,0x956780,0x92dc30,0x4cdcf0,0x407170,0x703be0,0x704360,0x780560,0xaf08b1,0x930550,0x930220,0x7abd90,0x7a6300]:
 h.u.hook_add(h.ulib.UC_HOOK_CODE,hook,begin=a,end=a)
getters=[]
for roster,stock in itertools.product(h.configs,[0,8,9,29]):
 h.reset();h.roster(roster);h.w(h.p+0x1f54,stock);row=[]
 for a in [0x753c20,0x7d65c0]:
  h.w(h.sp,h.end);h.run(a,[h.end],ECX=h.p);row.append(h.reg('EAX'))
 getters.append([[roster,stock],row])
special=[]
for spell,globalSeed,vx,bag,hasRef in itertools.product([8,9,10,11],[1,0xffffffff],[0,-6],[[],[1,9]],[0,1]):
 h.reset();h.roster([[0,25,0]]);h.w(h.p+0x360,bits(vx),bits(vx*.5));h.w8(h.p+0x410,1);h.w(h.p+0x1f54,3);h.u.mem_write(child,bytes(0x800));h.w(child,vt);h.w(vt+12,callback);h.w(0xc7169c,mgr)
 h.w(mgr+0x2a41c,h.listp+0x300,h.listp+0x300+4*hasRef);h.w(h.listp+0x300,1234)
 mask=[17,0,0x800,0x20000000];h.state([spell,7,2,3,4,5],bag,37,[4,3,17]);h.run(0x780f6a,[0x781044],EDI=h.p,ECX=h.p)
 fields=[h.r(child+0x45c),h.r(child+0x460),int(h.r(child+0x3bc)==h.p),[h.r(child+0x438+i*4) for i in range(4)],h.b(child+0x463)[0]]
 special.append([[spell,globalSeed,vx,bag,hasRef],h.queues(),h.wallet(),h.events.copy(),fields])
out={'sha256':h.sha,'getters':getters,'special':special}
with (h.N/sys.argv[1]).open('x',encoding='utf8') as fp:json.dump(out,fp,separators=(',',':'));fp.write('\n')
print(len(getters),len(special))

