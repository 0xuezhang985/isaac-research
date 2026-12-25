"""Original 0x67da40 and cache caller with explicit host 32-bit CRT binding.

No Python pow stub. CRT identity is retained, not claimed to be a captured
original-process module. Only prepared finite scalar inputs are executed.
"""
from pathlib import Path
import argparse,hashlib,json,random,runpy,struct,sys
ROOT=Path(__file__).resolve().parents[1]
ANALYSIS=Path(r'F:\xuhuohua\isaac-re-analysis')
CRT=Path(r'C:\Windows\SysWOW64\ucrtbase.dll')
DLL,PLAYER,STACK,STOP=0x50000000,0x11000000,0x20000000,0x30000000

def capture():
 sys.path.insert(0,str(ANALYSIS/'python_deps'))
 import pefile,unicorn as U
 from unicorn import x86_const as X
 from capstone import Cs,CS_ARCH_X86,CS_MODE_32
 pe=runpy.run_path(str(ROOT/'scripts/verify-native-fire-rate.py'))['PE'](ANALYSIS/'native_target/isaac-ng.exe')
 crt=pefile.PE(str(CRT));crt_sha=hashlib.sha256(CRT.read_bytes()).hexdigest()
 assert crt.FILE_HEADER.Machine==0x14c
 entry=next(e.address for e in crt.DIRECTORY_ENTRY_EXPORT.symbols if e.name==b'_libm_sse2_pow_precise')
 crt.relocate_image(DLL);blob=crt.get_memory_mapped_image();code=[(DLL+s.VirtualAddress,DLL+s.VirtualAddress+s.Misc_VirtualSize) for s in crt.sections if s.Characteristics&0x20000000]
 uc=U.Uc(U.UC_ARCH_X86,U.UC_MODE_32);end=max(pe.base+s+n for s,n,_ in pe.sections);uc.mem_map(pe.base,((end-pe.base+4095)//4096)*4096)
 for s,n,o in pe.sections:
  if n:uc.mem_write(pe.base+s,pe.data[o:o+n])
 uc.mem_map(DLL,crt.OPTIONAL_HEADER.SizeOfImage);uc.mem_write(DLL,blob)
 for a,n in [(PLAYER,0x10000),(STACK,0x10000),(STOP,4096)]:uc.mem_map(a,n)
 put=lambda a,n:uc.mem_write(a,struct.pack('<I',n&0xffffffff))
 pf=lambda a,n:uc.mem_write(a,struct.pack('<f',n))
 rf=lambda a:struct.unpack('<f',uc.mem_read(a,4))[0]
 xf=lambda r:struct.unpack('<f',struct.pack('<I',uc.reg_read(r)&0xffffffff))[0]
 # Original import thunk remains untouched; only its IAT binding is resolved.
 put(0xb18830,DLL+entry)
 cs=Cs(CS_ARCH_X86,CS_MODE_32);ranges=[(0x67da40,0x67dabc),(0x4e4690,0x4e46ab),(0xaf08ff,0xaf0905),(0x770564,0x7705a0)]
 allowed=set();snippets=[]
 for a,b in ranges:
  raw=pe.bytes_at(a,b-a);allowed.update(i.address for i in cs.disasm(raw,a));snippets.append({'start':hex(a),'endExclusive':hex(b),'sha256':hashlib.sha256(raw).hexdigest()})
 trace={'instructions':0,'crtInstructions':0,'crtAddresses':{},'last':0}
 def hook(_,a,size,__):
  trace['last']=a
  if a in [STOP,0x7705a0]:trace['done']=True;uc.emu_stop();return
  trace['instructions']+=1
  if a in allowed:return
  if any(lo<=a and a+size<=hi for lo,hi in code):trace['crtInstructions']+=1;trace['crtAddresses'][a]=size;return
  raise RuntimeError(f'Unmodelled instruction {a:#x}')
 def write(_,access,a,size,value,__):
  if any(lo<=a and a+size<=hi for lo,hi in [(STACK,STACK+0x10000),(PLAYER+0x1478,PLAYER+0x147c)]):return
  raise RuntimeError(f'Unexpected write {a:#x}+{size}, eip {trace["last"]:#x}')
 uc.hook_add(U.UC_HOOK_CODE,hook);uc.hook_add(U.UC_HOOK_MEM_WRITE,write)
 def run(q,caller):
  uc.mem_write(STACK,bytes(0x10000));sp=STACK+0x8000;put(sp,STOP)
  for name in ['EAX','EBX','ECX','EDX','ESI','EDI','EBP']:uc.reg_write(getattr(X,'UC_X86_REG_'+name),0)
  for i in range(8):uc.reg_write(getattr(X,f'UC_X86_REG_XMM{i}'),0)
  for name,n in [('ESP',sp),('EDI',PLAYER),('EFLAGS',2),('MXCSR',0x1f80),('FPCW',0x37f)]:uc.reg_write(getattr(X,'UC_X86_REG_'+name),n)
  if caller:
   for o,k in [(0x1474,'height'),(0x1480,'range'),(0x1464,'shotSpeed'),(0x147c,'fallingAcceleration')]:pf(PLAYER+o,q[k])
   pf(PLAYER+0x1478,999)
  else:
   vals=[q['height'],q['range'],struct.unpack('<f',struct.pack('<f',struct.unpack('<f',struct.pack('<f',q['shotSpeed']))[0]*10))[0],q['fallingAcceleration']]
   for i,n in enumerate(vals):uc.reg_write(getattr(X,f'UC_X86_REG_XMM{i}'),struct.unpack('<I',struct.pack('<f',n))[0])
  trace['done']=False
  try:uc.emu_start(0x770564 if caller else 0x67da40,STOP+1,count=30000,timeout=1000000)
  except U.UcError as e:raise RuntimeError(f'{e}; eip {trace["last"]:#x}; input {q}') from e
  assert trace['done'];assert uc.reg_read(X.UC_X86_REG_ESP)==sp+(0 if caller else 4)
  return rf(PLAYER+0x1478) if caller else xf(X.UC_X86_REG_XMM0)
 cases=[];inputs=[]
 for h in [-5,-10,-23.75,-50,-100]:
  for r in [0,.01,1,40,160,260,360,410,600,1000,6000]:
   for speed in [.2,1,2]:
    for accel in [0,.5,1.3]:inputs.append({'height':h,'range':r,'shotSpeed':speed,'fallingAcceleration':accel})
 rng=random.Random(202610240320)
 for _ in range(300):inputs.append({'height':rng.uniform(-100,-5),'range':rng.uniform(40,6000),'shotSpeed':rng.uniform(.2,3),'fallingAcceleration':rng.uniform(-.1,1.5)})
 for q in inputs:cases.append({'input':q,'output':{'launchFallingSpeed':run(q,False),'playerCache':run(q,True)}})
 seen=trace.pop('crtAddresses');crt_segments=[]
 for a,n in sorted(seen.items()):
  if crt_segments and crt_segments[-1][1]==a:crt_segments[-1][1]=a+n
  else:crt_segments.append([a,a+n])
 return {'schemaVersion':1,'peSha256':pe.sha,'crt':{'path':str(CRT),'sha256':crt_sha,'machine':'x86','export':'_libm_sse2_pow_precise','rva':hex(entry),'mappedBase':hex(DLL),'iat':hex(0xb18830),'binding':'Explicit current host library, not observed original-process loader state'},'snippets':snippets,'crtExecutedRanges':[{'rva':hex(a-DLL),'bytes':b-a,'relocatedSha256':hashlib.sha256(bytes(uc.mem_read(a,b-a))).hexdigest()} for a,b in crt_segments],'cases':cases,'caseCount':len(cases),'instructions':trace['instructions'],'crtInstructions':trace['crtInstructions'],'limits':['Original function and exact caller scalar block execute, including original import thunk and float/double conversions. No Python pow substitution.','Host CRT is explicitly bound and hash-locked; original running-process CRT module/version/loader state has not been captured.','Prepared finite scalar inputs only; full EvaluateItems producers, entity Update, collision, clock and visuals require separate evidence.']}

if __name__=='__main__':
 ap=argparse.ArgumentParser(description=__doc__);ap.add_argument('--output',type=Path,required=True);args=ap.parse_args()
 if args.output.exists():raise FileExistsError('Refusing to overwrite evidence')
 j=capture();j['generatorSha256']=hashlib.sha256(Path(__file__).read_bytes()).hexdigest();args.output.write_text(json.dumps(j,separators=(',',':'))+'\n',encoding='utf-8');print(json.dumps({k:j[k] for k in ['caseCount','instructions','crtInstructions']}))
