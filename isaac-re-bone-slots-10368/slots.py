"""Private bone/soul/red slot matrix. One fixed installed PE, no process launch or save.
Reuse only the initializer prefix (prior historical fixture writer is never executed).
"""
from pathlib import Path
import sys,json,random,hashlib,itertools,struct
sys.dont_write_bytecode=True
HERE=Path(__file__).resolve().parent
ROOT=Path('F:/xuhuohua/skyfall-bastion/isaac-survivors')
ORIG=Path('D:/Program Files (x86)/Steam/steamapps/common/The Binding of Isaac Rebirth/isaac-ng.exe')
SHA='3bdfc8bae0dc7e334b76009d0ad45dfbb16ee5f00c06ffbc3a0094e34d44616b'
assert hashlib.sha256(ORIG.read_bytes()).hexdigest()==SHA
src=ROOT/'scripts/verify-native-health.py'
pre=src.read_text('utf8').split('rows=[]')[0]
assert pre.count("PE(ANALYSIS/'native_target/isaac-ng.exe')")==1
pre=pre.replace("PE(ANALYSIS/'native_target/isaac-ng.exe')","PE(ORIG)").replace('for name,(a,b) in CODE.items():',"""CODE.update(bone=(0x7ca840,0x7caa00),can=(0x7caa00,0x7caa8c),isBone=(0x7caaa0,0x7caacc))
for name,(a,b) in CODE.items():""")
env={'__file__':str(src),'ORIG':ORIG};exec(compile(pre,str(src),'exec'),env)
uc,X,P,G,S,Z=map(env.get,['uc','X','PLAYER','GLOBAL','STACK','STOP']);wi=env['wi'];rd=env['i32']
fields=(0x1340,0x1344,0x134c,0x1350,0x1d88,0x1d8c)
def prep(values,hero):
 uc.mem_write(P,bytes(0x4000));uc.mem_write(G,bytes(0x28000));wi(P+0x13c0,hero)
 for off,v in zip(fields,values):wi(P+off,v)
def call(op,delta):
 sp=S+0x5000;uc.mem_write(sp-0x1000,bytes(0x1100));wi(sp,Z);wi(sp+4,delta);wi(sp+8,0)
 for reg in ['EAX','EBX','EDX','ESI','EDI','EBP']:uc.reg_write(getattr(X,'UC_X86_REG_'+reg),0)
 uc.reg_write(X.UC_X86_REG_ESP,sp);uc.reg_write(X.UC_X86_REG_ECX,P);uc.reg_write(X.UC_X86_REG_EFLAGS,2)
 try:uc.emu_start(env['CODE'][op][0],Z,count=20000)
 except Exception as e:raise RuntimeError((op,delta,hex(uc.reg_read(X.UC_X86_REG_EIP)),[rd(P+o) for o in fields])) from e
 assert uc.reg_read(X.UC_X86_REG_EIP)==Z
 return (uc.reg_read(X.UC_X86_REG_EAX)&255) if op in ('can','isBone') else [rd(P+o) for o in fields]
def matrix():
 rng=random.Random(6933);rows=[]
 for _ in range(240):
  maxr=rng.choice([0,2,4,6,12,18,20,22,24]);bone=rng.randrange(1+(24-maxr)//2);soul=rng.randrange(1+24-maxr-bone*2)
  slots=(soul+1)//2+bone;bm=sum(1<<j for j in rng.sample(range(slots),bone));black=rng.randrange(1<<((soul+1)//2));red=rng.randrange(1+maxr+2*bone)
  h=[maxr,red,soul,black,bone,bm];hero=rng.choice([0,1,2,3,6])
  for op,d in [('can',0),('bone',1),('bone',2),('bone',-1),('bone',-3),('soul',2),('soul',-2),('black',2),('max',2),('max',-2),('red',2),('red',-1),('isBone',rng.randrange(12)),('effectiveMax',0)]:
   prep(h,hero);v=call(op,d)
   if op=='effectiveMax':v=uc.reg_read(X.UC_X86_REG_EAX)
   rows.append([h,hero,op,d,v])
 return rows
if __name__=='__main__':
 rows=matrix();out=Path(sys.argv[1]);assert not out.exists()
 with out.open('x') as f:json.dump({'pe':SHA,'fields':fields,'rows':rows,'calls':env['counts']},f,separators=(',',':'))
 print(len(rows),env['executed'])
