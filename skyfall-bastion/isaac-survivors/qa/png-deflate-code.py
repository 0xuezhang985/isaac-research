"""Map original deflate routines, omitted switch bodies and read-only tables."""
import hashlib,struct

def span(h,M,out,lo,hi,name):
 raw=h.pe.bytes_at(lo,hi-lo);h.put(lo,raw);h.u.ctl_remove_cache(lo,hi)
 h.pngCode[name]=dict(address=hex(lo),bytes=len(raw),sha256=hashlib.sha256(raw).hexdigest(),pseudocode='explicit original switch-body span')
 cs=M.P.L.Cs(M.P.L.CS_ARCH_X86,M.P.L.CS_MODE_32);lines=[]
 for i in cs.disasm(raw,lo):
  h.pc.add(i.address);lines.append(f'{i.address:08x}: {i.mnemonic} {i.op_str}')
  if i.mnemonic.startswith('j') and i.mnemonic!='jmp':
   h.branches[i.address]=dict(address=hex(i.address),function=name,target=int(i.op_str,16),fallthrough=i.address+i.size,taken=0,notTaken=0)
 (out/(name+'.asm.txt')).write_text('\n'.join(lines)+'\n',encoding='utf8')

def install(h,M,out):
 h.restore([0xa96cc0,0xaaf9d0,0xab2d80,0xa98430,0xab3120,0xabd900,0xad41d0,0xad42e0,0xad3b30,0xadb9c0])
 span(h,M,out,0xabd900,0xabe4b8,'abd900-complete-switch-code')
 span(h,M,out,0xad3b30,0xad41a4,'ad3b30-complete-switch-code')
 h.pngJumpTables=[]
 for address,size in [(0xaafd40,56),(0xabe4b8,40),(0xabe4e0,16),(0xad41a4,40),(0xab3108,20)]:
  raw=h.pe.bytes_at(address,size);h.put(address,raw)
  h.pngJumpTables.append(dict(address=hex(address),bytes=size,sha256=hashlib.sha256(raw).hexdigest()))
 import pefile
 pe=pefile.PE(str(M.A/'native_target/isaac-ng.exe'),fast_load=True)
 lo,hi=0xb5e000,0xb60000
 section=pe.get_section_by_rva(lo-pe.OPTIONAL_HEADER.ImageBase)
 assert section and not (section.Characteristics&0x80000000)
 assert hi<=pe.OPTIONAL_HEADER.ImageBase+section.VirtualAddress+section.Misc_VirtualSize
 raw=h.pe.bytes_at(lo,hi-lo);h.put(lo,raw)
 h.pngDeflateConstants=[dict(address=hex(lo),bytes=len(raw),sha256=hashlib.sha256(raw).hexdigest(),section=section.Name.rstrip(b'\0').decode())]
 # Overlapping fragment additions during investigation can leave a stale block.
 # Flush the translation cache rather than allowing writes from stale zero code.
 h.u.ctl_flush_tb()
