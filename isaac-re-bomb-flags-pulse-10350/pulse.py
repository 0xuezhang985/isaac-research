"""Actual 209 room loop; replace RTTI, relation/flag query and virtual damage/status/render endpoints, not loop or heal arithmetic."""
from pathlib import Path
import sys,struct,json,hashlib,itertools
sys.dont_write_bytecode=True
sys.path.insert(0,r'F:\xuhuohua\isaac-re-analysis\python_deps')
import pefile,unicorn as U
from unicorn import x86_const as X
exe=Path(r'D:\Program Files (x86)\Steam\steamapps\common\The Binding of Isaac Rebirth\isaac-ng.exe');digest=hashlib.sha256(exe.read_bytes()).hexdigest()
assert digest=='3bdfc8bae0dc7e334b76009d0ad45dfbb16ee5f00c06ffbc3a0094e34d44616b'
pe=pefile.PE(str(exe),fast_load=True);im=pe.get_memory_mapped_image();u=U.Uc(U.UC_ARCH_X86,U.UC_MODE_32)
base=0x400000;u.mem_map(base,(len(im)+4095)&~4095);u.mem_write(base,im);u.mem_map(0x2000000,0x100000)
game,room,ents,argv,stack,bp,source,vt,vcall=0x2000000,0x2040000,0x2050000,0x2060000,0x2070000,0x2074000,0x2080000,0x2090000,0x2090800
def wi(a,*n):u.mem_write(a,struct.pack('<'+'I'*len(n),*n))
def wd(a):return struct.unpack('<I',u.mem_read(a,4))[0]
def fl(a):return struct.unpack('<f',u.mem_read(a,4))[0]
def wf(a,x):u.mem_write(a,struct.pack('<f',x))
reg=u.reg_write;rr=u.reg_read
def hook(u,a,size,_):
 s=rr(X.UC_X86_REG_ESP);this=rr(X.UC_X86_REG_ECX);val=0
 if a==0xaf08b1:n=0;val=source                         # RTTI source is a bomb
 elif a==0x417430:n=8;val=int(this in flag)
 elif a==0x6a8fa0:n=4;val=int(wd(s+4) in related)
 elif a==vcall:
  n=20;events.append([lookup[this],'damage',fl(s+4)]);assert wd(s+8)==0 and wd(s+12)==0 and wd(s+20)==30
 elif a==0x6add70:
  n=12;events.append([lookup[this],'confusion',wd(s+8)]);assert wd(s+12)==0
 else:n=4;events.append(['room','tint'])                # render endpoint
 reg(X.UC_X86_REG_EAX,val);reg(X.UC_X86_REG_ESP,s+4+n);reg(X.UC_X86_REG_EIP,wd(s))
for a in [0xaf08b1,0x417430,0x6a8fa0,vcall,0x6add70,0x9960b0]:u.hook_add(U.UC_HOOK_CODE,hook,begin=a,end=a)
wi(0xc71678,game);wi(game+0x18300,room);wi(room+0x125c,ents);wi(vt+0x20,vcall);wi(source+0x28,4)
specs=[(10,0,4,0,0,0,0),(10,0,4,0,0,0,0),(3,0,4,0,0,0,0),(20,0,0,0,0,0,0),(20,0,1,0,0,0,0),(20,0,4,1,0,0,0),(20,0,4,0,1,0,0),(20,0,4,0,0,1,0),(20,0,4,0,0,0,1),(0x322,0,4,0,0,1,0),(0x362,0,4,0,0,1,0),(0x105,0,4,0,0,0,0),(0x192,0,4,0,0,0,0),(0xed,2,4,0,0,0,0),(0xed,1,4,0,0,0,0),(0x392,0,4,0,0,0,0),(1000,0,4,0,0,0,0)]
rows=[]
for words,scale,skip in itertools.product([[0]*4,[1<<29,0,0,0],[0,1<<29,0,0],[1<<29,1<<13,0,8]],[.5,1,1.5,2],[False,True]):
 events=[];flag=set();related=set();lookup={};wi(room+0x1264,len(specs));wi(source+0x448,int(skip));wi(argv+0x10,*words);wi(argv+0x20,source);wf(argv+0x24,scale)
 for i,(typeId,variant,collision,hidden,removed,excluded,relation) in enumerate(specs):
  a=0x20a0000+0x500*i;lookup[a]=i;wi(ents+4*i,a);wi(a,vt);wi(a+0x28,typeId,variant);wi(a+0x188,collision);wi(a+0x3b0,hidden);u.mem_write(a+0x173,bytes([removed]));wf(a+0x380,50);wf(a+0x384,100);wf(a+0x33c,29.5*i);wf(a+0x340,100.0*i)
  if excluded:flag.add(a)
  if relation:related.add(a)
 reg(X.UC_X86_REG_ESP,stack);reg(X.UC_X86_REG_EBP,bp);reg(X.UC_X86_REG_EBX,argv);reg(X.UC_X86_REG_ECX,game)
 u.emu_start(0x7009e7,0x700e22,count=7000);assert rr(X.UC_X86_REG_EIP)==0x700e22
 rows.append(dict(words=words,scale=scale,skipSpecialHeal=skip,events=events,afterHP=[fl(a+0x380) for a in lookup]))
result=dict(exeSHA256=digest,window=['0x7009e7','0x700e22 (exclusive)'],targetFields=['type','variant','collisionClass','hidden3b0','removed173','flag0x10','relatedToSource'],specs=specs,rows=rows,limits='Prepared target list, hp=50/100 for each; virtual TakeDamage/AddConfusion only captured, not executed; RTTI, flag and relationship predicates prepared. No render or live original process.')
p=Path(__file__).parent/sys.argv[1]
with p.open('x',encoding='utf8') as f:json.dump(result,f,separators=(',',':'));f.write('\n')
print(len(rows),hashlib.sha256(p.read_bytes()).hexdigest(),rows[10]['events'])

