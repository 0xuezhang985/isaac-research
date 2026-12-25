"""Original 0x703330 emitter and one prepared NPC.Die branch return.
Not all NPC death branches, initial-world construction or the game scheduler.

Initial world, first actor and warm resources are explicit fixtures. Later pool
objects execute real constructors before the original emitter continues.
"""
from pathlib import Path
import copy,hashlib,importlib.util,json,struct
R=Path(__file__).resolve().parents[1];O=R/'qa/native-gore-emitter';O.mkdir(exist_ok=True)
s=importlib.util.spec_from_file_location('emitter_shape',R/'scripts/verify-native-shape-growth.py');L=importlib.util.module_from_spec(s);s.loader.exec_module(L)
K,J,W,G,F,B,I,E,S,N,D,P,T,C,A,U,X=L.K,L.J,L.W,L.G,L.F,L.B,L.I,L.E,L.S,L.N,L.D,L.P,L.T,L.C,L.A,L.U,L.X
END=0x3000b000

class Harness(L.Harness):
 def __init__(self):
  self.emitterActive=False;super().__init__();self.emitterInstructions=0;self.deathTailInstructions=0;self.put(END,b'\xcc')
 def fault(self,u,access,address,size,value,_):
  (O/'memory-fault.json').write_text(json.dumps(dict(address=hex(address),size=size,access=access,pc=hex(u.reg_read(X.UC_X86_REG_EIP))),indent=2)+'\n',encoding='utf8');return False
 def update_input(self):
  g=self.currentGore;bp=self.u.reg_read(X.UC_X86_REG_EBP);color=self.ri(bp+0x18)
  assert self.ri(self.actor+0x78)==self.sprite and self.ri(self.actor+0x98)==self.sprite
  return dict(state=self.snapshot_update(),animationOwner=True,animationEnabled=bool(self.u.mem_read(self.actor+0x151,1)[0]),color=[self.ri(color+i*4) for i in range(11)],heightArgumentBits=self.ri(bp+0x1c),roomShape=g['roomShape'],bounds=g['bounds'],roomType=g['world']['roomType'],roomSpeedMode=g['roomSpeedMode'],challenge22=g['challenge22'],worldFlag=g['worldFlag'],animations=copy.deepcopy(g['world']['image']['effect']['binding']['animations']))
 def membership(self):
  names={a:'fixture-'+str(i) for i,a in enumerate(self.addresses)}
  for slot in range(self.finalSlot+1):names[self.poolBase+slot*self.stride]=slot
  lists={}
  for name,offset in W.LISTS.items():
   start=self.ri(self.world+offset);count=self.ri(self.world+offset+8);values=[self.ri(start+i*4) for i in range(count)];assert all(a in names for a in values);lists[name]=[names[a] for a in values]
  return dict(lists=lists,nextId=self.ri(C.ROOM+0x1214),enemyCount=self.ri(self.world+0xa8),bossCount=self.ri(self.world+0xb0))
 def hook(self,u,a,size,_):
  if self.emitterActive:
   if a==self.emitterReturn:
    self.emitterPhase='returned';self.done=True;u.emu_stop();return
   if self.drawReturns and a==self.drawReturns[-1]:self.drawReturns.pop();self.draws.append(u.reg_read(X.UC_X86_REG_EAX))
   if a==0x6eef60:self.drawReturns.append(self.ri(u.reg_read(X.UC_X86_REG_ESP)))
   if a==0x6fe410:
    assert self.event is None;sp=u.reg_read(X.UC_X86_REG_ESP)
    request=dict(type=self.si(sp+4),variant=self.si(sp+8),positionBits=self.vec(self.ri(sp+12)),velocityBits=self.vec(self.ri(sp+16)),parent=bool(self.ri(sp+20)),subtype=self.si(sp+24),seed=self.ri(sp+28),flags=self.ri(sp+32)&255)
    self.event=dict(request=request,drawStart=len(self.draws)-2)
   if a==0x5cdb20:
    self.actor=u.reg_read(X.UC_X86_REG_ECX);self.sprite=self.actor+0x48;slot=(self.actor-self.poolBase)//self.stride
    assert slot==self.startSlot+len(self.emissions);self.event['slot']=slot
   if a==0x7033db:
    assert u.reg_read(X.UC_X86_REG_EAX)==self.actor
    self.event['updatePrepared']=self.update_input();self.event['updateRng']=self.rng_snapshot();self.event['stack']=u.reg_read(X.UC_X86_REG_ESP)
    self.goreActive=True;self.goreReturn=0xffffffff;self.castResult=None;self.colorReturned=False
   if a==0x70344e and self.event is not None:
    assert self.castResult==self.actor and self.colorReturned and self.rng_snapshot()==self.event['updateRng']
    assert u.reg_read(X.UC_X86_REG_ESP)==self.event['stack'] and u.reg_read(X.UC_X86_REG_EBP)==self.emitterBP and self.ri(0)==self.emitterSeh
    result=dict(phase='returned',boundary=hex(a),castResult='effect',colorReturned=True,state=self.snapshot_update(),rngUnchanged=True)
    row=dict(slot=self.event['slot'],request=self.event['request'],draws=self.draws[self.event['drawStart']:],update=dict(prepared=self.event['updatePrepared'],native=result),id=self.ri(self.actor+0x20))
    assert len(row['draws'])==5
    for ptr,old in self.preservedActors.items():assert bytes(self.u.mem_read(ptr,0x4c0))==old,'Previously emitted object changed'
    self.preservedActors[self.actor]=bytes(self.u.mem_read(self.actor,0x4c0));self.emissions.append(row);self.event=None;self.goreActive=False
  before=self.instructions;r=super().hook(u,a,size,_)
  if self.emitterActive:self.emitterInstructions+=self.instructions-before
  return r
 def run_emitter(self,q):
  self.emitterActive=False;prior=L.Harness.run_joined(self,q['setup']);self.currentGore=q['setup']['gore'];bp=self.u.reg_read(X.UC_X86_REG_EBP)
  remaining=self.u.reg_read(X.UC_X86_REG_EDI)-1;assert 1<=remaining<=4
  if q['entry']=='direct':remaining=max(0,q['emitter']['count'])
  self.startSlot=2;self.finalSlot=1+remaining;self.preservedActors={self.poolBase+i*self.stride:bytes(self.u.mem_read(self.poolBase+i*self.stride,0x4c0)) for i in range(2)}
  for _ in range(q['advanceRandom']):self.invoke(0x6eef60,0,[])
  beforeConstruct=self.rng_snapshot()
  for slot in range(self.startSlot,self.finalSlot+1):self.construct(self.poolBase+slot*self.stride,[q['fillWord']]*304)
  assert self.rng_snapshot()==beforeConstruct
  self.emitterBP=bp;self.emitterReturn=self.ri(bp+4);expectedBP=self.ri(bp);expectedSP=bp+36;self.emitterSeh=self.ri(0)
  emitter=dict(count=remaining,positionBits=self.vec(self.ri(bp+8)),variant=self.si(bp+12),speedBits=self.ri(bp+20),color=[self.ri(self.ri(bp+24)+i*4) for i in range(11)],heightBits=self.ri(bp+28),subtype=self.si(bp+32))
  savedContext=None;savedStack=None;start=0x70344e
  if q['entry']=='direct':
   emitter=copy.deepcopy(q['emitter']);position=self.allocate(8);color=self.allocate(44)
   for i,k in enumerate(['x','y']):self.pi(position+i*4,emitter['positionBits'][k])
   for i,v in enumerate(emitter['color']):self.pi(color+i*4,v)
   savedContext=self.u.context_save();savedStack=bytes(self.u.mem_read(C.STACK+0x10000,0x10000));sp=C.STACK+0x8000;self.pi(sp,END)
   for i,v in enumerate([position,emitter['variant'],emitter['count'],emitter['speedBits'],color,emitter['heightBits'],emitter['subtype']]):self.pi(sp+4+i*4,v)
   expectedBP=self.u.reg_read(X.UC_X86_REG_EBP);expectedSP=sp+32;self.emitterBP=sp-4;self.emitterReturn=END;self.u.reg_write(X.UC_X86_REG_ESP,sp);self.u.reg_write(X.UC_X86_REG_ECX,C.GAME);start=0x703330
  rngBefore=self.rng_snapshot();worldBefore=self.membership();self.draws=[];self.drawReturns=[];self.emissions=[];self.event=None;self.emitterPhase=None;self.done=False;self.previous=None
  self.loopActive=False;self.goreActive=False;self.shapeActive=self.bindActive=self.imageActive=self.emitterActive=True;self.shapeReturn=self.bindReturn=0xffffffff
  shapeCount=len(self.shapeCases);self.u.emu_start(start,0xffffffff,count=4000000)
  assert self.done and self.emitterPhase=='returned' and not self.drawReturns and self.event is None,(self.emitterPhase,self.bindPhase,self.bindBoundary,hex(self.u.reg_read(X.UC_X86_REG_EIP)))
  assert self.u.reg_read(X.UC_X86_REG_ESP)==expectedSP and self.u.reg_read(X.UC_X86_REG_EBP)==expectedBP and self.ri(0)==self.emitterSeh
  assert len(self.emissions)==remaining and len(self.shapeCases)-shapeCount==remaining
  for ptr,old in self.preservedActors.items():assert bytes(self.u.mem_read(ptr,0x4c0))==old
  for ptr,old in self.immutable:assert bytes(self.u.mem_read(ptr,len(old)))==old
  worldAfter=self.membership();assert worldAfter['nextId']==(worldBefore['nextId']+remaining)&0xffffffff
  out=dict(emitter=emitter,startSlot=self.startSlot,returnAddress=hex(self.emitterReturn),phase=self.emitterPhase,draws=self.draws,rngBefore=rngBefore,rngAfter=self.rng_snapshot(),emissions=self.emissions,worldBefore=worldBefore,worldAfter=worldAfter,preservedPreviousActors=True,sharedDefinitionsUnchanged=True,shapes=self.shapeCases[shapeCount:])
  for name,values in worldBefore['lists'].items():
   assert len(worldAfter['lists'][name])==len(values)+remaining*int(0 in values)
   for slot in range(self.startSlot,self.finalSlot+1):assert worldAfter['lists'][name].count(slot)==int(0 in values)
  assert worldAfter['enemyCount']==worldBefore['enemyCount'] and worldAfter['bossCount']==worldBefore['bossCount']
  prepared=dict(emitter=emitter,rngBefore=rngBefore,startSlot=self.startSlot,nextId=worldBefore['nextId'],configSpeedBits=T.bits(q['setup']['gore']['world']['image']['effect']['binding']['initSetup']['configs'][0]['speed']),updates=[r['update']['prepared'] for r in self.emissions])
  result=dict(phase='returned',draws=self.draws,rngAfter=self.rng_snapshot(),emissions=[dict(slot=r['slot'],request=r['request'],id=r['id'],update=r['update']['native']) for r in self.emissions])
  out['deathReturn']=None
  if q['entry']=='remaining':
   self.emitterActive=self.shapeActive=self.goreActive=self.imageActive=False;self.bindActive=True;self.bindReturn=P.END;self.bindPhase=self.bindBoundary=None;self.done=False;self.previous=None
   npc=bytes(self.u.mem_read(P.ACTORS,0xf60));tailRng=self.rng_snapshot();tailWorld=self.membership();tailStart=self.instructions
   assert self.ri(C.STACK+0x18000)==P.END
   self.u.emu_start(0x6b4743,0xffffffff,count=600000)
   assert self.done and self.bindPhase=='returned' and self.u.reg_read(X.UC_X86_REG_EIP)==P.END
   assert self.u.reg_read(X.UC_X86_REG_ESP)==C.STACK+0x18008 and self.u.reg_read(X.UC_X86_REG_EBP)==0x12345678 and self.ri(0)==0xabcdef01
   assert self.rng_snapshot()==tailRng and self.membership()==tailWorld and bytes(self.u.mem_read(P.ACTORS,0xf60))==npc
   for ptr,old in self.preservedActors.items():assert bytes(self.u.mem_read(ptr,0x4c0))==old
   for ptr,old in self.immutable:assert bytes(self.u.mem_read(ptr,len(old)))==old
   tailInstructions=self.instructions-tailStart;self.deathTailInstructions+=tailInstructions
   death=q['setup']['gore']['world']['image']['effect']['binding']['initSetup']['factorySetup']['audio']['death'];pending=self.raw_queue(8);archive=self.raw_queue(0xb88);assert pending==archive==death['pendingRaw']
   out['deathReturn']=dict(address=hex(P.END),removed=bool(self.u.mem_read(P.ACTORS+0x173,1)[0]),pendingRaw=pending,archiveRaw=archive,rngUnchanged=True,npcTailUnchanged=True,worldTailUnchanged=True,executedInstructions=tailInstructions)
  if savedContext is not None:
   assert bytes(self.u.mem_read(C.STACK+0x10000,0x10000))==savedStack;self.u.context_restore(savedContext)
  self.emitterActive=self.shapeActive=self.goreActive=self.bindActive=self.imageActive=False;return dict(input=q,prepared=prepared,result=result,native=out)

