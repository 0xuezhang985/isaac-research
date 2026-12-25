"""Original NPC.Update death dispatch on explicit prepared state.

No gameplay callee is returned as a guessed value. Uncovered effect factories,
ordinary finalizer and player callbacks stop at entry. Warm heart pool/ANM and
CRT/OS adapters are inherited, declared endpoints; not full engine execution.
"""
from pathlib import Path
import argparse,copy,hashlib,importlib.util,json,struct
B=Path(__file__).resolve().parent
spec=importlib.util.spec_from_file_location('pickup_init',Path('F:/xuhuohua/isaac-re-pickup-init-20261024/probe.py'))
I=importlib.util.module_from_spec(spec);spec.loader.exec_module(I)
H,N,D,P,T,C,A,U,X=I.H,I.N,I.D,I.P,I.T,I.C,I.A,I.U,I.X
for m in [I,H,N,D,P,T,C]:
 if hasattr(m,'O'):m.O=B
 if hasattr(m,'B'):m.B=B

class Harness(I.Harness):
 def __init__(self):
  self.dispatchActive=False;super().__init__();self.trace=[];self.boundary=None
 def guard(self,u,access,a,size,value,_):
  if self.dispatchActive and P.ACTORS<=a and a+size<=P.ACTORS+0x2000:return
  return super().guard(u,access,a,size,value,_)
 def hook(self,u,a,size,_):
  if self.dispatchActive:
   sp=u.reg_read(X.UC_X86_REG_ESP);this=u.reg_read(X.UC_X86_REG_ECX)
   if a in [0x6d4e00,0x6bbdc0,0x6c8575,0x6ca561,0x4178d0,0x417870,0x7a0080,0x6d5350,0x6d5400]:self.trace.append(dict(address=hex(a),receiver=hex(this),returnAddress=hex(self.ri(sp))))
   stop={0x6c85e7:'after-boss-death-state',0x6c87b4:'alive-branch',0x6c8d31:'dead-branch-join',0x6d5400:'ordinary-finalizer-entry',0x6ca59d:'after-ice-callbacks',0x6ca7fd:'late-dead-join',0x6ca806:'late-alive-join'}.get(a)
   if a==0x7a0080 and not self.case.get('executeCallback'):stop='player-on-kill-entry'
   extra={}
   if a==0xaf05df:
    args=[self.ri(sp+i) for i in [4,8,12]]
    if args[2]==0:
     self.endpoints.append(dict(kind='CRT-zero-length-memcpy',caller=hex(self.ri(sp)),args=args));self.previous=None;self.ret(args[0]);return
    stop='unprepared-memcpy';extra=dict(caller=hex(self.ri(sp)),args=args)
   if a==0x694fb0 and self.ri(sp+4)!=5:
    stop='unprepared-entity-config';extra=dict(type=self.ri(sp+4),variant=self.ri(sp+8),subtype=self.ri(sp+12),caller=hex(self.ri(sp)))
   if a==0x6fe410 and self.ri(sp+4)!=5:
    stop='unrecovered-effect-factory';extra=dict(type=self.ri(sp+4),variant=self.ri(sp+8),subtype=self.ri(sp+24),seed=self.ri(sp+28))
   if stop:
    self.boundary=dict(address=hex(a),kind=stop,**extra);self.previous=None;self.done=True;self.stop=stop;u.emu_stop();return
  return super().hook(u,a,size,_)
 def dispatch(self,q):
  self.case=q
  self.activePickup=False;self.dispatchActive=False;self.initialize(dict(H.fixture(),seed=q.get('seed',2),type=q['type']))
  self.pb(P.ACTORS+0xc3d,q['boss'])
  # Archive produced by actual HP_DROP zero-damage request + lethal damage queue.
  hits=[self.hit(q.get('tearFlags',[1<<15,0,0,0]))];hitDraws=copy.deepcopy(self.draws);self.mode='damage';self.deathActive=False
  D.Harness.damage(self,D.request(3.5,0));archived=self.step();assert archived['lethal']
  self.prepare_pickup(dict(seed=0,variant=10,subtype=1,x=40,y=60,vx=0,vy=0,frame=100,roomFrame=1,roomActive=True,generation=7),reset=False)
  actor=P.ACTORS
  self.pi(actor+0x28,q['type']);self.pb(actor+0x172,q['renderable']);self.pb(actor+0x173,q['removed']);self.pb(actor+0xc3d,q['boss'])
  self.pi(actor+0x168,q['flagsLo']);self.pi(actor+0x16c,q['flagsHi']);self.pi(actor+0xb64,q['state']);self.pi(actor+0x410,13)
  self.pb(self.ri(actor+0x330)+0x2c,q.get('configBoss',False))
  self.mode='dispatch';self.dispatchActive=True;self.activePickup=True;self.deathActive=True;self.trace=[];self.boundary=None;self.done=False;self.previous=None
  before=self.instructions;beforeRng=self.rng_snapshot();bp=C.STACK+0x1c000;sp=bp-0x700
  self.pi(bp-0x2ac,actor)
  self.pb(bp-0x2c1,q.get('previousRemoved',False))
  for name,value in [('EBP',bp),('ESP',sp),('ECX',actor),('EDI',actor),('ESI',0),('EBX',0),('EFLAGS',2)]:self.u.reg_write(getattr(X,'UC_X86_REG_'+name),value)
  entry=0x6ca509 if q.get('late') else 0x6c8453
  if q.get('fullEntry'):
   self.registers(0x6c4b30,0);entry=0x6c4b30
  self.u.emu_start(entry,P.END+1,count=3000000)
  assert self.done and self.boundary is not None
  return dict(input=q,preparedArchive=archived['archive'],hitDraws=hitDraws,native=dict(boundary=self.boundary,trace=copy.deepcopy(self.trace),state=self.ri(actor+0xb64),stateFrame=self.ri(actor+0x410),removed=bool(self.u.mem_read(actor+0x173,1)[0]),renderable=bool(self.u.mem_read(actor+0x172,1)[0]),pickup=self.snapshot_pickup() if self.registrations else None,registrations=copy.deepcopy(self.registrations),endpoints=copy.deepcopy(self.endpoints),dropDraws=copy.deepcopy(self.draws),rngBefore=beforeRng,rngAfter=self.rng_snapshot(),archiveUnchanged=self.raw_queue(0xb88)==archived['archive']['records']),instructions=self.instructions-before)

