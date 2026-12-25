"""Bounded native replay, NOT game execution: UseCard 23/24/25 -> resource add/clamp.
Only selected code bytes mapped. Ordinary health type, no Deep Pockets/Tarot Cloth.
UI/cache notification is a stop boundary; no PE entry, imports or OS calls executed.
"""
from pathlib import Path
import sys,json,hashlib,struct,subprocess
sys.path.insert(0,r'F:\xuhuohua\isaac-re-analysis\python_deps')
import pefile,capstone
from unicorn import Uc,UC_ARCH_X86,UC_MODE_32,UC_HOOK_CODE
from unicorn.x86_const import UC_X86_REG_EAX,UC_X86_REG_EDI,UC_X86_REG_EBP,UC_X86_REG_ESP,UC_X86_REG_EIP
ROOT=Path(__file__).resolve().parents[1]
OUT=Path(r'F:\xuhuohua\isaac-re-cards-20261024')
EXE=Path(r'F:\xuhuohua\isaac-re-analysis\native_target\isaac-ng.exe')
SHA='3bdfc8bae0dc7e334b76009d0ad45dfbb16ee5f00c06ffbc3a0094e34d44616b'
assert hashlib.sha256(EXE.read_bytes()).hexdigest()==SHA
pe=pefile.PE(str(EXE),fast_load=True);cs=capstone.Cs(capstone.CS_ARCH_X86,capstone.CS_MODE_32)
regions=[(0x7b246d,0x7b2509),(0x759400,0x7594f0),(0x759500,0x7595b0),(0x7595b0,0x75961c)]
snippets=[(start,pe.get_data(start-pe.OPTIONAL_HEADER.ImageBase,end-start)) for start,end in regions]
instructions={i.address:i for start,b in snippets for i in cs.disasm(b,start)}
rows=[]
for id,start,offset in [(23,0x7b246d,0x1364),(24,0x7b24d5,0x1368),(25,0x7b24a1,0x135c)]:
 for value in range(100):
  uc=Uc(UC_ARCH_X86,UC_MODE_32)
  for address,size in [(0x7b2000,0x1000),(0x759000,0x1000),(0x100000,0x10000),(0x200000,0x10000),(0xc71000,0x1000)]:uc.mem_map(address,size)
  for address,b in snippets:uc.mem_write(address,b)
  player=0x200000;stack=0x108000;ebp=0x109000
  uc.reg_write(UC_X86_REG_ESP,stack);uc.reg_write(UC_X86_REG_EBP,ebp);uc.reg_write(UC_X86_REG_EDI,player)
  uc.mem_write(player+offset,struct.pack('<I',value));uc.mem_write(0xc71678,struct.pack('<I',0x300000))
  trace=[];fixtures=[];stopped=[]
  def hook(u,address,size,unused):
   assert address in instructions,hex(address)
   i=instructions[address];trace.append(address)
   if i.mnemonic!='call':return
   target=int(i.op_str,16)
   if target in [0x759400,0x759500,0x7595b0]:return
   if target==0x7597e0:stopped.append(address);u.emu_stop();return
   assert target in [0x7cafe0,0x9be080],hex(target)
   # Explicit synthetic predicates, never represented as observed original runtime.
   fixtures.append({'address':hex(address),'target':hex(target),'eax':0})
   u.reg_write(UC_X86_REG_EAX,0)
   if target==0x9be080:u.reg_write(UC_X86_REG_ESP,u.reg_read(UC_X86_REG_ESP)+12)
   u.reg_write(UC_X86_REG_EIP,address+size)
  uc.hook_add(UC_HOOK_CODE,hook);uc.emu_start(start,0,count=250)
  assert stopped,('stop boundary not reached',id,value)
  result=struct.unpack('<I',uc.mem_read(player+offset,4))[0]
  rows.append({'card':id,'input':value,'native':result,'instructions':len(trace),'stop':hex(stopped[0]),'fixtures':fixtures})
js="import{pocketResourceDouble as f}from './pocket-cards.js';console.log(JSON.stringify(Array.from({length:100},(_,i)=>f(i))));"
expected=json.loads(subprocess.check_output(['node','--input-type=module','-e',js],cwd=ROOT,text=True))
for row in rows:row['runtime']=expected[row['input']];assert row['native']==row['runtime'],row
report={'binarySha256':SHA,'scope':'ordinary 23/24/25 branch and add/clamp only','wholeEngineExecuted':False,'osCalls':0,
 'excluded':['Tarot Cloth flag','Deep Pockets','coin-health character','Tainted Blue Baby bomb branch','UI/cache side effects','native RNG','whole UseCard dispatcher'],
 'snippets':[{'start':hex(a),'endExclusive':hex(a+len(b)),'bytes':len(b),'sha256':hashlib.sha256(b).hexdigest()} for a,b in snippets],
 'cases':rows,'passed':len(rows),'mismatches':0}
(OUT/'resource-replay.json').write_text(json.dumps(report,indent=2)+'\n',encoding='utf-8')
print(json.dumps({'cases':len(rows),'mismatches':0,'mappedCodeBytes':sum(len(b) for _,b in snippets),'osCalls':0}))
