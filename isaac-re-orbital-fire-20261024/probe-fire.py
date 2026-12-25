"""Original common FireProjectile -> Spawn -> Entity.Init -> Tear.Init, warm config.

Entity pool allocation, ANM loading, inventory and renderer remain explicit boundaries.
Global Random is a supplied stream; every real call site and output seed is retained.
"""
from pathlib import Path
import argparse, hashlib, json, runpy, struct, sys
ROOT=Path('F:/xuhuohua/skyfall-bastion/isaac-survivors')
ENTRIES=[0x639750,0x60dc40,0x407170,0x4071f0,0x435a80,0xa10030,0x435a50,0x675fa0,0x634000,0x633ea0,0x417170,0x676020,0x64bb70,0x6fe410,0x6660a0,0x6a93a0,0x6a98b0,0x69ba90,0x6ac2a0,0x6ac6e0,0x6b5b90,0x42b560,0x8646e0,0x8629c0,0x864abf,0x7078f0]
VARIANTS=[45,70]

def capture(analysis):
 sys.path.insert(0,str(analysis/'python_deps'))
 import unicorn as U
 from unicorn import x86_const as X
 from capstone import Cs,CS_ARCH_X86,CS_MODE_32
 pe=runpy.run_path(str(ROOT/'scripts/verify-native-fire-rate.py'))['PE'](analysis/'native_target/isaac-ng.exe')
 uc=U.Uc(U.UC_ARCH_X86,U.UC_MODE_32);end=max(pe.base+s+n for s,n,_ in pe.sections);uc.mem_map(pe.base,((end-pe.base+4095)//4096)*4096)
 for s,n,o in pe.sections:
  if n:uc.mem_write(pe.base+s,pe.data[o:o+n])
 FAM,OWNER,CONFIG,ARG,TEARS,GAME,APP,ROOM,STACK,STOP=0x10000000,0x10010000,0x10020000,0x10030000,0x10100000,0x10200000,0x10300000,0x10400000,0x20000000,0x30000000
 for a,n in [(0,4096),(FAM,0x40000),(TEARS,0x10000),(GAME,0x80000),(APP,0x50000),(ROOM,0x10000),(STACK,0x10000),(STOP,4096)]:uc.mem_map(a,n)
 def put(a,v):uc.mem_write(a,struct.pack('<I',v&0xffffffff))
 def get(a):return struct.unpack('<I',uc.mem_read(a,4))[0]
 def pf(a,v):uc.mem_write(a,struct.pack('<f',v))
 def rf(a):return struct.unpack('<f',uc.mem_read(a,4))[0]
 def xf(reg):return struct.unpack('<f',(uc.reg_read(reg)&0xffffffff).to_bytes(4,'little'))[0]
 TCONFIG=CONFIG+0x1000;MANAGER=CONFIG+0x2000;MASK=CONFIG+0x2100
 put(0xc71678,GAME);put(0xc7169c,APP);put(GAME+0x18300,ROOM);put(0xc71690,MANAGER)
 manifest={int(x['address'],16):x for x in map(json.loads,(analysis/'native_full/functions.jsonl').open(encoding='utf-8'))}
 decoder=Cs(CS_ARCH_X86,CS_MODE_32);allowed=set();snippets=[]
 for entry in ENTRIES:
  for part in manifest[entry]['body']:
   start,end=int(part['start'],16),int(part['end'],16)+1;raw=pe.bytes_at(start,end-start)
   allowed.update(i.address for i in decoder.disasm(raw,start));snippets.append({'entry':hex(entry),'start':hex(start),'endExclusive':hex(end),'sha256':hashlib.sha256(raw).hexdigest()})
 trace={'instructions':0,'calls':{}}
 def ret(args=0,value=0):
  sp=uc.reg_read(X.UC_X86_REG_ESP);dest=get(sp);uc.reg_write(X.UC_X86_REG_EAX,value&0xffffffff);uc.reg_write(X.UC_X86_REG_ESP,sp+4+args);uc.reg_write(X.UC_X86_REG_EIP,dest)
 def hook(_,addr,size,__):
  trace['last']=addr
  if addr==STOP:trace['done']=True;uc.emu_stop();return
  sp=uc.reg_read(X.UC_X86_REG_ESP);this=uc.reg_read(X.UC_X86_REG_ECX)
  if addr==0x6fe410:
   assert get(sp+4)==2 and get(sp+20)==FAM and get(sp+24)==0 and get(sp+32)==0
   trace['factoryRequests'].append({'type':get(sp+4),'variant':get(sp+8),'seed':get(sp+28),'drawIndex':trace['draws']})
  if addr==0x6660a0:trace['initEntries'].append({'address':this,'seed':get(sp+16),'variant':get(sp+8),'drawIndex':trace['draws']})
  if addr in allowed:trace['instructions']+=1;return
  sp=uc.reg_read(X.UC_X86_REG_ESP);this=uc.reg_read(X.UC_X86_REG_ECX);arg=lambda n:get(sp+4*n);q=trace['input'];trace['calls'][hex(addr)]=trace['calls'].get(hex(addr),0)+1
  if addr==0x7706e0:assert arg(2)==0;ret(8,int(q['items'].get(str(arg(1)),0)>0))
  elif addr==0x771550:assert arg(2)==0;ret(8,int(q['trinkets'].get(str(arg(1)),0)>0))
  elif addr==0x7cb6e0:ret(4,q['trinkets'].get(str(arg(1)),0))
  elif addr==0x9305f0:assert arg(1)==248;ret(4,int(q['hiveEffect']))
  elif addr==0x7db700:ret(value=int(q['ownerHidden']))
  elif addr==0x456750:ret(value=0)  # no special room flag, prepared room
  elif addr==0x6eef60:
   i=trace['draws'];assert i<len(q['random']);trace['draws']+=1;trace['randomCalls'].append({'index':i,'returnAddress':hex(get(sp)),'value':q['random'][i]});ret(value=q['random'][i])
  elif addr==0x6f0090:
   assert arg(1)==2 and arg(2)==0
   a=TEARS+len(trace['tears'])*0x2000;uc.mem_write(a,bytes(0x2000));put(a,0xb64eac)
   trace['tears'].append({'address':a,'spawnSeed':trace['factoryRequests'][-1]['seed']});ret(8,a)
  elif addr==0x694fb0:
   assert arg(1)==2 and arg(3)==0;ret(12,TCONFIG)
  elif addr==0x40bd50:
   assert arg(1)==TCONFIG+0x74 and arg(2)==1;ret(8)  # original ANM resource loading not executed
  elif addr==0xa68490:uc.reg_write(X.UC_X86_REG_EDX,0);ret()  # profiling timestamp, not simulation clock
  elif addr==0x418500:
   a=arg(1);trace['registered'].append({'index':get(a+0x20),'height':rf(a+0x410),'fallingSpeed':rf(a+0x414),'range':rf(a+0x820),'initSeed':get(a+0x3ec),'dropRng':list(struct.unpack('<4I',uc.mem_read(a+0x3dc,16)))});ret(4)
  elif addr==0x676150:
   uc.mem_write(this+0x428,bytes(uc.mem_read(sp+4,16)));ret(16)
  elif addr==0x677780:ret()  # selected sprite consumer is independently tested, not run here
  elif addr==0x6b2fa0:
   assert arg(2)==0xffffffff and arg(3)==255 and arg(4)==0 and arg(5)==1
   raw=bytes(uc.mem_read(arg(1),44));uc.mem_write(this+0xf0,raw);uc.mem_write(this+0x1b8,raw);ret(20)
  elif addr in [0x4cdcf0,0x4cf210]:ret(4)
  elif addr==0xaef12b:ret(value=uc.reg_read(X.UC_X86_REG_EAX))  # stack-cookie runtime boundary; no OS calls
  elif addr==0x7bf6c0:
   out=arg(1);assert arg(2)==1 and arg(5)==0
   trace['ownerQueries'].append({'weaponType':arg(2),'damageScale':rf(sp+12),'eye':struct.unpack('<i',uc.mem_read(sp+16,4))[0],'source':None})
   p=q['ownerParams'];uc.mem_write(out,bytes(0x64));put(out,p['variant']);uc.mem_write(out+8,struct.pack('<11f',*p['color']));uc.mem_write(out+0x38,struct.pack('<4I',*p['flags']));pf(out+0x48,p['damage']);pf(out+0x4c,p['scale']);ret(20,out)
  else:raise RuntimeError(f'Unmodelled external {addr:#x}, return {get(sp):#x}, variant {q["variant"]}')
 def write(_,access,addr,size,value,__):
  if addr==0 or any(lo<=addr and addr+size<=hi for lo,hi in [(FAM,FAM+0x40000),(TEARS,TEARS+0x10000),(STACK,STACK+0x10000),(ROOM+0x1214,ROOM+0x1218),(0xc7b630,0xc7b638)]):return
  raise RuntimeError(f'Unexpected native write {addr:#x}+{size}')
 def missing(_,access,addr,size,value,__):
  raise RuntimeError(f'Unmapped access={access} address={addr:#x} size={size} eip={uc.reg_read(X.UC_X86_REG_EIP):#x} registers='+str({n:hex(uc.reg_read(getattr(X,"UC_X86_REG_"+n))) for n in ["EAX","EBX","ECX","EDX","ESI","EDI","ESP","EBP"]})+' factories='+str(trace["factoryRequests"])+', init='+str(trace["initEntries"])+', calls='+str(trace["calls"]))
 uc.hook_add(U.UC_HOOK_CODE,hook);uc.hook_add(U.UC_HOOK_MEM_WRITE,write);uc.hook_add(U.UC_HOOK_MEM_UNMAPPED,missing)
 def run(q):
  uc.mem_write(FAM,bytes(0x40000));uc.mem_write(TEARS,bytes(0x10000));uc.mem_write(STACK,bytes(0x10000));put(0,0)
  put(MANAGER,MASK);put(ROOM+0x1214,q['spawnIndex']);put(GAME+0x264f8,q['frame']);put(0xc7b630,0);put(0xc7b634,0)
  uc.mem_write(TCONFIG+0xb0,b'\1')  # warm resource branch executes in 0x69ba90
  for o,v in [(0x24,.01),(0x28,3.5),(0x38,1),(0x3c,1),(0x40,1),(0x4c,1)]:pf(TCONFIG+o,v)
  put(TCONFIG+0x48,0)  # prepared empty collision polygon, not native collision recovery
  put(FAM+0x28,3);put(FAM+0x2c,q['variant']);put(FAM+0x30,q['subtype']);put(FAM+0x330,CONFIG);put(FAM+0x410,OWNER);put(CONFIG+0xd8,q['configFlags']);put(OWNER+0x13c0,q['playerType']);put(GAME+0x26614,q['mode'])
  uc.mem_write(FAM+0xdc8,bytes([q['specialTint']]));uc.mem_write(OWNER+0x172,b'\1');put(OWNER+0x2ef8,q['blockedTrinket']);uc.mem_write(OWNER+0x2ef0,bytes([q['trinketOverride']]))
  for offset,name in [(0x1474,'height'),(0x1478,'fallingSpeed'),(0x147c,'fallingAcceleration'),(0x1464,'shotSpeed')]:pf(OWNER+offset,q[name])
  for a,v in [(FAM+0x33c,q['x']),(FAM+0x340,q['y']),(OWNER+0x360,q['ownerVX']),(OWNER+0x364,q['ownerVY'])]:pf(a,v)
  uc.mem_write(ARG,struct.pack('<2f',*q['direction']));sp=STACK+0x8000;put(sp,STOP);put(sp+4,ARG);put(sp+8,int(q['ignoreVelocity']))
  for name in ['EAX','EBX','EDX','ESI','EDI','EBP']:uc.reg_write(getattr(X,'UC_X86_REG_'+name),0)
  for i in range(8):uc.reg_write(getattr(X,f'UC_X86_REG_XMM{i}'),0)
  for name,val in [('ECX',FAM),('ESP',sp),('EFLAGS',2),('MXCSR',0x1f80),('FPCW',0x37f)]:uc.reg_write(getattr(X,'UC_X86_REG_'+name),val)
  trace.update(input=q,done=False,draws=0,tears=[],ownerQueries=[],factoryRequests=[],initEntries=[],randomCalls=[],registered=[])
  for _ in range(q.get("fires",1)):
   uc.reg_write(X.UC_X86_REG_ECX,FAM);uc.reg_write(X.UC_X86_REG_ESP,sp);trace["done"]=False
   try:uc.emu_start(0x639750,STOP+1,count=30000,timeout=1000000)
   except U.UcError as e:raise RuntimeError(f'{e}, last {trace.get("last",0):#x}, regs '+str({n:hex(uc.reg_read(getattr(X,"UC_X86_REG_"+n))) for n in ["EAX","EBX","ECX","EDX","ESI","EDI","ESP","EBP"]})+' factories '+str(trace['factoryRequests'])+' init '+str(trace['initEntries'])+' calls '+str(trace['calls'])) from e
   assert trace['done'];assert uc.reg_read(X.UC_X86_REG_ESP)==sp+12
  rows=[]
  for t in trace['tears']:
   a=t['address'];row={name:rf(a+o) for name,o in [('x',0x33c),('y',0x340),('vx',0x360),('vy',0x364),('damage',0x388),('baseDamage',0x454),('height',0x410),('fallingSpeed',0x414),('fallingAcceleration',0x418),('scale',0x420),('baseScale',0x424),('range',0x820)]}
   row.update(variant=get(a+0x2c),flags=list(struct.unpack('<4I',uc.mem_read(a+0x428,16))),color=list(struct.unpack('<11f',uc.mem_read(a+0xf0,44))),parentIsFamiliar=get(a+0x3bc)==FAM,parity=get(a+0x450),spawnSeed=t['spawnSeed'],initSeed=get(a+0x3ec),dropRng=list(struct.unpack('<4I',uc.mem_read(a+0x3dc,16))),spawnIndex=get(a+0x20),spawnerType=get(a+0x34),spawnerVariant=get(a+0x38),spawnerIsFamiliar=get(a+0x3c8)==FAM);rows.append(row)
  return {'tears':rows,'draws':trace['draws'],'ownerQueries':trace['ownerQueries'],'factoryRequests':trace['factoryRequests'],'initEntries':trace['initEntries'],'randomCalls':trace['randomCalls'],'registered':trace['registered'],'nextSpawnIndex':get(ROOM+0x1214)}
 cases=[]
 inputs=json.loads(Path(__file__).with_name('fire-inputs.json').read_bytes())['cases']
 for i,c in enumerate(inputs):
  q=c['input']|{'spawnIndex':100+i*3,'frame':50+i,'factoryConsumesRandom':True}
  cases.append({'scenario':c['scenario'],'input':q,'output':run(q)})
 for mode in [0,2]:
  for v in VARIANTS:
   q=next(c['input'] for c in inputs if c['scenario']=='base' and c['input']['variant']==v).copy()
   q.update(spawnIndex=50000+v*10,frame=9000+v,factoryConsumesRandom=True,mode=mode,fires=3)
   q['random']=q['random']*3
   cases.append({'scenario':f'continuous-three-mode-{mode}', 'input':q,'output':run(q)})
 return {'schemaVersion':1,'peSha256':pe.sha,'snippets':snippets,'cases':cases,'caseCount':len(cases),'instructions':trace['instructions'],'externalCalls':trace['calls'],'limits':['Original common FireProjectile, Spawn 0x6fe410, Entity.Init 0x6a93a0 and Tear.Init 0x6660a0 execute; pre/post callback guards execute with no mods.','Allocator returns prepared zeroed tear objects with original vtable; config lookup returns prepared warm config with no polygon. Pool exhaustion, cold resources and full world registration/collision are not restored.','Global Random is a supplied uint32 stream, with every call site retained; producer is independently verified native-global-rng.js. Whole original process seed/scheduler/consumer ordering remains open.','ANM loading, reference tracking, SetTearFlags resource effects, SetColor composition and sprite selection remain explicit boundaries.','Fate owner GetTearHitParams is a supplied result with captured arguments, not a claim of its full owner state/cache or random consumer lifecycle.']}

if __name__=='__main__':
 ap=argparse.ArgumentParser(description=__doc__);ap.add_argument('--analysis-root',type=Path,default=Path(r'F:\xuhuohua\isaac-re-analysis'));ap.add_argument('--output',type=Path,required=True);args=ap.parse_args()
 if args.output.exists():raise FileExistsError('Refusing to overwrite evidence')
 result=capture(args.analysis_root);result['generatorSha256']=hashlib.sha256(Path(__file__).read_bytes()).hexdigest();args.output.write_text(json.dumps(result,ensure_ascii=False,separators=(',',':'))+'\n',encoding='utf-8');print(json.dumps({k:result[k] for k in ['caseCount','instructions','externalCalls']}))
