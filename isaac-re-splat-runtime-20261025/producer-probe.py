"""Original emission geometry to Spawn boundary, and post-Spawn color/Update windows.
Owner HasCollectible predicates are explicit separate inputs, never fake helper returns.
"""
import importlib.util,json,hashlib,argparse,struct
from pathlib import Path
B=Path(__file__).resolve().parent
spec=importlib.util.spec_from_file_location('splat_chain',B/'probe.py');M=importlib.util.module_from_spec(spec);spec.loader.exec_module(M)
U,X,C,G=M.U,M.X,M.C,M.G
M.F.EXTRA.extend([0x67f010,0x67f070,0x665b00,0x41cb80,0xa10420,0x42d9b0,0x435a80,0x435ad0,0x4071f0])
class Harness(M.Harness):
 def __init__(self):
  self.producing=False;self.trace=[];super().__init__()
  lo,hi=0x66a0aa,0x66a339;raw=self.pe.bytes_at(lo,hi-lo);self.put(lo,raw);self.add_gore_code('tear-splat-producer',lo,hi,raw)
  self.put(0x66a339,b'\xcc')
 def hook(self,u,a,size,_):
  if self.producing:
   self.trace.append([hex(a),hex(u.reg_read(X.UC_X86_REG_ESP)),hex(u.reg_read(X.UC_X86_REG_EAX)),hex(u.reg_read(X.UC_X86_REG_ESI)),hex(u.reg_read(X.UC_X86_REG_EDI))]);self.trace=self.trace[-1200:]
   if a in [0x428b20,0x66a339,0x66a320] or a==0x7706e0 and self.ri(u.reg_read(X.UC_X86_REG_ESP)) in [0x66a264,0x66a29c]:
    self.done=True;self.phase=hex(a);u.emu_stop();return
  return super().hook(u,a,size,_)
 def run_window(self,entry):
  self.producing=self.goreActive=self.bindActive=True;self.bindReturn=0xffffffff;self.goreReturn=M.END
  self.previous=None;self.done=False;self.drawReturns=[];self.draws=[];self.phase=None
  self.u.emu_start(entry,0xffffffff,count=500000)
  self.producing=self.goreActive=False;assert self.done;return self.phase
 def setup(self,seed,variant):
  prior=self.prepare_world(seed,[0,0,0,.08,0,0,0,0,0,0,0],first_update=False)
  # Re-seed with original function to isolate the producer stream from preparation.
  ctx=self.u.context_save();sp=C.STACK+0x8000;self.pi(sp,M.END);self.u.reg_write(X.UC_X86_REG_ESP,sp);self.u.reg_write(X.UC_X86_REG_ECX,seed)
  self.producing=False;self.goreActive=True;self.goreReturn=M.END;self.done=False;self.previous=None;self.drawReturns=[];self.draws=[]
  self.u.emu_start(0x6eef20,0xffffffff,count=100000);assert self.done;self.goreActive=False;self.u.context_restore(ctx)
  self.tear=self.allocate(0x500);self.u.mem_write(self.tear,bytes(0x500));self.pi(self.tear+0x28,2);self.pi(self.tear+0x2c,variant)
  self.pf(self.tear+0x33c,30.25);self.pf(self.tear+0x340,-12.75)
  self.bp=C.STACK+0x18000;self.sp=C.STACK+0x10000;self.u.reg_write(X.UC_X86_REG_EBP,self.bp);self.u.reg_write(X.UC_X86_REG_ESP,self.sp);self.u.reg_write(X.UC_X86_REG_EDI,self.tear)
  self.pi(self.bp-0x8d8,self.tear+0x33c);self.pi(self.bp-0x874,self.tear)
  self.pf(self.bp-0x884,0);self.pf(self.bp-0x8c4,.3)
  return prior
 def geometry(self,seed,variant):
  self.setup(seed,variant);before=self.rng_snapshot();phase=self.run_window(0x66a0aa);sp=self.u.reg_read(X.UC_X86_REG_ESP);request=None
  if phase=='0x428b20':
   a=[self.ri(sp+4+4*i) for i in range(7)];request=dict(type=a[0],variant=a[1],position=[self.rf(a[2]),self.rf(a[2]+4)],velocity=[self.rf(a[3]),self.rf(a[3]+4)],parent=a[4],subtype=a[5],seed=a[6])
  return dict(input=dict(seed=seed,variant=variant,position=[30.25,-12.75]),phase=phase,count=self.si(self.bp-0x910) if phase=='0x428b20' or variant==0 else None,request=request,rngBefore=before,rngAfter=self.rng_snapshot(),draws=self.draws)
 def color(self,seed,variant,owner):
  self.currentCase=dict(seed=seed,variant=variant,owner=owner);self.setup(seed,variant);before=self.rng_snapshot();self.u.reg_write(X.UC_X86_REG_EAX,self.actor)
  self.pi(self.bp-0x8a4,0 if owner=='none' else self.tear+0x400)
  self.colorEntry=dict(actor=hex(self.actor),tear=hex(self.tear),bp=hex(self.bp),esp=hex(self.u.reg_read(X.UC_X86_REG_ESP)),ebp=hex(self.u.reg_read(X.UC_X86_REG_EBP)),eax=hex(self.u.reg_read(X.UC_X86_REG_EAX)));phase=self.run_window(0x66a1c9);boundaries=[]
  if phase=='0x7706e0':
   sp=self.u.reg_read(X.UC_X86_REG_ESP);boundaries.append(dict(address=phase,item=self.ri(sp+4),inputBoolean=owner=='310'))
   # Separate tested caller window after predicate return. Unknown callee is NOT run.
   self.u.reg_write(X.UC_X86_REG_ESP,sp+12);self.u.reg_write(X.UC_X86_REG_EAX,int(owner=='310'))
   phase=self.run_window(0x66a264)
   if phase=='0x7706e0':
    sp=self.u.reg_read(X.UC_X86_REG_ESP);boundaries.append(dict(address=phase,item=self.ri(sp+4),inputBoolean=owner=='6'))
    self.u.reg_write(X.UC_X86_REG_ESP,sp+12);self.u.reg_write(X.UC_X86_REG_EAX,int(owner=='6'));phase=self.run_window(0x66a29c)
  assert phase=='0x66a320',phase
  return dict(input=dict(seed=seed,variant=variant,owner=owner),predicateBoundaries=boundaries,state=self.snapshot(),rngBefore=before,rngAfter=self.rng_snapshot(),draws=self.draws)
