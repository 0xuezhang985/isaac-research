"""Raw movement preparation composed with the original movement-input function.
Only device action values/action11 and calculated global mode flags are adapters.
No original process, full Player.Update, angle smoothing, velocity/world pipeline.
"""
from pathlib import Path
import hashlib,importlib.util,json,random,struct,sys,copy
R=Path(__file__).resolve().parents[1];A=Path(r'F:\xuhuohua\isaac-re-analysis');O=R/'qa/native-movement-preparation';O.mkdir(exist_ok=True)
s=importlib.util.spec_from_file_location('base',R/'scripts/verify-native-fire-rate.py');m=importlib.util.module_from_spec(s);s.loader.exec_module(m)
sys.path.insert(0,str(A/'python_deps'))
import unicorn as U
from unicorn import x86_const as X
from capstone import Cs,CS_ARCH_X86,CS_MODE_32
pe=m.PE(A/'native_target/isaac-ng.exe');uc=U.Uc(U.UC_ARCH_X86,U.UC_MODE_32)
P,Q,PAR,ANCH,G,T,E,S=0x10000000,0x10004000,0x10008000,0x1000c000,0x11000000,0x12000000,0x13000000,0x20000000
for a,n in [(P,0x4000),(Q,0x4000),(PAR,0x1000),(ANCH,0x1000),(G,0x28000),(T,0x1000),(E,0x4000),(S,0x10000)]:uc.mem_map(a,n)
pages=set();pcs=set();asm=[];snippets=[];total=0;requests=[];callbacks=[];current={};branches={};previous=None
def load(a,b):
 for pg in range(a&~4095,(a+len(b)+4095)&~4095,4096):
  if pg not in pages:uc.mem_map(pg,4096);pages.add(pg)
 uc.mem_write(a,b)
def pi(a,v):uc.mem_write(a,struct.pack('<I',v&0xffffffff))
def pf(a,v):uc.mem_write(a,struct.pack('<f',v))
def ri(a):return struct.unpack('<I',uc.mem_read(a,4))[0]
def rs(a):return struct.unpack('<i',uc.mem_read(a,4))[0]
def rf(a):return struct.unpack('<f',uc.mem_read(a,4))[0]
def pv(a,v):pf(a,v['x']);pf(a+4,v['y'])
def rv(a):return dict(x=rf(a),y=rf(a+4))
def bits(v):return struct.unpack('<I',struct.pack('<f',v))[0]
def f(v):return struct.unpack('<f',struct.pack('<f',v))[0]
ranges={'preparation':(0x779b6a,0x779f6a),'movementInput':(0x779360,0x779620),'entityHasFlags':(0x417430,0x417455),
 'normalizeInPlace':(0xa0ffc0,0xa10028),'normalizeCopy':(0xa10030,0xa100a5),'dominantAxis':(0x67f170,0x67f1cc),
 'velocityDirection':(0x6ac8d0,0x6ac91a),'hasNullEffect':(0x930680,0x9306b8),'lowerBound':(0x4288a0,0x4288eb),'sqrt':(0x435a50,0x435a7c)}
decoder=Cs(CS_ARCH_X86,CS_MODE_32)
for name,(lo,hi) in ranges.items():
 raw=pe.bytes_at(lo,hi-lo);load(lo,raw);snippets.append(dict(name=name,start=hex(lo),endExclusive=hex(hi),bytes=len(raw),sha256=hashlib.sha256(raw).hexdigest()))
 for i in decoder.disasm(raw,lo):
  pcs.add(i.address);asm.append(f'{i.address:08x} {i.mnemonic} {i.op_str}')
  if i.mnemonic.startswith('j') and i.mnemonic!='jmp':branches[i.address]=dict(address=hex(i.address),target=int(i.op_str,16),fallthrough=i.address+i.size,taken=0,notTaken=0)
