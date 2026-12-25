"""Continue original factory/Init/bind stack through Effect 35/99/141 to graphics/audio.

Prepared warm records project selected ANM2 metadata and cumulative Delay endpoints.
The actual XML parser, root adjustment/interpolation and mounted priority are NOT
restored. Graphics stops at the actual call; no game helper is faked to return.
"""
from pathlib import Path
import copy,hashlib,importlib.util,json,struct,xml.etree.ElementTree as ET
R=Path(__file__).resolve().parents[1];O=R/'qa/native-effect-init';O.mkdir(exist_ok=True)
s=importlib.util.spec_from_file_location('effect_bind',R/'scripts/verify-native-animation-bind.py');B=importlib.util.module_from_spec(s);s.loader.exec_module(B)
I,E,S,N,D,P,T,C,A,U,X=B.I,B.E,B.S,B.N,B.D,B.P,B.T,B.C,B.A,B.U,B.X
from capstone import Cs,CS_ARCH_X86,CS_MODE_32
import pefile
EXTRA=[0x40d0c0,0x40a380,0x40a5d0,0x40a1b0,0x40a6e0,0x40a720,0x408e00,0x408b90,0x408c10,0x408c90,0x40bff0,0x435b50,0x4073d0,0x407480,0x8279a0,0x40b200,0x40b220,0x407280,0x407410,0x7e9080,0x7e9020,0xa104e0,0x420170,0xa0fe90,0x456340,0x435c60,0x41e460,0x440e30]
EXTRA += [0x5cdb20,0x440ec0,0x5cd620,0x67efe0,0x67f010,0x9568e0]
ASSETS={35:'1000.035_tooth particle.anm2',99:'1000.099_splash.anm2',141:'1000.141_smoke cloud.anm2'}
ASSET_ROOT=A/'resource_work/all_assets_by_pack/afterbirthp/resources/gfx'
def resource(variant):
 p=ASSET_ROOT/ASSETS[variant];root=ET.parse(p).getroot();content=root.find('Content');animations=root.find('Animations')
 sheets={x.get('Id'):x.get('Path') for x in content.find('Spritesheets')}
 layers=[dict(name=x.get('Name'),sheet=sheets[x.get('SpritesheetId')]) for x in content.find('Layers')]
 rows=[]
 for a in animations:
  tracks=[]
  for layer in a.find('LayerAnimations'):
   acc=0;ends=[]
   for frame in layer:acc+=int(frame.get('Delay'));ends.append(acc)
   tracks.append(ends)
  rows.append(dict(name=a.get('Name'),frameCount=int(a.get('FrameNum')),loop=a.get('Loop')=='true',layers=tracks,channels=[],events=[]))
 return dict(path=str(p),sha256=hashlib.sha256(p.read_bytes()).hexdigest(),defaultAnimation=animations.get('DefaultAnimation'),layers=layers,animations=rows)

