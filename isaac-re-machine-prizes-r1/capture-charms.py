"""Execute original chest/sack reward builder with prepared single-player inventory queries."""
import sys,json
from pathlib import Path
sys.dont_write_bytecode=True
sys.path.insert(0,str(Path(__file__).resolve().parents[1]/'isaac-re-sack-opening-10367'))
import run as r
m,u,X=r.m,r.u,r.X
ids=[45,44,34,41,36];held={};frames=[];variant=69
def hook(u,a,l,_):
 sp=u.reg_read(X.UC_X86_REG_ESP);rd=lambda i:m.r(sp+4*i)
 def ret(n,val):
  u.reg_write(X.UC_X86_REG_EAX,val);u.reg_write(X.UC_X86_REG_ESP,sp+4+4*n);u.reg_write(X.UC_X86_REG_EIP,rd(0))
 if a==0x6dae40:
  m.w(r.G+0x1baa8,r.C+0xea00);m.w(r.G+0x1baac,r.C+0xea04);m.w(r.C+0xea00,r.PLAYER);m.w(r.PLAYER+0x2c,0);m.w(r.SACK+0x2c,variant)
 elif a==0x771550:ret(2,int(held.get(rd(1),0)>0))
 elif a==0x9bea80:ret(1,held.get(rd(1),0))
 elif a==0x6db495:
  bp=u.reg_read(X.UC_X86_REG_EBP);frames.append([m.r(bp-0xec),*[u.mem_read(bp+i,1)[0] for i in [-0xdc,-0xb9,-0xda,-0xdb,-0xd9]]])
for a in (0x6dae40,0x771550,0x9bea80,0x6db495):u.hook_add(r.U.UC_HOOK_CODE,hook,begin=a,end=a)
def run(seed,sub,profile,commit):
 global held,frames
 held=profile;frames=[];v=r.run(sub,seed,'commit' if commit else 'preview')
 return [seed,sub,profile,commit,v['end'],v['requests'],frames]
def main():
 profiles=[{},*[{i:n} for i in ids for n in [1,2,3]],{22:1,34:1},{34:1,45:1},{i:2 for i in ids},{22:1,**{i:3 for i in ids}}]
 return {'rows':[run(s,sub,p,c) for s in (1,17,58,89,135,555,7319,0x80000001,0xffffffff) for sub in (1,2) for p in profiles for c in (False,True)]}
if __name__=='__main__':Path(sys.argv[1]).open('x',encoding='utf8').write(json.dumps(main(),separators=(',',':'))+'\n')
