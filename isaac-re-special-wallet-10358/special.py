"""Local prepared original CPU replay; original inputs and predecessor workspaces are read-only."""
from pathlib import Path
import xml.etree.ElementTree as ET
import importlib.util,sys,json,struct,hashlib,inspect,textwrap,math
sys.dont_write_bytecode=True
N=Path(__file__).resolve().parent;O=Path('F:/xuhuohua/isaac-re-pickup-consumers-10357')
spec=importlib.util.spec_from_file_location('wallet_prev',O/'joined.py');J=importlib.util.module_from_spec(spec);spec.loader.exec_module(J)
K,V,I,C,P,X=J.K,J.V,J.I,J.C,J.P,J.X;PICK=K.PICK
for module in (J,K,V,I,K.H,K.N,K.D,P,K.T,C):module.O=N
J.B=K.B=V.B=I.B=K.H.B=N
sound=inspect.getsource(K.Harness.setup_audio).replace('54,68,185,266','54,68,185,198,199,200,201,231,232,233,234,268,470,266')
ns=vars(K).copy();exec(compile(textwrap.dedent(sound),'<preloaded PCM endpoint>','exec'),ns)
class Harness(J.Harness):
 setup_audio=ns['setup_audio']
 def __init__(self):
  self.ob=[];self.watch=False;self.stage='';super().__init__()
 def state(self):
  bas=self.snapshot_detail()['playback'];return dict(sub=self.ri(PICK+0x30),count=self.ri(PICK+0x59c),touch=self.ri(PICK+0x54c),rng=[self.ri(PICK+0x3dc+i*4) for i in range(4)],wallet=self.ri(self.player+0x1368),luck=self.si(self.player+0x1538),pending=self.ri(self.player+0x1574),anim=bas['name'],frame=bas['frameBits'],playing=bas['playing'],removed=bool(self.u.mem_read(PICK+0x173,1)[0]),visible=bool(self.u.mem_read(PICK+0x172,1)[0]),coll=self.ri(PICK+0x188),wait=self.ri(PICK+0x544))
 def hook(self,u,a,size,_):
  reg=lambda v:u.reg_read(getattr(X,'UC_X86_REG_'+v))
  if not self.watch and getattr(self,'nested',False) and a==0x6fe410:self.pi(0xc71674,1)
  if self.watch:
   sp=reg('ESP');arg=lambda i:self.ri(sp+4*i)
   if a==0x9586f0:
    k=self.string(arg(2));assert k in ('#LUCKY_PENNY_DESCRIPTION','#LUCKY_PENNY_NAME') and arg(1)==C.APP+0x4a920;self.ob.append(['lookup',k]);self.ret(arg(2),8);return
   if a==0x9a3410:
    self.ob.append(['display',self.string(arg(2)),self.string(arg(3))]);self.ret(0,12);return
   if a==0x7abe20:
    self.ob.append(['pose',self.string(arg(1))])
   if a==0x40a380 and self.child and reg('ECX')==self.child+0x48:
    assert self.string(arg(1))=='Reappear' and arg(2)==0;self.ob.append(['child-post',self.ri(self.child+0x59c),'Reappear',0]);self.ret(1,8);return
   if a in (0x7b2200,0x763570,0x9586f0,0x9a3410,0x7abd30):self.ob.append([hex(a),reg('ECX'),arg(1)])
   if a==0x6ed158:self.ob.append(['chance',self.ri(reg('EBP')-0x94),self.ri(reg('EBP')-0xb4),self.ri(PICK+0x3dc)])
   if a==0x428b20 and self.stage=='contact':
    self.ob.append(['factory',arg(1),arg(2),arg(6),arg(7),self.vec(arg(3)),self.vec(arg(4)),arg(5),self.ri(0xc71674)])
    assert arg(0)==0x6ed1d9;self.child=self.allocate(0x700);self.ret(self.child,28);return
  return super().hook(u,a,size,_)
 def guard(self,u,ac,a,size,value,_):
  if self.watch and self.child and a==self.child+0x59c and size==4 and u.reg_read(X.UC_X86_REG_EIP)==0x6ed1e2:return
  if self.watch and a==0xc71674 and size==4 and u.reg_read(X.UC_X86_REG_EIP) in (0x6ed1a3,0x6ed1f5):return
  return super().guard(u,ac,a,size,value,_)
 def setup(self,sub,seed,count=0,money=0,luck=0,xy=(200,200),nested=False):
  self.sounds=[];self.child=0;self.nested=nested;self.watch=False;self.traceOn=True;self.transitions=[];self.history=[];self.soundQuery=[];self.sel=[];self.fieldWrites=[];self.resolved=sub;self.ob=[];self.stage=''
  self.q=K.fixture()|dict(variant=20,subtype=sub,seed=seed,x=xy[0],y=xy[1]);self.init=self.setup_contact(self.q);self.pi(0xc71674,0);self.pb(C.APP+0x4e,1);self.pi(self.player+0x1368,money);self.pi(self.player+0x1538,luck&0xffffffff);self.pi(PICK+0x59c,count)
  if sub==5:
   anim=ET.parse(I.A/'resource_work/all_assets_by_pack/afterbirthp/resources/gfx/001.000_player.anm2').find("./Animations/Animation[@Name='Happy']");assert int(anim.get('FrameNum'))==24
   spr=self.player+0x48;record=self.allocate(0x13c);self.u.mem_write(record,bytes(0x13c));self.sso(record,'Happy');self.pi(record+0x30,24);self.pb(record+0x34,anim.get('Loop')=='true')
   # Warm lookup of the original Happy definition. Rendering its layers is independently done by the game.
   self.pi(spr+0x74,record);self.pi(spr+0x78,1);self.pi(spr+0x30,spr);self.pi(spr+0x50,spr)
  self.watch=True
 def reappear(self):
  self.stage='child-presentation';self.done=False;self.stop=None;self.registers(0x40a380,0);self.u.reg_write(X.UC_X86_REG_ECX,PICK+0x48);self.pi(self.sp+4,0xb67a54);self.pi(self.sp+8,0)
  self.u.emu_start(0x40a380,P.END+1,count=50000);assert self.done and self.stop=='returned'
 def contact1(self):
  self.stage='contact';r=self.contact(self.q);return [r['stop'],r['result'],[s['id'] for s in r['sounds']]]
 def tick1(self,i):
  self.stage='update';self.pi(C.GAME+0x264f8,101+i);self.pi(C.APP+0x4abbc,101+i);r=self.tick();return [r['stop'],[s['id'] for s in r['sounds']]]
 def hit(self,amount,flags):
  self.stage='damage';self.done=False;self.stop=None;self.registers(0x6edda0,0);sp=self.sp;self.u.reg_write(X.UC_X86_REG_ECX,PICK);self.pf(sp+4,amount);self.pi(sp+8,flags);self.pi(sp+12,0);ref=self.allocate(48);self.u.mem_write(ref,bytes(48));self.pi(sp+16,ref);self.pi(sp+20,0)
  self.u.emu_start(0x6edda0,P.END+1,count=200000);assert self.done;return [self.stop,self.u.reg_read(X.UC_X86_REG_EAX)&255,self.u.reg_read(X.UC_X86_REG_ESP)-sp]