class Harness(B.Harness):
 def __init__(self):
  self.effectActive=False;super().__init__();self.effectInstructions=0;self.effectCalls={};self.playCalls=[];self.effectCode={};self.effectSeedInstructions=0
  for line in (A/'native_full/functions.jsonl').open(encoding='utf8'):
   r=json.loads(line)
   if int(r['address'],16) in EXTRA:
    for i,b in enumerate(r['body']):self.effectCode[r['address']+'_'+str(i)]=(int(b['start'],16),int(b['end'],16)+1)
  # Ghidra's partial function body omits this actual switch target.
  self.effectCode['effect141_switch_target']=(0x5d097f,0x5d0ba5)
  self.effectCode.update(nextafterf=(0x10052400,0x1005242f),nexttowardf=(0x10052440,0x1005257c))
  crt=pefile.PE(str(S.CRT));cs=Cs(CS_ARCH_X86,CS_MODE_32)
  for name,(lo,hi) in self.effectCode.items():
   raw=crt.get_data(lo-0x10000000,hi-lo) if lo>=0x10000000 else self.pe.bytes_at(lo,hi-lo)
   for begin,end,perms in self.u.mem_regions():
    for page in range(lo&~4095,(hi+4095)&~4095,4096):
     if begin<=page<=end:self.pages.add(page)
   self.put(lo,raw);self.snippets.append(dict(name=name,start=hex(lo),endExclusive=hex(hi),bytes=len(raw),sha256=hashlib.sha256(raw).hexdigest()))
   asm=[]
   for x in cs.disasm(raw,lo):
    self.pc.add(x.address);asm.append(f'{x.address:08x}: {x.mnemonic} {x.op_str}')
    if x.mnemonic.startswith('j') and x.mnemonic!='jmp':self.branches[x.address]=dict(address=hex(x.address),function=name,target=int(x.op_str,16),fallthrough=x.address+x.size,taken=0,notTaken=0)
   (O/(name+'.asm.txt')).write_text('\n'.join(asm)+'\n',encoding='utf8')
  self.pi(0xb18838,0x10052400)
  self.put(0xc3793c,self.pe.bytes_at(0xc3793c,8))
  self.put(0x5d1f7c,self.pe.bytes_at(0x5d1f7c,0x2dc))
  for page in self.pages:
   if page<0xc00000 or page>=0x10000000:self.u.mem_protect(page,4096,U.UC_PROT_READ|U.UC_PROT_EXEC)
 def fault(self,u,access,address,size,value,_):
  (O/'memory-fault.json').write_text(json.dumps(dict(address=hex(address),size=size,access=access,pc=hex(u.reg_read(X.UC_X86_REG_EIP))),indent=2)+'\n',encoding='utf8');return False
 def guard(self,u,access,a,size,value,_):
  if self.effectActive and any(lo<=a and a+size<=hi for lo,hi in [(N.STATE,N.STATE+2496),(N.INDEX,N.INDEX+4),(N.LOG+4,N.LOG+8),(N.HEAP,N.HEAP+0x10000)]):return
  return super().guard(u,access,a,size,value,_)
 def hook(self,u,a,size,_):
  if not self.effectActive:return super().hook(u,a,size,_)
  if self.rngReturns and a==self.rngReturns[-1]:
   self.rngReturns.pop();self.effectDraws.append(u.reg_read(X.UC_X86_REG_EAX))
  if a==0x6eef60:self.rngReturns.append(self.ri(u.reg_read(X.UC_X86_REG_ESP)))
  if a==0x92dc30:
   sp=u.reg_read(X.UC_X86_REG_ESP);self.soundRequest=[self.ri(sp+i*4) for i in range(1,7)];self.bindPhase='sound-entry';self.bindBoundary=hex(a);self.done=True;u.emu_stop();return
  if a==N.CAPTURE:
   sp=u.reg_read(X.UC_X86_REG_ESP);skip,count,buffer,hp=[self.ri(sp+i) for i in [4,8,12,16]]
   assert (skip,count,hp)==(0,64,0) and C.DATA<=buffer<self.heap
   self.serviceCounts['RtlCaptureStackBackTrace']=self.serviceCounts.get('RtlCaptureStackBackTrace',0)+1;self.previous=None;self.ret(0,16);return
  if a in EXTRA or a==0x6eef60:self.effectCalls[hex(a)]=self.effectCalls.get(hex(a),0)+1
  if a in [0x40a380,0x40a6e0,0x40a720]:
   sp=u.reg_read(X.UC_X86_REG_ESP);self.playCalls.append(dict(address=hex(a),name=None if a==0x40a720 else self.cstr(self.ri(sp+4)),value=self.ri(sp+4) if a==0x40a720 else self.ri(sp+8)))
  before=self.instructions;result=super().hook(u,a,size,_);self.effectInstructions+=self.instructions-before;return result
 def setup_bind(self,q,actor=None):
  super().setup_bind(q,actor);self.animationPointers={};extra=[]
  for base,ci in self.animationTables.items():
   for i,a in enumerate(q['animations']):
    p=base+0x13c*i;self.animationPointers[p]=i;self.bstring(p,a['name']);self.pi(p+0x30,a['frameCount']);self.pb(p+0x34,a['loop'])
    for key,off,stride,endoff,ptroff,countoff in [('layers',0x18,0x6c,0x68,4,8),('channels',0x20,0x54,0x50,8,12)]:
     tracks=a[key];ptr=self.allocate(max(16,len(tracks)*16));self.pi(p+off,ptr);self.pi(p+off+4,len(tracks))
     for j,ends in enumerate(tracks):
      frames=self.allocate(len(ends)*stride);self.pi(ptr+j*16+ptroff,frames);self.pi(ptr+j*16+countoff,len(ends))
      for k,end in enumerate(ends):self.pi(frames+k*stride+endoff,end)
      extra.append((frames,len(ends)*stride))
     extra.append((ptr,len(tracks)*16))
    events=a['events'];ev=self.allocate(max(8,len(events)*8));self.pi(p+0x28,ev);self.pi(p+0x2c,len(events))
    for j,v in enumerate(events):self.pi(ev+j*8,v['id']);self.pi(ev+j*8+4,v['frame'])
    extra.append((ev,len(events)*8))
  self.immutable=[(ptr,bytes(self.u.mem_read(ptr,len(raw)))) for ptr,raw in self.immutable]+[(ptr,bytes(self.u.mem_read(ptr,n))) for ptr,n in extra]
 def run_effect(self,q):
  self.effectActive=False;self.qEffect=q;prior=self.run_bind(q['binding'])['native'];assert prior['steps'][-1]['phase']=='returned'
  self.rngReturns=[];self.effectDraws=[]
  assert self.u.reg_read(X.UC_X86_REG_EIP)==0x5cdba5
  if q['globalSeed'] is not None:
   ctx=self.u.context_save();savedStack=bytes(self.u.mem_read(C.STACK+0x10000,0x10000));self.pi(N.MODE,0);self.pi(N.LOG,N.HEAP);self.pi(N.LOG+4,0);self.pi(N.HEAP,N.HEAP);self.pi(N.HEAP+4,N.HEAP)
   self.done=False;self.previous=None;self.u.reg_write(X.UC_X86_REG_ESP,C.STACK+0x8000);self.pi(C.STACK+0x8000,P.END);self.u.reg_write(X.UC_X86_REG_ECX,q['globalSeed']);self.bindReturn=P.END;self.bindActive=self.effectActive=True
   before=self.instructions;self.u.emu_start(0x6eef20,0xffffffff,count=100000);self.effectSeedInstructions+=self.instructions-before;assert self.bindPhase=='returned';self.u.context_restore(ctx)
   assert bytes(self.u.mem_read(C.STACK+0x10000,0x10000))==savedStack,'RNG preparation changed the suspended original caller stack'
  self.pi(C.ROOM+8,q['room']['type']);desc=self.allocate(32);self.pi(C.ROOM+4,desc)
  data=self.allocate(32) if q['room']['descriptor'] else 0;self.pi(desc+16,data)
  if data:self.pi(data,q['room']['id']);self.pi(data+8,q['room']['dataType'])
  self.pi(C.GAME+0x18300,C.ROOM)
  for i,v in enumerate(q['roomColor']):self.pf(C.ROOM+0x1618+0x4f8+0x74+i*4,v)
  rngBefore=self.rng_snapshot();logBefore=self.ri(N.LOG+4);self.playCalls=[];self.soundRequest=None;self.done=False;self.previous=None;self.bindPhase=self.bindBoundary=None;self.bindReturn=P.END
  self.bindActive=self.effectActive=True;self.u.emu_start(0x5cdba5,0xffffffff,count=500000);self.effectActive=self.bindActive=False
  assert self.done and self.bindPhase in ['graphics-load','logger','sound-entry']
  # Keep complete actor state outside the independently represented Sprite.
  raw=bytearray(self.u.mem_read(self.actor,0x4c0));raw[0x48:0x15c]=bytes(0x114)
  for off in I.POINTERS:raw[off:off+4]=bytes(4)
  sprite=self.snapshot_bind()
  for key,off in [('base',0x30),('overlay',0x50)]:sprite[key]['animation']=self.animationPointers.get(self.ri(self.sprite+off+4))
  extraWords=[self.ri(self.sprite+off) for off in range(0x94,0x108,4)]
  draws=[];node=self.ri(N.HEAP)
  while node!=N.HEAP:
   draws.append(self.ri(node+8));node=self.ri(node);assert len(draws)<100
  assert len(draws)==self.ri(N.LOG+4)
  for ptr,old in self.immutable:assert bytes(self.u.mem_read(ptr,len(old)))==old,'Borrowed animation definition mutated'
  assert self.ri(self.sprite+0x7c)!=0
  assert not self.rngReturns
  return dict(input=copy.deepcopy(q),native=dict(prior=prior,phase=self.bindPhase,boundary=self.bindBoundary,words=list(struct.unpack('<304I',raw)),sprite=sprite,spriteExtra=extraWords,playCalls=list(self.playCalls),soundRequest=self.soundRequest,draws=list(self.effectDraws),loggedDraws=draws[logBefore:],rngBefore=rngBefore,rngFinal=self.rng_snapshot()))

