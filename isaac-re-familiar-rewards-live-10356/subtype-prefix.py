"""Only the original two selector windows + RNG::RandomInt. Stops at common tail.
Not the incoming factory seed derivation, later mutations, collision, unlock model or game integration."""
from pathlib import Path
import sys,struct,json,hashlib,random
sys.dont_write_bytecode=True
sys.path.insert(0,'F:/xuhuohua/isaac-re-familiar-rewards-10355')
from inspect_native import p,b,base,A
import unicorn as U
from unicorn import x86_const as X
def capture():
 assert hashlib.sha256(p.read_bytes()).hexdigest()=='3bdfc8bae0dc7e334b76009d0ad45dfbb16ee5f00c06ffbc3a0094e34d44616b'
 u=U.Uc(U.UC_ARCH_X86,U.UC_MODE_32);u.mem_map(base,(len(b)+4095)&~4095);u.mem_write(base,b)
 obj=0x10100000;game=0x10200000;app=0x10300000;fp=0x10508000
 for a,k in [(obj,4096),(game,0x30000),(app,4096),(fp-0x8000,0x10000)]:u.mem_map(a,k)
 def w(a,n):u.mem_write(a,struct.pack('<I',n))
 def r(a):return struct.unpack('<I',bytes(u.mem_read(a,4)))[0]
 w(0xc7169c,app);w(0xc71678,game)
 rows=[];rgen=random.Random(0x6ddcd0);seeds=[rgen.randrange(1,2**32) for _ in range(1024)]
 for v,pc in [(20,0x6decac),(40,0x6defe9)]:
  for flags in (0,1,2):
   for k in [0x13c,0x13e,0x2b1,0x12e]:u.mem_write(app+k,bytes([int(flags==1)]))
   w(app+8,2 if flags==2 else 0);w(game+0x26630,1 if flags==2 else 0)
   for i,seed in enumerate(seeds):
    initial=i%8 if i<8 else 0;mode=7 if i%4==0 else 0;w(game+0x2663c,mode);w(obj,initial)
    # Run the original nonzero-variant selector preamble, keeping its own shifts and seed.
    w(fp+8,obj);w(obj+0x100,v);u.reg_write(X.UC_X86_REG_EBP,fp);u.reg_write(X.UC_X86_REG_EDX,obj+0x100);u.reg_write(X.UC_X86_REG_ECX,seed)
    u.emu_start(0x6ddcfd,0x6de6bf,count=128)
    assert u.reg_read(X.UC_X86_REG_EIP)==0x6de6bf and [r(fp-0x6c+j*4) for j in range(4)]==[seed,5,9,7]
    for reg,val in [(X.UC_X86_REG_EDI,obj),(X.UC_X86_REG_EBP,fp),(X.UC_X86_REG_ESP,fp-0x200)]:u.reg_write(reg,val)
    u.emu_start(pc,0x6df670,count=900);assert u.reg_read(X.UC_X86_REG_EIP)==0x6df670
    rows.append([v,flags,mode,initial,seed,r(obj),r(fp-0x6c)])
 return {'sha256':hashlib.sha256(p.read_bytes()).hexdigest(),'ranges':[[hex(a),hex(z),hashlib.sha256(b[a-base:z-base]).hexdigest()] for a,z in [(0x6ddcfd,0x6ddd37),(0x6decac,0x6dede9),(0x6defe9,0x6df091),(0x7e9020,0x7e9080)]],'originalPreamble':'0x6ddcfd..0x6ddd31 -> 0x6de6bf','observedRngShifts':[5,9,7],'rows':rows,'limits':__doc__}
if __name__=='__main__':
 o=Path(__file__).parent/sys.argv[1];assert not o.exists();d=capture();o.write_text(json.dumps(d,separators=(',',':'))+'\n',encoding='utf8');print(len(d['rows']),[(v,sorted({x[5] for x in d['rows'] if x[0]==v and x[3]==0})) for v in [20,40]])