constants={}
for a,size in [(0xbaa454,4),(0xba9fe4,4),(0xbaad50,4),(0xbacb40,16),(0xbaa1d4,4),(0xbaa304,4),(0xbaa380,4)]:
 raw=pe.bytes_at(a,size);load(a,raw);constants[hex(a)]=raw.hex()
load(0xc71678,struct.pack('<I',G));load(0xc7b640,bytes(8));load(0x77afad,b'\xcc')
adapters={0x9562d0:'device action value',0x956110:'device action11',0x748490:'global mode flags'}
for a in adapters:load(a,b'\xcc')
def ret(v,pop):
 sp=uc.reg_read(X.UC_X86_REG_ESP)
 if v is not None:uc.reg_write(X.UC_X86_REG_EAX,v)
 uc.reg_write(X.UC_X86_REG_EIP,ri(sp));uc.reg_write(X.UC_X86_REG_ESP,sp+4+pop)
def hook(_,a,size,__):
 global total,previous
 if previous in branches:
  edge=branches[previous]
  if a==edge['target']:edge['taken']+=1
  elif a==edge['fallthrough']:edge['notTaken']+=1
  else:raise RuntimeError('Unexpected conditional branch successor')
 previous=a
 if a in [0x779f6a,0x77afad]:uc.emu_stop();return
 if a==0x779360:requests.append('self' if uc.reg_read(X.UC_X86_REG_ECX)==P else 'partner')
 if a in adapters:
  sp=uc.reg_read(X.UC_X86_REG_ESP)
  if a==0x748490:
   assert uc.reg_read(X.UC_X86_REG_ECX)==G;callbacks.append('modeFlags');ret(current['modeFlags'],0)
  else:
   action,controller,owner=(ri(sp+i) for i in [4,8,12]);who='self' if controller==7 else 'partner';assert controller in [7,8]
   source=current if who=='self' else current['partner'];callbacks.append(f'{who}:{action}')
   if a==0x9562d0:
    assert action in range(4) and owner==(P if who=='self' else Q);uc.reg_write(X.UC_X86_REG_XMM0,bits(source['actions'][action]));ret(None,16)
   else:assert action==11 and owner==0;ret(int(source['action11']),16)
  return
 if a not in pcs:raise RuntimeError(f'Unexpected PC {a:x}')
 total+=1
uc.hook_add(U.UC_HOOK_CODE,hook)
writable=[(P+o,P+o+size) for o,size in [(0x360,8),(0x1660,8),(0x1644,8),(0x1654,8),(0x1624,4),(0x17c0,4),(0x1ed0,4)]]
def write_guard(_,access,a,size,value,__):
 if S<=a and a+size<=S+0x10000:return
 if any(lo<=a and a+size<=hi for lo,hi in writable):return
 raise RuntimeError(f'Unexpected native write {a:x}+{size}')
uc.hook_add(U.UC_HOOK_MEM_WRITE,write_guard)
def tree(keys):
 uc.mem_write(T,bytes(4096));uc.mem_write(T+0xd,b'\1');nodes=[T+0x40+i*0x20 for i in range(len(keys))]
 def branch(lo,hi,parent):
  if lo>=hi:return T
  mid=(lo+hi)//2;node=nodes[mid];pi(node+4,parent);pi(node+0x10,keys[mid]);pi(node,branch(lo,mid,node));pi(node+8,branch(mid+1,hi,node));return node
 pi(T+4,branch(0,len(keys),T));pi(T,nodes[0] if nodes else T);pi(T+8,nodes[-1] if nodes else T);pi(G+0x1bbd8,T)
def actor(a,c,controller):
 pi(a+0x13c0,c['playerType']);pi(a+0x161c,c['playerIndex']);pi(a+0x1618,controller);pi(a+0x414,c['controlsCooldown']);uc.mem_write(a+0x410,bytes([c['controlsEnabled']]));pi(a+0x168,c['flagsLo'])
 if c['parentType'] is not None:pi(a+0x3bc,PAR);pi(PAR+0x28,c['parentType'])
