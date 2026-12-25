"""Pinned x86 SetColor and contiguous Entity.Update prefix; no game-call stubs."""
from pathlib import Path
import argparse, hashlib, json, random, runpy, struct, sys
R=Path(r'F:\xuhuohua\skyfall-bastion\isaac-survivors')
A=Path(r'F:\xuhuohua\isaac-re-analysis')
sys.path.insert(0,str(A/'python_deps'))
import unicorn as U
from unicorn import x86_const as X
from capstone import Cs,CS_ARCH_X86,CS_MODE_32
FAM,CHILD,INPUT,HEAP,STACK,STOP=0x20000000,0x20002000,0x20004000,0x21000000,0x30000000,0x40000000
ENTRIES=[0x6b2fa0,0x6b8160,0x40cf00,0x4b6f40,0x4b6dc0,0x4b6ce0,0x4b7020,0x4b6e40,0x4b6fc0,0x6a8db0,0x6ac6e0,0x4b6ec0,0x6832e0,0x4071f0,0x4073d0]
WHITE=[1,1,1,1,0,0,0,0,0,0,0]
FLASH=[1,.5,.5,1,0,0,0,0,.19607845,0,0]
def capture():
 pe=runpy.run_path(str(R/'scripts/verify-native-fire-rate.py'))['PE'](A/'native_target/isaac-ng.exe')
 assert pe.sha=='3bdfc8bae0dc7e334b76009d0ad45dfbb16ee5f00c06ffbc3a0094e34d44616b'
 uc=U.Uc(U.UC_ARCH_X86,U.UC_MODE_32);end=max(pe.base+s+n for s,n,_ in pe.sections);uc.mem_map(pe.base,(end-pe.base+4095)&~4095)
 for s,n,o in pe.sections:
  if n:uc.mem_write(pe.base+s,pe.data[o:o+n])
 for a,n in [(FAM,0x10000),(HEAP,0x200000),(STACK,0x10000),(STOP,4096)]:uc.mem_map(a,n)
 put=lambda a,v:uc.mem_write(a,struct.pack('<I',v&0xffffffff))
 get=lambda a:struct.unpack('<I',uc.mem_read(a,4))[0]
 signed=lambda a:struct.unpack('<i',uc.mem_read(a,4))[0]
 color=lambda a,v:uc.mem_write(a,struct.pack('<11f',*v))
 bits=lambda a:list(struct.unpack('<11I',uc.mem_read(a,44)))
 manifest={int(v['address'],16):v for v in map(json.loads,(A/'native_full/functions.jsonl').open(encoding='utf-8'))}
 allowed=set();snippets=[];dec=Cs(CS_ARCH_X86,CS_MODE_32);asm=[]
 def allow(entry,lo,hi):
  raw=pe.bytes_at(lo,hi-lo);ins=list(dec.disasm(raw,lo));allowed.update(i.address for i in ins)
  snippets.append(dict(entry=hex(entry),start=hex(lo),endExclusive=hex(hi),sha256=hashlib.sha256(raw).hexdigest()))
  asm.extend(f'{i.address:08x}: {i.mnemonic} {i.op_str}' for i in ins)
 for e in ENTRIES:
  for p in manifest[e]['body']:allow(e,int(p['start'],16),int(p['end'],16)+1)
 allow(0x6ae820,0x6ae820,0x6aed6b)
 assert get(0xb6491c+0x60)==0x6ac6e0 and get(0xb6491c+0x3c)==0x6b2fa0
 state=dict(instructions=0,calls={},ends={},heap=HEAP,live={},allocations=0,frees=0)
 def ret(value=0):
  sp=uc.reg_read(X.UC_X86_REG_ESP);uc.reg_write(X.UC_X86_REG_EAX,value);uc.reg_write(X.UC_X86_REG_ESP,sp+4);uc.reg_write(X.UC_X86_REG_EIP,get(sp))
 def hook(_,a,size,__):
  if a in [STOP,0x6aed6b,0x6af542]:
   state['done']=True;state['ends'][hex(a)]=state['ends'].get(hex(a),0)+1;uc.emu_stop();return
  state['calls'][hex(a)]=state['calls'].get(hex(a),0)+1 if a in ENTRIES else state['calls'].get(hex(a),0)
  if a in allowed:state['instructions']+=1;return
  sp=uc.reg_read(X.UC_X86_REG_ESP)
  if a==0xa0f4c0:
   n=get(sp+4);assert 0<n<0x10000
   p=state['heap'];state['heap']+=(n+31)&~15;assert state['heap']<HEAP+0x200000
   state['live'][p]=n;state['allocations']+=1;ret(p)
  elif a==0xaef15c:
   p,n=get(sp+4),get(sp+8);assert state['live'].pop(p)==n,(hex(p),n)
   state['frees']+=1;ret()
  elif a==0xaef12b:ret() # compiler security-cookie endpoint, not gameplay
  else:raise RuntimeError(f'Unexpected call {a:#x}, return {get(sp):#x}')
 def write(_,access,a,size,value,__):
  if any(lo<=a and a+size<=hi for lo,hi in [(FAM,FAM+0x2000),(HEAP,state['heap']),(STACK,STACK+0x10000)]):return
  raise RuntimeError(f'Unexpected write {a:#x}+{size}')
 uc.hook_add(U.UC_HOOK_CODE,hook);uc.hook_add(U.UC_HOOK_MEM_WRITE,write)
 def snapshot():
  p,end,cap=get(FAM+0x1ac),get(FAM+0x1b0),get(FAM+0x1b4)
  return dict(base=bits(FAM+0x1b8),display=bits(FAM+0xf0),capacity=(cap-p)//60,
   queue=[dict(priority=signed(a),color=bits(a+4),duration=signed(a+48),remaining=signed(a+52),fade=bool(uc.mem_read(a+56,1)[0]),share=bool(uc.mem_read(a+57,1)[0])) for a in range(p,end,60)])
 def invoke(entry,args=[]):
  sp=STACK+0xf000;uc.mem_write(STACK,bytes(0x10000));put(sp,STOP)
  for i,v in enumerate(args):put(sp+4+4*i,v)
  for name in ['EAX','EBX','EDX','ESI','EDI','EBP']:uc.reg_write(getattr(X,'UC_X86_REG_'+name),0)
  for i in range(8):uc.reg_write(getattr(X,f'UC_X86_REG_XMM{i}'),0)
  for name,v in [('ECX',FAM),('ESP',sp),('EFLAGS',2),('MXCSR',0x1f80),('FPCW',0x37f)]:uc.reg_write(getattr(X,'UC_X86_REG_'+name),v)
  state['done']=False;uc.emu_start(entry,STOP+1,count=100000,timeout=1000000);assert state['done']
  if entry==0x6b2fa0:assert uc.reg_read(X.UC_X86_REG_ESP)==sp+24
 def run(name,ops,base=WHITE):
  uc.mem_write(FAM,bytes(0x10000));put(FAM,0xb6491c);put(FAM+0x28,3);put(FAM+0x2c,108);put(FAM+0x3c0,CHILD)
  uc.mem_write(CHILD,b'\xa5'*0x1000);color(FAM+0xf0,base);color(FAM+0x1b8,base)
  for off in [0x14c,0x368,0x36c,0x39c]:uc.mem_write(FAM+off,struct.pack('<f',1))
  state.update(heap=HEAP,live={});rows=[]
  for op in ops:
   if op['kind']=='set':
    color(INPUT,op['color']);invoke(0x6b2fa0,[INPUT,op['duration'],op.get('priority',0),int(op.get('fade',False)),int(op.get('share',False))])
   elif op['kind']=='tick':
    put(FAM+0x168,op.get('flags',0));invoke(0x6ae820)
   elif op['kind']=='remaining':put(get(FAM+0x1ac)+52,op['value'])
   else:raise AssertionError(op)
   assert bytes(uc.mem_read(CHILD,0x1000))==b'\xa5'*0x1000,'Familiar color incorrectly propagated to child'
   rows.append(dict(input=op,output=snapshot()))
  return dict(name=name,base=base,steps=rows)
 def setc(c=FLASH,d=2,p=0,fade=True,share=True):return dict(kind='set',color=c,duration=d,priority=p,fade=fade,share=share)
 tick=dict(kind='tick');cases=[]
 for duration in [-4,0,1,2,3,7,2147483647]:
  for fade in [False,True]:cases.append(run(f'duration-{duration}-fade-{fade}',[setc(d=duration,fade=fade),tick,tick,tick]))
 cases.append(run('permanent-does-not-clear-temporary',[setc(d=4),tick,setc(c=[.2,.3,.4,1,.1,0,0,0,0,0,0],d=0),tick,tick,tick]))
 cases.append(run('freeze',[setc(),dict(kind='tick',flags=0x4000),tick,tick]))
 for n in [0,-1,-2147483648]:cases.append(run(f'exact-zero-expiry-{n}',[setc(d=3),dict(kind='remaining',value=n),tick,tick]))
 rng=random.Random(471)
 for case in range(24):
  ops=[]
  for i in range(45):
   if rng.random()<.67:
    c=[rng.uniform(-1,2) for _ in range(11)];ops.append(setc(c,rng.choice([0,1,2,3,5,19]),rng.choice([-2147483648,-5,0,0,1,99,2147483647]),rng.choice([True,False]),rng.choice([True,False])))
   else:ops.append(dict(kind='tick',flags=rng.choice([0,0,0,0x4000])))
  cases.append(run(f'queue-sequence-{case}',ops,base=[rng.uniform(-1,2) for _ in range(11)]))
 # >4096 bytes exercises native aligned-vector growth and original free wrapper.
 cases.append(run('aligned-growth',[setc([i/100,.5,.7,1,0,0,0,0,0,0,0],500,(i*13)%19,False) for i in range(110)]+[tick]))
 # Captured native variant-108 request cadence; explicitly fixture-scheduled,
 # not execution of the entire Familiar.Update caller.
 cases.append(run('held-charge-flash-cadence',sum(([setc(),tick] if i%5==0 else [tick] for i in range(30)),[])))
 state['calls']={k:v for k,v in state['calls'].items() if v}
 return dict(peSha256=pe.sha,snippets=snippets,disassembly='\n'.join(asm),caseCount=len(cases),steps=sum(len(c['steps']) for c in cases),cases=cases,
  instructions=state['instructions'],helperCalls=state['calls'],ends=state['ends'],allocations=state['allocations'],frees=state['frees'],
  vtable=dict(address='0xb6491c',setColor='0x6b2fa0',resetColor='0x6ac6e0'),
  limits=['Original SetColor including vector growth returns; allocator/free and compiler security-cookie are explicit service endpoints.',
   'Entity.Update executes its contiguous entry prefix, stopping at 0x6aed6b after colors or 0x6af542 frozen skip; no complete Update or native clock.',
   'Type3 variant108 with inactive sprite animation and no thrown/status state; child propagation is tested NOT to occur for familiars. Segmented entities are outside this probe.',
   'Sequences are prepared-memory scheduling, not original full Familiar.Update or GPU rendering. No memory exhaustion or Lua/world lifecycle claimed.'])
if __name__=='__main__':
 ap=argparse.ArgumentParser();ap.add_argument('--output',type=Path,required=True);args=ap.parse_args();assert not args.output.exists()
 r=capture();r['generatorSha256']=hashlib.sha256(Path(__file__).read_bytes()).hexdigest();args.output.write_text(json.dumps(r,separators=(',',':'))+'\n',encoding='utf-8');print(json.dumps({k:r[k] for k in ['caseCount','steps','instructions','helperCalls','ends','allocations','frees']}))
