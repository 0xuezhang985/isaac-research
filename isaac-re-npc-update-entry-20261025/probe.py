"""Full NPC.Update entry exploration. Original bytes; bounded owned world cache.

Old observations and originals are read-only. Unknown consumers stop or fail;
no fabricated gameplay returns. Prepared state is not a full original world.
"""
from pathlib import Path
import argparse,copy,hashlib,json
import base_dispatch as Z
B=Path(__file__).resolve().parent
I,H,N,D,P,T,C,A,U,X=Z.I,Z.H,Z.N,Z.D,Z.P,Z.T,Z.C,Z.A,Z.U,Z.X

class Harness(Z.Harness):
 def __init__(self):
  self.treeWrites=[];self.cacheCalls=[];self.lastGuard=None;self.recent=[];self.entryCalls=[];self.initPrefix=False
  super().__init__()
  self.environmentGlobals=[]
 def initialize(self,q):
  base=super().initialize(q)
  self.initPrefix=True;self.done=False;self.previous=None;self.registers(0x6b8b20,0)
  before=self.instructions;self.u.emu_start(0x6b8b20,P.END+1,count=100000)
  assert self.done and self.stop=='before-Entity.Init'
  self.initPrefix=False
  self.initPrefixResult=dict(instructions=self.instructions-before,controllerIndex=self.si(P.ACTORS+0xf1c),stateC64=self.si(P.ACTORS+0xc64),stateC78=self.si(P.ACTORS+0xc78),fields={hex(o):self.ri(P.ACTORS+o) for o in [0xc38,0xc44,0xc64,0xc70,0xc78,0xf18,0xf1c,0xf44,0xf48,0xf4c]})
  if 'controllerOverride' in self.case:self.pi(P.ACTORS+0xf1c,self.case['controllerOverride']&0xffffffff)
  self.deathTrace=[];self.sound=None;self.phase='returned';self.beforeDeath=None;self.pendingAtEntry=None;self.exit=None
  return base
 def prepare_pickup(self,q,reset=True):
  super().prepare_pickup(q,reset)
  self.preparedCacheHead=self.ri(self.world+0xe0)
  assert C.DATA<=self.preparedCacheHead<self.heap-44
 def guard(self,u,access,a,size,value,_):
  if self.initPrefix and P.ACTORS<=a and a+size<=P.ACTORS+0x2000:return
  if self.dispatchActive and hasattr(self,'world'):
   head=self.ri(self.world+0xe0)
   if head==self.preparedCacheHead and head<=a and a+size<=head+44:
    row=dict(address=hex(a),size=size,value=value,pc=hex(u.reg_read(X.UC_X86_REG_EIP)),head=hex(head),owner=hex(self.world+0xe0))
    self.treeWrites.append(row)
    if self.case.get('allowCacheHead',True):return
  try:return super().guard(u,access,a,size,value,_)
  except Exception:
   self.lastGuard=dict(address=hex(a),size=size,value=value,pc=hex(u.reg_read(X.UC_X86_REG_EIP)),allocations={hex(p):n for p,n in self.allocations.items()},worldHead=hex(self.ri(self.world+0xe0)))
   raise
 def hook(self,u,a,size,_):
  if self.initPrefix:
   if a==0x6a93a0:self.previous=None;self.done=True;self.stop='before-Entity.Init';u.emu_stop();return
   if a not in self.pc:self.load_code(a)
  if self.dispatchActive:
   self.recent.append(hex(a));self.recent=self.recent[-35:]
   if a in self.manifest:
    sp=u.reg_read(X.UC_X86_REG_ESP);self.entryCalls.append(dict(address=hex(a),caller=hex(self.ri(sp)),this=hex(u.reg_read(X.UC_X86_REG_ECX)),args=[hex(self.ri(sp+4*i)) for i in range(1,4)]))
   if a==0x41ce30:
    sp=u.reg_read(X.UC_X86_REG_ESP);key=self.ri(sp+8)
    self.cacheCalls.append(dict(container=hex(u.reg_read(X.UC_X86_REG_ECX)),key=[self.ri(key+i*4) for i in range(3)],caller=hex(self.ri(sp))))
   if a==0x9562d0:
    self.boundary=dict(address=hex(a),kind='unrecovered-controlled-npc-input');self.previous=None;self.done=True;self.stop=self.boundary['kind'];u.emu_stop();return
   if a==N.SOUND:self.boundary=dict(address=hex(a),kind='unrecovered-death-sound',id=self.ri(u.reg_read(X.UC_X86_REG_ESP)+4))
   if self.case.get('fullReturn'):
    if a==P.END:
     self.boundary=dict(address=hex(a),kind='update-returned');assert u.reg_read(X.UC_X86_REG_ESP)==self.sp+4
    if a in [0x6c85e7,0x6c87b4,0x6c8d31,0x6ca59d,0x6ca7fd,0x6ca806,P.END]:return I.Harness.hook(self,u,a,size,_)
  return super().hook(u,a,size,_)
 def chain(self,q):
  self.case=q;self.activePickup=False;self.dispatchActive=False;self.treeWrites=[];self.cacheCalls=[];self.entryCalls=[];self.lastGuard=None
  self.initialize(dict(H.fixture(),type=q['type'],seed=q.get('seed',2),health=q.get('health',3.5)))
  actor=P.ACTORS;self.pb(actor+0xc3d,q['boss'])
  self.hit(q.get('tearFlags',[32768,0,0,0]));hitDraws=copy.deepcopy(self.draws)
  self.mode='damage';self.deathActive=False;D.Harness.damage(self,D.request(q.get('damage',3.5),0))
  admitted=self.snapshot_damage()
  self.prepare_pickup(dict(seed=0,variant=10,subtype=1,x=40,y=60,vx=0,vy=0,frame=100,roomFrame=1,roomActive=True,generation=7),reset=False)
  self.pb(actor+0x172,True);self.pb(actor+0x173,False);self.pi(actor+0x168,q['flagsLo']);self.pi(actor+0x16c,q['flagsHi']);self.pi(actor+0xb64,q['state']);self.pi(actor+0x410,13);self.pb(self.ri(actor+0x330)+0x2c,q.get('configBoss',False))
  self.mode='chain';self.dispatchActive=True;self.activePickup=True;self.deathActive=True;self.joined=False;self.prefixMode=False;steps=[]
  for i in range(q.get('ticks',4)):
   self.pi(C.GAME+0x264f8,100+i);self.pi(C.APP+0x4abbc,100+i)
   self.boundary=None;self.trace=[];self.registers(0x6c4b30,0);before=self.instructions;self.u.emu_start(0x6c4b30,P.END+1,count=3000000);assert self.done and self.boundary
   steps.append(dict(tick=i+1,boundary=self.boundary,trace=copy.deepcopy(self.trace),state=self.ri(actor+0xb64),stateFrame=self.ri(actor+0x410),removed=bool(self.u.mem_read(actor+0x173,1)[0]),renderable=bool(self.u.mem_read(actor+0x172,1)[0]),damage=self.snapshot_damage(),archive=dict(records=self.raw_queue(0xb88),totals=[self.ri(actor+o) for o in [0xb94,0xb98,0xb9c]]),registrations=copy.deepcopy(self.registrations),deathTrace=copy.deepcopy(self.deathTrace),rng=self.rng_snapshot(),instructions=self.instructions-before))
   if self.boundary['kind']!='update-returned':break
  return dict(input=q,hitDraws=hitDraws,admitted=admitted,steps=steps,dropDraws=copy.deepcopy(self.draws),endpoints=copy.deepcopy(self.endpoints))

