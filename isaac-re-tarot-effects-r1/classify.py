"""Read-only x86 dispatch classifier. Direct in-procedure calls only; unknown indirect edges stay visible."""
from pathlib import Path
import sys,struct,hashlib,json,xml.etree.ElementTree as ET
sys.dont_write_bytecode=True
base=Path(__file__).resolve().parents[1];sys.path.insert(0,str(base/'isaac-re-analysis/python_deps'));import capstone as C,pefile
exe=Path('D:/Program Files (x86)/Steam/steamapps/common/The Binding of Isaac Rebirth/isaac-ng.exe');sha=hashlib.sha256(exe.read_bytes()).hexdigest();assert sha=='3bdfc8bae0dc7e334b76009d0ad45dfbb16ee5f00c06ffbc3a0094e34d44616b'
xml=base/'isaac-re-analysis/resource_work/all_assets_by_pack/repentance/resources-dlc3/pocketitems.xml'
def inventory():
 p=pefile.PE(str(exe),fast_load=True);image=p.get_memory_mapped_image();b=p.OPTIONAL_HEADER.ImageBase
 cs=C.Cs(C.CS_ARCH_X86,C.CS_MODE_32);ids=sorted(int(n.get('id')) for n in ET.parse(xml).getroot() if n.tag=='card' and n.get('type')=='tarot');out=[]
 for id in ids:
  entry=struct.unpack_from('<I',image,0x7b8a00-b+4*(id-1))[0];todo=[entry];seen=set();calls=set();unknown=[]
  while todo:
   pc=todo.pop()
   if pc in seen or pc in (0x7b897c,0x7b8998):continue
   assert 0x7b2230<=pc<0x7b8a00,hex(pc)
   seen.add(pc);op=next(cs.disasm(image[pc-b:pc-b+16],pc,count=1));mn=op.mnemonic
   if mn.startswith('ret'):continue
   if mn=='call' and op.op_str.startswith('0x'):calls.add(int(op.op_str,16))
   if mn.startswith('j'):
    if op.op_str.startswith('0x'):todo.append(int(op.op_str,16))
    else:unknown.append(hex(pc))
    if mn=='jmp':continue
   todo.append(pc+op.size)
  out.append(dict(id=id,entry=hex(entry),instructions=len(seen),effects=sorted(hex(x) for x in calls&{0x930220,0x9302e0}),indirectJumps=sorted(set(unknown)),directCalls=sorted(hex(x) for x in calls)))
 return dict(sha256=sha,xmlHash=hashlib.sha256(xml.read_bytes()).hexdigest(),rows=out,effectCards=[r['id'] for r in out if r['effects']])
if __name__=='__main__':
 d=inventory()
 if len(sys.argv)>1:
  with Path(sys.argv[1]).open('x',encoding='utf8') as f:json.dump(d,f,separators=(',',':'))
 else:print(d['effectCards'],[(r['id'],r['indirectJumps']) for r in d['rows'] if r['indirectJumps']])
