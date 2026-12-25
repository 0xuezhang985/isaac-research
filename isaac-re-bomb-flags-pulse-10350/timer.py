"""The isolated AddConfusion gate+timer, ordinary Butt Bomb pulse (60, no bypass)."""
from pathlib import Path
import sys,json,itertools,struct,hashlib
sys.dont_write_bytecode=True;sys.path.insert(0,r'F:\xuhuohua\isaac-re-analysis\python_deps')
import pefile,unicorn as U
from unicorn import x86_const as X
p=Path(r'D:\Program Files (x86)\Steam\steamapps\common\The Binding of Isaac Rebirth\isaac-ng.exe')
h=hashlib.sha256(p.read_bytes()).hexdigest();assert h=='3bdfc8bae0dc7e334b76009d0ad45dfbb16ee5f00c06ffbc3a0094e34d44616b'
pe=pefile.PE(str(p),fast_load=True);u=U.Uc(U.UC_ARCH_X86,U.UC_MODE_32);u.mem_map(0x6ad000,0x1000)
start,write,skip=0x6addfc,0x6ade6e,0x6adee1
u.mem_write(start,pe.get_data(start-0x400000,skip-start));u.mem_map(0x2000000,0x3000);target=0x2000000;u.reg_write(X.UC_X86_REG_EBP,target+0x1400)
u.hook_add(U.UC_HOOK_CODE,lambda u,*_:u.emu_stop(),begin=skip,end=skip)
rows=[]
for old,immune,lock in itertools.product((0,1,59,60,61,119,120,150),(False,True),(0,1,240)):
 for off,val in [(0x168,int(immune)),(0x238,lock),(0x228,old)]:u.mem_write(target+off,struct.pack('<I',val))
 u.reg_write(X.UC_X86_REG_EDI,60);u.reg_write(X.UC_X86_REG_ESI,target);u.emu_start(start,write,count=60)
 end=u.reg_read(X.UC_X86_REG_EIP);assert end in (write,skip)
 rows.append(dict(old=old,immune=immune,lock=lock,updated=end==write,ticks=struct.unpack('<I',u.mem_read(target+0x228,4))[0]))
out=Path(__file__).with_name(sys.argv[1])
with out.open('x',encoding='utf8') as f:json.dump({'exeSHA256':h,'rows':rows,'limits':'Starts after eligibility, duration, and segment owner resolution. Stops after writing timer or skipped write. Excludes color queue/AI/clock.'},f,separators=(',',':'));f.write('\n')
print(len(rows),hashlib.sha256(out.read_bytes()).hexdigest())