def main():
 h=Harness();cases=[];rows=json.loads((R/'qa/native-shape-growth-evidence.json').read_text(encoding='utf8'))['joined']
 def add(q,label):
  try:cases.append(dict(label=label,**h.run_emitter(q)))
  except Exception:(O/'failed-input.json').write_text(json.dumps(dict(index=len(cases),label=label,input=q),indent=2)+'\n',encoding='utf8');raise
 def fixture():return dict(entry='remaining',setup=copy.deepcopy(rows[0]['input']),fillWord=0xa5a5a5a5,advanceRandom=0)
 for i,row in enumerate(rows):
  q=fixture();q['setup']=copy.deepcopy(row['input']);q['fillWord']=[0,0xa5a5a5a5,0xffffffff][i%3];add(q,'complete original death-stack remaining emitter loop')
 def direct(count=3,speed=3.125):
  q=fixture();q['entry']='direct';q['emitter']=dict(count=count,positionBits=dict(x=T.bits(10.25),y=T.bits(-8.5)),variant=35,speedBits=T.bits(speed),color=[T.bits(x) for x in [1,1,1,1,0,0,0,0,0,0,0]],heightBits=T.bits(100000),subtype=0);return q
 for count in [-2,0,1,2,3,6,8]:
  for speed in [0,3.125,-2.75]:add(direct(count,speed),'whole original emitter call with empty or complete positive loop')
 for height in [-30,-5,0,99999]:
  q=direct();q['emitter']['heightBits']=T.bits(height);q['emitter']['color']=[T.bits(x) for x in [.5,1.25,.75,.25,1,0,-.5,0,.1,.2,.3]];add(q,'emitter height override and eleven-component permanent color')
 for challenge,mode,flag in [(True,0,False),(False,2,True),(True,2,True)]:
  q=direct(2);q['setup']['gore'].update(challenge22=challenge,roomSpeedMode=mode,worldFlag=flag);add(q,'actual shared room clock and world flags remain in effect for every birth')
 q=direct();q['advanceRandom']=610;add(q,'real pre-call MT advancement then emitter crosses the 624-word twist')
 prev=json.loads((R/'qa/native-shape-growth-evidence.json').read_text(encoding='utf8'));sources=[A/'native_full/pseudocode'/f'{a:08x}.c' for a in [0x703330,0x6b45c0,0x5cdb20,0x6ac920,0x6be6f0]]
 out=dict(schemaVersion=1,scope=__doc__,peSha256=prev['peSha256'],totalCases=len(cases),newEmissions=sum(len(c['native']['emissions']) for c in cases),emitterInstructions=h.emitterInstructions,deathTailInstructions=h.deathTailInstructions,executedInstructions=h.instructions,snippets=h.snippets,branches=list(h.branches.values()),gameplayAdapters=[],generatorSha256=hashlib.sha256(Path(__file__).read_bytes()).hexdigest(),dependencySha256={n:hashlib.sha256((R/'scripts'/n).read_bytes()).hexdigest() for n in ['verify-native-shape-growth.py']+list(prev['dependencySha256'])},sourceFiles=[dict(path=str(p),sha256=hashlib.sha256(p.read_bytes()).hexdigest()) for p in sources if p.exists()],cases=cases)
 (R/'qa/native-gore-emitter-evidence.json').write_text(json.dumps(out,indent=2)+'\n',encoding='utf8');print(json.dumps({k:out[k] for k in ['totalCases','newEmissions','emitterInstructions','deathTailInstructions','executedInstructions']}))
if __name__=='__main__':main()
