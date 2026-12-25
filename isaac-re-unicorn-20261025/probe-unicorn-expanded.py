from pathlib import Path
import json,hashlib,struct
E=Path(__file__).resolve().parent;R=Path(r'F:\xuhuohua\skyfall-bastion\isaac-survivors')
p=R/'scripts/verify-native-invulnerability.py';source=p.read_text(encoding='utf-8').split('cases=[]')[0]
source=source.replace('uc.hook_add(U.UC_HOOK_CODE,hook)','old_code_hook=uc.hook_add(U.UC_HOOK_CODE,hook)')
scope={'__file__':str(p),'__name__':'prepared_unicorn'};exec(compile(source,str(p),'exec'),scope)
globals().update({k:v for k,v in scope.items() if k not in ['__file__','__name__','E','R','p','source']})
uc.hook_del(old_code_hook)
TARGET=0x2300000;VIRTUAL_STOP=0x6d60a0
load(TARGET,bytes(0x5000));ranges.append((TARGET,TARGET+0x5000));load(VIRTUAL_STOP,b'\xc3')
extra_ranges=[]
def loadcode(name,start,end):
 raw=pe.bytes_at(start,end-start);load(start,raw);ins=list(Cs(CS_ARCH_X86,CS_MODE_32).disasm(raw,start));allowed.update(i.address for i in ins);extra_ranges.append(dict(name=name,start=hex(start),endExclusive=hex(end),sha256=hashlib.sha256(raw).hexdigest()));return ins
loadcode('UseItem-post-callback-effect-producer',0x5c7246,0x5c728a)
loadcode('player-contact-damage',0x78edee,0x78f400)
loadcode('shoot-gate',0x77b786,0x77b821)
loadcode('speed-gate',0x768e61,0x768e96)
loadcode('HasEntityFlags',0x417430,0x417455)
loadcode('Maw-extra-item-none',0x7c7960,0x7c7980)
for a in [0xbaa904,0xbaa87c,0xbaa854,0xbaa630,0xbaa834,0xbaa4b0,0xbaa454,0xbaaca0,0xba9fe4,0xbaa730,0xbaa784,0xbaa6fc,0xbaa81c,0xbaa1ec]:load(a,pe.bytes_at(a,4));ranges.append((a,a+4))
# Prepared process globals: their runtime initialization is NOT executed here.
load(0xc7b640,bytes(8));ranges.append((0xc7b640,0xc7b648))
inventory={};requests=[];stop_at=None;reads=[]
def probe_hook(_,a,size,__):
 if a==stop_at:uc.emu_stop();return
 if a==VIRTUAL_STOP:
  sp=uc.reg_read(X.UC_X86_REG_ESP);ref=ui(sp+16)
  requests.append(dict(entry=hex(a),target=hex(uc.reg_read(X.UC_X86_REG_ECX)),amount=struct.unpack('<f',uc.mem_read(sp+4,4))[0],flagsLo=ui(sp+8),flagsHi=ui(sp+12),sourceWords=[ui(ref+i*4)for i in range(10)],cooldown=si(sp+20)))
  uc.emu_stop();return
 if a==0x7706e0:
  sp=uc.reg_read(X.UC_X86_REG_ESP);id=ui(sp+4);reads.append(id);uc.reg_write(X.UC_X86_REG_EAX,int(inventory.get(id,0)>0));uc.reg_write(X.UC_X86_REG_EIP,ui(sp));uc.reg_write(X.UC_X86_REG_ESP,sp+12);return
 return hook(_,a,size,__)
uc.hook_add(U.UC_HOOK_CODE,probe_hook)
def window(start,end,regs):
 global stop_at
 stop_at=end
 for reg in [X.UC_X86_REG_EAX,X.UC_X86_REG_EBX,X.UC_X86_REG_ECX,X.UC_X86_REG_EDX,X.UC_X86_REG_ESI,X.UC_X86_REG_EDI,X.UC_X86_REG_EBP]:uc.reg_write(reg,0)
 for reg,value in regs.items():uc.reg_write(reg,value)
 uc.reg_write(X.UC_X86_REG_EFLAGS,2);uc.emu_start(start,STOP,count=50000)
 ip=uc.reg_read(X.UC_X86_REG_EIP);assert ip in [end,VIRTUAL_STOP],hex(ip);stop_at=None
