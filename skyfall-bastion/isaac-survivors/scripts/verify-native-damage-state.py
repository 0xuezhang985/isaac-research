"""J460 prepared damage decisions, NOT the complete TakeDamage or scheduler.
Original bytes only at allowlisted instructions; explicit presentation/query adapters.
"""
from pathlib import Path
import runpy,struct,json,hashlib
ROOT=Path(__file__).resolve().parents[1]
env=runpy.run_path(str(ROOT/'scripts/verify-native-health.py'))
uc,pe,U,X=env['uc'],env['pe'],env['U'],env['X']
PLAYER,STACK,GLOBAL=env['PLAYER'],env['STACK'],env['GLOBAL']
load,wi,i32,u32=env['load'],env['wi'],env['i32'],env['u32']
code={'pyromaniac':(0x7730a7,0x773176),'gate':(0x774018,0x77404e),
      'pool':(0x776f44,0x7776e6),'cooldownBase':(0x778626,0x77866f),
      'cooldownMode':(0x7db330,0x7db35e),'cooldownTick':(0x788750,0x788761),
      'min':(0x41cb60,0x41cb6a),'max':(0x41cb80,0x41cb8a),
      'isBlack':(0x759220,0x75925f),'removeBlack':(0x7591e0,0x759219)}
snippets=[];asm=[]
for name,(a,b) in code.items():
    raw=pe.bytes_at(a,b-a);load(a,raw)
    instructions=list(env['Cs'](env['CS_ARCH_X86'],env['CS_MODE_32']).disasm(raw,a))
    env['instructions'].update(i.address for i in instructions)
    snippets.append({'name':name,'start':hex(a),'endExclusive':hex(b),'bytes':len(raw),'sha256':hashlib.sha256(raw).hexdigest()})
    asm.append('\n'+name+'\n'+'\n'.join(f'{i.address:#x}: {i.mnemonic} {i.op_str}' for i in instructions))
load(0xba9fe4,pe.bytes_at(0xba9fe4,4));assert struct.unpack('<f',pe.bytes_at(0xba9fe4,4))[0]==0
load(0xbaa454,pe.bytes_at(0xbaa454,4));assert struct.unpack('<f',pe.bytes_at(0xbaa454,4))[0]==1
EFFECT=0x6000000;uc.mem_map(EFFECT,4096)
for a,name,n,value in [(0x7706e0,'preparedCollectible',8,0),(0x771550,'preparedTrinket',8,0),
                       (0x6eef60,'visualSeedOnly',0,123),(0x428b20,'healingVisualSpawn',28,EFFECT),
                       (0xaf08b1,'healingVisualCast',0,EFFECT),(0x5b39d0,'blackHeartRequest',20,None),
                       (0x6b6470,'blackHeartSound',16,None)]:
    load(a,b'\xc3');env['ADAPTERS'][a]=(name,n,value)
stops={0x773176,0x77902f,0x77404e,0x7776e6,0x77779b,0x77866f,0x788761}
for a in stops:load(a,b'\x90');env['instructions'].add(a)
owned=False;crow=False;bursts=0;visuals=0
def observe(_,a,size,__):
    global bursts,visuals
    if a in stops:uc.emu_stop();return
    # The inherited adapter hook already performed ret N; recover its call frame.
    if a in [0x7706e0,0x771550]:
        sp=uc.reg_read(X.UC_X86_REG_ESP)-12;item=u32(sp+4)
        if a==0x7706e0:
            assert item in [223,619],item
            uc.reg_write(X.UC_X86_REG_EAX,int(owned and item==223))
        else:
            assert item==107,item
            uc.reg_write(X.UC_X86_REG_EAX,int(crow))
    if a==0x428b20:
        sp=uc.reg_read(X.UC_X86_REG_ESP)-32
        assert [u32(sp+4),u32(sp+8)]==[1000,49]
        visuals+=1
    if a==0x5b39d0:
        sp=uc.reg_read(X.UC_X86_REG_ESP)-24
        assert [u32(sp+8),u32(sp+12),u32(sp+16),u32(sp+20)]==[35,9,0xffffffff,0]
        bursts+=1
uc.hook_add(U.UC_HOOK_CODE,observe)
reads=set()
read_ranges=[(PLAYER,PLAYER+0x4000),(GLOBAL,GLOBAL+0x28000),(STACK,STACK+0x6000),(EFFECT,EFFECT+4096),
             (0xc71678,0xc7167c),(0xba9fe4,0xba9fe8),(0xbaa454,0xbaa458)]
def read_guard(_,access,a,size,value,__):
    if not any(lo<=a and a+size<=hi for lo,hi in read_ranges):raise RuntimeError(f'Unprepared read {a:#x}+{size}')
    reads.add((a,size))
uc.hook_add(U.UC_HOOK_MEM_READ,read_guard)
initial_executed=env['hook'].__globals__['executed'];initial_counts=dict(env['counts'])
bp=STACK+0x4000
def reset(h=None):
    global bursts,visuals,owned,crow
    bursts=visuals=0;owned=crow=False
    for a,n in [(PLAYER,0x4000),(GLOBAL,0x28000),(STACK,0x6000),(EFFECT,4096)]:uc.mem_write(a,bytes(n))
    for r in [X.UC_X86_REG_EAX,X.UC_X86_REG_EBX,X.UC_X86_REG_EDX,X.UC_X86_REG_ESI,X.UC_X86_REG_ECX]:uc.reg_write(r,0)
    uc.reg_write(X.UC_X86_REG_EDI,PLAYER);uc.reg_write(X.UC_X86_REG_EBP,bp)
    uc.reg_write(X.UC_X86_REG_ESP,STACK+0x2000);uc.reg_write(X.UC_X86_REG_EFLAGS,2)
    for k,v in (h or {}).items():wi(PLAYER+{'maxRed':0x1340,'red':0x1344,'soul':0x134c,'blackMask':0x1350}[k],v)
