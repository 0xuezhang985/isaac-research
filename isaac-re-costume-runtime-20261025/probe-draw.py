"""Execute original RenderLayer and track dispatch; stop at drawing submission.
Prepared sprite/layer/cache pointers. Does not execute GPU, VFS or Player.Render.
"""
from pathlib import Path
import importlib.util,json,hashlib,itertools,sys
sys.dont_write_bytecode=True
R=Path(r'F:\xuhuohua\skyfall-bastion\isaac-survivors');O=Path(__file__).resolve().parent
s=importlib.util.spec_from_file_location('b',R/'scripts/verify-native-costume-animation.py');B=importlib.util.module_from_spec(s);s.loader.exec_module(B)
class Harness(B.Harness):
 def __init__(self):
  super().__init__();self.heap=B.HEAP;self.draw=[];self.track=None
  self.windows=[]
  for lo,hi in [(0x40a140,0x40a1af),(0x40a080,0x40a0c8)]:
   raw=self.pe.bytes_at(lo,hi-lo);self.put(lo,raw);self.windows.append(dict(start=hex(lo),endExclusive=hex(hi),sha256=hashlib.sha256(raw).hexdigest()))
   self.pc.update(i.address for i in B.Cs(B.CS_ARCH_X86,B.CS_MODE_32).disasm(raw,lo))
  self.put(0x409120,b'\xcc')
 def hook(self,u,a,size,_):
  sp=u.reg_read(B.X.UC_X86_REG_ESP)
  if a==B.END:self.done=True;u.emu_stop();return
  if a==0x40a080:self.track='base' if u.reg_read(B.X.UC_X86_REG_ECX)==self.sprite+0x30 else 'overlay'
  if a==0x409120:
   assert self.ri(sp+20)==self.sprite
   self.draw.append(dict(track=self.track,cache=self.ri(sp+8),layer=(u.reg_read(B.X.UC_X86_REG_ECX)-self.tracks[self.track])//16))
   self.ret();u.reg_write(B.X.UC_X86_REG_ESP,sp+24);return
  assert a in self.pc,hex(a);self.count+=1
 def run(self,loaded,overlayFirst,layer,base,overlay):
  self.heap=B.HEAP;self.draw=[];self.done=False;before=self.count
  self.sprite=self.alloc(0x130);self.u.mem_write(self.sprite,bytes(0x130));self.pb(self.sprite+0x109,loaded);self.pb(self.sprite+0x70,overlayFirst);self.pi(self.sprite+0x80,2);self.tracks={}
  for n,offset,present in [('base',0x30,base),('overlay',0x50,overlay)]:
   state=self.sprite+offset;animation=self.alloc(0x50);cache=self.alloc(8);tracks=self.alloc(32);self.tracks[n]=tracks
   self.u.mem_write(animation,bytes(0x50));self.pi(state,self.sprite);self.pi(state+4,animation if present else 0);self.pi(state+8,cache)
   self.pi(animation+0x38,0);self.pi(animation+0x3c,-1 if n=='overlay' else 1);self.pi(animation+0x18,tracks);self.pi(cache,2 if n=='base' else 3);self.pi(cache+4,1)
  sp=B.STACK+0x18000;self.pi(sp,B.END)
  for i,v in enumerate([layer,0x1111,0x2222,0x3333]):self.pi(sp+4+i*4,v)
  self.u.reg_write(B.X.UC_X86_REG_ESP,sp);self.u.reg_write(B.X.UC_X86_REG_ECX,self.sprite)
  snapshot=bytes(self.u.mem_read(B.HEAP,self.heap-B.HEAP));self.u.emu_start(0x40a140,B.END+1,count=1000)
  assert self.done and self.u.reg_read(B.X.UC_X86_REG_ESP)==sp+20
  assert bytes(self.u.mem_read(B.HEAP,self.heap-B.HEAP))==snapshot
  order=['overlay','base'] if overlayFirst else ['base','overlay']
  expected=[dict(track=n,cache=2 if n=='base' and layer==0 else 3 if n=='overlay' else 1,layer=layer) for n in order if loaded and 0<=layer<2 and (base if n=='base' else overlay and layer==0)]
  assert self.draw==expected,(self.draw,expected)
  return dict(input=dict(loaded=loaded,overlayFirst=overlayFirst,layer=layer,base=base,overlay=overlay),native=self.draw,instructions=self.count-before,stackRestored=True,preparedStateUnchanged=True)
h=Harness();cases=[h.run(*q) for q in itertools.product([False,True],[False,True],[-1,0,1,2],[False,True],[False,True])]
out=dict(binarySha256=hashlib.sha256((B.A/'native_target/isaac-ng.exe').read_bytes()).hexdigest(),windows=h.windows,boundary='0x409120 drawing submission; prepared sprite/cache pointers, no GPU',cases=cases,instructions=h.count)
target=O/(sys.argv[1] if len(sys.argv)>1 else 'draw-native.json');target.write_text(json.dumps(out,indent=2)+'\n',encoding='utf8');print(json.dumps(dict(cases=len(cases),instructions=h.count,sha256=hashlib.sha256(target.read_bytes()).hexdigest())))
