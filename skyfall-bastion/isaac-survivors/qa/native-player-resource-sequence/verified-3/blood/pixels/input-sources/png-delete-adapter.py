"""Read-only probe patch: records an explicit GL device command, no GPU execution."""
def install(h,M,O):
 import json,struct
 h.restore([0xa69a30,0xa12ad0])
 symbols=[json.loads(x) for x in (M.A/'native_full/symbols.jsonl').read_text('utf8').splitlines()]
 slot=int(next(x['address'] for x in symbols if x['name']=='epoxy_glDeleteTextures'),16)
 target=0x34000000;h.put(target,b'\xcc');h.put(slot,struct.pack('<I',target))
 previous=M.Harness.hook
 def hook(self,u,a,size,_):
  if self.pngActive and a==target:
   sp=u.reg_read(M.X.UC_X86_REG_ESP);count,ptr=self.ri(sp+4),self.ri(sp+8)
   assert count==1 and self.ri(ptr)==0xffffffff
   self.pngTrace.append(dict(api='glDeleteTextures',count=count,textures=[self.ri(ptr)],returnAddress=hex(self.ri(sp)),adapter='recorded device command only; no GPU execution'))
   self.ret(0,8);self.previous=None;return
  return previous(self,u,a,size,_)
 M.Harness.hook=hook