def run(q):
 global current,requests,callbacks,previous
 current=q;requests=[];callbacks=[];previous=None
 for a,n in [(P,0x4000),(Q,0x4000),(PAR,0x1000),(ANCH,0x1000),(E,0x4000),(S,0x10000)]:uc.mem_write(a,bytes(n))
 actor(P,q,7)
 if q['partner']=='self':pi(P+0x1e68,P)
 elif q['partner'] is not None:actor(Q,q['partner'],8);pi(P+0x1e68,Q)
 if q['anchorPosition'] is not None:pi(P+0x3c4,ANCH);pv(ANCH+0x33c,q['anchorPosition'])
 for off,key in [(0x33c,'position'),(0x360,'velocity'),(0x1660,'savedVelocity'),(0x1644,'currentInput'),(0x1654,'lastInput')]:pv(P+off,q[key])
 for off,key in [(0x350,'field350'),(0x1e70,'field1e70'),(0x1568,'speed'),(0x39c,'step')]:pf(P+off,q[key])
 for off,key in [(0x1888,'field1888'),(0x17c0,'field17c0'),(0x1ed0,'counter1ed0'),(0x1624,'direction'),(0x1f2c,'movementState'),(0x16c,'flagsHi')]:pi(P+off,q[key])
 for off,key in [(0x1570,'canFly'),(0x2004,'flag2004'),(0x20a9,'flag20a9'),(0x1519,'effectsDisabled')]:uc.mem_write(P+off,bytes([q[key]]))
 pi(P+0x150c,E);pi(P+0x1510,E+16*len(q['effects']))
 for i,e in enumerate(q['effects']):ptr=E+0x1000+i*0x20;pi(E+i*16,ptr);pi(ptr,e['kind']);pi(ptr+4,e['id'])
 for off,key in [(0,'gameField0'),(4,'gameField4'),(0x1830c,'gameField1830c'),(0x26614,'gameField26614')]:pi(G+off,q[key])
 pv(0xc7b640,q['neutralVector']);tree(sorted(q['seedEffects']))
 for reg in [X.UC_X86_REG_EAX,X.UC_X86_REG_EDX,X.UC_X86_REG_EBX,X.UC_X86_REG_ESI,X.UC_X86_REG_EDI]:uc.reg_write(reg,0)
 for i in range(8):uc.reg_write(getattr(X,f'UC_X86_REG_XMM{i}'),0)
 for reg,v in [(X.UC_X86_REG_ECX,P),(X.UC_X86_REG_ESP,S+0x4000),(X.UC_X86_REG_EBP,S+0x5000),(X.UC_X86_REG_EFLAGS,2),(X.UC_X86_REG_MXCSR,0x1f80)]:uc.reg_write(reg,v)
 uc.emu_start(0x779b6a,0x77afb0,count=5000)
 end=uc.reg_read(X.UC_X86_REG_EIP);assert end in [0x779f6a,0x77afad]
 status='prepared' if end==0x779f6a else 'skipped' if f(q['field350'])<0 or f(q['field1e70'])<0 else 'anchored'
 result={'status':status,'velocity':rv(P+0x360),'savedVelocity':rv(P+0x1660),'currentInput':rv(P+0x1644),'lastInput':rv(P+0x1654),
  'counter1ed0':rs(P+0x1ed0),'field17c0':rs(P+0x17c0),'direction':rs(P+0x1624),'scaledInput':{'x':rf(S+0x5000-0x58),'y':rf(S+0x5000-0x64)} if status=='prepared' else None,'inputRequests':requests}
 rb={k:{axis:bits(v) for axis,v in result[k].items()} for k in ['velocity','savedVelocity','currentInput','lastInput']+(['scaledInput'] if status=='prepared' else [])}
 return dict(input=q,native=result,bits=rb,deviceCallbacks=callbacks)
