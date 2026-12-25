from pathlib import Path
import sys,json,struct,bisect
A=Path(r'F:\xuhuohua\isaac-re-analysis');R=Path(__file__).resolve().parents[1];O=R/'qa/native-player-inventory-init'
sys.path.insert(0,str(A/'python_deps'))
import pefile,capstone
p=pefile.PE(str(A/'native_target/isaac-ng.exe'));base=p.OPTIONAL_HEADER.ImageBase;cs=capstone.Cs(capstone.CS_ARCH_X86,capstone.CS_MODE_32)
ranges=[]
for line in (A/'native_full/functions.jsonl').open(encoding='utf8'):
 r=json.loads(line)
 for b in r['body']:ranges.append((int(b['start'],16),int(b['end'],16)+1,r['address']))
ranges.sort();starts=[x[0] for x in ranges];out=[]
for sec in p.sections:
 if not sec.Characteristics&0x20000000:continue
 data=sec.get_data()
 for target in [0xc79100,0xc790f0,0xc790e0]:
  needle=struct.pack('<I',target);i=data.find(needle)
  while i>=0:
   va=base+sec.VirtualAddress+i;k=bisect.bisect_right(starts,va)-1;row=dict(target=hex(target),operandAddress=hex(va))
   if k>=0 and va<ranges[k][1]:
    lo,hi,fn=ranges[k];row['function']=fn
    for ins in cs.disasm(p.get_data(lo-base,hi-lo),lo):
     if ins.address<=va<ins.address+ins.size:row['instruction']=f'{ins.address:08x}: {ins.mnemonic} {ins.op_str}';break
   else:row['unclassifiedBytes']=data[max(0,i-8):i+12].hex()
   out.append(row);i=data.find(needle,i+1)
(O/'global-color-xrefs.json').write_text(json.dumps(out,indent=2)+'\n',encoding='utf8')
print('Xrefs',len(out));print(json.dumps([r for r in out if 'function' not in r or not any(s in r.get('instruction','') for s in ['push dword ptr','movups xmm','cmp ','fld dword'])],indent=2))
print('String b606c0',p.get_data(0xb606c0-base,16))
