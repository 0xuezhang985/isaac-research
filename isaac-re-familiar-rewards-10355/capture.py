"""Original 0x62aab0 and three local RNG functions. External receivers explicitly prepared.
No game process. Nonzero RNG seeds; output is the factory request, not a claim about its final subtype.
"""
from inspect_native import *
import unicorn as U
from unicorn import x86_const as X
import random
n=Path(__file__).parent
V=[20,21,22,23,57,82,91,114];E,O,G,R,S,END=0x10000000,0x10010000,0x10100000,0x10200000,0x20000000,0x30000000
assert hashlib.sha256(p.read_bytes()).hexdigest()=='3bdfc8bae0dc7e334b76009d0ad45dfbb16ee5f00c06ffbc3a0094e34d44616b'
funcs={}
for l in (A/'native_full/functions.jsonl').open(encoding='utf8'):
 d=json.loads(l);a=int(d['address'],16)
 if a in (0x62aab0,0x7e9020,0x7e9080,0x7e90f0):funcs[a]=[(int(r['start'],16),int(r['end'],16)+1) for r in d['body']]
u=U.Uc(U.UC_ARCH_X86,U.UC_MODE_32);u.mem_map(base,(len(b)+4095)&~4095);u.mem_write(base,b)
for a,ln in [(E,0x20000),(G,0x30000),(R,0x10000),(S,0x20000),(END,4096)]:u.mem_map(a,ln)
def wr(a,x):u.mem_write(a,struct.pack('<I',x&0xffffffff))
def rd(a):return struct.unpack('<I',u.mem_read(a,4))[0]
def ww(a,x):u.mem_write(a,bytes([x]))
wr(0xc71678,G);wr(G+0x18300,R);wr(0xc7169c,G)
def h(_,a,ln,data):
 if a==END:u.emu_stop();return
 if any(i<=a<j for rs in funcs.values() for i,j in rs):return
 sp=u.reg_read(X.UC_X86_REG_ESP);ecx=u.reg_read(X.UC_X86_REG_ECX)
 def arg(i):return rd(sp+4*i)
 def ret(pop,v=0):u.reg_write(X.UC_X86_REG_EAX,v);u.reg_write(X.UC_X86_REG_ESP,sp+4+pop*4);u.reg_write(X.UC_X86_REG_EIP,arg(0))
 if a in (0x7706e0,0x771550):
  assert ecx==O and arg(1)==(247 if a==0x7706e0 else 22) and arg(2)==0
  ret(2,q[3] if a==0x7706e0 else q[6])
 elif a==0x6eef60:events.append(['global']);ret(0,q[7])
 elif a==0x734180:
  assert [arg(i) for i in (2,3,4,5)]==[0,0xffffffff,0,1];events.append(['rune',arg(1)]);ret(5,35)
 elif a==0x813520:
  assert ecx==R and arg(2)==E+0x33c
  u.mem_write(arg(1),struct.pack('<ff',5.,7.));ret(6,arg(1))
 elif a==0x428b20:
  assert ecx==G and arg(5)==E and arg(4)==0xc7b640 and bytes(u.mem_read(arg(3),8))==struct.pack('<ff',5.,7.)
  events.append(['spawn',arg(1),arg(2),arg(6),arg(7)]);ret(7)
 elif a==0x40a5d0:assert ecx==E+0x48 and arg(1)==0xb1de50 and arg(2)==1;events.append(['animation']);ret(2,1)
 elif a==0x40a1b0:ret(0)
 elif a==0x956780:ret(0)
 elif a==0x92dc30:events.append(['sfx',arg(1)]);ret(6)
 else:raise RuntimeError((hex(a),q))
u.hook_add(U.UC_HOOK_CODE,h)
def run(v,count,seed,boost,typ,live,heart,globalValue,shifts):
 global q,events;q=[v,count,seed,boost,typ,live,heart,globalValue,shifts];events=[]
 wr(E+0x2c,v);wr(E+0xd8c,count);wr(E+0x410,0 if live==2 else O);ww(E+0x172,int(live!=1));ww(O+0x172,int(live!=3));wr(O+0x13c0,typ);ww(E+0x8c,0)
 for i,x in enumerate([seed,*shifts]):wr(E+0x3dc+4*i,x)
 sp=S+0x10000;wr(sp,END);u.reg_write(X.UC_X86_REG_ESP,sp);u.reg_write(X.UC_X86_REG_ECX,E)
 u.emu_start(0x62aab0,END+1,count=4000);assert u.reg_read(X.UC_X86_REG_EIP)==END,(q,hex(u.reg_read(X.UC_X86_REG_EIP)))
 return [q,[rd(E+0xd8c),rd(E+0x3dc),events,u.mem_read(E+0x8c,1)[0]]]
if __name__=='__main__':
 path=n/sys.argv[1];assert not path.exists()
 rng=random.Random(247);rows=[]
 for v in V:
  for boost in (0,1):
   for typ in (0,36):
    for count in [*range(33),1019,1020,1021,1022,1023,1024,1025,2147483647,4294967295]:
     rows.append(run(v,count,rng.randrange(1,2**32),boost,typ,0,rng.randrange(2),rng.randrange(10),[1,11,16]))
  for live in (1,2,3):rows.append(run(v,7,0x456723,1,36,live,1,5,[3,13,7]))
 for v in (57,82,91):
  for i in range(250):rows.append(run(v,i%32,rng.randrange(1,2**32),i%2,36 if i%3 else 0,0,i%2,i%7,[3,13,7]))
 out={'peSha256':hashlib.sha256(p.read_bytes()).hexdigest(),'functionBytes':{hex(k):[{'from':hex(i),'end':hex(j),'sha256':hashlib.sha256(b[i-base:j-base]).hexdigest()} for i,j in rs] for k,rs in funcs.items()},'rows':rows}
 path.write_text(json.dumps(out,separators=(',',':'))+'\n',encoding='utf8');print(len(rows),sum(any(e[0]=='spawn' for e in r[1][2]) for r in rows),'reward requests')

