"""Pinned native x86 GetBombFlags ordinary/path contrasts; imports are read-only, no game process."""
import sys,struct,hashlib,json,itertools
from pathlib import Path
sys.dont_write_bytecode=True
sys.path.insert(0,r'F:\xuhuohua\isaac-re-analysis\python_deps')
import pefile,unicorn as U
from unicorn import x86_const as X
root=Path(__file__).resolve().parent
exe=Path(r'D:\Program Files (x86)\Steam\steamapps\common\The Binding of Isaac Rebirth\isaac-ng.exe')
identity=hashlib.sha256(exe.read_bytes()).hexdigest()
assert identity=='3bdfc8bae0dc7e334b76009d0ad45dfbb16ee5f00c06ffbc3a0094e34d44616b'
pe=pefile.PE(str(exe),fast_load=True);base=pe.OPTIONAL_HEADER.ImageBase;im=pe.get_memory_mapped_image()
u=U.Uc(U.UC_ARCH_X86,U.UC_MODE_32);u.mem_map(base,(len(im)+4095)&~4095);u.mem_write(base,im)
argo=0x2000000;pl=0x2010000;sp=0x2040000;out=0x2050000;stop=0x2050800
u.mem_map(argo,0x60000);reg=u.reg_write;rr=u.reg_read
def put(a,*n):u.mem_write(a,struct.pack('<'+'I'*len(n),*n))
def word(a):return struct.unpack('<I',u.mem_read(a,4))[0]
def endcall(n,val):
 s=rr(X.UC_X86_REG_ESP);ret=word(s);reg(X.UC_X86_REG_EAX,val);reg(X.UC_X86_REG_ESP,s+4+n);reg(X.UC_X86_REG_EIP,ret)
def callback(u,a,size,_):
 s=rr(X.UC_X86_REG_ESP)
 if a==0x7706e0:
  i=word(s+4);seen.add(i);endcall(8,int(i in items))
 elif a==0x7cb6e0:
  assert word(s+4)==71;endcall(4,0)
 elif a==0x6eef60:
  assert len(reads)<len(rolls);v=rolls[len(reads)];reads.append(v);endcall(0,v)
for a in (0x7706e0,0x7cb6e0,0x6eef60):u.hook_add(U.UC_HOOK_CODE,callback,begin=a,end=a)
def run(ids,rnd=(0,1,2,3,4,5,6,7),luck=0,mode=0):
 global items,seen,reads,rolls
 items=set(ids);seen=set();reads=[];rolls=rnd;reg(X.UC_X86_REG_ECX,pl);reg(X.UC_X86_REG_ESP,sp)
 put(sp,stop,out,mode);u.mem_write(pl+0x156c,struct.pack('<f',luck));put(out,0xbad,0xbad,0xbad,0xbad)
 u.emu_start(0x780560,stop,count=4000);assert rr(X.UC_X86_REG_EIP)==stop and rr(X.UC_X86_REG_ESP)==sp+12 and rr(X.UC_X86_REG_EAX)==out
 return dict(ids=list(ids),mode=mode,luck=luck,rolls=list(rnd[:len(reads)]),words=list(struct.unpack('<4I',u.mem_read(out,16))))
ids=[125,140,209,220,256,315,353,366,367,432,517,563,614,646,727]
fixed=[i for i in ids if i!=563];rows=[run([]),run([17]),run([106,420])]
assert set(ids)==seen
rows += [run(x) for n in [1,2] for x in itertools.combinations(fixed,n)]
rows += [run([i,i]) for i in fixed]+[run(fixed)]
for i in range(16):rows.append(run([563],(14,i,0,0,0,0)))
for luck in [-3,0,2,10,15]:
 for n in [0,1,2,3,4,5,8,14,15,0xffffffff]:rows.append(run([209,353,563,727],(n,0,2,4,6,8,10),luck))
for id in ids:
 for val in [0,5,19,49,99]:rows.append(run([id],(val,3,4,10,8,7,13,15),0,1))
capture=dict(exeSHA256=identity,entry='0x780560',caller='0x7812ff (mode 0), 0x7c19bf (mode 1)',cases=len(rows),rows=rows,limits='prepared ordinary player; mocked HasCollectible, trinket 71 absent, explicit RNG words. Player marker +0x1361 absent. No game process. Mode 1 as a negative control only.')
file=root/sys.argv[1]
with file.open('x',encoding='utf8') as h:json.dump(capture,h,separators=(',',':'));h.write('\n')
print(len(rows),hashlib.sha256(file.read_bytes()).hexdigest()); print({r['ids'][0]:r['words'] for r in rows if len(r['ids'])==1 and r['ids'][0] in fixed and r['mode']==0})

