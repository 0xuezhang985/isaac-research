"""Original 0x615030 selects from a prepared world array; no injected nearest target."""
from pathlib import Path
import argparse,hashlib,json,runpy,struct,sys
R=Path('F:/xuhuohua/skyfall-bastion/isaac-survivors');A=Path('F:/xuhuohua/isaac-re-analysis')
RANGES={'search':(0x615030,0x615870),'sqrt':(0x435a50,0x435a80),'emptyTreeLookup':(0x416440,0x4164c0),'flags':(0x417430,0x417470),'vulnerable':(0x6ac560,0x6ac700),'ancestryZero':(0x6a8fa0,0x6a9190),'cadence':(0x6ac710,0x6ac760)}
def capture():
 sys.path.insert(0,str(A/'python_deps'))
 import unicorn as U
 from unicorn import x86_const as X
 from capstone import Cs,CS_ARCH_X86,CS_MODE_32
 pe=runpy.run_path(str(R/'scripts/verify-native-fire-rate.py'))['PE'](A/'native_target/isaac-ng.exe');uc=U.Uc(U.UC_ARCH_X86,U.UC_MODE_32)
 end=max(pe.base+s+n for s,n,o in pe.sections);uc.mem_map(pe.base,(end-pe.base+4095)//4096*4096)
 for s,n,o in pe.sections:
  if n:uc.mem_write(pe.base+s,pe.data[o:o+n])
 FAM,OWNER,ROOM,GAME,TREE,ARRAY,ENTS,STACK,STOP=0x10000000,0x10100000,0x10200000,0x10300000,0x10400000,0x10500000,0x10600000,0x20000000,0x30000000
 for a,n in [(0,0x1000),(FAM,0x2000),(OWNER,0x4000),(ROOM,0x8000),(GAME,0x30000),(TREE,0x1000),(ARRAY,0x1000),(ENTS,0x40000),(STACK,0x10000),(STOP,0x1000)]:uc.mem_map(a,n)
 put=lambda a,v:uc.mem_write(a,struct.pack('<I',v&0xffffffff));get=lambda a:struct.unpack('<I',uc.mem_read(a,4))[0];pf=lambda a,v:uc.mem_write(a,struct.pack('<f',v))
 put(0xc71678,GAME);put(GAME+0x18300,ROOM);put(GAME+0x26614,0);put(ROOM+0x125c,ARRAY)
 put(TREE,TREE);put(TREE+4,TREE);put(TREE+8,TREE);uc.mem_write(TREE+0xc,b'\1\1')
 allowed=set();snippets=[];cs=Cs(CS_ARCH_X86,CS_MODE_32)
 for name,(a,z) in RANGES.items():
  raw=pe.bytes_at(a,z-a);allowed.update(i.address for i in cs.disasm(raw,a));snippets.append({'name':name,'start':hex(a),'endExclusive':hex(z),'sha256':hashlib.sha256(raw).hexdigest()})
 trace={'instructions':0,'externalCalls':{}}
 def ret(args=0,value=None):
  sp=uc.reg_read(X.UC_X86_REG_ESP)
  if value is not None:uc.reg_write(X.UC_X86_REG_EAX,value)
  uc.reg_write(X.UC_X86_REG_EIP,get(sp));uc.reg_write(X.UC_X86_REG_ESP,sp+4+args)
 def hook(_,a,n,__):
  if a==STOP:trace['done']=True;uc.emu_stop();return
  if a in allowed:
   trace['instructions']+=1
   if a==0x6157e5:
    score=struct.unpack('<f',(uc.reg_read(X.UC_X86_REG_XMM2)&0xffffffff).to_bytes(4,'little'))[0];trace['scored'].append({'id':get(uc.reg_read(X.UC_X86_REG_ESI)+0x20),'score':score})
   return
  sp=uc.reg_read(X.UC_X86_REG_ESP);trace['externalCalls'][hex(a)]=trace['externalCalls'].get(hex(a),0)+1
  if a==0x6fd350:ret(0,int(trace['input']['paused']))
  elif a==0x4cf210:trace['references'].append('release');ret(4)
  elif a==0x4cdcf0:trace['references'].append('retain');ret(0)
  elif a==0xaef12b:ret() # preserve EAX: cookie guard is not a target producer
  else:raise RuntimeError(f'Unexpected call {a:#x}, from {get(sp):#x}')
 def writes(_,access,a,n,value,__):
  if a==0 or (STACK<=a and a+n<=STACK+0x10000) or (FAM<=a and a+n<=FAM+0x2000):return
  raise RuntimeError(f'Unexpected native write {a:#x}+{n}')
 uc.hook_add(U.UC_HOOK_CODE,hook);uc.hook_add(U.UC_HOOK_MEM_WRITE,writes)
 base=[dict(id=11,type=10,variant=0,x=100.,y=0.,collision=4,dead=False,removed=False,flags=0,hp=20.),dict(id=12,type=13,variant=0,x=200.,y=0.,collision=4,dead=False,removed=False,flags=0,hp=500.)]
 scenarios=[('base',{},{}),('ties',{}, {'x':-100.}),('outside',{'x':900.},{'x':850.}),('exact-range',{'x':800.},{'x':801.}),('zero-distance',{'x':0.},{}),('no-collision',{'collision':0},{}),('players-only-collision',{'collision':1},{}),('player-type',{'type':1},{}),('familiar-type',{'type':3},{}),('effect-type',{'type':1000},{}),('dead',{'dead':True},{}),('removed',{'removed':True},{}),('friendly',{'flags':0x20000000},{}),('no-target',{'flags':0x10},{}),('type802',{'type':802},{}),('type866-no-target',{'type':866,'flags':0x10},{}),('negative-hp',{'hp':-10.},{}),('high-hp',{'hp':2000.},{}),('fractional',{'x':.125,'y':-8.5},{'x':80.5,'y':100.25}),('owner-proximity',{'x':600.},{'x':700.}),('room-suppressed',{},{}),('paused',{},{}),('entity-frozen',{},{}),('empty',{}, {})]
 cases=[]
 for name,a,b in scenarios:
  for existing in [None,11,12]:
   for frame in [0,1,7,8]:
    for options in [0,1,2,4,8,19]:
     entries=[] if name=='empty' else [base[0]|a,base[1]|b]
     q={'variant':109,'id':0,'origin':[0.,0.],'owner':[650.,0.] if name=='owner-proximity' else [0.,0.],'range':800.,'interval':8,'options':options,'frame':frame,'paused':name=='paused','frozen':name=='entity-frozen','roomFlag72a1':name=='room-suppressed','existing':existing if entries else None,'entries':entries}
     uc.mem_write(FAM,bytes(0x2000));uc.mem_write(OWNER,bytes(0x4000));uc.mem_write(ENTS,bytes(0x40000));uc.mem_write(STACK,bytes(0x10000));put(0,0)
     put(FAM+0x20,q['id']);put(FAM+0x28,3);put(FAM+0x2c,109);put(FAM+0x410,OWNER);put(FAM+0xf3c,TREE);put(FAM+0x168,0x4000 if q['frozen'] else 0)
     for ptr,xy in [(FAM,q['origin']),(OWNER,q['owner'])]:pf(ptr+0x33c,xy[0]);pf(ptr+0x340,xy[1])
     put(GAME+0x264f8,frame);uc.mem_write(ROOM+0x72a1,bytes([q['roomFlag72a1']]));put(ROOM+0x1264,len(entries))
     pointers={}
     for i,e in enumerate(entries):
      p=ENTS+i*0x4000;pointers[e['id']]=p;put(ARRAY+i*4,p)
      for off,key in [(0x20,'id'),(0x28,'type'),(0x2c,'variant'),(0x188,'collision'),(0x168,'flags')]:put(p+off,e[key])
      for off,key in [(0x33c,'x'),(0x340,'y'),(0x380,'hp')]:pf(p+off,e[key])
      uc.mem_write(p+0x3b0,bytes([e['dead']]));uc.mem_write(p+0x173,bytes([e['removed']]))
     put(FAM+0x3c4,pointers.get(q['existing'],0));sp=STACK+0x8000;put(sp,STOP);pf(sp+4,q['range']);put(sp+8,q['interval']);put(sp+12,q['options']);put(sp+16,0xc7b640);pf(sp+20,15.)
     for n in ['EAX','EBX','EDX','ESI','EDI','EBP']:uc.reg_write(getattr(X,'UC_X86_REG_'+n),0)
     for i in range(8):uc.reg_write(getattr(X,'UC_X86_REG_XMM'+str(i)),0)
     for n,v in [('ECX',FAM),('ESP',sp),('EFLAGS',2),('MXCSR',0x1f80),('FPCW',0x37f)]:uc.reg_write(getattr(X,'UC_X86_REG_'+n),v)
     trace.update(input=q,scored=[],references=[],done=False)
     try:uc.emu_start(0x615030,STOP+1,count=20000,timeout=100000)
     except U.UcError as e:raise RuntimeError(f'{name}, {e}, eip={uc.reg_read(X.UC_X86_REG_EIP):#x}') from e
     assert trace['done'] and uc.reg_read(X.UC_X86_REG_ESP)==sp+24
     target=get(FAM+0x3c4);cases.append({'scenario':name,'input':q,'output':{'targetId':get(target+0x20) if target else None,'scored':trace['scored'],'references':trace['references']}})
 return {'peSha256':pe.sha,'snippets':snippets,'caseCount':len(cases),'cases':cases,'instructions':trace['instructions'],'externalCalls':trace['externalCalls'],'limits':['Actual candidate loop/filtering/ranking and cadence execute, using a prepared room array and empty blacklist tree. No preselected nearest target is injected.','Ordinary mode0, no directional cone, no hostile-familiar flag0x100, no blacklist entries, source ancestry pointer null. Co-op/player and blacklist effects remain outside scope.','Pause predicate and reference retain/release are explicit boundaries; original world lifetime/ordering/clocks are not restored.','Candidate fields are supplied; original NPC state producers and current/previous position production require separate evidence.']}
if __name__=='__main__':
 ap=argparse.ArgumentParser();ap.add_argument('--output',type=Path,required=True);args=ap.parse_args();assert not args.output.exists()
 d=capture();d['generatorSha256']=hashlib.sha256(Path(__file__).read_bytes()).hexdigest();args.output.write_text(json.dumps(d,separators=(',',':'))+'\n',encoding='utf8');print(json.dumps({k:d[k] for k in ['caseCount','instructions','externalCalls']}))
