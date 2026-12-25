"""Actual Player.Init RNG prefix on the original manager/constructor stack.
Config table extents are explicit resource-derived fixtures, not native loading.
Stop at Base.Init; no Player.Init return or normal game frame is claimed.
"""
from pathlib import Path
import hashlib, importlib.util, json, struct, xml.etree.ElementTree as ET
R=Path(__file__).resolve().parents[1];O=R/'qa/native-player-init-rng';O.mkdir(exist_ok=True)
s=importlib.util.spec_from_file_location('player_entry',R/'scripts/verify-native-player-entry.py');P=importlib.util.module_from_spec(s);s.loader.exec_module(P)
C,A,U,X=P.C,P.A,P.U,P.X
EXTRA=[0x755470,0x4b39b0]
VECTORS=[0x1770,0x177c,0x1788,0x1794]
TABLES=[0x2a404,0x2a410,0x2a434,0x2a428]
RESOURCE=A/'resource_work/all_assets_by_pack/afterbirthp/resources'

def source_extents():
 items=ET.parse(RESOURCE/'items.xml').getroot();pocket=ET.parse(RESOURCE/'pocketitems.xml').getroot()
 groups=[('collectibles',items,['active','passive','familiar']),('trinkets',items,['trinket']),('pillEffects',pocket,['pilleffect']),('cards',pocket,['card','rune'])]
 return [dict(kind=name,records=len(ids),maxId=max(ids),span=max(ids)+1,holes=[i for i in range(max(ids)+1) if i not in ids]) for name,root,tags in groups for ids in [[int(x.get('id')) for x in root if x.tag in tags]]]

