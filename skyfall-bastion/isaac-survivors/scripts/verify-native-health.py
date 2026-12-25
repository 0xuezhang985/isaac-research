"""Hash-locked ordinary health fields; not complete TakeDamage/health callbacks.
Only listed instructions run. External callbacks are explicitly recorded below.
No executable entry point, original process, save access or original writes.
"""
from pathlib import Path
import sys,runpy,struct,json,hashlib,random
ROOT=Path(__file__).resolve().parents[1]
ANALYSIS=Path(r'F:\xuhuohua\isaac-re-analysis')
sys.path.insert(0,str(ANALYSIS/'python_deps'))
import unicorn as U
from unicorn import x86_const as X
from capstone import Cs,CS_ARCH_X86,CS_MODE_32
PE=runpy.run_path(str(ROOT/'scripts/verify-native-fire-rate.py'))['PE']
pe=PE(ANALYSIS/'native_target/isaac-ng.exe')
CODE={'removeBonusContainers':(0x758850,0x758893),'max':(0x7588a0,0x758a6d),
      'red':(0x758a70,0x758bd0),'soul':(0x758d00,0x758f88),'black':(0x758f90,0x7591dc),
      'trimBlack':(0x7592a0,0x75938b),'limit':(0x7cae60,0x7cafe0),
      'healthType':(0x7cafe0,0x7cb060),'effectiveMax':(0x7cb060,0x7cb0a0),
      'deltaAdjust':(0x7dd380,0x7dd398),'goldenCleanup':(0x7ca7c0,0x7ca840),
      'boneCleanup':(0x7cabc0,0x7cacb0),'specialModeConversion':(0x7cacb0,0x7cae60)}
# Prepared ordinary current characters, no Birthright, Alabaster Box, soul-charge,
# broken/bone/rotten/golden hearts, challenge, multiplayer or special health mode.
ADAPTERS={0x7706e0:('absentCollectible',8,0),0x930680:('absentEffect',4,0),
          0x929a20:('achievementSideEffect',4,None),0x9a90b0:('redHealEffect',4,None),
          0x7ce420:('containerItemSyncExcluded',0,None),0x7c9ea0:('healthCacheEffectsExcluded',0,None)}
PLAYER,GLOBAL,STACK,STOP=0x2000000,0x3000000,0x4000000,0x5000000
uc=U.Uc(U.UC_ARCH_X86,U.UC_MODE_32);pages=set();instructions=set();snippets=[]
def load(a,b):
    for pg in range(a&~4095,(a+len(b)+4095)&~4095,4096):
        if pg not in pages:uc.mem_map(pg,4096);pages.add(pg)
    uc.mem_write(a,b)
for name,(a,b) in CODE.items():
    raw=pe.bytes_at(a,b-a);load(a,raw);snippets.append({'name':name,'start':hex(a),'endExclusive':hex(b),'bytes':len(raw),'sha256':hashlib.sha256(raw).hexdigest()})
    instructions.update(i.address for i in Cs(CS_ARCH_X86,CS_MODE_32).disasm(raw,a))
for address in ADAPTERS:load(address,b'\xc3')
load(0xc71678,struct.pack('<I',GLOBAL))
for p,n in [(PLAYER,0x4000),(GLOBAL,0x28000),(STACK,0x6000),(STOP,4096)]:uc.mem_map(p,n)
def u32(a):return struct.unpack('<I',uc.mem_read(a,4))[0]
def i32(a):return struct.unpack('<i',uc.mem_read(a,4))[0]
def wi(a,v):uc.mem_write(a,struct.pack('<I',v&0xffffffff))
counts={};executed=0
def hook(_,a,n,__):
    global executed
    if a==STOP:uc.emu_stop();return
    executed+=1
    if a in ADAPTERS:
        name,cleanup,value=ADAPTERS[a];counts[name]=counts.get(name,0)+1
        sp=uc.reg_read(X.UC_X86_REG_ESP)
        if name=='absentCollectible':assert u32(sp+4)==0x26b
        if name=='absentEffect':assert u32(sp+4)==0x66
        if value is not None:uc.reg_write(X.UC_X86_REG_EAX,value)
        uc.reg_write(X.UC_X86_REG_ESP,sp+4+cleanup);uc.reg_write(X.UC_X86_REG_EIP,u32(sp));return
    if a not in instructions:raise RuntimeError(f'Unapproved instruction {a:#x}')
uc.hook_add(U.UC_HOOK_CODE,hook)
rows=[]
for op in ['red','max','soul','black']:
    for max_red in [0,2,6,12,22,24]:
        for soul in sorted({0,1,min(3,24-max_red),24-max_red,max(0,23-max_red)}):
            if max_red+soul>24:continue
            for delta in ([-8,-2,-1,0,1,2,8,24] if op!='black' else [0,1,2,3,6,8]):
                if op=='max' and max_red+delta<0:continue
                for mask in [0,(1<<((soul+1)//2))-1,0x555&((1<<((soul+1)//2))-1)]:
                    rows.append({'operation':op,'playerType':0,'maxRed':max_red,'red':max_red//2,'soul':soul,'blackMask':mask,'delta':delta})
# Current playable character IDs; verify their ordinary branch equivalence.
rows.extend({'operation':op,'playerType':hero,'maxRed':6,'red':3,'soul':3,'blackMask':1,'delta':2} for hero in [1,2,3] for op in ['red','max','soul','black'])
result=[]
for row in rows:
    uc.mem_write(PLAYER,bytes(0x4000));uc.mem_write(GLOBAL,bytes(0x28000));uc.mem_write(STACK,bytes(0x6000))
    for key,offset in [('playerType',0x13c0),('maxRed',0x1340),('red',0x1344),('soul',0x134c),('blackMask',0x1350)]:wi(PLAYER+offset,row[key])
    sp=STACK+0x5000;wi(sp,STOP);wi(sp+4,row['delta']);wi(sp+8,0);wi(sp+12,0)
    for reg in [X.UC_X86_REG_EAX,X.UC_X86_REG_EBX,X.UC_X86_REG_EDX,X.UC_X86_REG_ESI,X.UC_X86_REG_EDI,X.UC_X86_REG_EBP]:uc.reg_write(reg,0)
    uc.reg_write(X.UC_X86_REG_ESP,sp);uc.reg_write(X.UC_X86_REG_ECX,PLAYER);uc.reg_write(X.UC_X86_REG_EFLAGS,2)
    try:uc.emu_start(CODE[row['operation']][0],STOP,count=20000)
    except Exception as e:raise RuntimeError(f'{row}, eip={uc.reg_read(X.UC_X86_REG_EIP):#x}: {e}') from e
    assert uc.reg_read(X.UC_X86_REG_EIP)==STOP,row
    result.append({'input':row,'native':{key:i32(PLAYER+offset) for key,offset in [('maxRed',0x1340),('red',0x1344),('soul',0x134c),('blackMask',0x1350)]}})
out={'targetSHA256':pe.sha,'scope':'Ordinary current character health fields. Explicit absent-item/effect and excluded presentation/cache/container-sync callbacks, NOT complete health pipeline. Only initialized finite integer state; no broken/bone/rotten/golden/special modes.','snippets':snippets,'externalAdapters':counts,'executedInstructions':executed,'cases':result}
(ROOT/'qa/native-health-evidence.json').write_text(json.dumps(out,indent=2),encoding='utf8')
print(json.dumps({k:v for k,v in out.items() if k not in ['snippets','cases']}));print('cases',len(result))
