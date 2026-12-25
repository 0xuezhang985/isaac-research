"""Original FireProjectile on prepared entities, with explicit factory/render boundaries."""
from pathlib import Path
import argparse, hashlib, json, random, runpy, struct, sys
ROOT=Path(r'F:\xuhuohua\skyfall-bastion\isaac-survivors')
ENTRIES=[0x639750,0x60dc40,0x407170,0x4071f0,0x435a80,0xa10030,0x435a50,0x675fa0,0x634000,0x633ea0,0x417170,0x676020,0x64bb70,0x67f070,0x41d520,0x41d540]
VARIANTS=[108]

def capture(analysis):
 sys.path.insert(0,str(analysis/'python_deps'))
 import unicorn as U
 from unicorn import x86_const as X
 from capstone import Cs,CS_ARCH_X86,CS_MODE_32
 pe=runpy.run_path(str(ROOT/'scripts/verify-native-fire-rate.py'))['PE'](analysis/'native_target/isaac-ng.exe')
 uc=U.Uc(U.UC_ARCH_X86,U.UC_MODE_32);end=max(pe.base+s+n for s,n,_ in pe.sections);uc.mem_map(pe.base,((end-pe.base+4095)//4096)*4096)
 for s,n,o in pe.sections:
  if n:uc.mem_write(pe.base+s,pe.data[o:o+n])
 FAM,OWNER,CONFIG,ARG,TEARS,GAME,APP,ROOM,STACK,STOP=0x20000000,0x20010000,0x20020000,0x20030000,0x20100000,0x20200000,0x20300000,0x20400000,0x30000000,0x40000000
 for a,n in [(0,4096),(FAM,0x40000),(TEARS,0x10000),(GAME,0x30000),(APP,0x50000),(ROOM,0x10000),(STACK,0x10000),(STOP,4096)]:uc.mem_map(a,n)
 def put(a,v):uc.mem_write(a,struct.pack('<I',v&0xffffffff))
 def get(a):return struct.unpack('<I',uc.mem_read(a,4))[0]
 def pf(a,v):uc.mem_write(a,struct.pack('<f',v))
 def rf(a):return struct.unpack('<f',uc.mem_read(a,4))[0]
 def xf(reg):return struct.unpack('<f',(uc.reg_read(reg)&0xffffffff).to_bytes(4,'little'))[0]
 put(0xc71678,GAME);put(0xc7169c,APP);put(GAME+0x18300,ROOM)
 manifest={int(x['address'],16):x for x in map(json.loads,(analysis/'native_full/functions.jsonl').open(encoding='utf-8'))}
 decoder=Cs(CS_ARCH_X86,CS_MODE_32);allowed=set();snippets=[]
 for entry in ENTRIES:
  for part in manifest[entry]['body']:
   start,end=int(part['start'],16),int(part['end'],16)+1;raw=pe.bytes_at(start,end-start)
   allowed.update(i.address for i in decoder.disasm(raw,start));snippets.append({'entry':hex(entry),'start':hex(start),'endExclusive':hex(end),'sha256':hashlib.sha256(raw).hexdigest()})
 import pefile
 crt_path=Path(r'C:\Windows\SysWOW64\ucrtbase.dll');crt_bytes=crt_path.read_bytes();crt_sha=hashlib.sha256(crt_bytes).hexdigest()
 assert crt_sha=='c1024cd6c9be74752d682bbf391a92514869621f1b249d08811e102f034b43a0'
 crt=pefile.PE(data=crt_bytes);image=crt.get_memory_mapped_image();assert crt.OPTIONAL_HEADER.ImageBase==0x10000000
 uc.mem_map(0x10000000,(len(image)+4095)&~4095);uc.mem_write(0x10000000,image)
 put(0xb18820,0x100905d0);put(0xb18834,0x10093a60)
 for lo,hi,kind in [(0xaf08e7,0xaf08ed,'game'),(0xaf0905,0xaf090b,'game'),(0x100905d0,0x1009076f,'host-crt'),(0x10093a60,0x10093c0c,'host-crt')]:
  raw=pe.bytes_at(lo,hi-lo) if kind=='game' else image[lo-0x10000000:hi-0x10000000]
  allowed.update(i.address for i in decoder.disasm(raw,lo));snippets.append({'source':kind,'start':hex(lo),'endExclusive':hex(hi),'sha256':hashlib.sha256(raw).hexdigest()})
 trace={'instructions':0,'calls':{}}
 def ret(args=0,value=0):
  sp=uc.reg_read(X.UC_X86_REG_ESP);dest=get(sp);uc.reg_write(X.UC_X86_REG_EAX,value&0xffffffff);uc.reg_write(X.UC_X86_REG_ESP,sp+4+args);uc.reg_write(X.UC_X86_REG_EIP,dest)
 def hook(_,addr,size,__):
  if addr==STOP:trace['done']=True;uc.emu_stop();return
  if addr in allowed:trace['instructions']+=1;return
  sp=uc.reg_read(X.UC_X86_REG_ESP);this=uc.reg_read(X.UC_X86_REG_ECX);arg=lambda n:get(sp+4*n);q=trace['input'];trace['calls'][hex(addr)]=trace['calls'].get(hex(addr),0)+1
  if addr==0x7706e0:assert arg(2)==0;ret(8,int(q['items'].get(str(arg(1)),0)>0))
  elif addr==0x771550:assert arg(2)==0;ret(8,int(q['trinkets'].get(str(arg(1)),0)>0))
  elif addr==0x7cb6e0:ret(4,q['trinkets'].get(str(arg(1)),0))
  elif addr==0x9305f0:assert arg(1)==248;ret(4,int(q['hiveEffect']))
  elif addr==0x7db700:ret(value=int(q['ownerHidden']))
  elif addr==0x456750:ret(value=0)  # no special room flag, prepared room
  elif addr==0x6eef60:
   i=trace['draws'];assert i<len(q['random']);trace['draws']+=1;ret(value=q['random'][i])
  elif addr==0x6fe410:
   assert arg(1)==2 and arg(5)==FAM and arg(6)==0 and arg(8)==0
   a=TEARS+len(trace['tears'])*0x2000;uc.mem_write(a,bytes(0x2000));put(a,0xb64eac);put(a+0x28,2);put(a+0x2c,arg(2));put(a+0x410,0xc1be0000)
   uc.mem_write(a+0x33c,bytes(uc.mem_read(arg(3),8)));uc.mem_write(a+0x360,bytes(uc.mem_read(arg(4),8)))
   trace['tears'].append({'address':a,'spawnSeed':arg(7)});ret(32,a)
  elif addr==0x676150:
   uc.mem_write(this+0x428,bytes(uc.mem_read(sp+4,16)));ret(16)
  elif addr==0x677780:ret()  # selected sprite consumer is independently tested, not run here
  elif addr==0x6b2fa0:
   assert arg(2)==0xffffffff and arg(3)==255 and arg(4)==0 and arg(5)==1
   raw=bytes(uc.mem_read(arg(1),44));uc.mem_write(this+0xf0,raw);uc.mem_write(this+0x1b8,raw);ret(20)
  elif addr in [0x4cdcf0,0x4cf210]:ret(4)
  elif addr==0xaef12b:ret()  # stack-cookie runtime boundary; no OS calls
  elif addr==0x7bf6c0:
   out=arg(1);assert arg(2)==1 and arg(5)==0
   trace['ownerQueries'].append({'weaponType':arg(2),'damageScale':rf(sp+12),'eye':struct.unpack('<i',uc.mem_read(sp+16,4))[0],'source':None})
   p=q['ownerParams'];uc.mem_write(out,bytes(0x64));put(out,p['variant']);uc.mem_write(out+8,struct.pack('<11f',*p['color']));uc.mem_write(out+0x38,struct.pack('<4I',*p['flags']));pf(out+0x48,p['damage']);pf(out+0x4c,p['scale']);ret(20,out)
  else:raise RuntimeError(f'Unmodelled external {addr:#x}, return {get(sp):#x}, variant {q["variant"]}')
 def write(_,access,addr,size,value,__):
  if addr==0 or any(lo<=addr and addr+size<=hi for lo,hi in [(FAM,FAM+0x40000),(TEARS,TEARS+0x10000),(STACK,STACK+0x10000)]):return
  raise RuntimeError(f'Unexpected native write {addr:#x}+{size}')
 uc.hook_add(U.UC_HOOK_CODE,hook);uc.hook_add(U.UC_HOOK_MEM_WRITE,write)
 def run(q):
  uc.mem_write(FAM,bytes(0x40000));uc.mem_write(TEARS,bytes(0x10000));uc.mem_write(STACK,bytes(0x10000));put(0,0)
  put(FAM+0x28,3);put(FAM+0x2c,q['variant']);put(FAM+0x30,q['subtype']);put(FAM+0x330,CONFIG);put(FAM+0x410,OWNER);put(CONFIG+0xd8,q['configFlags']);put(OWNER+0x13c0,q['playerType']);put(GAME+0x26614,q['mode'])
  uc.mem_write(FAM+0xdc8,bytes([q['specialTint']]));uc.mem_write(OWNER+0x172,b'\1');put(OWNER+0x2ef8,q['blockedTrinket']);uc.mem_write(OWNER+0x2ef0,bytes([q['trinketOverride']]))
  for offset,name in [(0x1474,'height'),(0x1478,'fallingSpeed'),(0x147c,'fallingAcceleration'),(0x1464,'shotSpeed')]:pf(OWNER+offset,q[name])
  for a,v in [(FAM+0x33c,q['x']),(FAM+0x340,q['y']),(OWNER+0x360,q['ownerVX']),(OWNER+0x364,q['ownerVY'])]:pf(a,v)
  uc.mem_write(ARG,struct.pack('<2f',*q['direction']));sp=STACK+0x8000;put(sp,STOP);put(sp+4,ARG);put(sp+8,int(q['ignoreVelocity']))
  for name in ['EAX','EBX','EDX','ESI','EDI','EBP']:uc.reg_write(getattr(X,'UC_X86_REG_'+name),0)
  for i in range(8):uc.reg_write(getattr(X,f'UC_X86_REG_XMM{i}'),0)
  for name,val in [('ECX',FAM),('ESP',sp),('EFLAGS',2),('MXCSR',0x1f80),('FPCW',0x37f)]:uc.reg_write(getattr(X,'UC_X86_REG_'+name),val)
  trace.update(input=q,done=False,draws=0,tears=[],ownerQueries=[]);uc.emu_start(0x639750,STOP+1,count=30000,timeout=1000000);assert trace['done'];assert uc.reg_read(X.UC_X86_REG_ESP)==sp+12
  rows=[]
  for t in trace['tears']:
   a=t['address'];row={name:rf(a+o) for name,o in [('x',0x33c),('y',0x340),('vx',0x360),('vy',0x364),('damage',0x388),('baseDamage',0x454),('height',0x410),('fallingSpeed',0x414),('fallingAcceleration',0x418),('scale',0x420),('baseScale',0x424),('heightOffset',0x820)]}
   row.update(variant=get(a+0x2c),flags=list(struct.unpack('<4I',uc.mem_read(a+0x428,16))),color=list(struct.unpack('<11f',uc.mem_read(a+0xf0,44))),parentIsFamiliar=get(a+0x3bc)==FAM,parity=get(a+0x450),spawnSeed=t['spawnSeed']);rows.append(row)
  return {'tears':rows,'draws':trace['draws'],'ownerQueries':trace['ownerQueries']}
 rng=random.Random(20261024);cases=[]
 base={'subtype':0,'configFlags':0,'items':{},'trinkets':{},'hiveEffect':False,'ownerHidden':False,'playerType':0,'blockedTrinket':0,'trinketOverride':False,'specialTint':False,'mode':0,'x':120.25,'y':-24.5,'direction':[1,0],'ownerVX':0,'ownerVY':0,'ignoreVelocity':False,'height':-23.75,'fallingSpeed':1.2,'fallingAcceleration':.5,'shotSpeed':1,'ownerParams':{'variant':0,'damage':8.5,'scale':1.3,'color':[1,1,1,1,0,0,0,0,0,0,0],'flags':[0,0,0,0]}}
 scenarios=[('base',{}),('moving-forward',{'ownerVX':4.25}),('moving-back',{'ownerVX':-4.25}),('moving-side',{'ownerVY':-3.75}),('diagonal',{'direction':[.6,-.8],'ownerVX':-2.2,'ownerVY':3.4}),('ignore-velocity',{'ignoreVelocity':True,'ownerVX':9,'ownerVY':-7}),('zero-vector',{'direction':[0,0]}),('bff',{'items':{'247':1}}),('hivemind-no-tags',{'items':{'248':1}}),('hivemind-tag',{'items':{'248':1},'configFlags':1}),('hive-effect-tag',{'hiveEffect':True,'configFlags':2}),('leash',{'trinkets':{'89':1}}),('leash-golden',{'trinkets':{'89':3},'items':{'247':1}}),('blocked-leash',{'blockedTrinket':89,'trinkets':{'89':1}}),('override-leash',{'blockedTrinket':89,'trinketOverride':True,'trinkets':{'89':1}}),('tainted-bethany',{'playerType':36}),('hidden',{'ownerHidden':True}),('tinted',{'specialTint':True}),('bender',{'trinkets':{'127':1}}),('bender-two',{'trinkets':{'127':2}}),('bender-three',{'trinkets':{'127':3}}),('hard-mode',{'mode':2}),('owner-combination',{'items':{'149':1},'ownerParams':{'variant':1,'damage':13.25,'scale':1.75,'color':[.5,.75,1,1,0,0,0,0,.1,0,.2],'flags':[0xffffffff,0xffffffff,0xffffffff,0xffffffff]}})]
 for variant in VARIANTS:
  for name,override in scenarios:
   q=base|override|{'variant':variant,'random':[rng.getrandbits(32) for _ in range(24)]};cases.append({'scenario':name,'input':q,'output':run(q)})
 for edge in [0,1,0x7fffffff,0x80000000,0xffffff7f,0xffffff80,0xffffffff]:
  q=base|{'variant':108,'random':[edge]*32};cases.append({'scenario':f'uint32-edge-{edge}','input':q,'output':run(q)})
 for variant in VARIANTS:
  for i in range(100):
   q=base|{'variant':variant,'direction':[rng.uniform(-1,1),rng.uniform(-1,1)],'ownerVX':rng.uniform(-12,12),'ownerVY':rng.uniform(-12,12),'x':rng.uniform(-800,800),'y':rng.uniform(-800,800),'items':{str(k):rng.randrange(2) for k in [149,233,247,248]},'trinkets':{'89':rng.randrange(4),'127':rng.randrange(4)},'configFlags':rng.randrange(4),'blockedTrinket':rng.choice([0,89,127]),'trinketOverride':bool(rng.randrange(2)),'specialTint':bool(rng.randrange(2)),'ownerHidden':bool(rng.randrange(2)),'mode':rng.randrange(4),'playerType':rng.choice([0,1,2,3,6,36]),'ignoreVelocity':bool(rng.randrange(2)),'hiveEffect':bool(rng.randrange(2)),'height':rng.uniform(-60,-10),'fallingSpeed':rng.uniform(-4,5),'fallingAcceleration':rng.uniform(-.5,2),'shotSpeed':rng.uniform(.3,3),'random':[rng.getrandbits(32) for _ in range(24)]}
   q['ownerParams']={'variant':rng.randrange(2),'damage':rng.uniform(.5,35),'scale':rng.uniform(.2,3),'color':[rng.uniform(0,2) for _ in range(11)],'flags':[rng.getrandbits(32) for _ in range(4)]}
   cases.append({'scenario':f'combined-{i}','input':q,'output':run(q)})
 constants={hex(a):{'flags':list(struct.unpack('<4I',pe.bytes_at(a,16)))} for a in [0xc34950,0xc34960,0xc349e0,0xc34ad0,0xc34af0,0xc34b00,0xc34b50,0xc34ba0,0xc34bb0,0xc34bc0,0xc34be0,0xc34c10,0xc34c30,0xc34c50]}
 return {'schemaVersion':1,'peSha256':pe.sha,'hostCrtSha256':crt_sha,'snippets':snippets,'constants':constants,'cases':cases,'caseCount':len(cases),'instructions':trace['instructions'],'externalCalls':trace['calls'],'limits':['Pinned local host CRT trig executes in the emulator; original live process import binding not recovered.','Original FireProjectile and selected boost/Baby Bender helpers execute on prepared memory; not a complete original-game replay.','Factory allocation/default height, render update, SetTearFlags resource effects, SetColor composition and reference tracking are explicit output adapters.','Inventory and global Random are fixture streams. Fate owner GetTearHitParams is an explicit supplied parameter result with call arguments recorded; its existing independent evidence is separate.','No tear Update/collision/status lifetime, original scheduler, full RNG seed lifecycle or original renderer is claimed.']}

if __name__=='__main__':
 ap=argparse.ArgumentParser(description=__doc__);ap.add_argument('--analysis-root',type=Path,default=Path(r'F:\xuhuohua\isaac-re-analysis'));ap.add_argument('--output',type=Path,required=True);args=ap.parse_args()
 if args.output.exists():raise FileExistsError('Refusing to overwrite evidence')
 result=capture(args.analysis_root);result['generatorSha256']=hashlib.sha256(Path(__file__).read_bytes()).hexdigest();args.output.write_text(json.dumps(result,ensure_ascii=False,separators=(',',':'))+'\n',encoding='utf-8');print(json.dumps({k:result[k] for k in ['caseCount','instructions','externalCalls']}))
