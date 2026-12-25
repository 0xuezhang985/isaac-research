"""Read-only PE identities and focused native graphics instruction references."""
from pathlib import Path
import sys
sys.path.insert(0,'F:/xuhuohua/isaac-re-analysis/python_deps')
import capstone,hashlib,json,struct
R=Path(__file__).resolve().parents[1];A=Path('F:/xuhuohua/isaac-re-analysis');O=R/'qa/native-graphics-init';data=(A/'native_target/isaac-ng.exe').read_bytes()
u16=lambda o:struct.unpack_from('<H',data,o)[0];u32=lambda o:struct.unpack_from('<I',data,o)[0]
pe=u32(0x3c);opt=pe+24;base=u32(opt+28);table=opt+u16(pe+20);sections=[]
for i in range(u16(pe+6)):
 p=table+i*40;sections.append((u32(p+12),u32(p+16),u32(p+20)))
def read(a,n):
 r=a-base
 for lo,size,offset in sections:
  if lo<=r and r+n<=lo+size:return data[offset+r-lo:offset+r-lo+n]
 raise ValueError((hex(a),n))
entries={0xa18aa0,0xa0f550,0xa0f4c0,0xa648b0,0xa663c0,0x40b220,0x9aa040,0xa64a50};spans=[];startup=[];png=[]
cs=capstone.Cs(capstone.CS_ARCH_X86,capstone.CS_MODE_32);cs.detail=True
for line in (A/'native_full/functions.jsonl').open(encoding='utf8'):
 f=json.loads(line);entry=int(f['address'],16)
 if entry not in entries:continue
 for body in f['body']:
  lo=int(body['start'],16);raw=read(lo,int(body['end'],16)+1-lo)
  spans.append(dict(function=f['address'],address=hex(lo),bytes=len(raw),sha256=hashlib.sha256(raw).hexdigest(),executedScope='static context only' if entry in [0x9aa040,0xa64a50] else 'see bounded replay'))
  instructions=list(cs.disasm(raw,lo))
  if entry==0x9aa040:
   for i in instructions:
    if i.mnemonic=='or' and i.op_str=='dword ptr [0xc798e4], 4':startup.append(dict(address=hex(i.address),end=hex(i.address+i.size),bytes=i.bytes.hex(),mnemonic=i.mnemonic,operands=i.op_str))
  if entry==0xa64a50:
   for idx,i in enumerate(instructions):
    if i.mnemonic=='call' and i.op_str=='0xa663c0':png=[dict(address=hex(x.address),mnemonic=x.mnemonic,operands=x.op_str) for x in instructions[max(0,idx-14):idx+3]]
assert len(startup)==1 and png
result=dict(peSha256=hashlib.sha256(data).hexdigest(),spans=spans,startupBit4=startup[0],pngCaller=png,
 tables=[dict(address=hex(a),bytes=65536,sha256=hashlib.sha256(read(a,65536)).hexdigest()) for a in [0xc23640,0xc13640]],naturalStartupExecuted=False)
(O/'static.json').write_text(json.dumps(result,indent=2)+'\n',encoding='utf8');print(json.dumps(dict(codeSpans=len(spans),startupBit4=startup[0],pngCall=next(x for x in png if x['operands']=='0xa663c0'))))
