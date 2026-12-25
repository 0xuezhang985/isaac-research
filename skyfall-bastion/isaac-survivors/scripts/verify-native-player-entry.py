"""Original Player construction prerequisite audit; explicit warm resources.
The inherited player used in damage tests is not a fully initialized Player.
No original process, startup, player Init or gameplay frame is claimed.
"""
from pathlib import Path
import copy,hashlib,importlib.util,json,struct,random,xml.etree.ElementTree as ET
R=Path(__file__).resolve().parents[1];O=R/'qa/native-player-entry';O.mkdir(exist_ok=True)
s=importlib.util.spec_from_file_location('player_world',R/'scripts/verify-native-world-step.py');H=importlib.util.module_from_spec(s);s.loader.exec_module(H)
L,K,J,W,G,F,B,I,E,S,N,D,P,T,C,A,U,X=H.L,H.K,H.J,H.W,H.G,H.F,H.B,H.I,H.E,H.S,H.N,H.D,H.P,H.T,H.C,H.A,H.U,H.X
EXTRA=[0x753da0,0x754980,0x42fa30,0x8391a0,0x40c380,0x9b8f40]
END=0x3000e000;SIZE=0x2f00;PLAYER=P.ACTORS+7*P.STRIDE
SPRITES=[0x48]+list(range(0x41c,0x1220,0x114))+[0x1b40,0x1c64,0x26ec,0x2800]
TREES=[0x3cc,0x1f80,0x1fb0,0x1fcc,0x26c0];VECTORS=[0x1668,0x1e54,0x1f18,0x259c]
SCALARS=[0x13c0,0x1618,0x161c,0x1620,0x1e8c,0x1e90,0x1e94,0x1e98,0x26c8,0x2ee4,0x2ee8,0x2eec,0x2ef0,0x2ef4,0x2ef8,0x2efc]
ASSET=A/'resource_work/all_assets_by_pack/afterbirthp/resources/gfx/001.000_Player.anm2'
def metadata():
 root=ET.parse(ASSET).getroot();content=root.find('Content');animations=root.find('Animations');sheets={x.get('Id'):x.get('Path') for x in content.find('Spritesheets')}
 return dict(filename=ASSET.name,layers=[dict(name=x.get('Name'),sheet=sheets[x.get('SpritesheetId')]) for x in content.find('Layers')],channels=[x.get('Name') for x in content.find('Nulls')],defaultAnimation=animations.get('DefaultAnimation'),animationCount=len(animations),eventCount=len(content.find('Events')))
