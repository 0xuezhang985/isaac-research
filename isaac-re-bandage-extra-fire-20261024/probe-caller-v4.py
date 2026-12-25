"""Original 61f2c8 -> 616db0 -> 614b10, prepared ordinary clear-room state.
Sprite endpoints preserve missing names from the actual selected ANM; this is
an explicit boundary independently verified by native-animation-playback.
"""
from pathlib import Path
import argparse,runpy,json,hashlib,struct
P=Path('F:/xuhuohua/isaac-re-familiar-path-control-20261024/probe-control.py')
m=runpy.run_path(str(P));globals().update({k:m[k] for k in ['R','A','U','X','FAM','OWNER','STACK','STOP','ANIM','Cs','CS_ARCH_X86','CS_MODE_32']})
class Harness(m['Harness']):
 def __init__(self):
  super().__init__();cs=Cs(CS_ARCH_X86,CS_MODE_32)
  for addr in [0x614b10,0x614500,0x613df0,0x62d290,0x67f1d0]:
   for lo,hi in self.functions[addr]:
    raw=self.pe.bytes_at(lo,hi-lo);self.allowed.update(i.address for i in cs.disasm(raw,lo));self.snippets.append({'name':hex(addr),'start':hex(lo),'endExclusive':hex(hi),'sha256':hashlib.sha256(raw).hexdigest()})
  raw=self.pe.bytes_at(0x61f2bc,0x1f);self.allowed.update(i.address for i in cs.disasm(raw,0x61f2bc));self.snippets.append({'name':'originalAdvancedCaller','start':'0x61f2bc','endExclusive':'0x61f2db','sha256':hashlib.sha256(raw).hexdigest()})
  # Run the original local-static initialization stores once. TLS mutex endpoints
  # are explicit single-thread fixtures, not the original process CRT startup.
  self.put(0x2c,ANIM+0x900);self.put(ANIM+0x900,ANIM+0xa00);self.put(ANIM+0xa0c,0xffffffff);self.run('directionInit');assert bytes(self.u.mem_read(0xc80024,32))==struct.pack('<8f',-1,0,0,-1,1,0,0,1)
  self.data=json.loads((R/'assets/data.json').read_bytes())
 def hook(self,u,a,n,_):
  sp=u.reg_read(X.UC_X86_REG_ESP)
  if a in [0xaef29d,0xaef253] and self.trace.get('mode')=='directionInit':
   assert self.get(sp+4)==0xc80020
   if a==0xaef29d:self.put(0xc80020,0xffffffff)
   else:self.put(0xc80020,1);self.put(ANIM+0xa0c,1)
   self.ret(0);return
  if self.trace.get('mode')=='caller' and a in [0x61f2c3,0x61f2d6]:self.trace['done']=True;u.emu_stop();return
  sp=u.reg_read(X.UC_X86_REG_ESP)
  if a in [0x771550,0x6146e0,0x639750,0x40a380]:
   t=self.trace;t['external'][hex(a)]=t['external'].get(hex(a),0)+1
   if a==0x771550:
    assert self.get(sp+4)==141 and self.get(sp+8)==0;self.ret(8,int(t['input'].get('rateQuery141',False)))
   elif a==0x6146e0:
    assert self.get(sp+12)==0;self.ret(12,0)
   elif a==0x639750:
    assert u.reg_read(X.UC_X86_REG_ECX)==FAM
    t['calls'].append({'kind':'fire','vector':[self.gf(self.get(sp+4)),self.gf(self.get(sp+4)+4)],'origin':[self.gf(FAM+0x33c),self.gf(FAM+0x340)],'velocity':[self.gf(FAM+0x360),self.gf(FAM+0x364)]});self.ret(8)
   else:
    name=self.text(self.get(sp+4));assert name not in self.animations
    t['calls'].append({'kind':'missingAnimation','name':name,'force':False,'retained':self.text(self.get(FAM+0x7c))});self.ret(8,0)
   return
  return super().hook(u,a,n,_)
 def write_guard(self,u,access,a,n,value,_):
  if self.trace.get('mode')=='directionInit' and 0xc80020<=a and a+n<=0xc80044:return
  return super().write_guard(u,access,a,n,value,_)
 def setup(self,q):
  super().setup(q);self.put(FAM+0xd4c,0);self.put(FAM+0xd50,0)
  name={46:'famCubeOfMeat3',47:'famCubeOfMeat4',71:'famBallOfBandages3',72:'famBallOfBandages4'}[q['variant']]
  self.animations=self.data['actors'][name]['animations']
 def inputs(self,q):
  super().inputs(q);self.trace['input']=q
  self.put(OWNER+0x162c,q.get('direction',-1));self.put(FAM+0x168,0x100 if q.get('slowFlag') else 0);self.u.mem_write(OWNER+0x173,bytes([bool(q.get('ownerDisabled'))]))
 def snapshot(self):
  d=super().snapshot();d['fireDelay']=struct.unpack('<i',self.u.mem_read(FAM+0xd4c,4))[0];d['shootTimer']=struct.unpack('<i',self.u.mem_read(FAM+0xd50,4))[0];return d
 def run(self,mode):
  if mode not in ['caller','directionInit']:return super().run(mode)
  sp=STACK+0x18000;self.u.mem_write(STACK,bytes(0x20000));self.put(sp,STOP)
  for n in ['EAX','EBX','EDX','ESI','EBP']:self.u.reg_write(getattr(X,'UC_X86_REG_'+n),0)
  for i in range(8):self.u.reg_write(getattr(X,'UC_X86_REG_XMM'+str(i)),0)
  for n,v in [('ECX',FAM),('EDI',FAM),('ESP',sp),('EFLAGS',2),('MXCSR',0x1f80),('FPCW',0x37f),('FPSW',0),('FPTAG',0xffff)]:self.u.reg_write(getattr(X,'UC_X86_REG_'+n),v)
  self.trace.update(mode=mode,done=False)
  self.u.emu_start(0x67f1d0 if mode=='directionInit' else 0x61f2c8 if self.q['variant'] in [71,72] else 0x61f2bc,STOP+1,count=300000,timeout=2000000)
  assert self.trace['done'];assert self.u.reg_read(X.UC_X86_REG_ESP)==sp+(4 if mode=='directionInit' else 0)

