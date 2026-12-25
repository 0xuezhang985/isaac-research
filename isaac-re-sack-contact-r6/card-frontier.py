"""Evidence-only jump table and direct control-flow check for the ten witnessed blocked sack cards.
Never executes or copies an original code block into the game. Endpoint is not effect parity."""
from pathlib import Path
import sys,struct,json,hashlib
sys.dont_write_bytecode=True
W=Path(__file__).resolve().parents[1];sys.path.insert(0,str(W/'isaac-re-revival-family-r1'))
from selector import pe,cs,SHA
contract=json.loads((W/'isaac-re-cards-20261024/card-contract.json').read_bytes())
assert contract['binarySha256']==SHA
addr=int(contract['tableAddress'],16);blob=pe.bytes_at(addr,97*4);assert hashlib.sha256(blob).hexdigest()==contract['tableSha256']
rows=contract['rows'];assert [int(r['branch'],16) for r in rows]==list(struct.unpack('<97I',blob))
front=json.loads(Path(sys.argv[1]).read_bytes())['summary']['cardBlocked']
def scan(start):
 stop=0x7b31f0;todo=[start];visited=set();reached=False;calls=set()
 while todo:
  a=todo.pop()
  if a==stop:reached=True;continue
  if a in visited or not 0x7b246d<=a<0x7b8a00 or a in [0x7b8998]:continue
  visited.add(a);i=next(cs.disasm(pe.bytes_at(a,16),a));op,arg=i.mnemonic,i.op_str;nxt=a+i.size
  if op in ('ret','int3','ud2'):continue
  if op=='call' and arg.startswith('0x'):calls.add(arg)
  if op.startswith('j'):
   if arg.startswith('0x'):todo.append(int(arg,16))
   if op=='jmp':continue
  todo.append(nxt)
 return reached,len(visited),sorted(calls)
records=[]
for row in rows:
 if row['id'] not in front:continue
 shared,n,calls=scan(int(row['branch'],16));records.append(dict(id=row['id'],name=row['names'],entry=row['branch'],reachShared=shared,visitedInstructions=n,callsBeforeStop=calls))
group=[r['id'] for r in records if r['reachShared']];assert all(n in group for n in [11,15,21]),group
with Path(sys.argv[2]).open('x',encoding='utf8') as f:json.dump(dict(pe=SHA,verifiedEntries=97,tableSha256=contract['tableSha256'],stop='0x7b31f0',blocked=records,sharedGroup=group,scope='Direct reachable machine-code paths, not executed gameplay or proof of equivalent machines, payouts or costs; calls are not traversed.'),f,ensure_ascii=False,indent=2)
print(group)
