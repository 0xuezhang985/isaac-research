"""Rebuild direct basic-block control flow for the eight previously failed decompilations.
No guessing indirect targets. All instruction bytes are rechecked against the pinned original."""
import json,gzip,hashlib,sys
from pathlib import Path
sys.dont_write_bytecode=True
sys.path.insert(0,r'F:\xuhuohua\isaac-re-analysis\python_deps')
import pefile,capstone as cs
from capstone.x86 import X86_OP_IMM
out=Path(__file__).resolve().parent
prior=Path(r'F:\xuhuohua\isaac-rea-full-20261118')
fresh=prior/'attempt-02/fresh'
g=Path(r'D:\Program Files (x86)\Steam\steamapps\common\The Binding of Isaac Rebirth\isaac-ng.exe')
identity=hashlib.sha256(g.read_bytes()).hexdigest()
baseline=json.loads((prior/'verified/summary.json').read_text())
assert identity==baseline['exeSHA256']=='3bdfc8bae0dc7e334b76009d0ad45dfbb16ee5f00c06ffbc3a0094e34d44616b'
wanted={f['address']:f['diagnostic'].strip() for f in baseline['failures']}
meta={};callgraph={k:{} for k in wanted}
for line in open(fresh/'functions.jsonl',encoding='utf8'):
 d=json.loads(line)
 if d['address'] in wanted:meta[d['address']]=d
for line in open(fresh/'callgraph.jsonl',encoding='utf8'):
 d=json.loads(line)
 if d['function'] in wanted:callgraph[d['function']][int(d['instruction'],16)]=d['targets']
pe=pefile.PE(str(g),fast_load=True);md=cs.Cs(cs.CS_ARCH_X86,cs.CS_MODE_32);md.detail=True
fmt=lambda i:('%08x'%i if i is not None else None)
nodes={};summaries=[]
with gzip.open(fresh/'instructions.jsonl.gz','rt',encoding='utf8') as stream:
 for line in stream:
  # Inspect the function field without parsing other functions' instruction arrays.
  if not any(('"function":"'+key+'"') in line[:48] for key in wanted):continue
  row=json.loads(line);key=row['function'];assert key not in nodes
  ins={};control={};calls={};leaders={int(key,16)};bytes_seen=0
  for src in row['instructions']:
   a,b,_=src.split(None,2);a=int(a,16);b=bytes.fromhex(b)
   assert pe.get_data(a-pe.OPTIONAL_HEADER.ImageBase,len(b))==b
   dis=list(md.disasm(b,a));assert len(dis)==1 and dis[0].size==len(b),(key,hex(a),b.hex())
   i=dis[0];ins[a]=i.size;bytes_seen+=i.size
   isret=i.group(cs.CS_GRP_RET) or i.group(cs.CS_GRP_IRET)
   jump=i.group(cs.CS_GRP_JUMP) or i.mnemonic.startswith('loop')
   call=i.group(cs.CS_GRP_CALL)
   target=i.operands[0].imm&0xffffffff if (jump or call) and i.operands and i.operands[0].type==X86_OP_IMM else None
   if call:
    calls[a]={'at':fmt(a),'direct':fmt(target),'prior_listed':callgraph[key].get(a,[])}
   elif jump or isret or i.mnemonic in ('int3','ud2','hlt','int'):
    if jump:kind='jump' if i.mnemonic in ('jmp','ljmp') else 'conditional'
    else:kind='return' if isret else 'trap'
    control[a]=(kind,target)
    if target is not None:leaders.add(target)
    leaders.add(a+i.size)
  keys=sorted(ins);assert keys
  leaders.add(keys[0])
  for x,y in zip(keys,keys[1:]):
   if x+ins[x]!=y:leaders.add(y)
  blocks=[];localset=set(keys)
  for i,a in enumerate(keys):
   if a in leaders or not blocks:blocks.append({'start':fmt(a),'ins':[],'calls':[]})
   block=blocks[-1];block['ins'].append(a)
   if a in calls:block['calls'].append(calls[a])
  starts={int(b['start'],16) for b in blocks}
  for b in blocks:
   arr=b.pop('ins');a=arr[-1];fall=a+ins[a];kind,t=control.get(a,('fallthrough',None))
   succ=[]
   def edge(k,target):
    if target in localset:assert target in starts
    succ.append({'kind':k,'at':fmt(target),'scope':'unknown' if target is None else ('local' if target in localset else 'outside_listed_body')})
   if kind in ('jump','conditional'):edge('taken',t)
   if kind in ('conditional','fallthrough'):edge('fallthrough',fall)
   b.update(last=fmt(a),instruction_count=len(arr),exit=kind,edges=succ)
  # Reachability is a lower bound (no guessing indirect jumps, include call-return fallthrough).
  by={b['start']:b for b in blocks};seen=set();todo=[key]
  while todo:
   a=todo.pop()
   if a in seen:continue
   seen.add(a);todo.extend(e['at'] for e in by[a]['edges'] if e['scope']=='local')
  assert sum(b['instruction_count'] for b in blocks)==len(keys)
  summary={'entry':key,'instructions_verified':len(keys),'bytes_verified':bytes_seen,'blocks':len(blocks),'reachable_direct_lower_bound':len(seen),'calls':len(calls),'indirect_calls':sum(v['direct'] is None for v in calls.values()),'unresolved_jump_sites':sum(any(e['scope']=='unknown' for e in b['edges']) for b in blocks),'previous_decompile_error':wanted[key]}
  nodes[key]={'summary':summary,'body_ranges':meta[key]['body'],'blocks':blocks};summaries.append(summary)
assert set(nodes)==set(wanted) and len(nodes)==8
folder=out/'cfg';folder.mkdir(exist_ok=True)
for k,v in nodes.items():(folder/(k+'.json')).write_text(json.dumps(v,separators=(',',':'))+'\n',encoding='utf8')
s={'exe_sha256':identity,'coverage':'direct static intraprocedural block boundaries; calls listed separately, normal returns assumed; no recovered pseudocode or runtime reachability claim','capstone':cs.__version__,'functions':sorted(summaries,key=lambda d:d['entry']),'total':{key:sum(d[key] for d in summaries) for key in ['blocks','instructions_verified','bytes_verified','calls','indirect_calls','unresolved_jump_sites']}}
(folder/'index.json').write_text(json.dumps(s,indent=2)+'\n',encoding='utf8')
print('CFG:',len(nodes),s['total'])
