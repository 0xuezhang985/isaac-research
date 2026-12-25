"""Prepared original EvaluateItems for the pickup/cache cohort. No game process or save access."""
import sys,runpy,struct,hashlib,json
from pathlib import Path
sys.dont_write_bytecode=True
root=Path(r'F:\xuhuohua\skyfall-bastion\isaac-survivors')
sys.path.insert(0,r'F:\xuhuohua\isaac-re-analysis\python_deps')
import pefile
m=runpy.run_path(str(root/'scripts/native_stat_runner.py'));m['HOOKS'].pop(0x4e4690)
crt=Path(r'C:\Windows\SysWOW64\ucrtbase.dll');lib=pefile.PE(str(crt));base=0x50000000
powRVA=next(x.address for x in lib.DIRECTORY_ENTRY_EXPORT.symbols if x.name==b'_libm_sse2_pow_precise')
lib.relocate_image(base);code=[(base+s.VirtualAddress,base+s.VirtualAddress+s.Misc_VirtualSize) for s in lib.sections if s.Characteristics&0x20000000]
class Runner(m['Runner']):
 def code_hook(self,uc,a,size,user):
  if any(lo<=a and a+size<=hi for lo,hi in code):
   if self.pending_call is not None:self.stack.append((self.pending_call,a));self.pending_call=None
   self.last=a;self.instructions+=1;i=next(self.cs.disasm(bytes(uc.mem_read(a,size)),a))
   if i.mnemonic=='call':self.pending_call=a
   elif i.mnemonic=='ret' and self.stack:self.stack.pop()
  else:super().code_hook(uc,a,size,user)
 def write_hook(self,uc,access,a,size,value,user):
  if base<=a<base+lib.OPTIONAL_HEADER.SizeOfImage:raise RuntimeError('Unexpected host CRT write')
  super().write_hook(uc,access,a,size,value,user)
fields={'height':0x1474,'fallingSpeed':0x1478,'fallingAcceleration':0x147c,'range':0x1480,'shotSpeed':0x1464,'damage':0x1470,'maxFireDelay':0x1460,'speed':0x1568,'luck':0x156c}
def capture():
 r=Runner();r.uc.mem_map(base,lib.OPTIONAL_HEADER.SizeOfImage);r.uc.mem_write(base,lib.get_memory_mapped_image());r.pi(0xb18830,base+powRVA)
 r.watch[0x770564]=lambda runner,uc:runner.checkpoints.__setitem__('fallingInputs',{k:m['rf'](uc,m['PLAYER']+fields[k]) for k in ('height','range','shotSpeed','fallingAcceleration')})
 result=[];allIds=[119,307,339,669];combo={2:1,3:1,118:1}
 for char in [0,1,2,3,6]:
  inv=[{},*[{i:n} for i in allIds for n in [1,2,3]],{119:1,307:1,339:1},{307:2,339:3,6:1},combo,{**combo,307:1,339:1},{307:1,12:1},{339:1,5:1},{119:2,669:1,307:1,339:1}]
  for items in inv:
   snap=r.run(items,char);out={k:struct.unpack_from('<f',snap,offset)[0] for k,offset in fields.items()}
   result.append({'name':('item-'+str(next(iter(items))) if len(items)==1 and list(items.values())==[1] else 'case-'+str(len(result))),'character':char,'items':items,'output':out,'fallingInputs':r.checkpoints.get('fallingInputs')})
 return {'peSha256':m['PE_SHA'],'crtSha256':hashlib.sha256(crt.read_bytes()).hexdigest(),'baseRunnerSHA256':hashlib.sha256((root/'scripts/native_stat_runner.py').read_bytes()).hexdigest(),'caseCount':len(result),'cases':result,'limits':'Prepared EvaluateItems; inventory queries, empty room/game state are fixtures; pinned host CRT, not live game; numeric fields only.'}
target=Path(__file__).resolve().parent/sys.argv[1]
with target.open('x',encoding='utf8') as f:json.dump(capture(),f,separators=(',',':'));f.write('\n')
print(target.name,hashlib.sha256(target.read_bytes()).hexdigest())