class Harness(P.Harness):
 def __init__(self):
  self.initActive=False;super().__init__();self.initInstructions=0;self.initCode={}
  for line in (A/'native_full/functions.jsonl').open(encoding='utf8'):
   row=json.loads(line)
   if int(row['address'],16) in EXTRA:
    for i,b in enumerate(row['body']):self.initCode[row['address']+'_'+str(i)]=(int(b['start'],16),int(b['end'],16)+1)
  cs=P.L.Cs(P.L.CS_ARCH_X86,P.L.CS_MODE_32);calls=set()
  for name,(lo,hi) in self.initCode.items():
   raw=self.pe.bytes_at(lo,hi-lo);self.put(lo,raw);self.snippets.append(dict(name='player-init-'+name,start=hex(lo),endExclusive=hex(hi),bytes=len(raw),sha256=hashlib.sha256(raw).hexdigest()));asm=[]
   for x in cs.disasm(raw,lo):
    self.pc.add(x.address);asm.append(f'{x.address:08x}: {x.mnemonic} {x.op_str}')
    if x.mnemonic=='call' and x.op_str.startswith('0x'):calls.add(int(x.op_str,16))
    if x.mnemonic.startswith('j') and x.mnemonic!='jmp':self.branches[x.address]=dict(address=hex(x.address),function='player-init-'+name,target=int(x.op_str,16),fallthrough=x.address+x.size,taken=0,notTaken=0)
   (O/(name+'.asm.txt')).write_text('\n'.join(asm)+'\n',encoding='utf8')
  self.initUnknown=calls-self.pc-self.allowedServices
  for a in self.initUnknown:self.put(a,b'\xcc')
  for page in self.pages:
   if page<0xc00000:self.u.mem_protect(page,4096,U.UC_PROT_READ|U.UC_PROT_EXEC)
 def owned_alloc(self,n):
  if self.initActive and n>8192:
   assert n<=32768;addr=self.allocate(n);self.owned[addr]=n;self.u.mem_write(addr,b'\xa5'*n);self.colorRegions.append((addr,addr+n))
  else:addr=super().owned_alloc(n)
  if self.initActive:self.initAllocations.append(dict(address=hex(addr),bytes=n))
  return addr
 def heap_free(self,addr,n=None):
  if self.initActive:self.initFrees.append(dict(address=hex(addr),bytes=self.owned[addr]))
  return super().heap_free(addr,n)
 def guard_low_read(self,u,access,a,size,value,_):
  if self.initActive and any(a<start+len(raw) and a+size>start for start,raw in self.configTables):
   raise RuntimeError(f'Unparsed config record read {a:#x} at {u.reg_read(X.UC_X86_REG_EIP):#x}')
  return super().guard_low_read(u,access,a,size,value,_)
 def fault(self,u,access,address,size,value,_):
  (O/'memory-fault.json').write_text(json.dumps(dict(address=hex(address),size=size,access=access,pc=hex(u.reg_read(X.UC_X86_REG_EIP))),indent=2)+'\n',encoding='utf8');return False
 def hook(self,u,a,size,_):
  if self.initActive:
   if self.pendingGrowth and a==self.pendingGrowth['returnAddress']:
    ptr=self.pendingGrowth['vector'];begin,end,cap=[self.ri(ptr+i) for i in [0,4,8]]
    self.growth.append(dict(offset=ptr-P.PLAYER,oldSize=self.pendingGrowth['size'],oldCapacity=self.pendingGrowth['capacity'],size=(end-begin)//16,capacity=(cap-begin)//16,returnedInsertedIndex=(u.reg_read(X.UC_X86_REG_EAX)-begin)//16,aligned=begin%32==0 if cap-begin>=4096 else None))
    self.pendingGrowth=None
   if a in self.initUnknown or a in [0x6a93a0,0xa112c0]:
    self.initPhase='base-init' if a==0x6a93a0 else 'unrecovered-call';self.initBoundary=hex(a);self.done=True;u.emu_stop();return
   if a==0x4b39b0:
    ptr=u.reg_read(X.UC_X86_REG_ECX);sp=u.reg_read(X.UC_X86_REG_ESP);begin,end,cap=[self.ri(ptr+i) for i in [0,4,8]]
    assert ptr-P.PLAYER in VECTORS and self.pendingGrowth is None and self.ri(sp+4)==end
    self.pendingGrowth=dict(returnAddress=self.ri(sp),vector=ptr,size=(end-begin)//16,capacity=(cap-begin)//16)
  before=self.instructions;r=super().hook(u,a,size,_)
  if self.initActive:self.initInstructions+=self.instructions-before
  return r
 def run_init(self,q):
  self.initActive=False;self.playerUnknown.add(0x755470)
  old=P.fixture();old.update(entry='manager',seed=q['seed']);entry=super().run_player(old)
  assert entry['native']['phase']=='player-init'
  # Only span lengths are consumed before Base.Init. Pointer entries remain A5
  # and must not be mistaken for parsed collectible/trinket/card/pill records.
  tables=[]
  for off,count in zip(TABLES,q['counts']):
   assert 1<=count<=1024;start=self.allocate(count*4);raw=b'\xa5'*(count*4);self.u.mem_write(start,raw);self.pi(C.APP+off,start);self.pi(C.APP+off+4,start+count*4);tables.append((start,raw))
  players=self.allocate(41*0x148);self.u.mem_write(players,b'\xa5'*(41*0x148));self.pi(C.APP+0x2a678,players);self.pi(C.APP+0x2a67c,players+41*0x148)
  tables.append((players,b'\xa5'*(41*0x148)));self.configTables=tables
  initial=bytes(self.u.mem_read(P.PLAYER,P.SIZE));sp=self.u.reg_read(X.UC_X86_REG_ESP);args=[self.ri(sp+i) for i in [4,8,12,16]]
  assert args==[1,0,0,q['seed']] and self.ri(sp)==0x9b9035
  assert all(self.ri(P.PLAYER+off+i)==0 for off in VECTORS for i in [0,4,8])
  self.initAllocations=[];self.initFrees=[];self.growth=[];self.pendingGrowth=None;self.initPhase=self.initBoundary=None
  self.playerUnknown.discard(0x755470);self.playerActive=self.bindActive=self.imageActive=self.initActive=True;self.done=False;self.previous=None;self.bindReturn=0xffffffff
  rng=self.rng_snapshot();beforeInstructions=self.initInstructions
  try:self.u.emu_start(0x755470,0xffffffff,count=2000000)
  except Exception:
   (O/'failed-state.json').write_text(json.dumps(dict(input=q,pc=hex(self.u.reg_read(X.UC_X86_REG_EIP)),growth=self.growth,allocations=self.initAllocations,frees=self.initFrees),indent=2)+'\n',encoding='utf8');raise
  assert self.done and self.initPhase,(self.playerPhase,self.bindPhase,self.bindBoundary,hex(self.u.reg_read(X.UC_X86_REG_EIP)))
  vectors=[]
  for off in VECTORS:
   begin,end,cap=[self.ri(P.PLAYER+off+i) for i in [0,4,8]]
   assert begin<=end<=cap and (end-begin)%16==0
   vectors.append(dict(offset=off,size=(end-begin)//16,capacity=(cap-begin)//16,records=[list(struct.unpack('<4I',self.u.mem_read(p,16))) for p in range(begin,end,16)],aligned=begin%32==0 if cap-begin>=4096 else None,unusedCapacityUntouched=bytes(self.u.mem_read(end,cap-end))==b'\xa5'*(cap-end)))
  bsp=self.u.reg_read(X.UC_X86_REG_ESP);final=bytes(self.u.mem_read(P.PLAYER,P.SIZE));changed=[i for i,(a,b) in enumerate(zip(initial,final)) if a!=b]
  assert all(bytes(self.u.mem_read(p,len(raw)))==raw for p,raw in tables)
  assert all(bytes(self.u.mem_read(p,len(raw)))==raw for p,raw in self.immutable)
  assert bytes(self.u.mem_read(P.PLAYER-32,28))==b'\xcd'*28 and bytes(self.u.mem_read(P.PLAYER+P.SIZE,32))==b'\xdc'*32
  continuation=dict(returnAddress=hex(self.ri(bsp)),arguments=[self.ri(bsp+i) for i in [4,8,12,16]],playerType=self.ri(P.PLAYER+0x13c0),specialType=self.ri(P.PLAYER+0x1aec),constructorStackReturn=hex(self.ri(sp)),managerCount=(self.ri(C.GAME+0x1baac)-self.ri(C.GAME+0x1baa8))//4)
  out=dict(phase=self.initPhase,boundary=self.initBoundary,vectors=vectors,growth=self.growth,allocations=self.initAllocations,frees=self.initFrees,continuation=continuation,instructions=self.initInstructions-beforeInstructions,rngUnchanged=self.rng_snapshot()==rng,tablesUnchanged=True,configRecordsRead=0,sharedDefinitionsUnchanged=True,redzonesUnchanged=True,changedOffsets=changed)
  out['projection']=dict(vectors=vectors,growth=self.growth,allocationBytes=[x['bytes'] for x in self.initAllocations],freedBytes=[x['bytes'] for x in self.initFrees],continuation=continuation) if self.initPhase=='base-init' else None
  self.initActive=self.playerActive=self.bindActive=self.imageActive=False
  return dict(input=q,native=out)

def fixture():return dict(seed=1,counts=[x['span'] for x in source_extents()])

def main():
 h=Harness();cases=[]
 def add(q,label):
  try:cases.append(dict(label=label,**h.run_init(q)))
  except Exception:(O/'failed-input.json').write_text(json.dumps(q,indent=2)+'\n',encoding='utf8');raise
 for seed in [1,42,5489,0x7fffffff,0x80000000,0xffffffff,20261016,0x12345678]:
  q=fixture();q['seed']=seed;add(q,'selected original XML index spans, actual manager/constructor/Init prefix')
 for counts in [[1,2,3,4],[254,255,256,257],[315,316,317,50],[711,712,733,190]]:
  q=fixture();q['counts']=counts;add(q,'explicit synthetic nonempty span boundary, not loaded game config')
 for counts in [[734,190,50,98],[733,191,50,98],[733,190,51,99]]:
  q=fixture();q['counts']=counts;add(q,'independent sibling stream and downstream seed counterfactual')
 q=fixture();q['seed']=0;add(q,'original zero-seed logger entry; not a completed prefix')
 prev=json.loads((R/'qa/native-player-entry-evidence.json').read_text(encoding='utf8'))
 source=[A/'native_full/pseudocode'/f'{a:08x}.c' for a in EXTRA+[0x40cf00,0x725570,0x72cff0,0x952df0,0x6a93a0]]+[RESOURCE/n for n in ['items.xml','pocketitems.xml','players.xml']]
 out=dict(schemaVersion=1,scope=__doc__,peSha256=prev['peSha256'],totalCases=len(cases),initInstructions=h.initInstructions,executedInstructions=h.instructions,sourceExtents=source_extents(),vectorOffsets=VECTORS,tableOffsets=TABLES,gameplayAdapters=[],generatorSha256=hashlib.sha256(Path(__file__).read_bytes()).hexdigest(),dependencySha256={n:hashlib.sha256((R/'scripts'/n).read_bytes()).hexdigest() for n in ['verify-native-player-entry.py']+list(prev['dependencySha256'])},sourceFiles=[dict(path=str(p),sha256=hashlib.sha256(p.read_bytes()).hexdigest()) for p in source],snippets=h.snippets,branches=list(h.branches.values()),cases=cases)
 (R/'qa/native-player-init-rng-evidence.json').write_text(json.dumps(out,indent=2)+'\n',encoding='utf8')
 print(json.dumps({k:out[k] for k in ['totalCases','initInstructions','executedInstructions']}))
 print(json.dumps(dict(phases={x:sum(c['native']['phase']==x for c in cases) for x in set(c['native']['phase'] for c in cases)})))

if __name__=='__main__':main()
