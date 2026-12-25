"""Original challenge/player canShoot gate and same-stack inventory boundary.
Config constructors execute; XML assigns only proven ID/permission fields.
The full matrix is isolated gate replay, not 41 implemented characters.
"""
from pathlib import Path
import hashlib,importlib.util,json,struct,xml.etree.ElementTree as ET
R=Path(__file__).resolve().parents[1];O=R/'qa/native-player-shoot-gate';O.mkdir(exist_ok=True)
s=importlib.util.spec_from_file_location('player_state',R/'scripts/verify-native-player-state-prefix.py');S=importlib.util.module_from_spec(s);s.loader.exec_module(S)
P,Q,C,A,U,X=S.P,S.Q,S.C,S.A,S.U,S.X
EXTRA=[0x7cba30,0x706940,0x694490,0x424310,0x424440,0x424540];END=0x30012000
FIELDS=[0x1824,0x1888,0x1ae8,0x188c,0x1388,0x1890,0x138c,0x1eec,0x1ef0,0x1390,0x1738,0x1660,0x1664]

def source_rows():
 out={}
 for name,key,kind in [('players.xml','canShoot','players'),('challenges.xml','canshoot','challenges')]:
  root=ET.parse(Q.RESOURCE/name).getroot();rows=[]
  for x in root:
   value=x.get(key);assert value in [None,'false'] # Only selected resource spellings; not a general XML bool parser.
   rows.append(dict(id=int(x.get('id')),name=x.get('name'),attribute=value,canShoot=value!='false'))
  if kind=='challenges':rows.insert(0,dict(id=0,name='constructed default',attribute=None,canShoot=True))
  assert [x['id'] for x in rows]==list(range(len(rows)));out[kind]=rows
 return out

