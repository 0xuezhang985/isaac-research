"""Prepared original Pickup collision -> health -> Collect -> Update/Remove.

No broadphase/scheduler claim. Prior proofs and shipped inputs remain read-only.
Unknown world spawns, file loads and Lua operations are not guessed successful.
"""
from pathlib import Path
import argparse,copy,hashlib,importlib.util,json,struct
B=Path(__file__).resolve().parent
spec=importlib.util.spec_from_file_location('prior_pickup_update',Path('F:/xuhuohua/isaac-re-pickup-update-20261025/probe.py'))
V=importlib.util.module_from_spec(spec);spec.loader.exec_module(V)
I,H,N,D,P,T,C,A,U,X=V.I,V.H,V.N,V.D,V.P,V.T,V.C,V.A,V.U,V.X
for module in [V,I,H,N,D,P,T,C]:module.O=B
V.B=I.B=H.B=B
V.STOPS={a:n for a,n in V.STOPS.items() if a!=0x6ee110}
PICK=V.PICK
HEALTH={'maxRed':0x1340,'red':0x1344,'soul':0x134c,'blackMask':0x1350,'eternal':0x1348,'bone':0x1d88}

class Harness(V.Harness):
 def __init__(self):
  self.collectActive=False;self.player=0;super().__init__();self.contactCalls={};self.healthCalls=[]
  # Both Ghidra manifests omit these actual switch arms. Their bytes select
  # 2/1/4 half-hearts then join the known body at 6e9ac0; no replacement code.
  lo,hi=0x6e9a80,0x6e9ac0;raw=self.pe.bytes_at(lo,hi-lo)
  self.snippets.append(dict(name='executed-heart-switch-arms',start=hex(lo),endExclusive=hex(hi),bytes=len(raw),sha256=hashlib.sha256(raw).hexdigest()))
  self.pc.update(ins.address for ins in self.cs.disasm(raw,lo))
 def setup_audio(self,q):
  q=dict(q,tableSize=512);V.Harness.setup_audio(self,q);self.soundIds=[q['soundId']]
  table=self.ri(C.APP+0x2a324);template=bytes(self.u.mem_read(self.record,440));voiceTemplate=bytes(self.u.mem_read(self.voiceAddresses[0],0x70))
  for soundId in [54,68,185,266,461,465,466,467,468,497]:
   if soundId==q['soundId']:continue
   record=table+soundId*440;self.u.mem_write(record,template);voice=self.allocate(0x70);self.u.mem_write(voice,voiceTemplate);self.pi(record+8+24,voice)
   self.colorRegions.extend([(record,record+440),(voice,voice+0x70)]);self.soundIds.append(soundId)
 def guard(self,u,access,a,size,value,_):
  if self.collectActive and self.player<=a and a+size<=self.player+P.STRIDE:return
  if self.collectActive and (a==C.GAME+0x10 and size==1 or a in [C.GAME+0x1bbe0,C.GAME+0x1bbe4,C.GAME+0x1bbe8,C.GAME+0x26548,C.GAME+0x2654c,C.GAME+0x26734] and size==4):return
  return super().guard(u,access,a,size,value,_)
 def hook(self,u,a,size,_):
  if self.collectActive:
   if a==0x929a20 and not self.achievementUnlocked:
    sp=u.reg_read(X.UC_X86_REG_ESP);self.boundary=dict(address=hex(a),reason='achievement-unlock-not-executed',receiver=hex(u.reg_read(X.UC_X86_REG_ECX)),id=self.ri(sp+4));self.stop='achievement-unlock';self.done=True;u.emu_stop();return
   if a in self.manifest:self.contactCalls[hex(a)]=self.contactCalls.get(hex(a),0)+1
   arity={0x758a70:3,0x758d00:2,0x758f90:1}
   if a in arity:
    sp=u.reg_read(X.UC_X86_REG_ESP);self.healthCalls.append(dict(address=hex(a),target=hex(u.reg_read(X.UC_X86_REG_ECX)),args=[self.ri(sp+4*(i+1)) for i in range(arity[a])]))
  return super().hook(u,a,size,_)
 def snapshot_health(self):return {k:self.si(self.player+off) for k,off in HEALTH.items()}
 def setup_contact(self,q):
  self.collectActive=False;before=V.Harness.setup(self,q)
  start,end=self.ri(C.GAME+0x1baa8),self.ri(C.GAME+0x1baac);assert end-start==4;self.player=self.ri(start)
  assert self.ri(self.player+0x28)==1 and self.ri(self.player)==0xb6bdd0
  for key,offset in HEALTH.items():self.pi(self.player+offset,q.get(key,0))
  # Player.Init's 16-byte trinket RNG vector at +177c. Empty inventory
  # still requires an addressable record for the collision path's ID 22.
  # No original Init of this prepared player or RNG draw is claimed here.
  self.trinketRng=self.allocate(190*16);self.u.mem_write(self.trinketRng,bytes(190*16))
  for off,value in [(0x177c,self.trinketRng),(0x1780,self.trinketRng+190*16),(0x1784,self.trinketRng+190*16)]:self.pi(self.player+off,value)
  self.pf(self.player+0x33c,q['x']);self.pf(self.player+0x340,q['y']);self.pi(self.player+0x13c0,q.get('playerType',0))
  self.pi(PICK+0x544,q.get('pickupWait',0));self.pb(self.player+0x173,q.get('playerRemoved',False));self.pb(self.player+0x1398,q.get('playerBusy',False));self.pb(self.player+0x139a,q.get('playerBusySecond',False))
  self.achievementUnlocked=q.get('achievementUnlocked',True);self.pb(C.APP+0x9c,self.achievementUnlocked)
  self.pi(C.APP+0x4abbc,100);self.healthCalls=[];self.contactCalls={};self.collectActive=True
  return before
 def contact(self,q):
  self.commands=[];self.sounds=[];self.boundary=None;self.done=False;self.stop=None;self.registers(0x6e8ae0,0);sp=self.sp
  self.u.reg_write(X.UC_X86_REG_ECX,PICK);self.pi(sp+4,self.player);self.pi(sp+8,q.get('side',0));before=self.instructions
  self.u.emu_start(0x6e8ae0,P.END+1,count=1500000);assert self.done,hex(self.u.reg_read(X.UC_X86_REG_EIP))
  if self.stop=='returned':assert self.u.reg_read(X.UC_X86_REG_ESP)==sp+12
  return dict(stop=self.stop,result=self.u.reg_read(X.UC_X86_REG_EAX)&255,boundary=self.boundary,instructions=self.instructions-before,health=self.snapshot_health(),pickup=self.snapshot_pickup(),detail=self.snapshot_detail(),removed=bool(self.u.mem_read(PICK+0x173,1)[0]),renderable=bool(self.u.mem_read(PICK+0x172,1)[0]),sounds=copy.deepcopy(self.sounds),commands=copy.deepcopy(self.commands))
 def run_contact(self,q):
  initial=self.setup_contact(q);before=self.snapshot_health();contact=self.contact(q);steps=[]
  if contact['stop']=='returned':
   for i in range(q.get('afterTicks',15)):
    self.pi(C.GAME+0x264f8,101+i);self.pi(C.APP+0x4abbc,101+i);step=self.tick();step['renderable']=bool(self.u.mem_read(PICK+0x172,1)[0]);steps.append(step)
    if step['stop']!='returned' or not step['renderable']:break
  assert bytes(self.u.mem_read(self.trinketRng,190*16))==bytes(190*16),'Prepared trinket RNG was consumed'
  return dict(input=q,initial=initial,healthBefore=before,contact=contact,steps=steps,calls=copy.deepcopy(self.contactCalls),healthCalls=copy.deepcopy(self.healthCalls),soundIds=self.soundIds,audioFixture=copy.deepcopy(self.audioQ))

