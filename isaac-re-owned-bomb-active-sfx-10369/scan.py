"""Original PE active-dispatch -> first guarded sound submission. Fail closed on unknown reads/calls."""
from pathlib import Path
import sys,json,struct,hashlib,xml.etree.ElementTree as ET
sys.dont_write_bytecode=True
root=Path('F:/xuhuohua');src=root/'isaac-re-analysis';sys.path.insert(0,str(src/'python_deps'))
import pefile,capstone,unicorn as U
from unicorn import x86_const as X
exe=Path('D:/Program Files (x86)/Steam/steamapps/common/The Binding of Isaac Rebirth/isaac-ng.exe')
sha=lambda v:hashlib.sha256(v).hexdigest();peSha=sha(exe.read_bytes());assert peSha=='3bdfc8bae0dc7e334b76009d0ad45dfbb16ee5f00c06ffbc3a0094e34d44616b'
pe=pefile.PE(str(exe),fast_load=True);base=pe.OPTIONAL_HEADER.ImageBase;mem=pe.get_memory_mapped_image()
u=U.Uc(U.UC_ARCH_X86,U.UC_MODE_32);u.mem_map(base,(len(mem)+4095)&~4095);u.mem_write(base,mem)
BP=0x28008000;SP=BP-0x1800;P=0x28100000;APP=0x28200000;u.mem_map(BP-0x8000,0x10000);u.mem_map(P,0xa000)
get=lambda a:int.from_bytes(u.mem_read(a,4),'little');w=lambda a,v:u.mem_write(a,struct.pack('<I',v))
getreg=lambda s:u.reg_read(getattr(X,'UC_X86_REG_'+s));put=lambda s,v:u.reg_write(getattr(X,'UC_X86_REG_'+s),v)
w(0xc7169c,APP);w(BP-0x5d0,P)
md=capstone.Cs(capstone.CS_ARCH_X86,capstone.CS_MODE_32)
def step(u,at,n,d):
 global start,reason,request
 if at==0x9568e0:
  sp=getreg('ESP');assert getreg('ECX')==APP
  request=[get(sp+4),getreg('XMM2')&0xffffffff,get(sp+8),get(sp+12),get(sp+16),0];reason='sound';u.emu_stop();return
 if not 0x5b3c69<=at<=0x5c7330:reason='other-entry';u.emu_stop();return
 ins=next(md.disasm(mem[at-base:at-base+n],at,count=1));trace.append(at)
 if at in [0x5b3ca6,0x5c71f1] or (len(trace)>1 and trace[-2] in [0x5b3c9f,0x5b7c36,0x5b3c84]):start=at
 if ins.mnemonic=='call' and ins.op_str!='0x9568e0':reason='earlier-call';u.emu_stop()
 if ins.mnemonic.startswith('ret') or len(trace)>64:reason='boundary';u.emu_stop()
def read(u,access,a,n,v,d):
 global reason
 allowed=[(0x5c73a0,0x5c7930),(0xbaa454,0xbaa458),(0xc7169c,0xc716a0),(BP-0x5d8,BP-0x5d4),(BP-0x5d0,BP-0x5cc),(P+0x2c,P+0x30),(SP-0x100,SP)]
 if not any(lo<=a and a+n<=hi for lo,hi in allowed):reason='unknown-read';u.emu_stop()
u.hook_add(U.UC_HOOK_CODE,step);u.hook_add(U.UC_HOOK_MEM_READ,read)
def sample(id,v,display):
 global reason,start,trace,request
 start=None;trace=[];request=None;reason='unknown';w(P+0x2c,v);w(BP-0x5d8,display)
 for s,val in [('ESP',SP),('EBP',BP),('EAX',0),('ECX',0),('EDX',0),('EBX',P+0x80),('ESI',id),('EDI',P+0x33c),('EFLAGS',2),('MXCSR',0x1f80),('XMM0',0),('XMM2',0)]:put(s,val)
 try:u.emu_start(0x5b3c69,0,count=65)
 except U.UcError:reason='unmodelled-address'
 return dict(id=id,variant=v,display=display,entry=start,stop=trace[-1],reason=reason,request=request)
xml=src/'resource_work/all_assets_by_pack/repentance/resources-dlc3/items.xml'
ids=sorted(int(x.get('id')) for x in ET.parse(xml).getroot().findall('active'))
def main():
 rows=[sample(i,v,show) for i in ids for v in [0,1,2] for show in [0,1]]
 data=dict(pe=peSha,itemsXML=sha(xml.read_bytes()),scope='Through first direct original SFX call; variant and display explicitly prepared. Not all sounds or the whole active.',rows=rows)
 path=Path(sys.argv[1]);path.open('x',encoding='utf8').write(json.dumps(data,separators=(',',':'))+'\n')
 print('rows',len(rows),'ids',len(ids),'ordinary recognized',[(r['id'],r['request'][0]) for r in rows if r['variant']==0 and r['display']==1 and r['request']])
if __name__=='__main__':main()
