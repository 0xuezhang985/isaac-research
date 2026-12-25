from pathlib import Path
p=Path(__file__).parent/'special.py';s=p.read_text()
s=s.replace('201,231,232,234,470','201,231,232,233,234,268,470')
s=s.replace("if a in (0x7b2200", """if a==0x9586f0:
    k=self.string(arg(2));assert k in ('#LUCKY_PENNY_DESCRIPTION','#LUCKY_PENNY_NAME') and arg(1)==C.APP+0x4a920;self.ob.append(['lookup',k]);self.ret(arg(2),8);return
   if a==0x9a3410:
    self.ob.append(['display',self.string(arg(2)),self.string(arg(3))]);self.ret(0,12);return
   if a==0x7abe20:
    self.ob.append(['pose',self.string(arg(1))])
   if a==0x40a380 and self.child and reg('ECX')==self.child+0x48:
    assert self.string(arg(1))=='Reappear' and arg(2)==0;self.ob.append(['child-post',self.ri(self.child+0x59c),'Reappear',0]);self.ret(1,8);return
   if a in (0x7b2200""")
s=s.replace("self.stop='nested-factory-request';self.boundary={'caller':hex(arg(0))};self.done=True;u.emu_stop();return","assert arg(0)==0x6ed1d9;self.child=self.allocate(0x700);self.ret(self.child,28);return")
s=s.replace("  if self.watch and a==0xc71674", """  if self.watch and self.child and a==self.child+0x59c and size==4 and u.reg_read(X.UC_X86_REG_EIP)==0x6ed1e2:return
  if self.watch and a==0xc71674""")
s=s.replace('def setup(self,sub,seed,count=0,money=0,luck=0):','def setup(self,sub,seed,count=0,money=0,luck=0,xy=(200,200),nested=False):')
s=s.replace("self.watch=False;self.traceOn=True","self.child=0;self.nested=nested;self.watch=False;self.traceOn=True")
s=s.replace("dict(variant=20,subtype=sub,seed=seed);self.setup_contact(self.q);","dict(variant=20,subtype=sub,seed=seed,x=xy[0],y=xy[1]);self.init=self.setup_contact(self.q);")
s=s.replace("  if self.watch:\n   sp=", """  if not self.watch and getattr(self,'nested',False) and a==0x6fe410:self.pi(0xc71674,1)
  if self.watch:
   sp=""")
s=s.replace("  self.stage='damage';","  self.stage='damage';")
s=s.replace("visible=bool(self.u.mem_read(PICK+0x172,1)[0]))","visible=bool(self.u.mem_read(PICK+0x172,1)[0]),coll=self.ri(PICK+0x188),wait=self.ri(PICK+0x544))")
s=s.replace(" def contact1(self):",""" def reappear(self):
  self.stage='child-presentation';self.done=False;self.stop=None;self.registers(0x40a380,0);self.u.reg_write(X.UC_X86_REG_ECX,PICK+0x48);self.pi(self.sp+4,0xb67a54);self.pi(self.sp+8,0)
  self.u.emu_start(0x40a380,P.END+1,count=50000);assert self.done and self.stop=='returned'
 def contact1(self):""")
p.write_text(s,encoding='utf8')

