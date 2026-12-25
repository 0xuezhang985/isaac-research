"""Original 108 charge/control and animation-selection instructions on prepared memory."""
from pathlib import Path
import argparse, hashlib, json, runpy, struct, sys
R=Path(r'F:\xuhuohua\skyfall-bastion\isaac-survivors')
A=Path(r'F:\xuhuohua\isaac-re-analysis')
sys.path.insert(0,str(A/'python_deps'))
import unicorn as U
from unicorn import x86_const as X
from capstone import Cs,CS_ARCH_X86,CS_MODE_32
FAM,OWNER,ANM,GAME,APP,STACK,STOP=0x20000000,0x20010000,0x20020000,0x21000000,0x22000000,0x30000000,0x40000000
ENTRIES=[0x62d300,0x614500,0x613df0,0x6142e0,0x651810,0x435a50,0x40cf50]

def capture():
 pe=runpy.run_path(str(R/'scripts/verify-native-fire-rate.py'))['PE'](A/'native_target/isaac-ng.exe')
 uc=U.Uc(U.UC_ARCH_X86,U.UC_MODE_32);end=max(pe.base+s+n for s,n,_ in pe.sections);uc.mem_map(pe.base,(end-pe.base+4095)&~4095)
 for s,n,o in pe.sections:
  if n:uc.mem_write(pe.base+s,pe.data[o:o+n])
 for addr,size in [(0,4096),(FAM,0x30000),(GAME,0x30000),(APP,0x50000),(STACK,0x10000),(STOP,4096)]:uc.mem_map(addr,size)
 def put(a,v):uc.mem_write(a,struct.pack('<I',v&0xffffffff))
 def get(a):return struct.unpack('<i',uc.mem_read(a,4))[0]
 def pf(a,v):uc.mem_write(a,struct.pack('<f',v))
 def rf(a):return struct.unpack('<f',uc.mem_read(a,4))[0]
 def sf(reg):return struct.unpack('<f',(uc.reg_read(reg)&0xffffffff).to_bytes(4,'little'))[0]
 def string(a):
  raw=bytes(uc.mem_read(a,64));return raw.split(b'\0',1)[0].decode('ascii')
 put(0xc71678,GAME);put(0xc7169c,APP)
 manifest={int(v['address'],16):v for v in map(json.loads,(A/'native_full/functions.jsonl').open(encoding='utf-8'))}
 allowed=set();snippets=[];dec=Cs(CS_ARCH_X86,CS_MODE_32)
 for entry in ENTRIES:
  for part in manifest[entry]['body']:
   lo,hi=int(part['start'],16),int(part['end'],16)+1;raw=pe.bytes_at(lo,hi-lo)
   allowed.update(i.address for i in dec.disasm(raw,lo));snippets.append({'entry':hex(entry),'start':hex(lo),'endExclusive':hex(hi),'sha256':hashlib.sha256(raw).hexdigest()})
 actor=json.loads((R/'assets/data.json').read_text(encoding='utf-8'))['actors']['famLilMonstro'];animations=actor['animations']
 state={'instructions':0,'calls':{},'animation':None,'frame':0,'playbackStopped':False}
 def ret(args=0,value=0):
  sp=uc.reg_read(X.UC_X86_REG_ESP);dest=get(sp)&0xffffffff;uc.reg_write(X.UC_X86_REG_EAX,value&0xffffffff);uc.reg_write(X.UC_X86_REG_ESP,sp+4+args);uc.reg_write(X.UC_X86_REG_EIP,dest)
 def animation(name):
  assert len(name)<16 and name in animations,name
  uc.mem_write(ANM,bytes(0x100));uc.mem_write(ANM,name.encode()+b'\0');put(ANM+16,len(name));put(ANM+20,15);put(ANM+0x30,animations[name]['length']);put(FAM+0x7c,ANM)
  state['animation']=name
 def hook(_,addr,size,__):
  if addr==STOP:state['done']=True;uc.emu_stop();return
  if addr in allowed:state['instructions']+=1;return
  sp=uc.reg_read(X.UC_X86_REG_ESP);this=uc.reg_read(X.UC_X86_REG_ECX);arg=lambda n:get(sp+4*n);q=state['input'];events=state['events'];state['calls'][hex(addr)]=state['calls'].get(hex(addr),0)+1
  if addr==0x67f1d0:
   direction=uc.reg_read(X.UC_X86_REG_EDX);v=[[-1,0],[0,-1],[1,0],[0,1]][direction] if direction<4 else [0,0];uc.mem_write(this,struct.pack('<2f',*v));ret()
  elif addr==0x6146e0:
   assert arg(3)==0
   if q['targetOverride']:
    uc.mem_write(arg(1),struct.pack('<2f',*q['targetVector']));put(arg(2),q['targetDirection'])
   ret(12,int(q['targetOverride']))
  elif addr in [0x40a380,0x40a5d0]:
   assert this==FAM+0x48;name=string(arg(1));force=bool(arg(2));events.append({'kind':'animation','name':name,'force':force})
   if name!=state['animation'] or force:animation(name);state['frame']=0
   ret(8,1)
  elif addr==0x557bd0:
   assert arg(1)==0 and string(arg(2))=='Charge' and arg(3)==6;ret(value=string(this).find('Charge'))
  elif addr==0x408e00:
   frame=sf(X.UC_X86_REG_XMM1);events.append({'kind':'seek','frame':frame});state['frame']=frame;ret()
  elif addr==0x6fd350:ret(value=int(q['suppressFlash']))
  elif addr==0x6b2fa0:
   events.append({'kind':'color','color':list(struct.unpack('<11f',uc.mem_read(arg(1),44))),'duration':arg(2),'priority':arg(3),'fade':bool(arg(4)),'share':bool(arg(5))});ret(20)
  elif addr==0x771550:assert arg(1)==141 and arg(2)==0;ret(8,int(q['trinket141']>0))
  elif addr==0x7cb6e0:assert arg(1)==141;ret(4,q['trinket141'])
  elif addr==0x639750:
   events.append({'kind':'fire','vector':list(struct.unpack('<2f',uc.mem_read(arg(1),8))),'ignoreVelocity':bool(arg(2))});ret(8)
  elif addr==0x6eef60:state['draws']+=1;ret(value=q['random'])
  elif addr==0x956780:
   # Explicit no sound-replacement effect. The original sound mixer is not executed.
   events.append({'kind':'soundLookup','id':get(this)});ret()
  elif addr==0x92dc30:
   events.append({'kind':'sound','id':arg(1),'volume':rf(sp+8),'frameDelay':arg(3),'loop':bool(arg(4)),'pitch':rf(sp+20),'pan':rf(sp+24)});ret(24)
  elif addr==0xaef12b:ret()
  else:raise RuntimeError(f'Unmodelled external {addr:#x} return {(arg(0)&0xffffffff):#x}')
 def write(_,access,a,size,value,__):
  if a==0 or any(lo<=a and a+size<=hi for lo,hi in [(FAM,FAM+0x30000),(STACK,STACK+0x10000)]):return
  raise RuntimeError(f'Unexpected native write {a:#x}+{size}')
 uc.hook_add(U.UC_HOOK_CODE,hook);uc.hook_add(U.UC_HOOK_MEM_WRITE,write)
 base={'direction':2,'aim':[1,0],'digitalInput':False,'bodyDirection':3,'targetOverride':False,'targetVector':[.6,.8],'targetDirection':3,'flags':0,'paused':False,'owner1398':False,'owner139a':False,'gameGate':0,'ownerActive':True,'ownerGate':0,'trinket141':0,'suppressFlash':False,'random':0}
 cases=[]
 for scenario in ['held','release-after-ready','release-early','turn-release-resume','target-override','flag100','app-paused','owner1398','owner139a','game-gate','owner-inactive','owner-gate','analog-below','analog-equal','analog-above','digital-input','rate-one','rate-two','rate-three','negative-delay','flash-blocked']:
  uc.mem_write(FAM,bytes(0x30000));put(FAM,0xb6491c);put(FAM+0x2c,108);put(FAM+0x410,OWNER);put(FAM+0xd4c,-2 if scenario=='negative-delay' else 30);put(FAM+0xd50,0);put(FAM+0xd5c,-1)
  state['animation']=None;state['frame']=0;rows=[]
  for tick in range(100):
   q=base|{'direction':(tick//25)%4,'frame':tick,'random':tick&1}
   if scenario=='release-after-ready' and tick in range(32,36):q|={'direction':-1,'aim':[0,0]}
   if scenario=='release-early' and 8<=tick<16:q|={'direction':-1,'aim':[0,0]}
   if scenario=='turn-release-resume' and 40<=tick<55:q|={'direction':-1,'aim':[0,0]}
   if scenario=='target-override':q['targetOverride']=True
   if scenario=='flag100':q['flags']=0x100
   if scenario=='app-paused':q['paused']=10<=tick<55
   if scenario in ['owner1398','owner139a']:q[scenario]=10<=tick<55
   if scenario=='game-gate':q['gameGate']=int(10<=tick<55)
   if scenario=='owner-inactive':q['ownerActive']=not(10<=tick<55)
   if scenario=='owner-gate':q['ownerGate']=int(10<=tick<55)
   if scenario=='analog-below':q['aim']=[.49999997,0]
   if scenario=='analog-equal':q['aim']=[.5,0]
   if scenario=='analog-above':q['aim']=[.50000006,0]
   if scenario=='digital-input':q|={'aim':[0,0],'digitalInput':True}
   if scenario.startswith('rate-'):q['trinket141']={'rate-one':1,'rate-two':2,'rate-three':3}[scenario];q['targetOverride']=True
   if scenario=='flash-blocked':q['flags']=0x4000
   put(OWNER+0x162c,q['direction']);put(OWNER+0x1628,q['bodyDirection']);pf(OWNER+0x1630,q['aim'][0]);pf(OWNER+0x1634,q['aim'][1]);uc.mem_write(OWNER+0x1638,bytes([q['digitalInput']]))
   uc.mem_write(APP+0x4abbc,bytes([q['paused']]));put(GAME+0x1ba78,q['gameGate']);put(GAME+0x264f8,tick);put(OWNER+0x414,q['ownerGate']);put(FAM+0x168,q['flags'])
   for offset,key in [(0x1398,'owner1398'),(0x139a,'owner139a'),(0x410,'ownerActive')]:uc.mem_write(OWNER+offset,bytes([q[key]]))
   sp=STACK+0x8000;uc.mem_write(STACK,bytes(0x10000));put(sp,STOP);put(0,0)
   for name in ['EAX','EBX','EDX','ESI','EDI','EBP']:uc.reg_write(getattr(X,'UC_X86_REG_'+name),0)
   for i in range(8):uc.reg_write(getattr(X,f'UC_X86_REG_XMM{i}'),0)
   for name,value in [('ECX',FAM),('ESP',sp),('EFLAGS',2),('MXCSR',0x1f80),('FPCW',0x37f)]:uc.reg_write(getattr(X,'UC_X86_REG_'+name),value)
   state.update(input=q,events=[],done=False,draws=0);uc.emu_start(0x62d300,STOP+1,count=10000,timeout=100000);assert state['done'] and uc.reg_read(X.UC_X86_REG_ESP)==sp+4
   rows.append({'input':q,'output':{'fireDelay':get(FAM+0xd4c),'shootTimer':get(FAM+0xd50),'direction':get(FAM+0xd5c),'flip':bool(uc.mem_read(FAM+0x148,1)[0]),'events':state['events'],'draws':state['draws']}})
  cases.append({'scenario':scenario,'initial':{'variant':108,'fireDelay':-2 if scenario=='negative-delay' else 30,'shootTimer':0,'direction':-1,'flip':False,'animation':None},'ticks':rows})
 return {'peSha256':pe.sha,'snippets':snippets,'cases':cases,'caseCount':len(cases),'tickCount':sum(len(x['ticks']) for x in cases),'instructions':state['instructions'],'externalCalls':state['calls'],'animations':{k:v['length'] for k,v in animations.items()},'limits':['Original 0x62d300 and delay/animation selection execute; not complete Familiar.Update or Init.','Prepared owner/input/target override and string-find/library boundary; real ANM lengths, but Sprite.Play/Seek are recorded endpoints, not a GPU replay.','FireProjectile is captured here; separate original 0x639750 probe supplies projectile evidence.','Sound lookup under no replacement effects and mixer calls are captured; no audio device claimed.','No attached beam object is prepared for variant108; other charged variants remain outside this evidence.']}

if __name__=='__main__':
 ap=argparse.ArgumentParser();ap.add_argument('--output',type=Path,required=True);args=ap.parse_args();assert not args.output.exists();result=capture();result['generatorSha256']=hashlib.sha256(Path(__file__).read_bytes()).hexdigest();args.output.write_text(json.dumps(result,ensure_ascii=False,separators=(',',':'))+'\n',encoding='utf-8');print(json.dumps({k:result[k] for k in ['caseCount','tickCount','instructions','externalCalls']}))
