"""Prepared original EvaluateItems SIZE cache, using original PE and host CRT instructions.

Reuses the old read-only Runner fixture, NOT its old pow substitute. Old files
and evidence are unchanged. Current host CRT is an explicit loader boundary.
"""
from pathlib import Path
import argparse,hashlib,json,random,runpy,struct,sys
ROOT=Path(r'F:\xuhuohua\skyfall-bastion\isaac-survivors')
sys.path.insert(0,r'F:\xuhuohua\isaac-re-analysis\python_deps')
import pefile
from unicorn import x86_const as X

def capture():
 sys.path.insert(0,str(ROOT/'scripts'));import native_stat_runner as N
 import importlib.util
 spec=importlib.util.spec_from_file_location('temporary',ROOT/'scripts/probe-native-temporary-stats.py');T=importlib.util.module_from_spec(spec);spec.loader.exec_module(T)
 m=vars(N);m['HOOKS'].pop(0x4e4690)
 dll_path=Path(r'C:\Windows\SysWOW64\ucrtbase.dll');dll=pefile.PE(str(dll_path));base=0x50000000
 entry=next(e.address for e in dll.DIRECTORY_ENTRY_EXPORT.symbols if e.name==b'_libm_sse2_pow_precise');dll.relocate_image(base)
 code=[(base+s.VirtualAddress,base+s.VirtualAddress+s.Misc_VirtualSize) for s in dll.sections if s.Characteristics&0x20000000]
 crt_seen={}
 class Runner(T.EffectRunner):
  def code_hook(self,uc,a,size,user):
   if any(lo<=a and a+size<=hi for lo,hi in code):
    if self.pending_call is not None:self.stack.append((self.pending_call,a));self.pending_call=None
    self.last=a;self.instructions+=1;crt_seen[a]=size
    i=next(self.cs.disasm(bytes(uc.mem_read(a,size)),a))
    if i.mnemonic=='call':self.pending_call=a
    elif i.mnemonic=='ret' and self.stack:self.stack.pop()
    return
   if a==0x929a20:
    sp=uc.reg_read(X.UC_X86_REG_ESP);assert self.ri(sp+4)==361
    self.achievement_requests+=1;uc.reg_write(X.UC_X86_REG_ESP,sp+8);uc.reg_write(X.UC_X86_REG_EIP,self.ri(sp));return
   super().code_hook(uc,a,size,user)
  def write_hook(self,uc,access,a,size,value,user):
   if base<=a<base+dll.OPTIONAL_HEADER.SizeOfImage:raise RuntimeError(f'Unexpected CRT write {a:#x}')
   super().write_hook(uc,access,a,size,value,user)
 r=Runner();r.uc.mem_map(base,dll.OPTIONAL_HEADER.SizeOfImage);r.uc.mem_write(base,dll.get_memory_mapped_image());r.pi(0xb18830,base+entry)
 r.achievement_requests=0
 cases=[]
 for hero in [0,1,2,3,6]:
  cases.append(dict(character=hero,items={},effects=[]))
  for id in [12,71,120,121,302,340,438,598,688]:
   for count in [1,2,3]:cases.append(dict(character=hero,items={id:count},effects=[]))
  for inventory in [{12:1,71:1},{120:1,121:1},{12:3,71:2,120:1,340:2},{12:1,302:2},{12:8},{71:8},{120:8},{121:8},{340:8}]:cases.append(dict(character=hero,items=inventory,effects=[]))
  for effects in [[dict(id=12,kind=1,count=1)],[dict(id=12,kind=1,count=2)],[dict(id=12,kind=2,count=1)],[dict(id=71,kind=1,count=1)],[dict(id=120,kind=1,count=1)],[dict(id=121,kind=1,count=1)],[dict(id=122,kind=1,count=1)]]:cases.append(dict(character=hero,items={12:1},effects=effects))
 for inventory in [{},{12:1},{71:1},{120:1},{121:1},{340:1},{438:1},{12:3,71:2,120:1}]:cases.append(dict(character=0,items=inventory,effects=[],flags=0xc7f))

 instructions=0;out=[]
 for q in cases:
  r.effects=[{'timeout':0,**e} for e in q['effects']];r.effect_queries=[];snap=r.run(q['items'],q['character'],flags=q.get('flags',0x800));instructions+=r.instructions
  output={k:struct.unpack_from('<f',snap,o)[0] for k,o in [('overallX',0x14f0),('overallY',0x14f4),('headX',0x14f8),('headY',0x14fc),('bodyX',0x1500),('bodyY',0x1504)]}
  raw=snap[0x14f0:0x1508].hex()
  out.append(q|{'output':output,'raw':raw,'instructions':r.instructions,'returned':r.done,'nullSites':{hex(k):[hex(v) for v in sorted(values)] for k,values in r.null_sites.items()}})

  if len(out)%50==0:print(json.dumps({'completed':len(out)}),flush=True)
 return {'schemaVersion':1,'peSha256':m['PE_SHA'],'crt':{'path':str(dll_path),'sha256':hashlib.sha256(dll_path.read_bytes()).hexdigest(),'export':'_libm_sse2_pow_precise','rva':hex(entry),'mappedBase':hex(base),'binding':'Explicit host CRT; original-process loader state not observed'},'caseCount':len(out),'instructions':instructions,'cases':out,'achievementRequestsExcluded':r.achievement_requests,'remainingAdapters':{hex(k):v for k,v in N.HOOKS.items()},'crtExecutedAddresses':{hex(a-base):n for a,n in sorted(crt_seen.items())},'baseRunnerSha256':hashlib.sha256((ROOT/'scripts/native_stat_runner.py').read_bytes()).hexdigest(),'limits':['Entire original prepared EvaluateItems cache executes; original host CRT instructions replace the previous Python pow boundary.','Old Runner inventory/trinket/entity-list fixtures and zero-filled game/app/room/no-mod state remain explicit boundaries.','Five current ordinary characters, selected inventory/effect counts and mixtures; SIZE flag only except eight listed full-cache cases. Inventory/trinket/query endpoints prepared, achievement 361 only captured, no original-process loader binding.','Fields and math only; full game clock, tear lifecycle, visuals and original-process CRT binding remain unverified.']}

if __name__=='__main__':
 ap=argparse.ArgumentParser(description=__doc__);ap.add_argument('--output',type=Path,required=True);args=ap.parse_args()
 if args.output.exists():raise FileExistsError('Refusing to overwrite evidence')
 j=capture();j['generatorSha256']=hashlib.sha256(Path(__file__).read_bytes()).hexdigest();args.output.write_text(json.dumps(j,separators=(',',':'))+'\n',encoding='utf-8');print(json.dumps({k:j[k] for k in ['caseCount','instructions']}))