v=lambda x,y:dict(x=x,y=y)
base=dict(playerType=0,playerIndex=1,parentType=None,partner=None,controlsEnabled=True,controlsCooldown=0,actions=[0,1,0,0],action11=False,flagsLo=0,flagsHi=0,
 gameField26614=20,gameField0=0,gameField4=0,gameField1830c=0,modeFlags=0,seedEffects=[],neutralVector=v(0,0),
 field350=0,field1e70=0,position=v(120,180),velocity=v(2,-3),savedVelocity=v(7,8),currentInput=v(0,0),lastInput=v(.7,.3),
 anchorPosition=None,canFly=False,flag2004=False,flag20a9=False,movementState=0,effects=[],effectsDisabled=False,field1888=0,counter1ed0=0,field17c0=17,direction=2,speed=1,step=1)
cases=[]
def add(label,**kw):cases.append({'label':label,**run(copy.deepcopy(base|kw))})
for a,b in [(-1,0),(0,-1),(-1,-1),(0,0),(.1,.2)]:
 for anchor in [None,v(145,150)]:add('guards before anchor/history',field350=a,field1e70=b,anchorPosition=anchor)
for enabled in [False,True]:
 for cooldown in [-1,0,1]:
  for gravity in [0,0x8000]:
   for fly in [False,True]:
    for actions in [[0,1,0,1],[0,.2,0,.4]]:add('control/gravity/clamp order',controlsEnabled=enabled,controlsCooldown=cooldown,flagsLo=gravity,canFly=fly,actions=actions)
for typ in [0,35]:
 for flag in [False,True]:
  for state in [0,1,2]:
   for stop in [False,True]:add('input suppression',playerType=typ,flag20a9=flag,movementState=state,flag2004=stop,velocity=v(-2,1))
partner=dict(playerType=0,playerIndex=0,parentType=None,controlsEnabled=True,controlsCooldown=0,actions=[0,0,1,0],action11=False,flagsLo=0)
for typ in [0,19,20,26,29,38]:
 for part in [None,'self',partner,partner|{'playerIndex':-1},partner|{'playerIndex':2},partner|{'actions':[0,0,0,0]},partner|{'playerType':20,'action11':True}]:
  for enabled in [False,True]:add('shared actor query and reset',playerType=typ,partner=part,controlsEnabled=enabled,actions=[0,0,0,0])
for amount in [0,.24999999,.25,.25000003,1]:
 for count in [-2147483648,-1,0,1,2,5,2147483647]:
  for step in [.5,1]:add('null63 impulse/hold/release',actions=[0,amount,0,0],effects=[{'kind':0,'id':63}],counter1ed0=count,step=step)
for effects in [[],[{'kind':0,'id':62}],[{'kind':1,'id':63}],[{'kind':1,'id':63},{'kind':0,'id':63}]]:
 for disabled in [False,True]:add('real effect-vector query',effects=effects,effectsDisabled=disabled,counter1ed0=5)
for old in [v(0,0),v(1,0),v(-1,0),v(0,1),v(0,-1),v(.6,.6),v(-.6,-.6)]:
 for actions in [[0,0,0,0],[0,1,0,0],[1,0,0,0],[0,0,1,0]]:
  for timer in [0,1]:add('bias reads previous input',currentInput=old,actions=actions,field1888=timer)
for seed in [[],[12],[76],[12,76]]:
 for mirror in [0,2]:add('full input helper seed and mirror',seedEffects=seed,actions=[0,.8,0,.8],gameField0=1,gameField4=4,gameField1830c=1,modeFlags=mirror)
# Cross-function controls/parent/mirror cases, not a repeat of standalone input tests.
for parent in [None,1,2]:
 for drop in [False,True]:
  for age in [1,2]:add('parent/drop/confusion composition',parentType=parent,action11=drop,gameField26614=age,flagsLo=0x200,actions=[.8,.1,.2,.7])