def use77():
 c=config(dict(id=77,kind=3,duration=180));wi(c+0x54,0x10);bp=STACK+0x4000;sp=STACK+0x2000
 wi(bp-0x61c,c);wi(bp-0x84c,1);uc.mem_write(bp-0x5fa,b'\x01')
 window(0x5c7246,0x5c7284,{X.UC_X86_REG_EBP:bp,X.UC_X86_REG_ESP:sp,X.UC_X86_REG_ESI:PLAYER})
def snapshot():
 return dict(effects=records(),invincible=bool(run('invincible',PLAYER,[0,0,0])&255),cache=ui(PLAYER+0x1574))
def sequence(q):
 setup(q);timeline=[]
 for action in q['actions']:
  if action=='use':use77()
  elif action=='clear':run('clear',PLAYER+0x1508,[0])
  else:
   for _ in range(action):run('tick',PLAYER+0x1508)
  timeline.append(dict(action=action,**snapshot()))
 return timeline
def contact(q):
 global inventory
 setup(q);inventory=q.get('inventory',{});requests.clear();reads.clear();uc.mem_write(TARGET,bytes(0x5000));wi(TARGET,TARGET+0x4000);wi(TARGET+0x4020,VIRTUAL_STOP)
 uc.mem_write(TARGET+0x380,struct.pack('<f',q['health']));wi(PLAYER+0x2ecc,q.get('counter',0));wi(GLOBAL+0x26614,q.get('mode',0));wi(PLAYER+0x28,1);wi(PLAYER+0x2c,q.get('playerVariant',0));wi(PLAYER+0x34,123);wi(PLAYER+0x38,456)
 uc.mem_write(PLAYER+0x157c,struct.pack('<f',q.get('playerDamage',3.5)));wi(PLAYER+0x16c,q.get('playerFlagsHi',0))
 sp=STACK+0x3000;wi(sp+0x10,TARGET+0x4200);wi(TARGET+0x4200,q.get('targetType',10));uc.mem_write(sp+0xc,struct.pack('<f',q.get('baseDamage',0)))
 window(0x78edee,0x78f504,{X.UC_X86_REG_ESP:sp,X.UC_X86_REG_EDI:PLAYER,X.UC_X86_REG_ESI:TARGET})
 return dict(requests=requests.copy(),queries=reads.copy(),counter=si(PLAYER+0x2ecc))
def shoot_gate(q):
 setup(q);bp=STACK+0x4000;wi(PLAYER+0x418,q['field418'])
 uc.mem_write(bp-0x2a0,struct.pack('<ff',0.6,-0.8));uc.mem_write(bp-0x279,b'\x01');uc.mem_write(bp-0x282,b'\x01')
 window(0x77b786,0x77b821,{X.UC_X86_REG_ESP:STACK+0x2000,X.UC_X86_REG_EBP:bp,X.UC_X86_REG_ESI:PLAYER+0x1508,X.UC_X86_REG_EDI:PLAYER})
 return dict(vector=list(struct.unpack('<ff',uc.mem_read(bp-0x2a0,8))),flag279=ui(bp-0x279)&255,flag282=ui(bp-0x282)&255)

def speed_gate(q):
 setup(q);uc.mem_write(PLAYER+0x1568,struct.pack('<f',q['baseSpeed']))
 window(0x768e61,0x768e96,{X.UC_X86_REG_ESP:STACK+0x2000,X.UC_X86_REG_ESI:PLAYER+0x1508,X.UC_X86_REG_EDI:PLAYER})
 return struct.unpack('<f',uc.mem_read(PLAYER+0x1568,4))[0]

