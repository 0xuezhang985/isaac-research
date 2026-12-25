"""Prepared x86 family: original tick -> ID 65 consumer -> placement -> flag setter."""
import sys, json, struct, hashlib, xml.etree.ElementTree as ET
from pathlib import Path
sys.dont_write_bytecode=True
root=Path('F:/xuhuohua')
sys.path.insert(0,str(root/'isaac-re-pill-lifecycle-10362'))
from run_pool import Machine,U,X,POOL,PLAYER,STACK,HEAP,C,G,APP,STOP,p
EXE=Path('D:/Program Files (x86)/Steam/steamapps/common/The Binding of Isaac Rebirth/isaac-ng.exe')
SHA='3bdfc8bae0dc7e334b76009d0ad45dfbb16ee5f00c06ffbc3a0094e34d44616b'
assert hashlib.sha256(EXE.read_bytes()).hexdigest()==SHA
xml=root/'isaac-re-analysis/resource_work/all_assets_by_pack/repentance/resources-dlc3/items.xml'
cfg=ET.parse(xml).getroot().find("active[@id='65']");duration=int(cfg.get('cooldown'));assert duration==35
m=Machine();u=m.u;bp=STACK+0x30000;sp=STACK+0x23000;effects=PLAYER+0x1508;row=HEAP+0x5000;config=HEAP+0x5800;entry=HEAP+0x5900;vec=HEAP+0x6000;body=HEAP+0x8000
def reg(name,value):u.reg_write(getattr(X,'UC_X86_REG_'+name),value)
def putf(a,x):u.mem_write(a,struct.pack('<f',x))
def getf(a):return struct.unpack('<f',u.mem_read(a,4))[0]
def run(a,end):
 try:u.emu_start(a,end,count=180000)
 except Exception as e:raise RuntimeError((hex(a),hex(u.reg_read(X.UC_X86_REG_EIP)))) from e
 assert u.reg_read(X.UC_X86_REG_EIP)==end
def invoke(addr,this,*args):
 reg('ESP',sp);reg('ECX',this);m.w(sp,STOP)
 for i,v in enumerate(args):m.w(sp+4+i*4,v)
 run(addr,STOP)
def hook(u,a,n,_):
 global rng
 s=u.reg_read(X.UC_X86_REG_ESP);arg=lambda i:m.r(s+4*i);ecx=u.reg_read(X.UC_X86_REG_ECX)
 def ret(n,val=0):reg('EAX',val);reg('ESP',s+(n+1)*4);reg('EIP',arg(0))
 if a==0x407480:ret(0,POOL)
 elif a==0x6eef60:
  rng=(1664525*rng+1013904223)&0xffffffff;draws.append(rng);ret(0,rng)
 elif a==0x812f50:
  dest,ori=arg(1),arg(2);x,y=getf(ori),getf(ori+4);putf(dest,max(40,min(520,x)));putf(dest+4,max(120,min(360,y)));ret(5,dest)
 elif a==0x7f0800:ret(1,int(arg(1) in blocks))
 elif a==0x428b20:
  assert ecx==G
  ty,var,pos,velocity,owner,sub,seed=[arg(i) for i in range(1,8)]
  assert (ty,var,velocity,owner,sub)==(4,3,0xc7b640,PLAYER,0)
  k=len(events);addr=body+k*0x700;x,y=getf(pos),getf(pos+4);m.w(addr+0x28,ty);putf(addr+0x33c,x);putf(addr+0x340,y)
  m.w(vec+k*4,addr);m.w(POOL+0x1264,k+1);events.append(dict(frame=frame,remaining=m.r(row+8),xy=[x,y],seed=seed,words=None));ret(7,addr)
 elif a==0xaf08b1:ret(0,arg(1) if cast else 0)
 elif a==0x780560:
  assert ecx==PLAYER and arg(2)==0
  u.mem_write(arg(1),struct.pack('<4I',*mask));ret(2,arg(1))
 elif a==0x7ea1a0:ret(2)
 else:raise ValueError(hex(a))
for a in (0x407480,0x6eef60,0x812f50,0x7f0800,0x428b20,0xaf08b1,0x780560,0x7ea1a0):u.hook_add(U.UC_HOOK_CODE,hook,begin=a,end=a)
# Keep the performance-critical spatial search native, including Windows x86 sin/cos.
import pefile
crt=Path('C:/Windows/SysWOW64/ucrtbase.dll');dll=pefile.PE(str(crt));cb=0x50000000;dll.relocate_image(cb);u.mem_map(cb,dll.OPTIONAL_HEADER.SizeOfImage);u.mem_write(cb,dll.get_memory_mapped_image());m.w(0xb18820,cb+0x905d0);m.w(0xb18834,cb+0x93a60)
def sample(seed,adds,clear,badcast,blocked,flags):
 global rng,draws,events,frame,blocks,mask,cast
 rng=seed;draws=[];events=[];blocks=set(blocked);cast=not badcast;mask=flags
 u.mem_write(POOL,bytes(0x4000));u.mem_write(PLAYER,bytes(0x8000));u.mem_write(row,bytes(0x500));u.mem_write(body,bytes(0x16000));m.w(effects+4,row);m.w(effects+8,row);m.w(effects+12,row+0x100)
 m.w(config,3);m.w(config+4,65);m.w(config+0x78,duration);m.w(entry,config);m.w(entry+8,duration)
 m.w(POOL+12,13);m.w(POOL+16,7);m.w(POOL+0x125c,vec)
 for k,val in enumerate((40,120,520,360)):putf(POOL+0x14+k*4,val)
 for k,v in enumerate(blocked):m.w(POOL+0x76c+v*4,1200)
 for frame in range(1,115):
  for _ in range(adds.count(frame)):invoke(0x930220,effects,entry,0,1)
  if frame==clear:invoke(0x9306c0,effects,0)
  invoke(0x930820,effects)
  reg('EBP',bp);reg('ESP',sp);reg('ESI',effects);reg('EDI',PLAYER);reg('MXCSR',0x1f80);reg('EFLAGS',2)
  prev=len(events);run(0x7953c7,0x795473)
  if prev!=len(events):
   a=body+prev*0x700
   if u.mem_read(a+0x463,1)[0]:events[-1]['words']=list(struct.unpack('<4I',u.mem_read(a+0x438,16)))
 assert len(draws)==2*len(events)
 return dict(seed=seed,adds=adds,clear=clear,cast=cast,blocked=blocked,mask=flags,draws=draws,events=events)
def main():
 rows=[sample(seed,adds,clear,bad,blocked,mask) for seed in (1,0x80000000,0xffffffff) for adds,clear in [([],0),([1],0),([1,1],0),([1,3],0),([1,36],0),([1],4),([1],6),([1,2,3],41)] for bad,blocked,mask in [(False,[],[0,0,0,0]),(False,[23,34,42,45,53,67],[0x20000000,0x2000,0,0x40000000]),(True,[],[1,2,3,4])]]
 ans={'source':SHA,'wordSource':'prepared external global words; original placement, timeout and setter','xmlSha256':hashlib.sha256(xml.read_bytes()).hexdigest(),'crtSha256':hashlib.sha256(crt.read_bytes()).hexdigest(),'rows':rows}
 f=Path(sys.argv[1]);f.open('x',encoding='utf-8').write(json.dumps(ans,separators=(',',':'))+'\n');print(len(rows),sum(len(r['events']) for r in rows),hashlib.sha256(f.read_bytes()).hexdigest())
if __name__=='__main__':main()
