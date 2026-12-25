"""Full prepared EvaluateItems -> falling cache, using actual host CRT instructions.

Reuses the old read-only Runner fixture, NOT its old pow substitute. Old files
and evidence are unchanged. Current host CRT is an explicit loader boundary.
"""
from pathlib import Path
import argparse,hashlib,json,random,runpy,struct,sys
ROOT=Path(__file__).resolve().parents[1]
sys.path.insert(0,r'F:\xuhuohua\isaac-re-analysis\python_deps')
import pefile
from unicorn import x86_const as X

def capture():
 m=runpy.run_path(str(ROOT/'scripts/native_stat_runner.py'));m['HOOKS'].pop(0x4e4690)
 dll_path=Path(r'C:\Windows\SysWOW64\ucrtbase.dll');dll=pefile.PE(str(dll_path));base=0x50000000
 entry=next(e.address for e in dll.DIRECTORY_ENTRY_EXPORT.symbols if e.name==b'_libm_sse2_pow_precise');dll.relocate_image(base)
 code=[(base+s.VirtualAddress,base+s.VirtualAddress+s.Misc_VirtualSize) for s in dll.sections if s.Characteristics&0x20000000]
 crt_seen={}
 class Runner(m['Runner']):
  def code_hook(self,uc,a,size,user):
   if any(lo<=a and a+size<=hi for lo,hi in code):
    if self.pending_call is not None:self.stack.append((self.pending_call,a));self.pending_call=None
    self.last=a;self.instructions+=1;crt_seen[a]=size
    i=next(self.cs.disasm(bytes(uc.mem_read(a,size)),a))
    if i.mnemonic=='call':self.pending_call=a
    elif i.mnemonic=='ret' and self.stack:self.stack.pop()
    return
   super().code_hook(uc,a,size,user)
  def write_hook(self,uc,access,a,size,value,user):
   if base<=a<base+dll.OPTIONAL_HEADER.SizeOfImage:raise RuntimeError(f'Unexpected CRT write {a:#x}')
   super().write_hook(uc,access,a,size,value,user)
 r=Runner();r.uc.mem_map(base,dll.OPTIONAL_HEADER.SizeOfImage);r.uc.mem_write(base,dll.get_memory_mapped_image());r.pi(0xb18830,base+entry)
 r.watch[0x770564]=lambda runner,uc:runner.checkpoints.__setitem__('fallingInputs',{k:m['rf'](uc,m['PLAYER']+o) for k,o in [('height',0x1474),('range',0x1480),('shotSpeed',0x1464),('fallingAcceleration',0x147c)]})
 data=json.loads((ROOT/'assets/data.json').read_bytes());ids=[int(i['id']) for i in data['items']]
 cases=[{'name':f'base-{char}','items':{},'character':char} for char in [0,1,2,3,6]]
 cases += [{'name':f'item-{id}','items':{id:1},'character':char} for char in [0,1,2,3,6] for id in ids]
 # Proven source dependencies are retained even if not currently admitted.
 for id in [6,149,224,229,233,307,440,594,598]:
  if id not in ids:cases.append({'name':f'not-admitted-{id}','items':{id:1},'character':0})
 for inventory in [{29:2,143:1},{31:1,336:1},{149:1,229:1},{149:1,233:1},{6:1,31:1},{440:1,594:1},{598:1,594:1}]:
  for char in [0,1,2,3,6]:cases.append({'name':'combination','items':inventory,'character':char})
 rng=random.Random(202610240321)
 for _ in range(400):
  inv={id:rng.randint(1,3) for id in rng.sample(ids,rng.randint(2,12))}
  cases.append({'name':'admitted-combination','items':inv,'character':rng.choice([0,1,2,3,6])})
 instructions=0;out=[]
 for q in cases:
  snap=r.run(q['items'],q['character']);instructions+=r.instructions
  output={k:struct.unpack_from('<f',snap,o)[0] for k,o in [('height',0x1474),('fallingSpeed',0x1478),('fallingAcceleration',0x147c),('range',0x1480),('shotSpeed',0x1464)]}
  out.append(q|{'output':output,'fallingInputs':r.checkpoints.get('fallingInputs'),'instructions':r.instructions})
  if len(out)%50==0:print(json.dumps({'completed':len(out)}),flush=True)
 return {'schemaVersion':1,'peSha256':m['PE_SHA'],'crt':{'path':str(dll_path),'sha256':hashlib.sha256(dll_path.read_bytes()).hexdigest(),'export':'_libm_sse2_pow_precise','rva':hex(entry),'mappedBase':hex(base),'binding':'Explicit host CRT; original-process loader state not observed'},'caseCount':len(out),'instructions':instructions,'cases':out,'crtExecutedAddresses':{hex(a-base):n for a,n in sorted(crt_seen.items())},'baseRunnerSha256':hashlib.sha256((ROOT/'scripts/native_stat_runner.py').read_bytes()).hexdigest(),'limits':['Entire original prepared EvaluateItems cache executes; original host CRT instructions replace the previous Python pow boundary.','Old Runner inventory/trinket/entity-list fixtures and zero-filled game/app/room/no-mod state remain explicit boundaries.','One stack of each currently admitted item for each of five characters, their baselines and listed combinations, not every possible item or character state.','Fields and math only; full game clock, tear lifecycle, visuals and original-process CRT binding remain unverified.']}

if __name__=='__main__':
 ap=argparse.ArgumentParser(description=__doc__);ap.add_argument('--output',type=Path,required=True);args=ap.parse_args()
 if args.output.exists():raise FileExistsError('Refusing to overwrite evidence')
 j=capture();j['generatorSha256']=hashlib.sha256(Path(__file__).read_bytes()).hexdigest();args.output.write_text(json.dumps(j,separators=(',',':'))+'\n',encoding='utf-8');print(json.dumps({k:j[k] for k in ['caseCount','instructions']}))
