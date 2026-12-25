"""Paired producer/Init/setter/blast windows. Use original code, explicit seam register for player lookup."""
import sys,importlib.util,struct,json,itertools,hashlib
from pathlib import Path
sys.dont_write_bytecode=True
s=Path('F:/xuhuohua/isaac-re-bomb-rewards-10359/capture.py');spec=importlib.util.spec_from_file_location('reward',s);o=importlib.util.module_from_spec(spec);spec.loader.exec_module(o)
u,rd,r,w,run,sp,bp,obj=o.u,o.rd,o.r,o.w,o.run,o.sp,o.bp,o.obj;owner=obj+0x2000;cfg=obj+0x3400;seam=[];remote=False;temp=False
def hook(u,addr,sz,_):
 a=o.reg('ESP');arg=lambda n:r(a+4*n)
 if addr==0x4cdcf0:assert o.reg('ECX')==owner and arg(1)==obj+0x3c8;seam.append('register');o.ret(1)
 elif addr==0x40bd50:assert o.reg('ECX')==obj+0x48 and arg(1)==cfg+0x74 and arg(2)==1;seam.append('resource');o.ret(2)
 elif addr==0x7706e0:assert o.reg('ECX')==owner and (arg(1),arg(2))==(137,0);seam.append('holds137');o.ret(2,int(remote))
 elif addr==0x9305f0:assert o.reg('ECX')==owner+0x1508 and arg(1)==137;seam.append('effect137');o.ret(1,int(temp))
 elif addr==0x6a52da:u.emu_stop()
for a in [0x4cdcf0,0x40bd50,0x7706e0,0x9305f0,0x6a52da]:u.hook_add(o.U.UC_HOOK_CODE,hook,begin=a,end=a)
def window(a,b,**kw):
 for name,val in kw.items():u.reg_write(getattr(o.X,'UC_X86_REG_'+name),val)
 u.emu_start(a,b,count=30000);assert o.reg('EIP') in (b,0x6a52da)
def sample(seed,ownerType,mask,has,eff,mark,config):
 global remote,temp
 remote=has;temp=eff;o.clear();seam.clear();ptr=owner if ownerType else 0;w(owner+0x28,ownerType,7);w(obj+0x330,cfg if config else 0);window(0x6fe58b,0x6fe5d4,ESP=sp,EBP=bp,EBX=obj,EDI=ptr)
 hdr=[*rd(obj+0x34,2),r(obj+0x3c8)==ptr];assert hdr==[ownerType,7 if ptr else 0,True]
 w(sp,0,4,3,0,seed);run(0x6a93a0,0x6a93e6,ECX=obj);run(0x6a207a,0x6a24a6)
 initial=[r(obj+0x410),r(obj+0x3dc),o.floats(obj+0x418,1)[0],o.floats(obj+0x44c,1)[0],list(rd(obj+0x438,4)),u.mem_read(obj+0x463,1)[0]]
 anim=o.events.copy();o.events.clear();
 # ret 16; use a mapped return target instead of guessing the last instruction address
 w(sp,o.output,*mask);window(0x6a6910,o.output,ESP=sp,ECX=obj)
 assert list(rd(obj+0x438,4))==mask and u.mem_read(obj+0x463,1)[0]==1
 w(obj+0x410,0);u.mem_write(obj+0x448,bytes([mark]));pl=owner if ownerType==1 else 0;w(bp-0xa0,pl)
 window(0x6a43fb if pl else 0x6a440c,0x6a44fe,EDI=obj,ESI=obj+0x438,EBP=bp,ESP=sp)
 blast=o.events.copy();blocked=o.reg('EIP')==0x6a52da
 assert blocked==bool(ownerType==1 and has and not eff and not mark)
 if not blocked:
  assert blast==[['blast',100.,mask,1.,[1,4 if mark else 0x40000004,0,0]]],blast
 return dict(seed=seed,ownerType=ownerType,mask=mask,remote=[has,eff],mark=mark,config=config,source=hdr,initial=initial,anim=anim,blast=blast,blocked=blocked,seams=seam.copy())
if __name__=='__main__':
 masks=[[0,0,0,0],[0x30000000,0,0,0],[0,0x2000,0x100,0x40000000],[0x80400011,8,0,0x80000000]]
 rows=[sample(*v) for v in itertools.product([1,2,842,0x80000000,0xffffffff],[0,1,10],masks,[0,1],[0,1],[0,1],[0,1])]
 f=Path(sys.argv[1]);f.open('x',encoding='utf8').write(json.dumps(rows,separators=(',',':'))+'\n');print('rows, suppressed, sha256',len(rows),sum(r['blocked'] for r in rows),hashlib.sha256(f.read_bytes()).hexdigest())
