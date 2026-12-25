from pathlib import Path
import runpy,sys,json,random
sys.dont_write_bytecode=True
f=runpy.run_path(str(Path(__file__).with_name('capture-charms.py')))['run'];env=f.__globals__;env['variant']=50;r=env['r'];u,m,X=r.u,r.m,r.X
def hook(u,a,l,d):
 global result,finished
 sp=u.reg_read(X.UC_X86_REG_ESP)
 if a==0x49cbf0 and m.r(sp)==0x6dd100:
  t=u.reg_read(X.UC_X86_REG_ECX);v,w=r.words(t,2);result+=[m.r(sp+4),[r.words(k,2) for k in range(v,w,8)]]
 if a==0x6dd100:
  cat=u.reg_read(X.UC_X86_REG_EAX);result.append(cat)
  if cat not in [3,7]:finished=True;u.emu_stop()
 if a==0x6dd219:finished=True;u.emu_stop()
for a in (0x49cbf0,0x6dd100,0x6dd219):u.hook_add(r.U.UC_HOOK_CODE,hook,begin=a,end=a)
def case(s,p):
 global result,finished
 result=[];finished=False
 try:f(s,0,p,True)
 except AssertionError:
  if not finished:raise
 assert finished and len(result)==3
 return [s,p,*result,r.requests,env['frames']]
def main():
 ids=env['ids'];profiles=[{},*[{i:n} for i in ids for n in (1,2,3)],{22:1,34:1},{i:2 for i in ids},{22:1,**{i:3 for i in ids}}]
 return {'rows':[case(s,p) for s in list(range(1,70))+[random.Random(882+i).randrange(1,2**32) for i in range(96)]+[0x80000001,0xffffffff,2319919] for p in profiles]}
if __name__=='__main__':Path(sys.argv[1]).open('x',encoding='utf8').write(json.dumps(main(),separators=(',',':'))+'\n')