def fixture():return dict(subtype=1,x=200,y=200,vx=0,vy=0,step=1,roomFrame=100,maxRed=6,red=2,soul=0,afterTicks=15,achievementUnlocked=True)
def main():
 ap=argparse.ArgumentParser();ap.add_argument('--out',required=True);ap.add_argument('--matrix',action='store_true');ap.add_argument('--only');args=ap.parse_args();out=Path(args.out);assert not out.exists();h=Harness();q=fixture();rows=[];qs=[q]
 if args.matrix:
  qs=[]
  for subtype in [1,2,3,5,6,8,9,10]:
   for label,health in [('hurt',{}),('one-missing',dict(red=5)),('red-full',dict(red=6)),('all-full',dict(red=6,soul=18))]:qs.append(dict(fixture(),label=f'{subtype}-{label}',subtype=subtype,**health))
  for label,change in [('wait',dict(pickupWait=3)),('busy',dict(playerBusy=True)),('removed',dict(playerRemoved=True)),('side',dict(side=1)),('half-step',dict(step=.5,afterTicks=28)),('double-step',dict(step=2))]:qs.append(dict(fixture(),label=label,**change))
  qs.append(dict(fixture(),label='6-full-achievement-locked',subtype=6,red=6,soul=18,achievementUnlocked=False))
  for label,change in [('busy-both',dict(playerBusy=True,playerBusySecond=True)),('busy-second-only',dict(playerBusySecond=True)),('6-full-all-black',dict(subtype=6,red=6,soul=18,blackMask=511)),('6-full-some-black',dict(subtype=6,red=6,soul=18,blackMask=256)),('6-odd-soul',dict(subtype=6,soul=1)),('3-one-soul-missing',dict(subtype=3,soul=17)),('10-one-red-soul-full',dict(subtype=10,red=5,soul=18)),('10-redfull-one-soul-missing',dict(subtype=10,red=6,soul=17))]:qs.append(dict(fixture(),label=label,**change))
 if args.only:qs=[q for q in qs if q.get('label')==args.only];assert qs
 try:
  for q in qs:
   print(json.dumps(dict(start=q.get('label','base'))),flush=True);rows.append(h.run_contact(q))
 except Exception:
  error=dict(input=q,pc=hex(h.u.reg_read(X.UC_X86_REG_EIP)),registers={n:hex(h.u.reg_read(getattr(X,'UC_X86_REG_'+n))) for n in ['EAX','EBX','ECX','EDX','ESI','EDI','ESP','EBP']},calls=h.contactCalls,health=h.snapshot_health() if h.player else None,healthCalls=h.healthCalls,sounds=getattr(h,'sounds',[]),boundary=getattr(h,'boundary',None))
  error['completed']=rows;(B/(out.stem+'-failure.json')).write_text(json.dumps(error,indent=2)+'\n',encoding='utf8');raise
 result=dict(cases=rows,instructions=h.instructions,ucrtInstructions=h.ucrtInstructions,crtInstructions=h.crtInstructions,peSha256=hashlib.sha256(h.pe.data).hexdigest(),snippets=h.snippets,generatorSha256=hashlib.sha256(Path(__file__).read_bytes()).hexdigest(),priorGeneratorSha256=hashlib.sha256(Path(V.__file__).read_bytes()).hexdigest())
 out.write_text(json.dumps(result,indent=2)+'\n',encoding='utf8');print(json.dumps(dict(cases=len(rows),contact=rows[0]['contact']['stop'],health=rows[0]['contact']['health'],steps=len(rows[0]['steps']),instructions=h.instructions)))
if __name__=='__main__':main()
