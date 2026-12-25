"""Original Game.Spawn -> Pickup.Init/selector -> world registration -> player contact.
Reuse warm fixtures, only the prepared config row, path and resource type change.
"""
from pathlib import Path
import sys,json,hashlib,importlib.util,inspect,xml.etree.ElementTree as ET,traceback
sys.dont_write_bytecode=True;B=Path(__file__).parent
spec=importlib.util.spec_from_file_location('old_collect',Path('F:/xuhuohua/isaac-re-pickup-collect-20261025/probe.py'));K=importlib.util.module_from_spec(spec);spec.loader.exec_module(K)
I,V,C,P,X=K.I,K.V,K.C,K.P,K.X
for m in [K,V,I,K.H,K.N,K.D,P,K.T,C]:m.O=B
K.B=V.B=I.B=K.H.B=B
src=inspect.getsource(I.Harness.prepare_pickup).replace('super().initialize','H.Harness.initialize.__get__(self)').replace("row=self.xmlRows[q['subtype']]","row=self.allRows[(q['variant'],self.resolved)]").replace("(((5<<12)|10)<<8)|q['subtype']","(((5<<12)|q['variant'])<<8)|self.resolved")
src=src.replace("float(row[key])","float(row.get(key,{'friction':1}.get(key,0)))").replace("int(row['numGridCollisionPoints'])","int(row.get('numGridCollisionPoints',4))")
import textwrap
ns=vars(I).copy();exec(compile(textwrap.dedent(src),'<warm pickup config fixture>','exec'),ns)
oldsetup=inspect.getsource(V.Harness.setup).replace("seed=794921487,variant=10","seed=q['seed'],variant=q['variant']")
vs=vars(V).copy();exec(compile(textwrap.dedent(oldsetup),'<per-family input setup>','exec'),vs)
audio=inspect.getsource(K.Harness.setup_audio).replace('54,68,185,266','54,68,185,199,201,232,234,470,266')
aus=vars(K).copy();exec(compile(textwrap.dedent(audio),'<preloaded bomb SFX fixture>','exec'),aus)
class Harness(K.Harness):
 setup_audio=aus["setup_audio"]
 prepare_pickup=ns['prepare_pickup']
 def __init__(self):
  super().__init__();self.allRows={(int(e.get('variant','0')),int(e.get('subtype','0'))):dict(e.attrib) for e in ET.parse(self.xml).getroot() if e.get('id')=='5'};self.sel=[];self.fieldWrites=[];self.history=[];self.soundQuery=[];self.bind_extra_crt()
 def bind_extra_crt(self):
  native=V.pefile.PE(str(I.A/'native_target/isaac-ng.exe'))
  for ptr,symbol,library,base in [(0xb18830,b'_libm_sse2_pow_precise','ucrtbase.dll',self.ucrtBase),(0xb18748,b'memmove','vcruntime140.dll',self.crtBase),(0xb18938,b'strncpy_s','ucrtbase.dll',self.ucrtBase)]:
   assert any(e.name==symbol and e.address==ptr for l in native.DIRECTORY_ENTRY_IMPORT for e in l.imports)
   lib=V.pefile.PE('C:/Windows/SysWOW64/'+library);e=next(e for e in lib.DIRECTORY_ENTRY_EXPORT.symbols if e.name==symbol)
   assert not e.forwarder;self.pi(ptr,base+e.address)
 def guard(self,u,access,a,size,value,_):
  if self.collectActive and a in (C.GAME+0x22ed4,C.GAME+0x22edc) and size==4:
   self.fieldWrites.append((hex(u.reg_read(X.UC_X86_REG_EIP)),hex(a-C.GAME),self.ri(a),value));return
  return super().guard(u,access,a,size,value,_)
 def hook(self,u,a,size,_):
  if self.collectActive and self.pickupUpdating and not self.traceOn and a==0x428b20:
   sp=u.reg_read(X.UC_X86_REG_ESP);arg=lambda n:self.ri(sp+n*4)
   self.boundary=dict(address=hex(a),type=arg(1),variant=arg(2),subtype=arg(6),seed=arg(7),position=self.vec(arg(3)),velocity=self.vec(arg(4)),spawner=arg(5))
   self.stop='spawn-request';self.done=True;u.emu_stop();return
  if self.collectActive and self.traceOn and 0x7f0000<=a<0x800000 and self.history and not self.history[-1][0].startswith('0x7f'):
   self.transitions.append([self.history[-1],hex(a)])
  if self.collectActive and self.traceOn:
   self.history.append((hex(a),bytes(u.mem_read(a,min(size,12))).hex()))
   if len(self.history)>20:self.history.pop(0)
   if a==0x529f00 or a==0x5923c0:self.soundQuery.append((hex(a),self.ri(u.reg_read(X.UC_X86_REG_ESP)+4)))
  if a==0x6ddcd0:
   sp=u.reg_read(X.UC_X86_REG_ESP);self.sel.append([u.reg_read(X.UC_X86_REG_ECX),self.ri(u.reg_read(X.UC_X86_REG_EDX)),self.ri(self.ri(sp+4))])
  return super().hook(u,a,size,_)