def main():
 ap=argparse.ArgumentParser();ap.add_argument('--out',required=True);ap.add_argument('--cases');args=ap.parse_args();out=Path(args.out);assert not out.exists()
 cases=json.loads(Path(args.cases).read_text(encoding='utf8')) if args.cases else [dict(Z.fixture(),fullEntry=True)]
 h=Harness();rows=[]
 for q in cases:
  try:
   result=h.chain(q) if q.get('chain') else h.dispatch(q);result.update(cacheCalls=copy.deepcopy(h.cacheCalls),treeWrites=copy.deepcopy(h.treeWrites),entryCalls=copy.deepcopy(h.entryCalls),initPrefix=h.initPrefixResult);rows.append(result)
  except Exception as e:
   (B/(out.stem+'-failure.json')).write_text(json.dumps(dict(input=q,error=str(e),pc=hex(h.u.reg_read(X.UC_X86_REG_EIP)),registers={n:hex(h.u.reg_read(getattr(X,'UC_X86_REG_'+n))) for n in ['EAX','EBX','ECX','EDX','ESI','EDI','ESP','EBP']},lastGuard=h.lastGuard,cacheCalls=h.cacheCalls,treeWrites=h.treeWrites,recent=h.recent,entryCalls=h.entryCalls,boundary=h.boundary,trace=h.trace,endpoints=h.endpoints,loaded=sorted(map(hex,h.loaded))),indent=2)+'\n',encoding='utf8');raise
 result=dict(cases=rows,instructions=h.instructions,snippets=h.snippets,environmentGlobals=h.environmentGlobals,peSha256=hashlib.sha256(h.pe.data).hexdigest(),crt=dict(sha256=h.crtSha,instructions=h.crtInstructions,executed=h.crtExecuted),ucrt=dict(sha256=h.ucrtSha,instructions=h.ucrtInstructions,executed=h.ucrtExecuted),sourceSha256={f.name:hashlib.sha256(f.read_bytes()).hexdigest() for f in [Path(__file__),B/'base_dispatch.py']})
 out.write_text(json.dumps(result,indent=2)+'\n',encoding='utf8');print(json.dumps(dict(cases=len(rows),instructions=h.instructions,boundaries=[r['steps'][-1]['boundary'] if 'steps' in r else r['native']['boundary'] for r in rows],cacheCalls=h.cacheCalls,cacheWrites=len(h.treeWrites))))
if __name__=='__main__':main()
