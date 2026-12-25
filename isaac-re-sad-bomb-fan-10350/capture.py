"""Execute the Sad Bombs dispatch including loops/post-writes; replace the world/factories, not the selector."""
import hashlib, itertools, json, math, struct, sys
from pathlib import Path
sys.dont_write_bytecode = True
sys.path.insert(0, 'F:/xuhuohua/isaac-re-analysis/python_deps')
import pefile, unicorn as U
from unicorn import x86_const as X
root = Path(__file__).resolve().parent
exe = Path('F:/xuhuohua/isaac-re-analysis/native_target/isaac-ng.exe')
sha = hashlib.sha256(exe.read_bytes()).hexdigest()
assert sha == '3bdfc8bae0dc7e334b76009d0ad45dfbb16ee5f00c06ffbc3a0094e34d44616b'
pe=pefile.PE(str(exe),fast_load=True); image=pe.get_memory_mapped_image()
u=U.Uc(U.UC_ARCH_X86,U.UC_MODE_32);u.mem_map(0x400000,(len(image)+4095)&~4095);u.mem_write(0x400000,image)
base=0x2000000;u.mem_map(base,0x40000)
stack,bp,args,bomb,owner,inter,pos,vt,child,damage,update,color=(
    base+i for i in (0x4000,0x8000,0x9000,0xa000,0xb000,0xe000,0xf000,0xf100,0x10000,0x17000,0x17010,0x17020))
reg,rr=u.reg_write,u.reg_read
def wi(a,*v):u.mem_write(a,struct.pack('<'+'I'*len(v),*v))
def wd(a):return struct.unpack('<I',u.mem_read(a,4))[0]
def wf(a,v):u.mem_write(a,struct.pack('<f',v))
def fl(a):return struct.unpack('<f',u.mem_read(a,4))[0]
def pair(a):return [fl(a),fl(a+4)]
def ret(n,val=None):
 s=rr(X.UC_X86_REG_ESP)
 if val is not None:reg(X.UC_X86_REG_EAX,val)
 reg(X.UC_X86_REG_ESP,s+4+n);reg(X.UC_X86_REG_EIP,wd(s))
def farg(register,fmt):
 return struct.unpack(fmt,int(rr(register)).to_bytes(16,'little')[:struct.calcsize(fmt)])[0]
def fout(register,fmt,val):reg(register,int.from_bytes(struct.pack(fmt,val),'little'))
def hook(u,a,size,_):
 s=rr(X.UC_X86_REG_ESP);this=rr(X.UC_X86_REG_ECX)
 if a==0xaf08b1:return ret(0,bomb if source else 0)
 if a==0x7706e0:
  assert this==owner and wd(s+8)==0;item=wd(s+4);queries.append(item);return ret(8,int(item in held))
 if a==0x6eef60:
  x=(seed+len(draws)*0x9e3779b9)&0xffffffff;draws.append(x);return ret(0,x)
 if a in (0xaf08e7,0xaf0905):
  # Only these two imported CRT math endpoints are supplied. Original float/double conversions run.
  fn=math.cos if a==0xaf08e7 else math.sin;fout(X.UC_X86_REG_XMM0,'<d',fn(farg(X.UC_X86_REG_XMM0,'<d')));return ret(0)
 if a==0x499d20:
  fout(X.UC_X86_REG_XMM0,'<f',math.fmod(farg(X.UC_X86_REG_XMM0,'<f'),farg(X.UC_X86_REG_XMM1,'<f')));return ret(0)
 if a in (0x428b20,0x790af0,0x7aded0,0x7aab70,0x9f5f40):
  i=len(events); obj=child+0x600*i;u.mem_write(obj,bytes(0x500));wi(obj,vt);wf(obj+0x388,base_damage);wf(obj+0x420,base_scale)
  row={'factory':hex(a)};events.append(row)
  if a==0x428b20:
   row.update(type=wd(s+4),dir=pair(wd(s+16)),factoryPos=pair(wd(s+12)),spawnSeed=wd(s+28));n=28
  elif a==0x790af0:
   assert this==owner and wd(s+16)==7 and wd(s+20)==0 and fl(s+24)==1
   row.update(dir=pair(s+8),factoryPos=pair(wd(s+4)));n=24
  elif a==0x7aab70:
   assert this==owner and wd(s+8)==0xffffffff and [wd(s+16),wd(s+20),wd(s+24),fl(s+28)]==[1,1,0,1]
   row.update(dir=pair(wd(s+12)),factoryPos=pair(wd(s+4)));n=28
  elif a==0x9f5f40:
   assert this==owner and wd(s+12)==0
   row.update(dir=pair(wd(s+4)),factoryPos=pair(rr(X.UC_X86_REG_EDX)));n=0
  else:
   assert this==owner and wd(s+4)==owner
   n=20
  return ret(n,obj)
 row=events[-1];obj=child+0x600*(len(events)-1)
 if a==damage:
  assert this==obj;row['damageRequest']=fl(s+4);return ret(4)
 if a==color:
  assert this==obj and u.mem_read(wd(s+4),44)==u.mem_read(owner+0x14c4,44)
  row['ownerColor']=True;return ret(20)
 if a==update:
  assert this==obj;row['updated']=True;return ret(0)
 if a==0x4cdcf0:
  assert this==owner and wd(wd(s+4))==owner;return ret(4)
 if a==0x961320:
  assert this==obj and wd(s+12)==owner;row.update(dir=pair(s+4),angle=fl(obj+0x438));return ret(12)
 if a==0x677780:
  assert this==obj;row['tearScale']=[fl(obj+0x420),fl(obj+0x424)];return ret(0)
 raise AssertionError(hex(a))
