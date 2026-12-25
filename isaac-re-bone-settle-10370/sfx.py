"""Observe original shell break sound call before the device boundary, with supplied scalar RNG returns."""
from settle import *
def bits(v):return struct.unpack('<I',struct.pack('<f',v))[0]
def f(v):return struct.unpack('<f',struct.pack('<I',v))[0]
def observe(u,a,n,data):
 if a==0x777333:u.reg_write(X.UC_X86_REG_XMM0,seed)
 else:
  sp=u.reg_read(X.UC_X86_REG_ESP)
  out.append([seed,u.reg_read(X.UC_X86_REG_XMM2)&0xffffffff,*[rd(sp+4*j) for j in range(4)]])
for a in [0x777333,0x77735c]:uc.hook_add(U.UC_HOOK_CODE,observe,begin=a,end=a)
out=[]
for hero in [0,1,2,3,6]:
 for v in [0,.03125,.25,.5,.75,.99999994]:
  seed=bits(v);prep([6,6,0,0,1,1],hero);r=hit(2,False);assert r[0]=='shell'
assert len(out)==30
with Path(sys.argv[1]).open('x') as fp:json.dump(out,fp,separators=(',',':'))