def capture():
 h=Harness();cases=[]
 for v in [46,47,71,72]:
  for scenario in ['oppositeAim','vertical','release','disabled','doubleRate','slow']:
   q={'variant':v,'id':3,'x':240.,'y':240.,'vx':0.,'vy':0.,'friction':1.,'baseFriction':1.,'step':1.,'seed':1,'animation':'Idle','playing':True,'flip':False}
   h.setup(q);rows=[];h.trace['scenario']=scenario
   for frame in range(64):
    direction=(frame//16)%4;position=[340.,240.]
    if scenario=='oppositeAim':direction=0
    if scenario=='vertical':direction=3;position=[240.,140.]
    if scenario=='release' and 8<=frame<36:direction=-1
    inp={'frame':frame,'owner':[240.,240.],'entries':[{'id':11,'x':position[0],'y':position[1],'hp':20.,'collision':4}], 'direction':direction,'ownerDisabled':scenario=='disabled' and 4<=frame<40,'rateQuery141':scenario=='doubleRate','slowFlag':scenario=='slow','flagsLo':0x100 if scenario=='slow' else 0}
    h.inputs(inp);h.run('caller');control=h.snapshot();calls=list(h.trace['calls']);h.run('position');rows.append({'input':inp,'output':{'control':control,'calls':calls,'motion':h.snapshot()}})
   cases.append({'scenario':scenario,'initial':q,'ticks':rows})
 return {'peSha256':h.pe.sha,'generatorSha256':hashlib.sha256(Path(__file__).read_bytes()).hexdigest(),'dependencies':{str(P):hashlib.sha256(P.read_bytes()).hexdigest()},'snippets':h.snippets,'cases':cases,'caseCount':len(cases),'ticks':sum(len(c['ticks']) for c in cases),'instructions':h.trace['instructions'],'crt':h.crt,'crtInstructions':h.trace['crtInstructions'],'externalCalls':h.trace['external'],'limits':['Original advanced caller window executes both functions for71/72 and control only for46/47; no full Familiar.Update scheduler.','13x7 empty room with true LOS fixture; blocked paths proven separately, not in this run.','Direction initializer executes actual67f1d0 including local-static stores; TLS init header/footer explicitly single-thread prepared. Input input/inventory/ordinary targeting result supplied.','Missing original Float/FloatShoot names return false at Sprite.Play boundary; full Sprite body independently proven in prior native-animation-playback; this run does not execute it.','FireProjectile is a captured call endpoint; emitter/factory separately executed, not same-stack full chain.','Separate original position window; no native world collision/clock/HP-drop death or complete engine.']}
if __name__=='__main__':
 ap=argparse.ArgumentParser();ap.add_argument('output',type=Path);args=ap.parse_args();assert not args.output.exists();d=capture();args.output.write_text(json.dumps(d,separators=(',',':'))+'\n',encoding='utf-8');print(json.dumps({k:d[k] for k in ['caseCount','ticks','instructions','crtInstructions','externalCalls']}))
