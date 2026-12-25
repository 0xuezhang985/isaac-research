"""Scan only reachable intraprocedure control flow from each case, without following callees or indirect jumps."""
from pathlib import Path
import sys,struct,collections,json
sys.dont_write_bytecode=True
sys.path.insert(0,str(Path(__file__).resolve().parents[1]/'isaac-re-revival-family-r1'))
from selector import pe,cs
from functools import lru_cache
@lru_cache(None)
def ins(a):return next(iter(cs.disasm(pe.bytes_at(a,15),a)),None)
def pure_plan(start):
 # Fail closed on any branch, side effect, unrecognised call, argument shape or register use.
 a=start;ctx='game';ret=None;stack=[];plan=[]
 for _ in range(32):
  z=ins(a);m,op=z.mnemonic,z.op_str;a+=z.size
  if m=='jmp' and op=='0x7b897c':
   return plan if not stack and any(k[0]=='world' for k in plan) else None
  if m=='mov' and op=='ecx, eax' and ret in ('level','screen'):ctx=ret;continue
  if m=='mov' and op=='ecx, dword ptr [0xc71678]':ctx='game';continue
  if m=='push' and (op.isdigit() or op.startswith('0x')):stack.insert(0,int(op,0));continue
  if m!='call':return None
  if op in ('0x424530','0x456860') and ctx=='game' and not stack:ret='level' if op=='0x424530' else 'screen'
  elif op in ('0x7489c0','0x7488d0') and ctx=='level' and not stack:plan.append(['world' if op=='0x7489c0' else 'secrets']);ret=None
  elif op=='0x9ad210' and ctx=='screen' and len(stack)==3 and stack[2]==0:plan.append(['overlay',*stack]);stack=[];ret=None
  else:return None
  ctx=None
 return None
def index():
 targets={0x7489c0:'world',0x7488d0:'secrets',0x9ad210:'overlay'};result={}
 for k in range(1,98):
  start=struct.unpack('<I',pe.bytes_at(0x7b8a00+(k-1)*4,4))[0];todo=[start];seen=set();found={};indirect=[]
  while todo:
   a=todo.pop()
   if a in seen or not 0x7b246d<=a<0x7b897c:continue
   seen.add(a);z=ins(a);assert z is not None
   m=z.mnemonic;op=z.op_str;addr=int(op,16) if op.startswith('0x') and all(c in '0123456789abcdef' for c in op[2:]) else None
   if m=='call' and addr in targets:found[hex(a)]=targets[addr]
   if m.startswith('j'):
    if addr is None:indirect.append(hex(a))
    else:todo.append(addr)
   if m not in ('jmp','int3','ret'):todo.append(a+z.size)
  result[str(k)]=dict(entry=hex(start),calls=found,purePlan=pure_plan(start),unresolved=sorted(indirect))
 return result
if __name__=='__main__':
 p=Path(sys.argv[1]);p.open('x',encoding='utf8').write(json.dumps(index(),indent=2)+'\n')