def run(start):
    try:uc.emu_start(start,env['STOP'],count=20000)
    except Exception as e:raise RuntimeError(f'eip={uc.reg_read(X.UC_X86_REG_EIP):#x}: {e}') from e
    end=uc.reg_read(X.UC_X86_REG_EIP);assert end in stops,hex(end);return end
def health():return {k:i32(PLAYER+o) for k,o in [('maxRed',0x1340),('red',0x1344),('soul',0x134c),('blackMask',0x1350)]}
pyro=[];gates=[];pools=[];cooldown=[];ticks=[]
for own in [False,True]:
 for maxRed in [0,2,6,24]:
  for red in sorted({0,maxRed//2,maxRed}):
   for flags in [0,2,4,6,32,36]:
    for counter in [0,60]:
     h={'maxRed':maxRed,'red':red,'soul':0,'blackMask':0};reset(h);owned=own
     wi(bp-0x120,flags);wi(PLAYER+0x13bc,counter)
     end=run(code['pyromaniac'][0]);pyro.append({'input':{**h,'owned':own,'flags':flags,'counter':counter},'native':{'blocked':end==0x77902f,'heal':i32(PLAYER+0x1344)-red},'visualRequests':visuals})
for counter in [-1,0,1,60,120]:
 for amount in [-1,0,.1,1,2]:
  for highFlags in [0,8,16]:
   for invincible in [False,True]:
    for fake in [False,True]:
     reset();wi(PLAYER+0x13bc,counter);wi(bp+0x10,highFlags);wi(bp-0x118,0x200000 if fake else 0)
     uc.mem_write(bp+8,struct.pack('<f',amount));uc.reg_write(X.UC_X86_REG_EDX,int(invincible))
     gates.append({'input':{'counter':counter,'amount':amount,'highFlags':highFlags,'invincible':invincible,'fake':fake},'native':run(code['gate'][0])==0x77404e})
for maxRed in [2,6,12,24]:
 for red in sorted({0,1,maxRed//2,maxRed}):
  for soul in sorted({0,min(1,24-maxRed),min(3,24-maxRed)}):
   for mask in sorted({0,(1<<((soul+1)//2))-1}):
    for amount in [1,2,3,8,24]:
     for redFlag,hasCrow in [(False,False),(True,False),(False,True)]:
      h={'maxRed':maxRed,'red':red,'soul':soul,'blackMask':mask};reset(h);crow=hasCrow
      wi(bp-0x100,amount);wi(bp-0x120,32 if redFlag else 0);wi(bp-0x12c,PLAYER)
      end=run(code['pool'][0]);pools.append({'input':{**h,'amount':amount,'preferRed':redFlag or hasCrow},'native':{**health(),'bursts':bursts},'selectionInput':{'redFlag':redFlag,'crowHeart':hasCrow},'stop':hex(end)})
for units in [0,1,2,3,8,24,65535]:
 for mode in [0,1,2,3]:
  reset();wi(bp-0x140,units);wi(GLOBAL+0x26614,mode);run(code['cooldownBase'][0])
  cooldown.append({'input':{'units':units,'mode':mode},'native':i32(PLAYER+0x13bc)})
for counter in [-1,0,1,2,60,120]:
 reset();wi(PLAYER+0x13bc,counter);run(code['cooldownTick'][0]);ticks.append({'input':counter,'native':i32(PLAYER+0x13bc)})
out={'targetSHA256':pe.sha,'scope':'Prepared ordinary Pyromaniac branch / acceptance gate / red-soul pool selection / base cooldown producer and tick. Not complete TakeDamage, invincibility producer, penalties, special health, final cooldown modifiers or scheduler. Queries prepared; visual RNG/spawn/cast and black-heart use/sound requests adapted, not effects executed. Zero initialized ordinary memory; same raw health helpers as native-health evidence.',
     'snippets':snippets,'healthHelperSnippets':env['snippets'],'pyromaniac':pyro,'gates':gates,'pools':pools,'cooldown':cooldown,'ticks':ticks,
     'executedInstructions':env['hook'].__globals__['executed']-initial_executed,
     'externalAdapterCounts':{k:v-initial_counts.get(k,0) for k,v in env['counts'].items() if v-initial_counts.get(k,0)},
     'preparedReadRanges':[{'start':hex(a),'endExclusive':hex(b)} for a,b in read_ranges],
     'observedReads':[{'address':hex(a),'size':size} for a,size in sorted(reads)]}
(ROOT/'qa/native-damage-state-evidence.json').write_text(json.dumps(out,indent=2),encoding='utf8')
(ROOT/'qa/native-damage-state.asm.txt').write_text('\n'.join(asm),encoding='utf8')
print(json.dumps({'targetSHA256':pe.sha,'cases':{k:len(out[k]) for k in ['pyromaniac','gates','pools','cooldown','ticks']}}))