class Harness(S.Harness):
 def __init__(self):
  self.gateActive=self.cfgActive=False;super().__init__();self.gateInstructions=0;self.cfgInstructions=0;self.gateCode={};self.put(END,b'\xcc')
  for line in (A/'native_full/functions.jsonl').open(encoding='utf8'):
   row=json.loads(line)
   if int(row['address'],16) in EXTRA:
    for i,b in enumerate(row['body']):self.gateCode[row['address']+'_'+str(i)]=(int(b['start'],16),int(b['end'],16)+1)
  cs=P.L.Cs(P.L.CS_ARCH_X86,P.L.CS_MODE_32);calls=set()
  for name,(lo,hi) in self.gateCode.items():
   raw=self.pe.bytes_at(lo,hi-lo);self.put(lo,raw);self.snippets.append(dict(name='shoot-gate-'+name,start=hex(lo),endExclusive=hex(hi),bytes=len(raw),sha256=hashlib.sha256(raw).hexdigest()));asm=[]
   for x in cs.disasm(raw,lo):
    self.pc.add(x.address);asm.append(f'{x.address:08x}: {x.mnemonic} {x.op_str}')
    if x.mnemonic=='call' and x.op_str.startswith('0x'):calls.add(int(x.op_str,16))
    if x.mnemonic.startswith('j') and x.mnemonic!='jmp':self.branches[x.address]=dict(address=hex(x.address),function='shoot-gate-'+name,target=int(x.op_str,16),fallthrough=x.address+x.size,taken=0,notTaken=0)
   (O/(name+'.asm.txt')).write_text('\n'.join(asm)+'\n',encoding='utf8')
  self.gateUnknown=calls-self.pc-self.allowedServices
  for a in self.gateUnknown:self.put(a,b'\xcc')
  for page in self.pages:
   if page<0xc00000:self.u.mem_protect(page,4096,U.UC_PROT_READ|U.UC_PROT_EXEC)
 def guard(self,u,access,a,size,value,_):
  if self.cfgActive and any(lo<=a and a+size<=hi for lo,hi in self.cfgRanges):return
  if self.gateActive and any(a<hi and a+size>lo for lo,hi in self.cfgRanges):raise RuntimeError('Gate mutated read-only config')
  return super().guard(u,access,a,size,value,_)
 def guard_low_read(self,u,access,a,size,value,_):
  if self.gateActive:
   if any(a<start+len(raw) and a+size>start for start,raw in self.configTables):raise RuntimeError('Unparsed item/old player table read')
   for kind,start,count,stride,field in [('player',self.players,41,0x148,0xd0),('challenge',self.challenges,46,0xa4,0x6c),('override',C.GAME+0x26640,1,0xa4,0x6c)]:
    if a<start+count*stride and a+size>start:
     off=a-start;assert size==1 and off%stride==field,(kind,hex(off),size)
     self.configReads.append(dict(kind=kind,index=off//stride))
  return super().guard_low_read(u,access,a,size,value,_)
 def fault(self,u,access,address,size,value,_):
  (O/'memory-fault.json').write_text(json.dumps(dict(address=hex(address),size=size,access=access,pc=hex(u.reg_read(X.UC_X86_REG_EIP))),indent=2)+'\n',encoding='utf8');return False
 def hook(self,u,a,size,_):
  if self.cfgActive and a==END:self.done=True;u.emu_stop();return
  if self.gateActive:
   if a==0x75604d:
    self.gateReturned=True
    if self.gateQ['entry']=='gate':self.gatePhase='returned';self.gateBoundary=hex(a);self.done=True;u.emu_stop();return
   stops={0x7310e0:'inventory-resize',0x7cbb27:'external-permission',0xa112c0:'invalid-player-log'}
   if a in stops or a in self.gateUnknown:
    self.gatePhase=stops.get(a,'unrecovered-call');self.gateBoundary=hex(a);self.done=True;u.emu_stop();return
   if a==0x7cba56:
    ptr=u.reg_read(X.UC_X86_REG_EAX);self.selectedChallenge='override' if ptr==C.GAME+0x26640 else (ptr-self.challenges)//0xa4
  before=self.instructions;r=super().hook(u,a,size,_)
  if self.gateActive:self.gateInstructions+=self.instructions-before
  if self.cfgActive:self.cfgInstructions+=self.instructions-before
  return r
 def invoke_constructor(self,kind,address,index):
  context=self.u.context_save();sp=C.STACK+0x18000;self.pi(sp,END);self.u.reg_write(X.UC_X86_REG_ESP,sp);self.u.reg_write(X.UC_X86_REG_ECX,address);seh=self.ri(0);self.cfgActive=self.bindActive=True;self.done=False;self.previous=None
  self.u.emu_start(0x694490 if kind=='player' else 0x424310,0xffffffff,count=10000)
  assert self.done and self.u.reg_read(X.UC_X86_REG_ESP)==sp+4 and self.ri(0)==seh
  size=0x148 if kind=='player' else 0xa4;words=[self.ri(address+i*4) for i in range(size//4)];tree=None
  if kind!='player':
   head=self.ri(address+0x18);assert all(self.ri(head+o)==head for o in [0,4,8]);tree=dict(selfLinked=True,flagsWord=self.ri(head+12),allocationBytes=self.owned[head-4]);words[6]=0
  self.constructors.append(dict(kind=kind,index=index,words=words,tree=tree));self.cfgActive=self.bindActive=False;self.u.context_restore(context)
 def prepare_gate(self):
  prior=S.Harness.run_state(self,S.fixture());assert prior['native']['phase']=='player-config-gate' and self.u.reg_read(X.UC_X86_REG_EIP)==0x7cba30
  self.prefixEvidence=dict(phase=prior['native']['phase'],boundaryReturn=prior['native']['boundaryReturn'],afterRngRecord=prior['native']['afterRngRecord'])
  rows=source_rows();self.players=self.allocate(41*0x148);self.challenges=self.allocate(46*0xa4)
  self.cfgRanges=[(self.players,self.players+41*0x148),(self.challenges,self.challenges+46*0xa4),(C.GAME+0x26640,C.GAME+0x266e4)]
  for lo,hi in self.cfgRanges:self.u.mem_write(lo,b'\xa5'*(hi-lo))
  self.constructors=[]
  for kind,count,start,stride,field in [('player',41,self.players,0x148,0xd0),('challenge',46,self.challenges,0xa4,0x6c)]:
   for i in range(count):
    address=start+i*stride;self.invoke_constructor(kind,address,i);assert self.u.mem_read(address+field,1)==b'\x01'
    self.pb(address+field,rows['players' if kind=='player' else 'challenges'][i]['canShoot'])
    if kind=='player':self.pi(address,i)
  self.invoke_constructor('override',C.GAME+0x26640,0)
  for off,start,size in [(0x2a678,self.players,41*0x148),(0x2a664,self.challenges,46*0xa4)]:
   for delta,value in [(0,start),(4,start+size),(8,start+size)]:self.pi(C.APP+off+delta,value)
  self.playerBaseline=bytes(self.u.mem_read(P.PLAYER,P.SIZE));self.context=self.u.context_save();self.stackBaseline=bytes(self.u.mem_read(C.STACK,0x20000));self.rngBaseline=self.rng_snapshot()
  self.configBaseline=[(lo,bytes(self.u.mem_read(lo,hi-lo))) for lo,hi in self.cfgRanges[:2]]
  self.rngBuffers=[]
  for off in Q.VECTORS:
   begin,cap=self.ri(P.PLAYER+off),self.ri(P.PLAYER+off+8);self.rngBuffers.append((begin,bytes(self.u.mem_read(begin,cap-begin))))
  self.shapeBaseline=P.L.Harness.snapshot_shape(self,P.PLAYER)
 def run_gate(self,q):
  self.gateActive=False;self.u.context_restore(self.context);self.u.mem_write(C.STACK,self.stackBaseline);self.u.mem_write(P.PLAYER,self.playerBaseline)
  for off,key in [(0x2c,'variant'),(0x13c0,'playerType'),(0x1aec,'specialType')]:self.pi(P.PLAYER+off,q[key])
  self.pi(C.GAME+0x26584,q['challenge']);self.pi(C.GAME+0x26630,q['override'] is not None);self.pi(C.GAME+0x26614,q['mode']);self.pi(C.GAME+0x26620,0)
  if q['override'] is not None:self.pb(C.GAME+0x266ac,q['override'])
  initial=bytes(self.u.mem_read(P.PLAYER,P.SIZE));q=dict(q,initialFields=[self.ri(P.PLAYER+o) for o in FIELDS],velocityBits=[self.ri(P.PLAYER+o) for o in [0x360,0x364]])
  sp=self.u.reg_read(X.UC_X86_REG_ESP);bp=self.u.reg_read(X.UC_X86_REG_EBP);seh=self.ri(0)
  self.gateQ=q;self.gatePhase=self.gateBoundary=self.selectedChallenge=None;self.gateReturned=False;self.configReads=[];self.done=False;self.previous=None;self.gateActive=self.playerActive=self.bindActive=self.imageActive=True;before=self.instructions
  self.u.emu_start(0x7cba30,0xffffffff,count=10000)
  assert self.done and self.gatePhase,(self.playerPhase,self.bindPhase,hex(self.u.reg_read(X.UC_X86_REG_EIP)))
  final=bytes(self.u.mem_read(P.PLAYER,P.SIZE));changed=[i for i,(a,b) in enumerate(zip(initial,final)) if a!=b];allowed={0x1825}
  if self.gateReturned and q['entry']=='joined':
   for off in FIELDS:allowed.update(range(off,off+4))
  assert set(changed)<=allowed and self.rng_snapshot()==self.rngBaseline and P.L.Harness.snapshot_shape(self,P.PLAYER)==self.shapeBaseline
  for ptr,raw in self.configBaseline+self.rngBuffers+self.immutable+self.configTables:assert bytes(self.u.mem_read(ptr,len(raw)))==raw
  assert self.ri(0)==seh
  if self.gateReturned:assert self.u.reg_read(X.UC_X86_REG_EBP)==bp and self.u.reg_read(X.UC_X86_REG_ESP)==sp+(4 if q['entry']=='gate' else -4)
  else:
   nestedBp=self.u.reg_read(X.UC_X86_REG_EBP);assert nestedBp==sp-4 and self.ri(nestedBp)==bp
  fields=[self.ri(P.PLAYER+o) for o in FIELDS];allowedShoot=self.u.mem_read(P.PLAYER+0x1825,1)[0]
  projection=dict(canShoot=allowedShoot,fields=fields,selectedChallenge=self.selectedChallenge,configReads=self.configReads) if self.gateReturned else None
  tail=None
  if self.gatePhase=='inventory-resize':
   esp=self.u.reg_read(X.UC_X86_REG_ESP);tail=dict(returnAddress=hex(self.ri(esp)),requestedSize=self.ri(esp+4),receiverOffset=self.u.reg_read(X.UC_X86_REG_ECX)-P.PLAYER);assert tail==dict(returnAddress='0x7560ea',requestedSize=733,receiverOffset=0x16c8)
  out=dict(phase=self.gatePhase,boundary=self.gateBoundary,projection=projection,canShoot=allowedShoot,selectedChallenge=self.selectedChallenge,configReads=self.configReads,changedOffsets=changed,instructions=self.instructions-before,gateReturned=self.gateReturned,stackDelta=self.u.reg_read(X.UC_X86_REG_ESP)-sp,tail=tail,allOtherPlayerBytesUnchanged=True,rngAndShapeUnchanged=True,configAndSharedDefinitionsUnchanged=True,callerFrameAndSehPreserved=True)
  self.gateActive=self.playerActive=self.bindActive=self.imageActive=False;return dict(input=q,native=out)

def fixture():return dict(entry='gate',playerType=0,challenge=0,variant=0,specialType=0,override=None,mode=0)
def main():
 h=Harness();h.prepare_gate();cases=[]
 def add(q,label):
  try:cases.append(dict(label=label,**h.run_gate(q)))
  except Exception:(O/'failed-input.json').write_text(json.dumps(dict(input=q,pc=hex(h.u.reg_read(X.UC_X86_REG_EIP))),indent=2)+'\n',encoding='utf8');raise
 for player in range(41):
  for challenge in range(46):
   q=fixture();q.update(playerType=player,challenge=challenge);add(q,'isolated gate matrix; constructed defaults plus selected XML permission only')
 for challenge in [0,6,8,13,19,23,27,30,36,38,42,45,999,0xffffffff]:
  q=fixture();q.update(entry='joined',challenge=challenge);add(q,'original saved Player.Init stack continued through gate into inventory resize entry')
 for variant,special,player in [(1,26,0),(1,0,13),(2,26,13)]:
  q=fixture();q.update(variant=variant,specialType=special,playerType=player);add(q,'explicit nonzero variant counterfactual, not a completed playable form')
 for flag in [False,True]:
  q=fixture();q.update(override=flag,challenge=6);add(q,'explicit embedded challenge override with actual default construction')
 for mode,player,challenge in [(1,0,0),(2,0,0),(3,13,0),(2,0,6),(-1,0,0)]:
  q=fixture();q.update(mode=mode,playerType=player,challenge=challenge);add(q,'conditional external permission state; true branch stops before unknown object access')
 for player in [-1,41,99]:
  q=fixture();q['playerType']=player;add(q,'invalid player config stops at original diagnostic entry')
 prev=json.loads((R/'qa/native-player-state-prefix-evidence.json').read_text(encoding='utf8'));sources=[A/'native_full/pseudocode'/f'{a:08x}.c' for a in EXTRA+[0x6998d0,0x9569f0,0x69e6c0,0x6f6260,0x7310e0,0x732240]]+[Q.RESOURCE/n for n in ['players.xml','challenges.xml']]
 out=dict(schemaVersion=1,scope=__doc__,peSha256=prev['peSha256'],totalCases=len(cases),matrixCases=41*46,gateInstructions=h.gateInstructions,constructorInstructions=h.cfgInstructions,executedInstructions=h.instructions,sourceRows=source_rows(),fieldOffsets=FIELDS,constructors=h.constructors,prefixEvidence=h.prefixEvidence,gameplayAdapters=[],generatorSha256=hashlib.sha256(Path(__file__).read_bytes()).hexdigest(),dependencySha256={n:hashlib.sha256((R/'scripts'/n).read_bytes()).hexdigest() for n in ['verify-native-player-state-prefix.py']+list(prev['dependencySha256'])},sourceFiles=[dict(path=str(p),sha256=hashlib.sha256(p.read_bytes()).hexdigest()) for p in sources],snippets=h.snippets,branches=list(h.branches.values()),cases=cases)
 (R/'qa/native-player-shoot-gate-evidence.json').write_text(json.dumps(out,indent=2)+'\n',encoding='utf8');print(json.dumps({k:out[k] for k in ['totalCases','matrixCases','gateInstructions','constructorInstructions','executedInstructions']}));print(json.dumps(dict(phases={x:sum(c['native']['phase']==x for c in cases) for x in set(c['native']['phase'] for c in cases)})))
if __name__=='__main__':main()
