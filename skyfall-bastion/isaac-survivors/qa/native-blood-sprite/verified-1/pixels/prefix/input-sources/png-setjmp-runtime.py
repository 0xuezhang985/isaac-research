"""Run pinned x86 VCRUNTIME _setjmp3, not a fabricated zero-return adapter."""
def install(h,M,O):
 h.restore([0xaf08b7]);h.u.ctl_remove_cache(0xaf08b7,0xaf08bd)
 target=0x51016040;h.pi(0xb18744,target)
 previous=M.Harness.hook
 def hook(self,u,a,size,_):
  if self.pngActive and self.runtime.handles(a):
   self.runtime.instruction(a,size);return
  return previous(self,u,a,size,_)
 M.Harness.hook=hook
