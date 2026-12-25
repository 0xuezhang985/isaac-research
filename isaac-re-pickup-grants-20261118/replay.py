"""Hash-locked ordinary health fields; not complete TakeDamage/health callbacks.
Only listed instructions run. External callbacks are explicitly recorded below.
No executable entry point, original process, save access or original writes.
"""
from pathlib import Path
import sys,runpy,struct,json,hashlib,random
ROOT=Path('F:/xuhuohua/skyfall-bastion/isaac-survivors')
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
assert pe.sha=='3bdfc8bae0dc7e334b76009d0ad45dfbb16ee5f00c06ffbc3a0094e34d44616b'
CODE.update(dispatch=(0x75f8d9,0x75f943),bombs=(0x759500,0x7595ae),keys=(0x7595b0,0x75961e),coins=(0x759400,0x7594f5))
ADAPTERS.update({0x7597e0:('walletChangeNotificationExcluded',4,None),0x9be080:('noDeepPocketsForAnyPlayer',12,0)})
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
        if name=='noDeepPocketsForAnyPlayer':assert u32(sp+4)==0x1a0
        if name=='absentCollectible':assert u32(sp+4)==0x26b
        if name=='absentEffect':assert u32(sp+4)==0x66
        if value is not None:uc.reg_write(X.UC_X86_REG_EAX,value)
        uc.reg_write(X.UC_X86_REG_ESP,sp+4+cleanup);uc.reg_write(X.UC_X86_REG_EIP,u32(sp));return
    if a not in instructions:raise RuntimeError(f'Unapproved instruction {a:#x}')
uc.hook_add(U.UC_HOOK_CODE,hook)
# Start AFTER collectible ownership, ItemConfig copy and the ordinary-character red-grant selector.
# EDI=Player, ESI=unclipped red grant; the remaining values are real caller-frame locals.
import xml.etree.ElementTree as ET, argparse
out=Path(__file__).resolve().parent
p=argparse.ArgumentParser();p.add_argument('output',type=Path);args=p.parse_args()
if args.output.resolve().parent!=out or args.output.exists():raise SystemExit('fresh output in evidence folder required')
xml=(ANALYSIS/'resource_work/all_assets_by_pack/repentance/resources-dlc3/items.xml').read_bytes()
assert hashlib.sha256(xml).hexdigest()=='ee567ed920b1bcada61f2a2d65e48563286fe7e8bf00363ad763ac2aa3ae64b7'
offsets={'maxRed':0x1340,'red':0x1344,'soul':0x134c,'blackMask':0x1350,'keys':0x135c,'bombs':0x1364,'coins':0x1368}
locals_={'maxhearts':0x160,'soulhearts':0x158,'blackhearts':0x154,'bombs':0x150,'keys':0x14c,'coins':0x148}
layouts={'wounded':(1,0,0,0),'nearCap':(1,17,0,97),'fullSoul':(6,18,0,99),'mixed':(3,18,128,95)}
rows=[];calls=[0x759500,0x7595b0,0x759400,0x7588a0,0x758a70,0x758d00,0x758f90];trace=[]
def track(_,a,n,__):
    if a in calls and 0x75f8d9<u32(uc.reg_read(X.UC_X86_REG_ESP))<=0x75f943:trace.append(a)
uc.hook_add(U.UC_HOOK_CODE,track)
for x in ET.fromstring(xml):
    if x.tag not in ('active','passive','familiar'):continue
    grant={f:int(x.get(f)) for f in [*locals_,'hearts'] if x.get(f) and int(x.get(f))!=0}
    if not grant:continue
    for label,(red,soul,black,wallet) in layouts.items():
        uc.mem_write(PLAYER,bytes(0x4000));uc.mem_write(GLOBAL,bytes(0x28000))
        for k,v in dict(maxRed=6,red=red,soul=soul,blackMask=black,coins=wallet,keys=wallet,bombs=wallet).items():wi(PLAYER+offsets[k],v)
        for copy in (1,2):
            uc.mem_write(STACK,bytes(0x6000));bp=STACK+0x5000;sp=bp-0x500
            for f,o in locals_.items():wi(bp-o,grant.get(f,0))
            for reg,val in [(X.UC_X86_REG_EBP,bp),(X.UC_X86_REG_ESP,sp),(X.UC_X86_REG_EDI,PLAYER),(X.UC_X86_REG_ESI,grant.get('hearts',0)),(X.UC_X86_REG_EFLAGS,2)]:uc.reg_write(reg,val)
            trace.clear();uc.emu_start(0x75f8d9,0x75f943,count=30000)
            assert uc.reg_read(X.UC_X86_REG_EIP)==0x75f943 and uc.reg_read(X.UC_X86_REG_ESP)==sp
            assert trace==calls,trace
            vals={k:i32(PLAYER+o) for k,o in offsets.items()}
            rows.append(dict(id=int(x.get('id')),layout=label,copy=copy,health={k:vals[k] for k in ('maxRed','red','soul','blackMask')},**{k:vals[k] for k in ('coins','bombs','keys')}))
payload=dict(target=pe.sha,xml=hashlib.sha256(xml).hexdigest(),scope='Prepared ordinary Isaac only; excluded acquisition before/after dispatch, callback effects, special players, families and source of pedestal.',calls=[hex(c) for c in calls],snippets=snippets,adapters=counts,instructions=executed,rows=rows)
with args.output.open('x',encoding='utf8') as f:json.dump(payload,f,indent=1);f.write('\n')
print('Rows',len(rows),'instructions',executed)