for a in [0xaf08b1,0x7706e0,0x6eef60,0xaf08e7,0xaf0905,0x499d20,0x428b20,0x790af0,0x7aded0,0x7aab70,0x9f5f40,damage,color,update,0x4cdcf0,0x961320,0x677780]:
 u.hook_add(U.UC_HOOK_CODE,hook,begin=a,end=a)
wi(vt+0x40,damage);wi(vt+0x3c,color);wi(vt+0xc,update);wf(pos,64.5);wf(pos+4,87.25)
wi(inter+0x3c8,owner);u.mem_write(owner+0x14c4,bytes(range(1,45)));wf(owner+0x33c,230);wf(owner+0x340,140)
rows=[]
def run(src,items,markers,word,roll,speed,gain,dmg,scale):
 global source,held,seed,events,queries,draws,base_damage,base_scale
 source=src!='none';held=items;seed=roll;base_damage=dmg;base_scale=scale
 events=[];queries=[];draws=[]; wi(args+0x10,*word);wf(args+0x24,gain);b=bomb if source else 0
 wi(bomb+0x34,{'minHostile':10,'maxHostile':999,'belowHostile':9,'aboveHostile':1000}.get(src,1));wi(bomb+0x28,4)
 wi(bomb+0x3c8,0 if src=='orphan' else inter if src=='chain' else owner)
 wi(owner+0x28,3 if src=='nonplayer' else 1);wf(owner+0x1464,speed);u.mem_write(owner+0x13f2,bytes(8))
 for i in markers:u.mem_write(owner+i,bytes([1]))
 wi(bp-0x88,pos);wi(bp-0x98,b);reg(X.UC_X86_REG_EBP,bp);reg(X.UC_X86_REG_ESP,stack);reg(X.UC_X86_REG_EBX,args);reg(X.UC_X86_REG_EDI,b)
 u.emu_start(0x700e22,0x7015ea,count=11000)
 assert rr(X.UC_X86_REG_EIP)==0x7015ea and rr(X.UC_X86_REG_ESP)==stack
 for i,row in enumerate(events):
  obj=child+0x600*i
  if 'damageRequest' in row:
   row['postPos']=pair(obj+(0x334 if row['factory'] in ('0x790af0','0x428b20') else 0x33c))
  if row['factory'] in ['0x7aab70','0x9f5f40']:row['flag4e4']=u.mem_read(obj+0x4e4,1)[0]
  if row['factory']=='0x7aab70':row['postOffset']=pair(obj+0x34c)
 rows.append(dict(source=src,held=items,markers=markers,words=word,seed=seed,shotSpeed=speed,bombScale=gain,baseDamage=dmg,baseTearScale=scale,queries=queries,draws=len(draws),events=events))
on=[1<<28,0,0,0]
states=[([],[]),([3,2,209],[]),([68],[]),([395],[]),([114],[]),([118],[]),([68,114,118],[]),([68,114],[]),([68,395],[]),([],[0x13f2]),([],[0x13f3]),([],[0x13f4]),([],[0x13f9]),([114],[0x13f2]),([395],[0x13f4])]
for items,markers in states:
 for seed,speed,gain,dmg,scale in [(0,1,1,3.5,1),(0x40000000,1.3,1.5,7,.5),(0x98765432,.7,2,12,0),(0xffffffff,2,.5,26,0.003)]:
  for src in ['direct','chain']:run(src,items,markers,on,seed,speed,gain,dmg,scale)
for src,word in itertools.product(['direct','none','orphan','nonplayer','minHostile','maxHostile','belowHostile','aboveHostile'],[on,[0,0,0,0],[0,1<<28,0,0],[1<<29,0,0,0],[(1<<29)|(1<<28),0,0,0]]):
 run(src,[118],[],word,0x81234567,1.7,1.5,7.5,.8)
data=dict(exeSHA256=sha,window=['0x700e22','0x7015ea exclusive'],rows=rows,limits='Original dispatch/loops/field writes. Prepared spawner, owner, inventory, RNG, trig and math, factories, fresh children and virtual endpoints. No whole-game/frame/FX equivalence.')
dest=root/sys.argv[1]
with dest.open('x',encoding='utf-8',newline='\n') as f:json.dump(data,f,separators=(',',':'));f.write('\n')
print(len(rows),sum(len(r['events']) for r in rows),hashlib.sha256(dest.read_bytes()).hexdigest())
