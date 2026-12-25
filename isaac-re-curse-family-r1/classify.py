"""Direct intra-procedure reachability only. Nested calls/indirect transfers are not absence proofs."""
from pathlib import Path
import sys,json,functools,xml.etree.ElementTree as ET
root=Path(__file__).resolve().parents[1];sys.dont_write_bytecode=True
sys.path.insert(0,str(root/'isaac-re-candle-family-r1'));from inspect_pe import word,get,Cs,CS_ARCH_X86,CS_MODE_32
cs=Cs(CS_ARCH_X86,CS_MODE_32)
@functools.lru_cache(None)
def op(a):
 i=next(cs.disasm(get(a,15),a,count=1));return i.mnemonic,i.op_str,a+i.size
def item(i):
 if i==302:return 0x7608d5
 if i==580:return 0x7616eb
 for start,cap,b,t in [(12,251,0x762dc4,0x762d4c),(313,238,0x762f2c,0x762ec0),(588,144,0x763080,0x76301c)]:
  if 0<=i-start<=cap:return word(t+4*get(b+i-start,1)[0])
 return 0x762806
def flow(a,lo,hi,stop):
 q=[a];seen=set();hits=set()
 while q:
  a=q.pop()
  if a in seen or not lo<=a<hi or a==stop:continue
  seen.add(a);mn,arg,after=op(a)
  if mn=='call' and arg=='0x748bc0':hits.add('%08x'%a)
  if mn.startswith('j'):
   if arg.startswith('0x'):q.append(int(arg,16))
   if mn=='jmp':continue
  if mn.startswith('ret') or mn in ('int3','ud2'):continue
  q.append(after)
 return sorted(hits)
xml=root/'isaac-re-analysis/resource_work/all_assets_by_pack/repentance/resources-dlc3'
ids=sorted({int(t.get('id')) for t in ET.parse(xml/'items.xml').getroot() if t.tag in ('active','passive','familiar')})
cards=sorted({int(t.get('id')) for t in ET.parse(xml/'pocketitems.xml').getroot() if t.tag in ('card','rune') and int(t.get('id'))>0})
def scan(ids,key,lo,hi,stop):return {i:h for i in ids if (h:=flow(key(i),lo,hi,stop))}
graph=[a for a in map(json.loads,(root/'isaac-re-analysis/native_full/callgraph.jsonl').open()) if '00748bc0' in a['targets']]
d=dict(itemsScanned=len(ids),cardsScanned=len(cards),items=scan(ids,item,0x75fbae,0x762dc4,0x762806),cards=scan(cards,lambda x:word(0x7b8a00+(x-1)*4),0x7b24d0,0x7b8a00,0x7b897c),callers=[[a['function'],a['instruction']] for a in graph]);print(d)
with Path(sys.argv[1]).open('x',encoding='utf8') as f:json.dump(d,f,separators=(',',':'))