def execute():
 life=[]
 for disabled in [False,True]:
  for effects in [[],[dict(kind=3,id=58,timeout=300)],[dict(kind=3,id=77,timeout=1,duration=180)]]:
   for actions in [['use',179,1],['use',90,'use',89,180,1],['use',30,'clear',200],['use','use','clear']]:
    q=dict(disabled=disabled,effects=effects,actions=actions);life.append(dict(input=q,native=sequence(q)))
 contacts=[]
 for effect in [77,93,83,299,0]:
  for health in [39,40,40.000004,80]:
   for counter in [0,1]:
    q=dict(effects=[]if not effect else [dict(kind=3,id=effect,timeout=180)],health=health,counter=counter)
    try:contacts.append(dict(input=q,native=contact(q)))
    except Exception as err:
     diagnostic=dict(lifecycle=life,contacts=contacts,failed=q,error=str(err),eip=hex(uc.reg_read(X.UC_X86_REG_EIP)))
     diagnostic_path=E/f'native-unicorn-diagnostic-{len(list(E.glob("native-unicorn-diagnostic*.json")))+1}.json'
     diagnostic_path.write_text(json.dumps(diagnostic,indent=2)+'\n',encoding='utf-8');raise
 for inventory in [{30:1},{13:1},{393:1},{30:1,13:1,393:1},{276:1},{503:1}]:
  for health in [40,80]:
   for mode in [0,2]:
    for targetType in [1,10]:
     q=dict(effects=[dict(kind=3,id=77,timeout=180)],health=health,inventory=inventory,mode=mode,targetType=targetType)
     contacts.append(dict(input=q,native=contact(q)))
 for timeout in [0,1,-1]:
  for disabled in [False,True]:
   for playerFlagsHi in [0,0x4000000]:
    q=dict(effects=[dict(kind=3,id=299,timeout=timeout)],disabled=disabled,health=40,playerFlagsHi=playerFlagsHi)
    contacts.append(dict(input=q,native=contact(q)))
 shoots=[];speeds=[]
 variants=[[],*([dict(kind=3,id=id,timeout=t,count=c)] for id in [77,93,298,299] for t in [0,1,-1] for c in [1,2]),[dict(kind=2,id=77,timeout=180)]]
 for disabled in [False,True]:
  for effects in variants:
   for field418 in [0,1,-1]:
    q=dict(disabled=disabled,effects=effects,field418=field418);shoots.append(dict(input=q,native=shoot_gate(q)))
   for baseSpeed in [.1,1,1.3,1.9,2]:
    q=dict(disabled=disabled,effects=effects,baseSpeed=baseSpeed);speeds.append(dict(input=q,native=speed_gate(q)))
 return dict(lifecycle=life,contacts=contacts,shoots=shoots,speeds=speeds)
out=E/'native-unicorn-expanded.json';assert not out.exists();before=scope['executed'];a=execute();middle=scope['executed'];b=execute();after=scope['executed'];assert a==b;assert middle-before==after-middle
report=dict(targetSHA256=pe.sha,scope='Prepared UseItem post-callback effect producer, original effect lifecycle and HasInvincibility; contact scalar/request window to real NPC.TakeDamage entry, receiver not executed. Prepared shoot suppression and speed increment windows. No full UseItem, collision eligibility, damage acceptance/death, rendering or native scheduler.',ranges=extra_ranges,inheritedRanges=snippets,explicitAdapters=adapters,inventoryQueries='Prepared boolean inventory answers, not original HasCollectible body',doubleRunEqual=True,**a,instructions=scope['executed'],instructionsPerRun=middle-before,scriptSHA256=hashlib.sha256(Path(__file__).read_bytes()).hexdigest())
out.write_text(json.dumps(report,indent=2)+'\n',encoding='utf-8');print(json.dumps(dict(lifecycle=len(a['lifecycle']),contacts=len(a['contacts']),shoots=len(a['shoots']),speeds=len(a['speeds']),instructionsPerRun=middle-before,doubleRunEqual=True)))
