"""J460 ordinary damage cooldown writer/tail/gate/tick over prepared state.
Astral Projection's intervening effects are an explicitly skipped request block;
this is not complete TakeDamage, Player.Update or the native outer scheduler.
"""
from pathlib import Path
import sys,runpy,struct,json,hashlib
R=Path(__file__).resolve().parents[1];A=Path(r'F:\xuhuohua\isaac-re-analysis')
sys.path.insert(0,str(A/'python_deps'))
import unicorn as U
from unicorn import x86_const as X
from capstone import Cs,CS_ARCH_X86,CS_MODE_32
pe=runpy.run_path(str(R/'scripts/verify-native-fire-rate.py'))['PE'](A/'native_target/isaac-ng.exe')
P,G,S,STOP=0x2000000,0x3000000,0x4000000,0x5000000
uc=U.Uc(U.UC_ARCH_X86,U.UC_MODE_32);pages=set();allowed=set();snippets=[];asm=[]
def load(a,b):
 for p in range(a&~4095,(a+len(b)+4095)&~4095,4096):
  if p not in pages:uc.mem_map(p,4096);pages.add(p)
 uc.mem_write(a,b)
code={'baseAndFlagBranch':(0x778626,0x778681),'postAstralAndBlindRage':(0x7787b9,0x7787ff),'scale':(0x7db330,0x7db35e),'min':(0x41cb60,0x41cb6a),'tick':(0x788750,0x788761),'gate':(0x774018,0x77404e)}
for name,(a,b) in code.items():
 raw=pe.bytes_at(a,b-a);load(a,raw);ins=list(Cs(CS_ARCH_X86,CS_MODE_32).disasm(raw,a));assert sum(i.size for i in ins)==len(raw);allowed.update(i.address for i in ins)
 snippets.append(dict(name=name,start=hex(a),endExclusive=hex(b),bytes=len(raw),sha256=hashlib.sha256(raw).hexdigest()));asm.append(name+'\n'+'\n'.join(f'{i.address:#x}: {i.mnemonic} {i.op_str}' for i in ins))
for a,n in [(P,0x4000),(G,0x28000),(S,0x6000),(STOP,4096)]:load(a,bytes(n))
load(0xc71678,struct.pack('<I',G));load(0xba9fe4,pe.bytes_at(0xba9fe4,4))
stops={0x7787ff,0x788761,0x77404e,0x77902f}
for a in stops|{0x778681,0x771550,0x7cb6e0}:load(a,b'\x90')
def wi(a,n):uc.mem_write(a,struct.pack('<I',n&0xffffffff))
def ui(a):return struct.unpack('<I',uc.mem_read(a,4))[0]
def si(a):return struct.unpack('<i',uc.mem_read(a,4))[0]
executed=0;queries={};skipped=0;multiplier=0;bp=S+0x4000
def hook(_,a,size,__):
 global executed,skipped
 if a in stops:uc.emu_stop();return
 executed+=1
 if a==0x778681:
  skipped+=1;uc.reg_write(X.UC_X86_REG_EIP,0x7787b9);return
 if a in [0x771550,0x7cb6e0]:
  sp=uc.reg_read(X.UC_X86_REG_ESP);assert ui(sp+4)==81
  value=int(multiplier>0) if a==0x771550 else multiplier
  queries[hex(a)]=queries.get(hex(a),0)+1;uc.reg_write(X.UC_X86_REG_EAX,value);uc.reg_write(X.UC_X86_REG_EIP,ui(sp));uc.reg_write(X.UC_X86_REG_ESP,sp+(12 if a==0x771550 else 8));return
 if a not in allowed:raise RuntimeError(f'Unexpected instruction {a:#x}')