def fixture(variant=99,seed=17,subtype=0):
 rows=json.loads((R/'qa/native-entity-init-evidence.json').read_text('utf8'))['cases'];init=copy.deepcopy(next(x['input'] for x in rows if x['input']['entry']=='joined' and x['input']['factorySetup']['entry']=='factory' and x['input']['factorySetup']['factory']['variant']==variant))
 init['factorySetup']['factory'].update(seed=seed,subtype=subtype);init['configs'][0]['subtype']=subtype
 asset=resource(variant);q=B.fixture();q['entry']='joined';q['initSetup']=init;q['animations']=asset['animations'];q['caches'][0].update(layers=asset['layers'],channels=[],defaultAnimation=asset['defaultAnimation'],animationCount=len(asset['animations']),eventCount=0)
 return dict(binding=q,globalSeed=5489,room=dict(type=1,descriptor=True,id=0,dataType=1),roomColor=[1,1,1,1,0,0,0,0,0,0,0])

def main():
 h=Harness();cases=[]
 def add(q,label):
  try:cases.append(dict(label=label,**h.run_effect(q)))
  except Exception:
   (O/'failed-input.json').write_text(json.dumps(dict(label=label,input=q),indent=2)+'\n',encoding='utf8');raise
 for variant in [35,99,141]:
  for seed in [1,17,42,5489,0x80000000,0xffffffff]:
   for subtype in [0,1]:add(fixture(variant,seed,subtype),'same stack default playback and variant dispatch')
 for seed in range(1,13):
  q=fixture(35);q['globalSeed']=seed;add(q,'gib MT height, animation choice and stopped/playing branch')
 for room in [dict(type=16,descriptor=True,id=35,dataType=16),dict(type=1,descriptor=True,id=35,dataType=16),dict(type=1,descriptor=True,id=35,dataType=1),dict(type=1,descriptor=True,id=34,dataType=16),dict(type=1,descriptor=False,id=35,dataType=16)]:
  for subtype in [0,1,2]:
   q=fixture(141,17,subtype);q['room']=room;add(q,'room descriptor predicate and subtype color branch')
 for variant in [35,99,141]:
  q=fixture(variant);q['binding']['caches'][0]['defaultAnimation']='Missing';add(q,'actual missing default animation logger boundary')
 for variant in [35,141]:
  q=fixture(variant);q['binding']['animations'][0]['events']=[dict(id=3,frame=0),dict(id=31,frame=0),dict(id=4,frame=1)];add(q,'explicit prepared events at restart and seek')
 for variant in [35,99,141]:
  for seed in [0,0xffffffff]:
   q=fixture(variant,0xffffffff);q['globalSeed']=seed;add(q,'global versus entity RNG seed independence')
 for subtype in [0,1,2]:
  q=fixture(99,42,subtype);q['roomColor']=[.2,.4,.6,.8,-.1,.1,.2,.3,.4,.5,.6];add(q,'room color copied with only alpha replaced')
 q=fixture(99,17,1);q['binding']['caches'][0]['defaultAnimation']='Particle';add(q,'real source one-frame animation including empty unused track')
 for count in [1,2,5,18,39]:
  q=fixture(141,0xffffffff);q['binding']['animations'][0]['frameCount']=count;add(q,'prepared frame count changes random seek modulus')
 q=fixture(141,42);q['binding']['animations'][0]['name']='Other';q['binding']['caches'][0]['defaultAnimation']='Other';add(q,'missing requested Idle stops after two entity random draws')
 q=fixture(35);q['globalSeed']=5489
 for a in q['binding']['animations'][1:]:a['name']='Other'+a['name']
 add(q,'missing selected Gib stops after three global draws')
 q=fixture(35);rows=json.loads((R/'qa/native-entity-init-evidence.json').read_text('utf8'))['cases'];q['binding']['initSetup']=copy.deepcopy(next(x['input'] for x in rows if x['input']['entry']=='joined' and x['input']['factorySetup']['entry']=='death'));q['globalSeed']=None;add(q,'same original death/audio/gib/factory stack with MT continuation')
 sources=[A/f'native_full/pseudocode/{a:08x}.c' for a in EXTRA]+[A/'native_full/pseudocode/005cdb20.c',A/'native_full/pseudocode/0040ed50.c',A/'native_full/functions.jsonl']
 prev=json.loads((R/'qa/native-animation-bind-evidence.json').read_text('utf8'))
 out=dict(schemaVersion=1,scope=__doc__,peSha256=prev['peSha256'],crtPath=str(S.CRT),crtSha256=S.CRT_SHA,totalCases=len(cases),effectInstructions=h.effectInstructions,seedInstructions=h.effectSeedInstructions,executedInstructions=h.instructions,helperCalls=h.effectCalls,services=h.serviceCounts,gameplayAdapters=[],assets=[resource(v) for v in ASSETS],constants={hex(a):selfval for a in [0xc3793c,0xc37940,0xbaa2d0,0xbaa304,0xbaa5b4,0xbaa3e0,0xbaa280,0xbaadec,0xbaada0,0xba9ff4,0xbaa81c] for selfval in [h.ri(a)]},sourceFiles=[dict(path=str(p),sha256=hashlib.sha256(p.read_bytes()).hexdigest()) for p in sources],snippets=h.snippets,branches=list(h.branches.values()),generatorSha256=hashlib.sha256(Path(__file__).read_bytes()).hexdigest(),dependencySha256={n:hashlib.sha256((R/'scripts'/n).read_bytes()).hexdigest() for n in ['verify-native-animation-bind.py']+list(prev['dependencySha256'])},cases=cases)
 (R/'qa/native-effect-init-evidence.json').write_text(json.dumps(out,indent=2)+'\n',encoding='utf8');print(json.dumps({k:out[k] for k in ['totalCases','effectInstructions','seedInstructions','executedInstructions','constants']}))
if __name__=='__main__':main()