class Harness(H.Harness):
 def __init__(self):
  self.playerActive=False;super().__init__();self.playerInstructions=0;self.playerCode={};self.put(END,b'\xcc')
  for line in (A/'native_full/functions.jsonl').open(encoding='utf8'):
   row=json.loads(line)
   if int(row['address'],16) in EXTRA:
    for i,b in enumerate(row['body']):self.playerCode[row['address']+'_'+str(i)]=(int(b['start'],16),int(b['end'],16)+1)
  cs=L.Cs(L.CS_ARCH_X86,L.CS_MODE_32);calls=set()
  for name,(lo,hi) in self.playerCode.items():
   raw=self.pe.bytes_at(lo,hi-lo);self.put(lo,raw);self.snippets.append(dict(name='player-'+name,start=hex(lo),endExclusive=hex(hi),bytes=len(raw),sha256=hashlib.sha256(raw).hexdigest()));asm=[]
   for x in cs.disasm(raw,lo):
    self.pc.add(x.address);asm.append(f'{x.address:08x}: {x.mnemonic} {x.op_str}')
    if x.mnemonic=='call' and x.op_str.startswith('0x'):calls.add(int(x.op_str,16))
    if x.mnemonic.startswith('j') and x.mnemonic!='jmp':self.branches[x.address]=dict(address=hex(x.address),function='player-'+name,target=int(x.op_str,16),fallthrough=x.address+x.size,taken=0,notTaken=0)
   (O/(name+'.asm.txt')).write_text('\n'.join(asm)+'\n',encoding='utf8')
  self.playerUnknown=(calls-self.pc-self.allowedServices)|{0x755470}
  for a in self.playerUnknown:self.put(a,b'\xcc')
  for page in self.pages:
   if page<0xc00000:self.u.mem_protect(page,4096,U.UC_PROT_READ|U.UC_PROT_EXEC)
 def guard(self,u,access,a,size,value,_):
  if self.playerActive and PLAYER<=a and a+size<=PLAYER+SIZE:
   self.playerWrites.update(range(a-PLAYER,a-PLAYER+size));return
  return super().guard(u,access,a,size,value,_)
 def owned_alloc(self,n):
  if self.playerActive and self.playerEntry=='manager' and n==SIZE+4:
   raw=PLAYER-4;assert raw not in self.owned;self.owned[raw]=n;self.u.mem_write(raw,b'\xa5'*n);self.colorRegions.append((raw,raw+n));return raw
  return super().owned_alloc(n)
 def guard_low_read(self,u,access,a,size,value,_):
  if self.playerActive and 0x100<=a<0x1000:raise RuntimeError(f'Unprepared low-page player read {a:#x}')
  return super().guard_low_read(u,access,a,size,value,_)
 def fault(self,u,access,address,size,value,_):
  (O/'memory-fault.json').write_text(json.dumps(dict(address=hex(address),size=size,access=access,pc=hex(u.reg_read(X.UC_X86_REG_EIP))),indent=2)+'\n',encoding='utf8');return False
 def hook(self,u,a,size,_):
  if self.playerActive:
   if self.pendingSprites and a==self.pendingSprites[-1][0]:
    _,sprite=self.pendingSprites.pop();raw=bytearray(u.mem_read(sprite,0x114))
    for off in [0x30,0x50]:assert self.ri(sprite+off)==sprite;raw[off:off+4]=bytes(4)
    self.spriteResults.append(dict(offset=sprite-PLAYER,words=list(struct.unpack('<69I',raw))))
   if a==END or a in self.playerUnknown:
    self.playerPhase='returned' if a==END else 'player-init' if a==0x755470 else 'unrecovered-call';self.playerBoundary=hex(a);self.done=True;u.emu_stop();return
   if a in EXTRA+[0x4074c0,0x407f10,0x40bd50,0x40c000]:
    sp=u.reg_read(X.UC_X86_REG_ESP);ecx=u.reg_read(X.UC_X86_REG_ECX)
    self.playerCalls.append(dict(function=hex(a),offset=ecx-PLAYER,returnAddress=hex(self.ri(sp))))
    if a==0x4074c0:self.pendingSprites.append((self.ri(sp),ecx))
    if a in [0x40bd50,0x40c000]:self.sprite=ecx
  before=self.instructions;r=super().hook(u,a,size,_)
  if self.playerActive:self.playerInstructions+=self.instructions-before
  return r
 def projection(self):
  raw=bytearray(self.u.mem_read(PLAYER,0x41c))
  for off in [0x78,0x98,0x3cc]:raw[off:off+4]=bytes(4)
  trees=[]
  for off in TREES:
   head=self.ri(PLAYER+off);assert head-4 in self.owned and all(self.ri(head+i)==head for i in [0,4,8])
   trees.append(dict(offset=off,count=self.ri(PLAYER+off+4),flagsWord=self.ri(head+12),allocationBytes=self.owned[head-4],selfLinked=True))
  vectors=[]
  for off in VECTORS:
   node=self.ri(PLAYER+off);assert node-4 in self.owned and self.ri(node)==PLAYER+off and self.ri(node+4)==0
   vectors.append(dict(offset=off,words=[0]+[self.ri(PLAYER+off+i) for i in [4,8,12,16]],allocationBytes=self.owned[node-4],ownerSelf=True))
  bindings=[]
  for off in [0x1b40,0x1c64]:
   a=PLAYER+off;base=self.ri(a+0x7c);count=self.ri(a+0x80);layers=[]
   for i in range(count):
    p=base+i*0xa0;image=self.ri(p+0x98);index=self.images.index(image);assert self.ri(p+0x9c)==self.imageRefs[index]
    layers.append(dict(image=index,ready=self.u.mem_read(p+0x30,1)[0],dirty=self.u.mem_read(p+0x31,1)[0]))
   bindings.append(dict(offset=off,filename=self.strval(a),defaultAnimation=self.strval(a+24),layerCount=count,channels=self.ri(a+0x88),events=self.ri(a+0x90),layers=layers,color=[self.ri(a+0xa8+i*4) for i in range(11)]))
  return dict(baseWords=list(struct.unpack('<263I',raw)),spriteConstruction=self.spriteResults,trees=trees,vectors=vectors,activeItems=[[self.ri(PLAYER+0x1580+i*32+j*4) for j in range(8)] for i in range(4)],ownerSelf=self.ri(PLAYER+0x151c)==PLAYER,scalars=[dict(offset=o,value=self.ri(PLAYER+o)) for o in SCALARS],stateQueues=[[self.ri(PLAYER+0x20ec+0x8c+i*24+j*4) for j in range(6)] for i in range(4)],stateRecords=[[self.ri(PLAYER+0x20ec+0x230+i*28+j*4) for j in range(7)] for i in range(10)],compoundHeader=[self.ri(PLAYER+0x26d8+i*4) for i in range(5)],strings=[[self.ri(PLAYER+0x2914+i*24+j*4) for j in range(6)] for i in range(59)],bindings=bindings)
 def run_player(self,q):
  self.playerActive=False;m=metadata();b=B.fixture();b['caches']=[dict(keyName='gfx/'+m['filename'],refs=2,stale=False,**{k:v for k,v in m.items() if k!='filename'})];b['requests']=[dict(filename=m['filename'],loadGraphics=False)]
  B.Harness.run_bind(self,b)
  image=G.fixture();image['layers']=[dict(image=None,ready=0,dirty=0,params=[0,0,0,0]) for _ in m['layers']];image['paths']=[];image['images']=[];image['existingFiles']=[]
  for sheet in dict.fromkeys(x['sheet'] for x in m['layers']):
   name='C:/fixture/'+sheet;image['paths'].append([sheet,name]);image['existingFiles'].append(name);image['images'].append(dict(name=name,flags=1,texture=100+len(image['images']),params=[1,1,0,1],refs=1))
  image['primary']=list(range(len(image['images'])));image['secondary']=[];G.Harness.setup_images(self,image)
  # Config tree and decoded image objects remain explicit prepared fixtures.
  node=self.allocate(0xf0);head=self.allocate(24);self.u.mem_write(node,bytes(0xf0));self.u.mem_write(head,bytes(24));self.pb(head+13,1)
  self.pi(head,node);self.pi(head+4,node);self.pi(head+8,node)
  for off in [0,4,8]:self.pi(node+off,head)
  self.pi(node+16,0x100000);self.bstring(node+0x8c,m['filename']);self.pi(C.APP+0x2a670,head);self.pi(C.APP+0x2a674,1)
  if q['resources']=='cold-animation':
   head=self.ri(0xc78ee0)
   for off in [0,4,8]:self.pi(head+off,head)
   self.pi(0xc78ee4,0)
  elif q['resources']=='cold-image':
   for off in [0,4,8]:self.pi(self.primaryHead+off,self.primaryHead)
   self.pi(0xc3798c,0)
  self.u.mem_write(PLAYER-32,b'\xcd'*32);self.u.mem_write(PLAYER,struct.pack('<'+str(SIZE//4)+'I',*q['storageWords']));self.u.mem_write(PLAYER+SIZE,b'\xdc'*32)
  for a,v in zip([0xc7b640,0xc7b644,0xc3793c,0xc37940],q['globals']):self.pi(a,v)
  self.playerEntry=q['entry'];sp=C.STACK+0x8000;self.pi(sp,END);self.u.reg_write(X.UC_X86_REG_ESP,sp);self.u.reg_write(X.UC_X86_REG_ECX,PLAYER);self.playerCalls=[];self.playerPhase=self.playerBoundary=None;self.bindPhase=self.bindBoundary=None
  if q['entry']=='manager':
   assert q['resources']=='warm' and all(x==0xa5a5a5a5 for x in q['storageWords'])
   manager=C.GAME+0x1baa8;array=self.allocate(8);self.u.mem_write(manager,bytes(0xd0));self.u.mem_write(array,b'\xcc'*8);self.colorRegions.extend([(manager,manager+0xd0),(array,array+8)])
   self.pi(manager,array);self.pi(manager+4,array);self.pi(manager+8,array+8);self.pi(sp+4,q['playerType']);self.pi(sp+8,q['seed']);self.u.reg_write(X.UC_X86_REG_ECX,manager)
  self.playerWrites=set();self.spriteResults=[];self.pendingSprites=[];self.playerActive=self.bindActive=self.imageActive=True;self.bindReturn=0xffffffff;self.done=False;self.previous=None;seh=self.ri(0);bp=self.u.reg_read(X.UC_X86_REG_EBP);owned=dict(self.owned);self.rngBefore=self.rng_snapshot();initial=bytes(self.u.mem_read(PLAYER,SIZE));imageRefs=[self.ri(p+4) for p in self.imageRefs];cacheRefs=self.ri(self.nodes[0]+0x50)
  try:self.u.emu_start(0x9b8f40 if q['entry']=='manager' else 0x753da0,0xffffffff,count=1200000)
  except Exception:
   (O/'failed-state.json').write_text(json.dumps(dict(calls=self.playerCalls,pc=hex(self.u.reg_read(X.UC_X86_REG_EIP)),sp=hex(self.u.reg_read(X.UC_X86_REG_ESP))),indent=2)+'\n',encoding='utf8');raise
  assert self.done
  phase=self.playerPhase or self.bindPhase;boundary=self.playerBoundary or self.bindBoundary
  assert bytes(self.u.mem_read(PLAYER-32,28))==b'\xcd'*28 and bytes(self.u.mem_read(PLAYER+SIZE,32))==b'\xdc'*32
  if q['entry']=='direct':assert bytes(self.u.mem_read(PLAYER-4,4))==b'\xcd'*4
  if phase=='returned':assert self.u.reg_read(X.UC_X86_REG_EAX)==PLAYER and self.u.reg_read(X.UC_X86_REG_ESP)==sp+4 and self.u.reg_read(X.UC_X86_REG_EBP)==bp and self.ri(0)==seh
  final=bytes(self.u.mem_read(PLAYER,SIZE));untouched=bytes(final[i] for i in range(SIZE) if i not in self.playerWrites);assert untouched==bytes(initial[i] for i in range(SIZE) if i not in self.playerWrites)
  for ptr,raw in self.immutable:assert bytes(self.u.mem_read(ptr,len(raw)))==raw
  continuation=None
  if q['entry']=='manager':
   assert phase=='player-init' and self.u.reg_read(X.UC_X86_REG_ECX)==PLAYER
   isp=self.u.reg_read(X.UC_X86_REG_ESP);args=[self.ri(isp+i) for i in [4,8,12,16]];assert args==[1,0,q['playerType'],q['seed']]
   assert self.ri(manager+4)==array+4 and self.ri(array)==PLAYER and self.ri(array+4)==0xcccccccc and self.ri(PLAYER-4)==SIZE+4
   continuation=dict(returnAddress=hex(self.ri(isp)),arguments=args,playerIndex=self.ri(PLAYER+0x161c),controllerIndex=self.ri(PLAYER+0x1620),managerCount=1,managerCapacity=2,remainingSlotUnchanged=True,actualAllocationBytes=self.owned[PLAYER-4],managerIsGameMember=manager==C.GAME+0x1baa8 and self.ri(self.ri(C.GAME+0x1baa8))==PLAYER)
  out=dict(phase=phase,boundary=boundary,calls=self.playerCalls,projection=self.projection() if phase in ['returned','player-init'] else None,continuation=continuation,rawWords=[self.ri(PLAYER+i*4) for i in range(SIZE//4)],allocations=[dict(address=hex(a),bytes=n) for a,n in self.owned.items() if a not in owned],rngUnchanged=self.rng_snapshot()==self.rngBefore,redzonesUnchanged=True,sharedDefinitionsUnchanged=True,untouchedBytes=len(untouched),untouchedSha256=hashlib.sha256(untouched).hexdigest(),cacheRefDelta=self.ri(self.nodes[0]+0x50)-cacheRefs,imageRefDeltas=[self.ri(p+4)-v for p,v in zip(self.imageRefs,imageRefs)])
  self.playerActive=self.bindActive=self.imageActive=False;return dict(input=q,native=out)
def fixture():return dict(storageWords=[0xa5a5a5a5]*(SIZE//4),globals=[0,0,0x3f800000,0x3f800000],resources='warm',entry='direct',playerType=0,seed=1)
def main():
 h=Harness();cases=[];rng=random.Random(2026101641)
 def add(q,label):
  try:cases.append(dict(label=label,**h.run_player(q)))
  except Exception:(O/'failed-input.json').write_text(json.dumps(dict(index=len(cases),label=label,input=q),indent=2)+'\n',encoding='utf8');raise
 for fill in [0,0xffffffff,0xa5a5a5a5,0x12345678,0x00ff00ff,0xff00ff00]:
  q=fixture();q['storageWords']=[fill]*(SIZE//4);add(q,'full original Player constructor with explicit raw allocation fill')
 for _ in range(12):
  q=fixture();q['storageWords']=[rng.getrandbits(32) for _ in range(SIZE//4)];add(q,'distinct member bytes preserve partial-byte writes and uninitialized storage')
 for values in [[0x3f800000,0xbf800000,0x40000000,0x3f000000],[0x80000000,0,0,0],[0x7fc00001,0x7f800000,0xff800000,0xffffffff]]:
  q=fixture();q['globals']=values;add(q,'raw vector and scale globals are copied, not normalized')
 for mode in ['cold-animation','cold-image']:
  q=fixture();q['resources']=mode;add(q,'real cold resource boundary, never a completed constructor')
 for seed in [1,42,5489]:
  q=fixture();q.update(entry='manager',seed=seed);add(q,'actual manager allocation, constructor, vector append and original Player.Init call')
 prev=json.loads((R/'qa/native-world-step-evidence.json').read_text(encoding='utf8'));sources=[A/'native_full/pseudocode'/f'{a:08x}.c' for a in EXTRA+[0x755470,0x782af0,0x6f7750]]+[ASSET,A/'resource_work/all_assets_by_pack/afterbirthp/resources/entities2.xml']
 out=dict(schemaVersion=1,scope=__doc__,peSha256=prev['peSha256'],totalCases=len(cases),constructorInstructions=h.playerInstructions,executedInstructions=h.instructions,metadata=metadata(),spriteOffsets=SPRITES,gameplayAdapters=[],deviceAdapters=['existing explicit warm PNG objects, glBindTexture/glTexParameteri success commands'],generatorSha256=hashlib.sha256(Path(__file__).read_bytes()).hexdigest(),dependencySha256={n:hashlib.sha256((R/'scripts'/n).read_bytes()).hexdigest() for n in ['verify-native-world-step.py']+list(prev['dependencySha256'])},sourceFiles=[dict(path=str(p),sha256=hashlib.sha256(p.read_bytes()).hexdigest()) for p in sources],snippets=h.snippets,branches=list(h.branches.values()),cases=cases)
 (R/'qa/native-player-entry-evidence.json').write_text(json.dumps(out,indent=2)+'\n',encoding='utf8');print(json.dumps({k:out[k] for k in ['totalCases','constructorInstructions','executedInstructions']}));print(json.dumps(dict(phases=[c['native']['phase'] for c in cases[-2:]],boundaries=[c['native']['boundary'] for c in cases[-2:]])))
if __name__=='__main__':main()
