"""Actual Effect.Remove and audio stop on a constructed, registered effect.
Warm resources, initial world and OpenAL device state remain explicit fixtures.
Active Lua callbacks and non-null Lua unref stop before unresolved operations.
"""
from pathlib import Path
import copy,hashlib,importlib.util,json,struct
R=Path(__file__).resolve().parents[1];O=R/'qa/native-effect-remove';O.mkdir(exist_ok=True)
s=importlib.util.spec_from_file_location('remove_shape',R/'scripts/verify-native-shape-growth.py');L=importlib.util.module_from_spec(s);s.loader.exec_module(L)
K,J,W,G,F,B,I,E,S,N,D,P,T,C,A,U,X=L.K,L.J,L.W,L.G,L.F,L.B,L.I,L.E,L.S,L.N,L.D,L.P,L.T,L.C,L.A,L.U,L.X
END=0x3000c000
EXTRA=[0x5d2420,0x92e230,0x866060]
STOP={0xa112c0:'logger',0x874f60:'active-remove-callback',0x5d24f6:'lua-reference-unref'}

class Harness(L.Harness):
 def __init__(self):
  self.removeActive=self.seekingRemove=self.finishingUpdate=False;super().__init__();self.removeInstructions=0;self.removeCode={};self.put(END,b'\xcc')
  for line in (A/'native_full/functions.jsonl').open(encoding='utf8'):
   row=json.loads(line)
   if int(row['address'],16) in EXTRA:
    for i,b in enumerate(row['body']):self.removeCode[row['address']+'_'+str(i)]=(int(b['start'],16),int(b['end'],16)+1)
  cs=L.Cs(L.CS_ARCH_X86,L.CS_MODE_32)
  for name,(lo,hi) in self.removeCode.items():
   raw=self.pe.bytes_at(lo,hi-lo);self.put(lo,raw);self.snippets.append(dict(name='effect-remove-'+name,start=hex(lo),endExclusive=hex(hi),bytes=len(raw),sha256=hashlib.sha256(raw).hexdigest()))
   for x in cs.disasm(raw,lo):
    self.pc.add(x.address)
    if x.mnemonic.startswith('j') and x.mnemonic!='jmp':self.branches[x.address]=dict(address=hex(x.address),function='effect-remove-'+name,target=int(x.op_str,16),fallthrough=x.address+x.size,taken=0,notTaken=0)
  for a in STOP:
   if a not in self.pc:self.put(a,b'\xcc')
  for page in self.pages:
   if page<0xc00000:self.u.mem_protect(page,4096,U.UC_PROT_READ|U.UC_PROT_EXEC)
 def fault(self,u,access,address,size,value,_):
  (O/'memory-fault.json').write_text(json.dumps(dict(address=hex(address),size=size,access=access,pc=hex(u.reg_read(X.UC_X86_REG_EIP))),indent=2)+'\n',encoding='utf8');return False
 def hook(self,u,a,size,_):
  if self.seekingRemove and a==0x5d2420:self.done=True;u.emu_stop();return
  if self.finishingUpdate and a==END:self.done=True;u.emu_stop();return
  if self.removeActive:
   if a==self.removeReturn or a in STOP:
    self.removePhase=STOP.get(a,'returned');self.removeBoundary='return' if a==self.removeReturn else hex(a);self.done=True;u.emu_stop();return
   if a==0x92e230:self.stopIds.append(self.si(u.reg_read(X.UC_X86_REG_ESP)+4))
   if a==0x866060:self.callbackEntered=True
   if a in self.device:
    self.audioActive=True
    try:return S.Harness.hook(self,u,a,size,_)
    finally:self.audioActive=False
  before=self.instructions;r=super().hook(u,a,size,_)
  if self.removeActive:self.removeInstructions+=self.instructions-before
  return r
 def setup_remove_audio(self,q):
  manager=C.APP+0x2a324;old=self.ri(manager);oldCount=(self.ri(manager+4)-old)//440
  table=self.allocate(q['tableSize']*440);self.u.mem_write(table,bytes(q['tableSize']*440));self.u.mem_write(table,bytes(self.u.mem_read(old,min(oldCount,q['tableSize'])*440)))
  self.pi(manager,table);self.pi(manager+4,table+q['tableSize']*440);self.removeRecords=[]
  for sound in q['sounds']:
   if sound['id']>=q['tableSize']:continue
   record=table+sound['id']*440;self.pi(record+4,sound['nextFrame']);self.pi(record+0x190,len(sound['samples']));self.pb(record+0x198,sound['preloaded']);samples=[]
   for i,x in enumerate(sound['samples']):
    sample=record+8+56*i;voice=self.allocate(0x70);self.u.mem_write(voice,bytes(0x70));self.pi(voice,0xba2974);self.pi(voice+0x34,x['handle']);self.pi(sample+24,voice if x['present'] else 0);self.pb(sample+33,x['playing']);self.pb(sample+34,1)
    if x['handle']:self.deviceState[x['handle']]=x['deviceState']
    samples.append((sample,voice,x['present']))
   self.removeRecords.append((sound['id'],record,samples))
  self.commands=[]
 def sounds_snapshot(self):
  return [dict(id=id,nextFrame=self.si(record+4),preloaded=bool(self.u.mem_read(record+0x198,1)[0]),samples=[dict(present=present,playing=self.u.mem_read(a+33,1)[0],paused=self.u.mem_read(a+34,1)[0],handle=self.ri(v+0x34),deviceState=self.deviceState[self.ri(v+0x34)] if self.ri(v+0x34) else None) for a,v,present in samples]) for id,record,samples in self.removeRecords]
 def world_bytes(self):
  data=bytes(self.u.mem_read(self.world,0x100))
  for off in W.LISTS.values():
   ptr,count=self.ri(self.world+off),self.ri(self.world+off+8);data+=bytes(self.u.mem_read(ptr,count*4))
  return data
 def result(self,world,rng):
  return dict(phase=self.removePhase,boundary=self.removeBoundary,state=self.snapshot_update(),luaReference=bool(self.ri(self.actor+0x408)),stopIds=self.stopIds,sounds=self.sounds_snapshot(),commands=self.commands,callbackEntered=self.callbackEntered,worldUnchanged=self.world_bytes()==world,rngUnchanged=self.rng_snapshot()==rng)
 def run_remove(self,q):
  self.removeActive=self.seekingRemove=self.finishingUpdate=False;L.Harness.run_joined(self,q['setup']);self.goreActive=self.shapeActive=self.imageActive=False
  # Existing first/second actors and world remain live; extra neighbors and the
  # expanded sound table are explicit fixture inputs, not natural world setup.
  self.pi(self.actor+0x2c,q['selfVariant']);self.pb(self.actor+0x172,q['flag172']);self.pb(self.actor+0x173,q['removed'])
  values=[self.poolBase,self.actor];neighbors=[dict(type=1000,variant=35,self=False),dict(type=1000,variant=q['selfVariant'],self=True)]
  for x in q['neighbors']:
   ptr=self.allocate(0x4c0);self.u.mem_write(ptr,bytes(0x4c0));self.pi(ptr+0x28,x['type']);self.pi(ptr+0x2c,x['variant']);self.pb(ptr+0x170,x['active']);self.pb(ptr+0x173,x['removed']);values.append(ptr);neighbors.append(dict(type=x['type'],variant=x['variant'],self=False))
  updateList=self.allocate(4*len(values))
  for i,ptr in enumerate(values):self.pi(updateList+4*i,ptr)
  self.pi(self.world+0x44,updateList);self.pi(self.world+0x48,len(values));self.pi(self.world+0x4c,len(values))
  self.setup_remove_audio(q);lua=self.ri(0xc71690);self.pb(self.ri(lua)+8,8 if q['callback'] else 0)
  ref=self.owned_alloc(8) if q['reference'] else 0
  if ref:self.pi(ref,C.LUA+0x600);self.pi(ref+4,7)
  self.pi(self.actor+0x408,ref)
  self.bindActive=True;self.bindReturn=0xffffffff;sp=C.STACK+0x8000;self.pi(sp,END);self.u.reg_write(X.UC_X86_REG_ESP,sp);self.u.reg_write(X.UC_X86_REG_ECX,self.actor);seh=self.ri(0);bp=self.u.reg_read(X.UC_X86_REG_EBP)
  priorUpdate=None
  if q['entry']=='update':
   assert q['selfVariant']==35 and not q['removed'];self.pf(self.actor+0x14c,q['playbackSpeed']);self.pb(self.sprite+0x44,1)
   for key,value in q['updatePhysics'].items():
    if key=='lifetime':self.pi(self.actor+0x45c,value)
    else:self.pf(self.actor+J.FIELDS[key],value)
   g=q['setup']['gore'];priorUpdate=dict(state=self.snapshot_update(),animationOwner=True,animationEnabled=True,color=[self.ri(self.actor+0x1b8+i*4) for i in range(11)],heightArgumentBits=T.bits(100000),roomShape=g['roomShape'],bounds=g['bounds'],roomType=g['world']['roomType'],roomSpeedMode=g['roomSpeedMode'],challenge22=g['challenge22'],worldFlag=False,animations=copy.deepcopy(g['world']['image']['effect']['binding']['animations']))
   self.seekingRemove=True;self.done=False;self.previous=None;self.u.emu_start(0x5d4380,0xffffffff,count=600000);self.seekingRemove=False;assert self.done and self.u.reg_read(X.UC_X86_REG_EIP)==0x5d2420
  self.removeReturn=self.ri(self.u.reg_read(X.UC_X86_REG_ESP));removeSP=self.u.reg_read(X.UC_X86_REG_ESP);removeBP=self.u.reg_read(X.UC_X86_REG_EBP);removeSEH=self.ri(0)
  initial=self.snapshot_update();prepared=dict(state=initial,luaReference=q['reference'],neighbors=neighbors,tableSize=q['tableSize'],sounds=self.sounds_snapshot(),callback=q['callback'])
  world=self.world_bytes();rng=self.rng_snapshot();first=bytes(self.u.mem_read(self.poolBase,0x4c0));other=[(p,bytes(self.u.mem_read(p,0x4c0))) for p in values if p!=self.actor];owned=dict(self.owned);freed=set(self.bindFreed);soundRng=self.ri(0xc5d2a0)
  self.stopIds=[];self.callbackEntered=False;self.removePhase=self.removeBoundary=None;self.previous=None;self.done=False;self.removeActive=True
  self.u.emu_start(0x5d2420,0xffffffff,count=600000);assert self.done and self.removePhase
  result=self.result(world,rng);assert result['worldUnchanged'] and result['rngUnchanged'] and self.ri(0xc5d2a0)==soundRng
  assert self.owned==owned and self.bindFreed==freed and bytes(self.u.mem_read(self.poolBase,0x4c0))==first
  for ptr,raw in other+self.immutable:assert bytes(self.u.mem_read(ptr,len(raw)))==raw
  if self.removePhase=='returned':assert self.u.reg_read(X.UC_X86_REG_ESP)==removeSP+4 and self.u.reg_read(X.UC_X86_REG_EBP)==removeBP and self.ri(0)==removeSEH
  self.removeActive=False;tail=None
  if q['entry']=='update' and self.removePhase=='returned':
   self.finishingUpdate=True;self.done=False;self.previous=None;start=self.instructions;self.u.emu_start(self.removeReturn,0xffffffff,count=600000);assert self.done
   assert self.u.reg_read(X.UC_X86_REG_ESP)==sp+4 and self.u.reg_read(X.UC_X86_REG_EBP)==bp and self.ri(0)==seh
   assert self.world_bytes()==world and self.rng_snapshot()==rng;tail=dict(state=self.snapshot_update(),instructions=self.instructions-start,boundary=hex(END))
  self.removeActive=self.seekingRemove=self.finishingUpdate=self.bindActive=False
  return dict(input=q,prepared=prepared,native=result,continuation=dict(removeReturn=hex(self.removeReturn),priorUpdate=priorUpdate,updateTail=tail,previousActorsUnchanged=True,sharedDefinitionsUnchanged=True,heapUnchanged=True))