for typ in [20,29,38]:
 for cooldown in [0,1]:
  for lower in [False,True]:add('second query controlled partner',playerType=typ,controlsCooldown=cooldown,action11=True,partner=partner|{'playerIndex':0 if lower else 2,'parentType':1,'action11':True})
for game0,game4,field,mode in [(0,4,1,2),(1,5,1,2),(2,4,1,0),(2,5,1,0),(2,3,1,0),(2,4,0,0)]:
 add('mirror caller guards',gameField0=game0,gameField4=game4,gameField1830c=field,modeFlags=mode,seedEffects=[11,13,75,77],actions=[1,0,0,1])
for zero in [False,True]:
 for actions in [[1,0,0,0],[0,1,0,0],[0,0,0,1]]:add('axis tree negatives and empty vector',actions=[0,0,0,0] if zero else actions,seedEffects=[12,76])
rng=random.Random(20261016)
for i in range(64):add('seeded combined state',actions=[f(rng.random()) for _ in range(4)],velocity=v(f(rng.uniform(-4,4)),f(rng.uniform(-4,4))),
 currentInput=v(f(rng.uniform(-1,1)),f(rng.uniform(-1,1))),field1888=rng.choice([-1,0,1,5]),counter1ed0=rng.choice([-2,0,1,5]),
 effects=rng.choice([[],[{'kind':0,'id':63}]]),playerType=rng.choice([0,26,35]),movementState=rng.choice([0,0,1,2]),
 controlsEnabled=rng.choice([False,True]),speed=rng.choice([.5,.85,1,1.1,2]),step=rng.choice([0,.5,1,2]),flagsLo=rng.choice([0,0x200,0x8000,0x4000]),canFly=rng.choice([False,True]))
traces=[]
for name,pattern,settings in [('reverse-chariot-hold-release',[1]*8+[0]*2+[1]*3,{'effects':[{'kind':0,'id':63}]}),('previous-input-steering',[1,0,-1,-1,0,1],{'field1888':1})]:
 q=copy.deepcopy(base|settings);steps=[]
 for x in pattern:
  q['actions']=[max(0,-x),max(0,x),0,0];row=run(copy.deepcopy(q));steps.append(row)
  for key in ['velocity','savedVelocity','currentInput','lastInput','counter1ed0','field17c0','direction']:q[key]=copy.deepcopy(row['native'][key])
 traces.append({'name':name,'steps':steps})
sources=[A/'native_full/pseudocode'/f'{n}.c' for n in ['00779b40','00779360','00930680','0067f170','006ac8d0','00a10030','00a0ffc0','00782af0','00755470','007d2930']]
output={'peSHA256':pe.sha,'scope':'Contiguous 0x779b6a..0x779f6a state preparation including actual 0x779360, flags, NullEffect lookup, normalization and direction helpers. Stops before angle smoothing; prologue/epilogue, full physics/collision/outer clock excluded. Device action values/action11/global mode flags supplied, not real OS input.',
 'cases':cases,'traces':traces,'totalCases':len(cases),'traceSteps':sum(len(t['steps']) for t in traces),'executedInstructions':total,'snippets':snippets,'constants':constants,
 'adapters':{hex(a):n for a,n in adapters.items()},'sourceFiles':[{'path':str(p),'sha256':hashlib.sha256(p.read_bytes()).hexdigest()} for p in sources],
 'branches':list(branches.values()),'observedBranchDirections':sum(bool(b['taken'])+bool(b['notTaken']) for b in branches.values()),'totalBranchDirections':2*len(branches),
 'generatorSHA256':hashlib.sha256(Path(__file__).read_bytes()).hexdigest()}
(R/'qa/native-movement-preparation-evidence.json').write_text(json.dumps(output,indent=2)+'\n',encoding='utf8');(O/'preparation.asm.txt').write_text('\n'.join(asm),encoding='utf8')
print(json.dumps({k:output[k] for k in ['totalCases','traceSteps','executedInstructions','observedBranchDirections','totalBranchDirections']}))