uc.hook_add(U.UC_HOOK_CODE,hook)
readRanges=[(P,P+0x4000),(G,G+0x28000),(S,S+0x6000),(0xc71678,0xc7167c),(0xba9fe4,0xba9fe8)]
def guard(_,access,a,n,value,__):
 if not any(lo<=a and a+n<=hi for lo,hi in readRanges):raise RuntimeError(f'Unprepared memory read {a:#x}+{n}')
uc.hook_add(U.UC_HOOK_MEM_READ,guard)
def reset(units,mode,astral,m):
 global multiplier
 multiplier=m
 for a,n in [(P,0x4000),(G,0x28000),(S,0x6000)]:uc.mem_write(a,bytes(n))
 wi(bp-0x140,units);wi(G+0x26614,mode);uc.mem_write(bp-0x103,bytes([int(astral)]));wi(P+0x16c,0x10)
def run(start):
 for reg in [X.UC_X86_REG_EAX,X.UC_X86_REG_EBX,X.UC_X86_REG_ECX,X.UC_X86_REG_EDX,X.UC_X86_REG_ESI]:uc.reg_write(reg,0)
 uc.reg_write(X.UC_X86_REG_EDI,P);uc.reg_write(X.UC_X86_REG_EBP,bp);uc.reg_write(X.UC_X86_REG_ESP,S+0x2000);uc.reg_write(X.UC_X86_REG_EFLAGS,2)
 uc.emu_start(start,STOP,count=1000);end=uc.reg_read(X.UC_X86_REG_EIP);assert end in stops,hex(end);return end
rows=[]
for units in [0,1,2,3,7,65535]:
 for mode in [0,1,2,3]:
  for astral in [False,True]:
   for m in [0,1,2,3,4]:
    reset(units,mode,astral,m);run(0x778626)
    rows.append(dict(input=dict(units=units,mode=mode,astralProjection=astral,blindRageMultiplier=m),native=si(P+0x13bc),clearedHighFlag16=not bool(ui(P+0x16c)&16)))
# Counter trajectories preserve memory between calls. The outer caller cadence
# is deliberately supplied, not inferred from the number of iterations here.
traces=[]
for units,mode,astral,m in [(1,0,False,0),(2,0,False,0),(1,0,False,1),(2,0,True,2),(2,2,True,1)]:
 reset(units,mode,astral,m);run(0x778626);initial=si(P+0x13bc);samples=[];uc.mem_write(bp+8,struct.pack('<f',1));wi(bp+0x10,0);wi(bp-0x118,0)
 for step in range(initial+2):
  # Both flag states reach this isolated tick equally; reachability is static
  # evidence from the surrounding Player.Update, not claimed as an emulator run.
  wi(P+0x168,0x4000 if step%2 else 0)
  if step in {0,1,initial//2,max(0,initial-1),initial,initial+1}:samples.append(dict(step=step,counter=si(P+0x13bc),acceptsOrdinaryHit=run(0x774018)==0x77404e))
  run(0x788750)
 traces.append(dict(input=dict(units=units,mode=mode,astralProjection=astral,blindRageMultiplier=m),initial=initial,samples=samples))
out=dict(targetSHA256=pe.sha,scope='Prepared complete numeric base plus Astral-request tail and Blind Rage multiplication; explicit skip of Astral room/player effects and prepared HasTrinket/GetTrinketMultiplier81 queries. Counter trajectories use supplied caller cadence, NOT original scheduler or complete TakeDamage. Low-word red-heart preference is not the later Astral flag.',snippets=snippets,readRanges=readRanges,queries=queries,skippedAstralEffectBlocks=skipped,executedInstructions=executed,cooldowns=rows,traces=traces)
(R/'qa/native-damage-cooldown-evidence.json').write_text(json.dumps(out,indent=2),encoding='utf8');(R/'qa/native-damage-cooldown.asm.txt').write_text('\n\n'.join(asm),encoding='utf8')
print(json.dumps(dict(cases=len(rows),traces=len(traces),instructions=executed,queries=queries,skippedAstralEffectBlocks=skipped)))