def run(h,q):
 sub,seed,count,money,luck,flags,amount=q;h.setup(sub,seed,count,money,luck);r={'q':q,'states':[h.state()],'actions':[]}
 def step(f):
  out=f();r['actions'].append(out);r['states'].append(h.state());return out[0]=='returned'
 try:
  if step(h.contact1):
   if sub==6:
    for i in range(18):step(lambda:h.tick1(i))
    if flags is not None:step(lambda:h.hit(amount,flags));step(h.contact1)
   if h.state()['removed']:
    for i in range(24):
     if not step(lambda:h.tick1(i+20)) or not h.state()['visible']:break
 except Exception as e:r['stopped']=[repr(e)[:300],hex(h.u.reg_read(X.UC_X86_REG_EIP)),h.stage,h.history[-6:],h.state()]
 r['ob']=list(h.ob);return r
if __name__=='__main__':
 h=Harness();qs=[[5,45678,0,0,0,None,0],[7,45678,0,0,0,None,0],[7,45678,100,99,0,None,0],[6,45678,0,0,0,4,1]]
 out=N/sys.argv[1];assert not out.exists();r=[run(h,q) for q in qs];out.write_text(json.dumps(r)+'\n',encoding='utf8');print([(x['q'][0],x.get('stopped',[None])[:2],x['ob'][-2:],len(x['actions'])) for x in r],flush=True)