def fixture():return dict(type=20,renderable=True,removed=True,boss=True,flagsLo=0x10000|0x40000,flagsHi=0,state=4)
def main():
 ap=argparse.ArgumentParser();ap.add_argument('--out',required=True);ap.add_argument('--full',action='store_true');ap.add_argument('--cases');args=ap.parse_args();out=Path(args.out);assert not out.exists()
 h=Harness();rows=[];cases=[dict(fixture(),fullEntry=args.full)]
 if not args.full:cases += [dict(fixture(),removed=False),dict(fixture(),renderable=False),dict(fixture(),flagsLo=0),dict(fixture(),flagsLo=0x10000),dict(fixture(),flagsLo=0x10000,flagsHi=0x400)]
 if args.cases:cases=json.loads(Path(args.cases).read_text(encoding='utf8'))
 for q in cases:
  try:rows.append(h.dispatch(q))
  except Exception:
   (B/(out.stem+'-failure.json')).write_text(json.dumps(dict(input=q,pc=hex(h.u.reg_read(X.UC_X86_REG_EIP)),boundary=h.boundary,trace=h.trace,endpoints=h.endpoints,loaded=sorted(map(hex,h.loaded))),indent=2)+'\n',encoding='utf8');raise
 result=dict(cases=rows,peSha256=hashlib.sha256(h.pe.data).hexdigest(),instructions=h.instructions,snippets=h.snippets,generatorSha256=hashlib.sha256(Path(__file__).read_bytes()).hexdigest())
 out.write_text(json.dumps(result,indent=2)+'\n',encoding='utf8');print(json.dumps(dict(cases=len(rows),instructions=h.instructions,boundaries=[r['native']['boundary'] for r in rows])))
if __name__=='__main__':main()
