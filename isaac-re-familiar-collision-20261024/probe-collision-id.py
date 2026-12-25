"""Original collision identity including actual parent-root query; no game hooks."""
from pathlib import Path
import sys,json,hashlib,runpy,struct
A=Path('F:/xuhuohua/isaac-re-analysis');R=Path('F:/xuhuohua/skyfall-bastion/isaac-survivors')
sys.path.insert(0,str(A/'python_deps'))
import unicorn as U,pefile
from unicorn import x86_const as X
from capstone import Cs,CS_ARCH_X86,CS_MODE_32
sha=lambda p:hashlib.sha256(p.read_bytes()).hexdigest()
pe=runpy.run_path(str(R/'scripts/verify-native-fire-rate.py'))['PE'](A/'native_target/isaac-ng.exe')
image=pefile.PE(data=pe.data).get_memory_mapped_image();u=U.Uc(U.UC_ARCH_X86,U.UC_MODE_32)
u.mem_map(pe.base,(len(image)+4095)&~4095);u.mem_write(pe.base,image)
ENT,GAME,STACK,STOP=0x10000000,0x10100000,0x20000000,0x30000000
for a,n in [(ENT,0x5000),(GAME,0x40000),(STACK,0x10000),(STOP,0x1000)]:u.mem_map(a,n)
put=lambda a,n:u.mem_write(a,struct.pack('<I',n&0xffffffff))
cs=Cs(CS_ARCH_X86,CS_MODE_32);allowed=set();snippets=[]
for line in (A/'native_full/functions.jsonl').open(encoding='utf8'):
 d=json.loads(line)
 if int(d['address'],16) not in [0x6b62b0,0x6a89f0,0x6a8db0]:continue
 for b in d['body']:
  a,z=int(b['start'],16),int(b['end'],16)+1;raw=pe.bytes_at(a,z-a);allowed.update(i.address for i in cs.disasm(raw,a));snippets.append({'start':hex(a),'endExclusive':hex(z),'sha256':hashlib.sha256(raw).hexdigest()})
count=[0]
def hook(_,a,size,__):
 if a==STOP:u.emu_stop();return
 assert a in allowed,hex(a);count[0]+=1
u.hook_add(U.UC_HOOK_CODE,hook);put(0xc71678,GAME);rows=[]
for typ in [10,19,28,35,62,89,216,239,244,909,912,918]:
 for variant in [0,1,2]:
  for child in [False,True]:
   for depth in [0,1,2]:
    u.mem_write(ENT,bytes(0x5000));put(ENT+0x28,typ);put(ENT+0x2c,variant);put(ENT+0x3c0,ENT+0x4000 if child else 0)
    for i in range(depth+1):
     a=ENT+i*0x1000;put(a+0x20,101+i);put(a+0x3bc,a+0x1000 if i<depth else 0)
    sp=STACK+0x8000;put(sp,STOP)
    for reg in ['EAX','EBX','ECX','EDX','ESI','EDI','EBP']:u.reg_write(getattr(X,'UC_X86_REG_'+reg),0)
    u.reg_write(X.UC_X86_REG_ECX,ENT);u.reg_write(X.UC_X86_REG_ESP,sp);u.reg_write(X.UC_X86_REG_EFLAGS,2)
    u.emu_start(0x6b62b0,STOP,count=1000);assert u.reg_read(X.UC_X86_REG_EIP)==STOP
    rows.append({'type':typ,'variant':variant,'id':101,'rootId':101+depth,'hasChild':child,'depth':depth,'output':u.reg_read(X.UC_X86_REG_EAX)})
out=Path(sys.argv[1]);assert not out.exists();out.write_text(json.dumps({'generatorSha256':sha(Path(__file__)),'peSha256':pe.sha,'snippets':snippets,'cases':rows,'instructions':count[0],'limits':['Prepared acyclic parent/child links; actual world topology creation not executed.']},indent=2)+'\n',encoding='utf8');print(json.dumps({'cases':len(rows),'instructions':count[0]}))