V.Harness.setup=vs['setup']
def run(v,sub,seed,resolved,h,walletStart=0):
 h.transitions=[];h.traceOn=True;h.history=[];h.soundQuery=[];h.resolved=resolved;h.sel=[];h.fieldWrites=[]
 q=K.fixture()|dict(variant=v,subtype=sub,seed=seed);before=h.setup_contact(q)
 h.pb(C.APP+0x4e,1);who=h.player;h.pi(who+0x1368,walletStart);h.pi(who+0x1364,walletStart);wallet=lambda:bytes(h.u.mem_read(who+0x1340,0xa0));initial=wallet()
 try: r=h.contact(q)
 except Exception as ex: r=dict(stop='boundary',why=str(ex)[:180],pc=hex(h.u.reg_read(X.UC_X86_REG_EIP)),history=h.history,sounds=h.sounds,queries=h.soundQuery,transitions=h.transitions[:25])
 ticks=[]
 if r['stop']=='returned' and r['renderable'] and (r['removed'] or v==40 and resolved in (3,5,6)):
  h.traceOn=False
  for i in range(30):
   h.pi(C.GAME+0x264f8,101+i);h.pi(C.APP+0x4abbc,101+i)
   try:step=h.tick();vis=bool(h.u.mem_read(K.PICK+0x172,1)[0]);ticks.append([step['stop'],vis,step['boundary']])
   except Exception as ex:ticks.append(['boundary',str(ex)[:140]]);break
   if step['stop']!='returned' or not vis:break
 final=wallet();changes=[[hex(0x1340+i),int.from_bytes(initial[i:i+4],'little'),int.from_bytes(final[i:i+4],'little')] for i in range(0,0xa0,4) if initial[i:i+4]!=final[i:i+4]]
 return dict(v=v,sub=sub,seed=seed,selector=h.sel,init=before,contact=r,changed=changes,fieldWrites=h.fieldWrites,ticks=ticks,peSha256=hashlib.sha256(h.pe.data).hexdigest())
if __name__=='__main__':
 h=Harness();tag=sys.argv[1]
 for req in sys.argv[2:]:
  v,s,se,rs,*initial=map(int,req.split(':'));file=B/f'{tag}-{v}-{s}-{se}-{initial[0] if initial else 0}.json';assert not file.exists()
  try:r=run(v,s,se,rs,h,*initial)
  except Exception as ex:r=dict(initError=repr(ex)[:210],pc=hex(h.u.reg_read(X.UC_X86_REG_EIP)),selector=h.sel)
  file.write_text(json.dumps(r,default=str)+'\n',encoding='utf8');print(req,str([r.get('selector'),r.get('changed'),r.get('contact',{}).get('stop'),r.get('contact',{}).get('why'),r.get('initError')])[:550],flush=True)
