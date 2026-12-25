"""Sad-bomb laser: real timeout selection -> actual laser factory, then repeated native update slices."""
from pathlib import Path
import hashlib,struct,json,sys,itertools
sys.dont_write_bytecode=True
root=Path(__file__).resolve().parent;project=Path('F:/xuhuohua/skyfall-bastion/isaac-survivors')
sys.path.insert(0,'F:/xuhuohua/isaac-re-analysis/python_deps')
import pefile,unicorn as U
from unicorn import x86_const as X
exe=Path('F:/xuhuohua/isaac-re-analysis/native_target/isaac-ng.exe')
sha=hashlib.sha256(exe.read_bytes()).hexdigest();assert sha=='3bdfc8bae0dc7e334b76009d0ad45dfbb16ee5f00c06ffbc3a0094e34d44616b'
pe=pefile.PE(str(exe),fast_load=True);img=pe.get_memory_mapped_image()
u=U.Uc(U.UC_ARCH_X86,U.UC_MODE_32);u.mem_map(0x400000,(len(img)+4095)&~4095);u.mem_write(0x400000,img);u.mem_map(0x2000000,0x10000)
stack,bp,player,child,pos=0x2004000,0x2008000,0x2001000,0x200a000,0x200d000
def wi(a,x):u.mem_write(a,struct.pack('<I',x))
def wf(a,x):u.mem_write(a,struct.pack('<f',x))
def rd(a):return struct.unpack('<I',u.mem_read(a,4))[0]
def fl(a):return struct.unpack('<f',u.mem_read(a,4))[0]
def hook(u,a,size,_):
 s=u.reg_read(X.UC_X86_REG_ESP)
 if a==0x6fe410:
  assert rd(s+4)==7 and rd(s+8)==variant and rd(s+12)==pos and rd(s+28)==0x1234
  wf(child+0x33c,fl(pos));wf(child+0x340,fl(pos+4));n,val=32,child
 elif a==0x6eef60:n,val=0,0x1234
 elif a==0x7706e0:assert rd(s+4)==118;n,val=8,int(held)
 else:assert a==0x4cdcf0 and rd(rd(s+4))==player;n,val=4,0
 u.reg_write(X.UC_X86_REG_EIP,rd(s));u.reg_write(X.UC_X86_REG_ESP,s+4+n);u.reg_write(X.UC_X86_REG_EAX,val)
for a in (0x6fe410,0x6eef60,0x7706e0,0x4cdcf0):u.hook_add(U.UC_HOOK_CODE,hook,begin=a,end=a)
def factory(flags,v,h,parent):
 global variant,held
 variant,held=v,h;u.mem_write(child,bytes(0x600));wi(bp-0xa4,flags);wi(bp-0xa8,v);wi(bp-0xb0,pos);wf(bp-0xc8,38.5);wf(bp-0xbc,0);wf(bp-0xb8,-8)
 wf(pos,200);wf(pos+4,144);wf(player+0x33c,195);wf(player+0x340,130)
 for reg,value in [(X.UC_X86_REG_EDI,player if parent else 0),(X.UC_X86_REG_ESI,player if parent else 0),(X.UC_X86_REG_EBP,bp),(X.UC_X86_REG_ESP,stack)]:u.reg_write(reg,value)
 u.emu_start(0x9f6340,0x9f639b,count=700);assert u.reg_read(X.UC_X86_REG_EIP)==0x9f639b and u.reg_read(X.UC_X86_REG_EAX)==child
 return dict(flags=flags,variant=v,held=h,parent=parent,timeout=rd(child+0x458),angle=fl(child+0x41c),offset=[fl(child+0x410),fl(child+0x414)],parentLinked=bool(rd(child+0x3bc)))
def old_harness():
 # Reuse its unchanged whitelisted instruction runner (only stop before its fixed scenario driver).
 p=project/'scripts/verify-native-laser-timing.py';assert hashlib.sha256(p.read_bytes()).hexdigest()=='a72ad7352f88c7fe8158a6b68ef1d14fe22f5865068a75c15f9eea213ac611a9'
 src=p.read_text('utf8').split('    cases=[]\n')[0]+'    return run\n';ns={'__name__':'read_only_laser','__file__':str(p)}
 exec(compile(src,str(p),'exec'),ns);argv=sys.argv;sys.argv=[str(p)]
 try:return ns['main'](),ns
 finally:sys.argv=argv
run,ns=old_harness();factories=[factory(*s) for s in itertools.product([0,0x200,0x280],[1,9,11,14],[False,True],[False,True])]
tracks=[]
for v,anchored,step in itertools.product([1,9,11,14],[True,False],[.5,1,2]):
 f=factory(0,v,True,True);q=ns['base']();q.update(variant=v,spawnerType=1,x=64.,y=80.,parent=ns['parent'](1),disableFollowParent=anchored,timeout=f['timeout'],offsetX=f['offset'][0],offsetY=f['offset'][1])
 frames=[]
 for n in range(32):
  q['firstUpdate']=n==0;q['previous']=max(0,n-1)*step;q['current']=n*step;q['parent']['x']=200.+3*n;q['parent']['y']=144.-2*n
  def native(mode):return run(mode,q,'bomb child')['native']
  g=native('gate');q.update(native('follow'));s=native('shrink');q.update({k:s[k] for k in ('timeout','scaleX','scaleY','flag173')})
  removed=any(e['kind']=='remove' for e in s['effects'])
  if not removed:
   z=native('expiry');q.update({k:z[k] for k in ('timeout','shrink','flag173')})
  frames.append([q['x'],q['y'],g['damageDue'],q['timeout'],q['shrink'],q['scaleX'],removed])
  if removed:break
 tracks.append(dict(variant=v,anchored=anchored,step=step,frames=frames))
out=root/sys.argv[1]
with out.open('x',encoding='utf8',newline='\n') as f:json.dump(dict(exeSHA256=sha,factories=factories,tracks=tracks,limits='Prepared ordinary/player Laser factories; supplied world spawn, RNG, inventory predicate, new entity, reference-list endpoints, outer clock and nonblocked scene. Each visit invokes original gate/follow/shrink/expiry slices; not a full Laser.Update, hit acceptance, or true host clock replay.'),f,separators=(',',':'));f.write('\n')
print(len(factories),len(tracks),sum(len(t['frames']) for t in tracks),hashlib.sha256(out.read_bytes()).hexdigest())