def sample(handle=1200):return dict(present=True,playing=1,handle=handle,deviceState=0x1012)
def fixture():
 setup=copy.deepcopy(json.loads((R/'qa/native-shape-growth-evidence.json').read_text(encoding='utf8'))['joined'][0]['input'])
 return dict(entry='direct',setup=setup,selfVariant=35,flag172=1,removed=0,neighbors=[],tableSize=847,sounds=[dict(id=id,nextFrame=17,preloaded=True,samples=[sample(1200+i)]) for i,id in enumerate([837,846])],callback=False,reference=False,playbackSpeed=40,updatePhysics={})
def main():
 h=Harness();cases=[]
 def add(q,label):
  try:cases.append(dict(label=label,**h.run_remove(q)))
  except Exception:(O/'failed-input.json').write_text(json.dumps(dict(index=len(cases),label=label,input=q),indent=2)+'\n',encoding='utf8');raise
 add(fixture(),'actual constructed effect removes through original sound controls')
 for variants in [[],[60],[161],[60,161],[60,60],[161,161],[35,7]]:
  for removed in [False,True]:
   q=fixture();q['neighbors']=[dict(type=1000,variant=v,active=not removed,removed=removed) for v in variants];add(q,'update-list type/variant scan ignores neighbor active/removed flags')
 for variant in [60,161]:
  q=fixture();q['selfVariant']=variant;add(q,'self does not preserve its own loop sound')
  q=fixture();q['neighbors']=[dict(type=9,variant=variant,active=True,removed=False)];add(q,'same variant on a non-effect does not preserve sound')
 for playing in [0,1]:
  for present in [False,True]:
   for handle in [0,1200]:
    for state in [0x1011,0x1012,0x1013,0x1014]:
     q=fixture();q['sounds'][0]['samples'][0].update(present=present,playing=playing,handle=handle,deviceState=state);add(q,'real source query and stop honor wrapper flag, handle and device state')
 for count in [0,2,7]:
  q=fixture();q['sounds'][0]['samples']=[sample(1300+i) for i in range(count)];add(q,'multiple samples or true empty-sample logger boundary')
 for tableSize in [497,837,838,846]:
  q=fixture();q['tableSize']=tableSize;add(q,'sound table signed bounds avoid unrelated record access')
 for flag in [0,1,255]:
  for removed in [0,1,7]:
   q=fixture();q['flag172']=flag;q['removed']=removed;add(q,'exact byte semantics, repeated remove still dispatches callback')
 q=fixture();q['sounds'][0]['preloaded']=False;add(q,'not preloaded sound leaves its slots and cooldown untouched')
 for callback,reference in [(True,False),(False,True),(True,True)]:
  q=fixture();q.update(callback=callback,reference=reference);add(q,'stop before unresolved active callback or Lua unref')
 for speed in [39,40]:
  for variants in [[],[60],[161],[60,161]]:
   q=fixture();q.update(entry='update',playbackSpeed=speed);q['neighbors']=[dict(type=1000,variant=v,active=True,removed=False) for v in variants];add(q,'real constructed Effect.Update reaches Remove and returns to its caller')
 for physics,fast in [({'height':-8,'verticalVelocity':2,'gravity':0,'lifetime':1},False),({'height':-5,'verticalVelocity':5,'gravity':1.3,'lifetime':2},False),({'height':-100,'verticalVelocity':-10,'gravity':.7,'lifetime':0},False),({},True)]:
  q=fixture();q.update(entry='update',updatePhysics=physics);q['setup']['gore']['challenge22']=fast;add(q,'Remove still continues landing, lifetime and actual accelerated clock physics')
 for callback,reference in [(True,False),(False,True)]:
  q=fixture();q.update(entry='update',callback=callback,reference=reference);add(q,'real Update stops before unresolved Remove callback or reference')
 prev=json.loads((R/'qa/native-shape-growth-evidence.json').read_text(encoding='utf8'));sources=[A/'native_full/pseudocode'/f'{a:08x}.c' for a in EXTRA+[0xa9fde0,0xa9fe40]]
 out=dict(schemaVersion=1,scope=__doc__,peSha256=prev['peSha256'],totalCases=len(cases),removeInstructions=h.removeInstructions,executedInstructions=h.instructions,snippets=h.snippets,branches=list(h.branches.values()),gameplayAdapters=[],deviceAdapter='Explicit OpenAL source state and command recorder; no audible playback or device errors',generatorSha256=hashlib.sha256(Path(__file__).read_bytes()).hexdigest(),dependencySha256={n:hashlib.sha256((R/'scripts'/n).read_bytes()).hexdigest() for n in ['verify-native-shape-growth.py']+list(prev['dependencySha256'])},sourceFiles=[dict(path=str(p),sha256=hashlib.sha256(p.read_bytes()).hexdigest()) for p in sources],cases=cases)
 (R/'qa/native-effect-remove-evidence.json').write_text(json.dumps(out,indent=2)+'\n',encoding='utf8');print(json.dumps({k:out[k] for k in ['totalCases','removeInstructions','executedInstructions']}))
if __name__=='__main__':main()
