from pathlib import Path
E=Path(__file__).resolve().parent
s=(E/'probe-unicorn.py').read_text(encoding='utf-8')
s=s.replace("loadcode('HasEntityFlags'", "loadcode('shoot-gate',0x77b786,0x77b821)\nloadcode('speed-gate',0x768e61,0x768e96)\nloadcode('HasEntityFlags'")
s=s.replace('0xbaa81c]:','0xbaa81c,0xbaa1ec,0xc7b640,0xc7b644]:')
s=s.replace("sp=STACK+0x3000;wi(sp+0x10", "uc.mem_write(PLAYER+0x157c,struct.pack('<f',q.get('playerDamage',3.5)));wi(PLAYER+0x16c,q.get('playerFlagsHi',0))\n sp=STACK+0x3000;wi(sp+0x10")
extra='''def shoot_gate(q):
 setup(q);bp=STACK+0x4000;wi(PLAYER+0x418,q['field418'])
 uc.mem_write(bp-0x2a0,struct.pack('<ff',0.6,-0.8));uc.mem_write(bp-0x279,b'\\x01');uc.mem_write(bp-0x282,b'\\x01')
 window(0x77b786,0x77b821,{X.UC_X86_REG_ESP:STACK+0x2000,X.UC_X86_REG_EBP:bp,X.UC_X86_REG_ESI:PLAYER+0x1508,X.UC_X86_REG_EDI:PLAYER})
 return dict(vector=list(struct.unpack('<ff',uc.mem_read(bp-0x2a0,8))),flag279=ui(bp-0x279)&255,flag282=ui(bp-0x282)&255)

def speed_gate(q):
 setup(q);uc.mem_write(PLAYER+0x1568,struct.pack('<f',q['baseSpeed']))
 window(0x768e61,0x768e96,{X.UC_X86_REG_ESP:STACK+0x2000,X.UC_X86_REG_ESI:PLAYER+0x1508,X.UC_X86_REG_EDI:PLAYER})
 return struct.unpack('<f',uc.mem_read(PLAYER+0x1568,4))[0]

'''
s=s.replace('def execute():',extra+'def execute():')
s=s.replace(' return dict(lifecycle=life,contacts=contacts)', ''' for inventory in [{30:1},{13:1},{393:1},{30:1,13:1,393:1},{276:1},{503:1}]:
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
 return dict(lifecycle=life,contacts=contacts,shoots=shoots,speeds=speeds)''')
s=s.replace("out=E/'native-unicorn.json';assert not out.exists();a=execute();b=execute();assert a==b", "out=E/'native-unicorn-expanded.json';assert not out.exists();before=scope['executed'];a=execute();middle=scope['executed'];b=execute();after=scope['executed'];assert a==b;assert middle-before==after-middle")
s=s.replace("instructions=scope['executed']", "instructions=scope['executed'],instructionsPerRun=middle-before")
s=s.replace('No full UseItem, collision eligibility', 'Prepared shoot suppression and speed increment windows. No full UseItem, collision eligibility')
s=s.replace("contacts=len(a['contacts']),doubleRunEqual=True", "contacts=len(a['contacts']),shoots=len(a['shoots']),speeds=len(a['speeds']),instructionsPerRun=middle-before,doubleRunEqual=True")
p=E/'probe-unicorn-expanded.py';assert not p.exists();p.write_text(s,encoding='utf-8')
