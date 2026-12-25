"""Read-only, hash-locked Chub sync slice. NOT the full native damage pipeline.

RTTI cast and EntityRef construction are explicit prepared-object adapters;
virtual TakeDamage records the request and emulates accepted float32 enqueue.
No target entry point, DLL, OS import, game initialization or executable launch.
"""
from pathlib import Path
import hashlib,itertools,json,random,runpy,struct,sys

ROOT=Path(__file__).resolve().parents[1]
ANALYSIS=Path(r'F:\xuhuohua\isaac-re-analysis')
sys.path.insert(0,str(ANALYSIS/'python_deps'))
import unicorn as U
from unicorn import x86_const as X
from capstone import Cs,CS_ARCH_X86,CS_MODE_32

PE=runpy.run_path(str(ROOT/'scripts/verify-native-fire-rate.py'))['PE']
pe=PE(ANALYSIS/'native_target/isaac-ng.exe')
START,END=0x47b5cc,0x47b6db
raw=pe.bytes_at(START,END-START)
instructions={i.address for i in Cs(CS_ARCH_X86,CS_MODE_32).disasm(raw,START)}
f32=lambda v:struct.unpack('<f',struct.pack('<f',v))[0]
bits=lambda v:struct.pack('<f',v).hex()
fixtures=[]
for pending in itertools.product([0,5,100],repeat=3):fixtures.append([{'hp':350,'pendingDamage':p} for p in pending])
for hp in [[350,340,330],[5,350,200],[0,0,0],[.1,.2,.3]]:
    for pending in [[0,0,0],[5,10,15],[100,100,100]]:fixtures.append([{'hp':h,'pendingDamage':p} for h,p in zip(hp,pending)])
for hp in [[0.,-0.,0.],[-0.,0.,0.],[0.,0.,-0.],[-0.,-0.,0.]]:fixtures.append([{'hp':h,'pendingDamage':0.} for h in hp])
rng=random.Random(20261016)
for _ in range(89):fixtures.append([{'hp':f32(rng.uniform(1,800)),'pendingDamage':f32(rng.uniform(0,200))} for _ in range(3)])

uc=U.Uc(U.UC_ARCH_X86,U.UC_MODE_32)
DATA,STACK,VTABLE,DAMAGE=0x2000000,0x2100000,0x2200000,0x2300000
regions=[(0x47b000,0x1000),(0xaf0000,0x1000),(0x431000,0x1000),(DATA,0x6000),(STACK,0x4000),(VTABLE,0x1000),(DAMAGE,0x1000)]
for address,size in regions:uc.mem_map(address,size)
uc.mem_write(START,raw)
u32=lambda a:struct.unpack('<I',uc.mem_read(a,4))[0]
rf=lambda a:struct.unpack('<f',uc.mem_read(a,4))[0]
wf=lambda a,v:uc.mem_write(a,struct.pack('<f',f32(v)))
wi=lambda a,v:uc.mem_write(a,struct.pack('<I',v))
parts=[DATA+i*0x2000 for i in range(3)]
instruction_count=0;calls={};requests=[]

def ret(extra=0):
    sp=uc.reg_read(X.UC_X86_REG_ESP);dest=u32(sp)
    uc.reg_write(X.UC_X86_REG_ESP,sp+4+extra);uc.reg_write(X.UC_X86_REG_EIP,dest)

def code_hook(uc,address,size,unused):
    global instruction_count
    instruction_count+=1
    if address==END:uc.emu_stop();return
    if address==0xaf08b1:
        calls['preparedRTTI']=calls.get('preparedRTTI',0)+1
        pointer=u32(uc.reg_read(X.UC_X86_REG_ESP)+4);assert pointer in parts
        uc.reg_write(X.UC_X86_REG_EAX,pointer);ret();return
    if address==0x431310:
        calls['preparedEntityRef']=calls.get('preparedEntityRef',0)+1
        sp=uc.reg_read(X.UC_X86_REG_ESP);assert u32(sp+4)==parts[0]
        ref=uc.reg_read(X.UC_X86_REG_ECX);uc.mem_write(ref,bytes(0x38));wi(ref+0x24,parts[0]);ret(4);return
    if address==DAMAGE:
        calls['acceptedEnqueueAdapter']=calls.get('acceptedEnqueueAdapter',0)+1
        sp=uc.reg_read(X.UC_X86_REG_ESP);entity=uc.reg_read(X.UC_X86_REG_ECX);amount=rf(sp+4)
        assert entity in parts and u32(u32(sp+16)+0x24)==parts[0]
        requests.append({'index':parts.index(entity),'amount':amount,'flagsLo':u32(sp+8),'flagsHi':u32(sp+12),'countdown':u32(sp+20)})
        wf(entity+0x14,rf(entity+0x14)+amount);uc.reg_write(X.UC_X86_REG_EAX,1);ret(20);return
    if address not in instructions:raise RuntimeError(f'Unapproved instruction {address:#x}')

uc.hook_add(U.UC_HOOK_CODE,code_hook)
rows=[]
for index,inputs in enumerate(fixtures):
    requests=[];uc.mem_write(DATA,bytes(0x6000));uc.mem_write(STACK,bytes(0x4000))
    for i,(part,s) in enumerate(zip(parts,inputs)):
        wi(part,VTABLE);wf(part+0x380,s['hp']);wf(part+0x14,s['pendingDamage']);wi(part+0x3c0,parts[i+1] if i<2 else 0)
    wi(VTABLE+0x20,DAMAGE)
    for reg in [X.UC_X86_REG_EAX,X.UC_X86_REG_EBX,X.UC_X86_REG_ECX,X.UC_X86_REG_EDX,X.UC_X86_REG_ESI]:uc.reg_write(reg,0)
    uc.reg_write(X.UC_X86_REG_EDI,parts[0]);uc.reg_write(X.UC_X86_REG_EBP,STACK+0x2000);uc.reg_write(X.UC_X86_REG_ESP,STACK+0x1c00)
    uc.emu_start(START,END,count=2000)
    if uc.reg_read(X.UC_X86_REG_EIP)!=END:raise RuntimeError('Slice did not complete')
    minimum=rf(STACK+0x2000-0x7c)
    rows.append({'input':inputs,'native':{'minimum':minimum,'requests':requests},'minimumFloat32LE':bits(minimum),'pendingAfterAcceptedAdapter':[rf(p+0x14) for p in parts]})
out={'targetSHA256':pe.sha,'range':{'start':hex(START),'endExclusive':hex(END),'bytes':len(raw),'sha256':hashlib.sha256(raw).hexdigest()},
     'scope':'prepared linear three-segment finite health; adapters are explicit, not native queue or entire NPC execution',
     'externalAdapters':calls,'executedInstructions':instruction_count,'cases':rows}
dest=ROOT/'qa/native-chub-health-evidence.json';dest.write_text(json.dumps(out,indent=2)+'\n','utf-8')
print(json.dumps({k:out[k] for k in ['targetSHA256','range','externalAdapters','executedInstructions']}));print('cases',len(rows))
