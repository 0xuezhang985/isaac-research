"""Execute original ordinary familiar collision, sorted hit registry and reset caller.
Prepared Lua/inventory/RTTI and target virtual receivers are explicit boundaries.
"""
from pathlib import Path
import argparse, hashlib, json, runpy, struct, sys
R=Path('F:/xuhuohua/skyfall-bastion/isaac-survivors')
A=Path('F:/xuhuohua/isaac-re-analysis')
sha=lambda p:hashlib.sha256(p.read_bytes()).hexdigest()

def capture():
 sys.path.insert(0,str(A/'python_deps'))
 import unicorn as U, pefile
 from unicorn import x86_const as X
 from capstone import Cs, CS_ARCH_X86, CS_MODE_32
 pe=runpy.run_path(str(R/'scripts/verify-native-fire-rate.py'))['PE'](A/'native_target/isaac-ng.exe')
 image=pefile.PE(data=pe.data).get_memory_mapped_image();u=U.Uc(U.UC_ARCH_X86,U.UC_MODE_32)
 u.mem_map(pe.base,(len(image)+4095)&~4095);u.mem_write(pe.base,image)
 ENT,TARGET,OWNER,CFG,ARRAY,GAME,ROOM,STACK,STOP,VT=0x10000000,0x10010000,0x10020000,0x10030000,0x10040000,0x10100000,0x10200000,0x20000000,0x30000000,0x30001000
 for a,n in [(0,4096),(ENT,0x50000),(GAME,0x40000),(ROOM,0x10000),(STACK,0x20000),(STOP,0x2000)]:u.mem_map(a,n)
 def put(a,n):u.mem_write(a,struct.pack('<I',n&0xffffffff))
 def get(a):return struct.unpack('<I',u.mem_read(a,4))[0]
 def pf(a,n):u.mem_write(a,struct.pack('<f',n))
 def rf(a):return struct.unpack('<f',u.mem_read(a,4))[0]
 functions={}
 for line in (A/'native_full/functions.jsonl').open(encoding='utf8'):
  d=json.loads(line);functions[int(d['address'],16)]=[(int(x['start'],16),int(x['end'],16)+1) for x in d['body']]
 ranges={'collision':[(0x6261f0,0x62a820)],'clearCaller':[(0x62435a,0x6243a8)]}
 for a in [0x60dc40,0x417430,0x431310,0x60d8e0,0x6ac560,0x6ac530,0x6b5b90,0x431620,0x431640,0x431570,0x6b62b0,0x60d6a0,0x6ac710,0x4e47c0,0xa10030,0x435a50]:ranges[hex(a)]=functions[a]
 allowed=set();snippets=[];cs=Cs(CS_ARCH_X86,CS_MODE_32)
 for name,rs in ranges.items():
  for a,b in rs:
   raw=pe.bytes_at(a,b-a);allowed.update(i.address for i in cs.disasm(raw,a));snippets.append({'name':name,'start':hex(a),'endExclusive':hex(b),'sha256':hashlib.sha256(raw).hexdigest()})
 tr={'last':0,'instructions':0,'calls':{},'mode':'','visited':set(),'events':[],'q':{}}
 def ret(args=0,value=0):
  sp=u.reg_read(X.UC_X86_REG_ESP);dst=get(sp);u.reg_write(X.UC_X86_REG_EAX,value);u.reg_write(X.UC_X86_REG_ESP,sp+4+args);u.reg_write(X.UC_X86_REG_EIP,dst)
 def hook(_,a,size,__):
  tr['last']=a
  if a==STOP or (tr['mode']=='clear' and a==0x6243a8):tr['done']=True;u.emu_stop();return
  tr['instructions']+=1;tr['visited'].add(a)
  if a in allowed:return
  sp=u.reg_read(X.UC_X86_REG_ESP);q=tr['q'];tr['calls'][hex(a)]=tr['calls'].get(hex(a),0)+1
  if a==0x8610d0:ret(12,q.get('luaResult',0))
  elif a==0x7706e0:ret(8,int(get(sp+4) in q.get('items',[])))
  elif a==0x9305f0:ret(4,int(get(sp+4) in q.get('temporaryItems',[])))
  elif a==0x7cb6e0:ret(4,q.get('trinkets',{}).get(str(get(sp+4)),0))
  elif a==0x6fd350:ret(value=int(q.get('timeStopped',False)))
  elif a==STOP+0x120:ret(value=int(q.get('virtual48',False))) # Explicit target virtual +0x48 fixture.
  elif a==0xaf08b1:ret(value=0) # Explicit non-NPC RTTI result; receiver effects still captured.
  elif a==0xaf08bd:
   dst,src,n=get(sp+4),get(sp+8),get(sp+12);assert ARRAY<=src<=src+n<=ARRAY+0x100 and ARRAY<=dst<=dst+n<=ARRAY+0x100
   u.mem_write(dst,bytes(u.mem_read(src,n)));ret(value=dst) # Explicit host memmove for prepared fixed-capacity vector storage.
  elif a==0xaef12b:ret(value=u.reg_read(X.UC_X86_REG_EAX)) # Compiler cookie guard only, never gameplay.
  elif a in [STOP+0x100,STOP+0x110]:
   ref=get(sp+(16 if a==STOP+0x100 else 4));event={'kind':'damage' if a==STOP+0x100 else 'kill','targetId':get(TARGET+0x20),'source':list(struct.unpack('<10I',u.mem_read(ref,40)))}
   if a==STOP+0x100:event.update(damage=rf(sp+4),flags=[get(sp+8),get(sp+12)],countdown=get(sp+20))
   tr['events'].append(event);ret(20 if a==STOP+0x100 else 4,1)
  else:raise RuntimeError(f'Unmodelled endpoint {a:#x}, return={get(sp):#x}, case={q}')
 def writes(_,access,a,size,value,__):
  if a==0 or any(lo<=a and a+size<=hi for lo,hi in [(ENT,ENT+0x50000),(STACK,STACK+0x20000)]):return
  raise RuntimeError(f'Unexpected write {a:#x} at {tr["last"]:#x}')
 u.hook_add(U.UC_HOOK_CODE,hook);u.hook_add(U.UC_HOOK_MEM_WRITE,writes)
 put(0xc71678,GAME);put(GAME+0x18300,ROOM);put(VT+0x20,STOP+0x100);put(VT+0x24,STOP+0x110);put(VT+0x48,STOP+0x120)
 def setup(q):
  u.mem_write(ENT,bytes(0x50000));u.mem_write(GAME,bytes(0x40000));u.mem_write(ROOM,bytes(0x10000));put(GAME+0x18300,ROOM)
  for a,typ,v,ident in [(ENT,3,q['variant'],q.get('id',7)),(TARGET,q.get('targetType',10),q.get('targetVariant',0),q.get('targetId',101)),(OWNER,1,0,1)]:
   put(a,VT);put(a+0x20,ident);put(a+0x28,typ);put(a+0x2c,v);put(a+0x188,4);u.mem_write(a+0x172,b'\1');pf(a+0x33c,100);pf(a+0x340,100)
  put(ENT+0x330,CFG);put(ENT+0x410,OWNER);put(ENT+0xd70,0);pf(ENT+0x388,q.get('damage',5 if q['variant'] in [46,71] else 10))
  put(ENT+0x168,q.get('flags',0));put(ENT+0x16c,q.get('flagsHigh',0));put(TARGET+0x168,q.get('targetFlags',0));put(TARGET+0x438,q.get('projectileFlags',0))
  put(TARGET+0x188,q.get('targetCollisionClass',4));u.mem_write(TARGET+0x173,bytes([int(q.get('targetDead',False))]));u.mem_write(TARGET+0x3b0,bytes([int(q.get('targetInvulnerable',False))]))
  put(CFG+0xd0,q.get('interval',7 if q['variant']==33 else 4));put(CFG+0xd8,q.get('familiarFlags',0));put(OWNER+0x13c0,q.get('character',0));put(OWNER+0x2ef8,q.get('smeltedTrinket',0));u.mem_write(OWNER+0x2ef0,bytes([int(q.get('smeltedActive',False))]))
  put(ENT+0xdac,ARRAY);put(ENT+0xdb0,ARRAY);put(ENT+0xdb4,ARRAY+0x100)
  put(ROOM+0x72a0,0x100 if q.get('roomClearGate',False) else 0)
  tr['q']=q;tr['events']=[]
 def run(mode,frame=0):
  tr.update(mode=mode,done=False);u.mem_write(STACK,bytes(0x20000));sp=STACK+0x18000;put(sp,STOP);put(sp+4,TARGET);put(sp+8,int(tr['q'].get('low',True)));put(GAME+0x264f8,frame)
  for reg in ['EAX','EBX','ECX','EDX','ESI','EDI','EBP']:u.reg_write(getattr(X,'UC_X86_REG_'+reg),0)
  for i in range(8):u.reg_write(getattr(X,f'UC_X86_REG_XMM{i}'),0)
  for reg,n in [('ECX',ENT),('ESI',ENT),('EDI',ENT),('EBP',sp-0x800),('ESP',sp),('EFLAGS',2),('MXCSR',0x1f80),('FPCW',0x37f)]:u.reg_write(getattr(X,'UC_X86_REG_'+reg),n)
  put(sp-0x800-0x104,ENT)
  try:u.emu_start(0x6261f0 if mode=='collision' else 0x62435a,STOP+1,count=20000,timeout=1000000)
  except Exception as e:raise RuntimeError(f'{e}, last={tr["last"]:#x}') from e
  assert tr['done'],hex(tr['last'])
  if mode=='collision':assert u.reg_read(X.UC_X86_REG_ESP)==sp+12
  count=(get(ENT+0xdb0)-ARRAY)//4
  assert 0<=count<=64
  return {'return':u.reg_read(X.UC_X86_REG_EAX)&255,'targetDead':bool(u.mem_read(TARGET+0x173,1)[0]),'hits':list(struct.unpack('<'+str(count)+'I',u.mem_read(ARRAY,4*count))),'events':list(tr['events'])}
 cases=[]
 changes=[{}, {'low':False}, {'luaResult':1}, {'luaResult':-1}, {'flags':0x100},
  {'roomClearGate':True}, {'targetFlags':0x20000000}, {'targetFlags':0x10}, {'targetFlags':0x10,'virtual48':True},
  {'targetDead':True}, {'targetInvulnerable':True}, {'targetCollisionClass':0}, {'targetCollisionClass':1},
  {'items':[247]}, {'items':[248]}, {'items':[248],'familiarFlags':1}, {'items':[248],'familiarFlags':2},
  {'temporaryItems':[248],'familiarFlags':1}, {'trinkets':{'89':1}}, {'trinkets':{'89':2}},
  {'character':36}, {'projectileFlags':0x80000000}, {'projectileFlags':2}, {'targetVariant':2}, {'trinkets':{'179':2}}, {'trinkets':{'179':3}}, {'trinkets':{'148':2}}, {'items':[247], 'trinkets':{'89':2}}, {'trinkets':{'89':1},'smeltedTrinket':89}, {'trinkets':{'89':1},'smeltedTrinket':89,'smeltedActive':True}]
 for v in [46,47,71,72]:
  for typ in [10,9,13,14,18,80,222,256,281,296,868,33,1000]:
   for change in changes:
    q={'variant':v,'targetType':typ,**change};setup(q);out=run('collision');cases.append({'input':q,'output':out})
 sequences=[]
 for v in [46,47,71,72]:
  for ident in [0,1,7]:
   for modifier in [{},{'flagsHigh':0x200},{'flags':0x4000},{'timeStopped':True}]:
    q={'variant':v,'id':ident,**modifier};setup(q);rows=[]
    for frame in range(20):
     before=run('clear',frame);results=[]
     for target_id in [103,101,102,103,101]:
      put(TARGET+0x20,target_id);tr['events']=[];results.append({'targetId':target_id,**run('collision',frame)})
     rows.append({'frame':frame,'hitsAfterClear':before['hits'],'contacts':results})
    sequences.append({'input':q,'rows':rows})
 return {'peSha256':pe.sha,'dependencies':{str(p):sha(p) for p in [R/'scripts/verify-native-fire-rate.py',A/'native_full/functions.jsonl']},'generatorSha256':sha(Path(__file__)),'sourceXml':[{ 'path':str(p), 'sha256':sha(p)} for p in [A/'resource_work/all_assets_by_pack/afterbirthp/resources/entities2.xml',A/'resource_work/all_assets_by_pack/repentance/resources-dlc3/entities2.xml']], 'snippets':snippets,'cases':cases,'sequences':sequences,'instructions':tr['instructions'],'calls':tr['calls'],'visited':[hex(a) for a in sorted(tr['visited'])],
  'limits':['Prepared inventory/Lua/time-stop, target virtual +0x48, fixed-capacity memmove and non-NPC RTTI endpoints; target virtual damage/kill receivers only record requests, not full target death/damage.','Collision pairs already overlap; world broadphase, native collision timing and original scheduler not run.']}

if __name__=='__main__':
 p=argparse.ArgumentParser();p.add_argument('output',type=Path);a=p.parse_args();assert not a.output.exists();d=capture();a.output.write_text(json.dumps(d,indent=2)+'\n',encoding='utf8');print(json.dumps({'cases':len(d['cases']),'instructions':d['instructions']}))