def main():
 ap=argparse.ArgumentParser();ap.add_argument('--out',required=True);ap.add_argument('--quick',action='store_true');args=ap.parse_args();out=Path(args.out);assert out.resolve().is_relative_to(B) and not out.exists();h=Harness();rows=[]
 try:
  for seed in ([] if args.quick else [0,1,2,17,5489]):
   for variant in [0,9,16,27,33,34,38,40]:rows.append(dict(kind='geometry',**h.geometry(seed,variant)))
  for seed in ([0] if args.quick else [0,1,17,5489]):
   for variant in [0,27,33,34]:
    for owner in ['none','310','6','neither']:rows.append(dict(kind='color',**h.color(seed,variant,owner)))
 except Exception:
  (B/('failure-'+out.stem+'.json')).write_text(json.dumps(dict(case=getattr(h,'currentCase',None),entry=getattr(h,'colorEntry',None),trace=h.trace,completed=len(rows),pc=hex(h.u.reg_read(X.UC_X86_REG_EIP)),phase=getattr(h,"phase",None)),indent=2)+'\n',encoding='utf8');raise
 out.write_text(json.dumps(dict(scope=__doc__,peSha256=h.pe.sha,cases=rows,instructions=h.instructions,snippets=h.snippets,sourceSha256=hashlib.sha256(Path(__file__).read_bytes()).hexdigest()),indent=2)+'\n',encoding='utf8');print(json.dumps(dict(cases=len(rows),instructions=h.instructions)))
if __name__=='__main__':main()
