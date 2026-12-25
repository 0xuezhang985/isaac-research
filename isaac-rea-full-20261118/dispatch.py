"""Read-only native UseActiveItem dispatch. No effect handlers executed."""
from pathlib import Path
from collections import Counter
import csv, hashlib, json, struct, sys, xml.etree.ElementTree as ET

ROOT = Path(__file__).resolve().parent
A = Path(r'F:\xuhuohua\isaac-re-analysis')
GAME = Path(r'D:\Program Files (x86)\Steam\steamapps\common\The Binding of Isaac Rebirth')
sys.path.insert(0, str(A / 'python_deps'))
from unicorn import Uc, UC_ARCH_X86, UC_MODE_32, UC_PROT_READ, UC_PROT_EXEC
from unicorn.x86_const import UC_X86_REG_EAX, UC_X86_REG_ESI, UC_X86_REG_EIP

def digest(data): return hashlib.sha256(data).hexdigest()
def run(out):
    out.mkdir(exist_ok=False)
    pe = (GAME / 'isaac-ng.exe').read_bytes()
    sha = digest(pe)
    assert sha == '3bdfc8bae0dc7e334b76009d0ad45dfbb16ee5f00c06ffbc3a0094e34d44616b'
    nt, = struct.unpack_from('<I', pe, 60)
    assert pe[nt:nt+4] == b'PE\0\0' and struct.unpack_from('<H', pe, nt+4)[0] == 0x14c
    base, = struct.unpack_from('<I', pe, nt+52)
    sections = nt + 24 + struct.unpack_from('<H', pe, nt+20)[0]
    ranges = [struct.unpack_from('<IIII', pe, sections+40*i+8) for i in range(struct.unpack_from('<H',pe,nt+6)[0])]
    def get(va,n):
        for virtual,rva,size,offset in ranges:
            k = va - base - rva
            if k >= 0 and k+n <= size: return pe[offset+k:offset+k+n]
        raise ValueError(hex(va))
    xml = A / 'resource_work/all_assets_by_pack/repentance/resources-dlc3/items.xml'
    raw = xml.read_bytes()
    actives = {int(x.attrib['id']) for x in ET.fromstring(raw) if x.tag == 'active'}
    assert {34,45,77}.issubset(actives)
    common = 0x5c71f1
    starts = {0x5b3c77,0x5b3c79,0x5b3c7e,0x5b3c84,0x5b3c8a,0x5b3c8d,0x5b3c92,0x5b3c98,0x5b3c9f,
              0x5b7c1f,0x5b7c24,0x5b7c29,0x5b7c2f,0x5b7c36}
    uc = Uc(UC_ARCH_X86, UC_MODE_32)
    # Map only original .text pages for this single dispatch, never the process or any imported service.
    for va in [0x5b3000,0x5b7000,0x5c7000]:
        uc.mem_map(va,4096,UC_PROT_READ|UC_PROT_EXEC); uc.mem_write(va,get(va,4096))
    def original(i):
        uc.reg_write(UC_X86_REG_ESI,i & 0xffffffff)
        uc.reg_write(UC_X86_REG_EAX,0xfeedbeef)
        pc = 0x5b3c77
        for _ in range(16):
            if pc not in starts: return pc
            # Unicorn fetch can cross a page at an indirect target. Stop before any handler executes.
            uc.emu_start(pc,0,count=1)
            pc=uc.reg_read(UC_X86_REG_EIP)
        raise AssertionError(i)
    def expected(i):
        if i == 282: return 'singleton',None,0x5b78d9
        if 33<=i<=263: group,ix,tab,j='low',0x5c746c,0x5c73a0,i-33
        elif 283<=i<=729: group,ix,tab,j='high',0x5c7760,0x5c7598,i-283
        else: return 'out-of-range',None,common
        slot=get(ix+j,1)[0]
        return group,slot,struct.unpack('<I',get(tab+4*slot,4))[0]
    # Map remaining potential target pages read+exec to permit CPU prefetch; never step their first instruction.
    for va in range(0x5b3000,0x5c8000,4096):
        if va not in [0x5b3000,0x5b7000,0x5c7000]:
            uc.mem_map(va,4096,UC_PROT_READ|UC_PROT_EXEC); uc.mem_write(va,get(va,4096))
    tested=sorted(set(range(0,max(730,max(actives))+1))|actives|{-2147483648,-1,2147483647})
    rows=[]
    for i in tested:
        group,slot,target=expected(i); actual=original(i); assert actual==target,(i,hex(actual),hex(target))
        rows.append(dict(id=i,repentance_xml_active=i in actives,group=group,slot=slot,va=f'0x{target:08x}',common=target==common))
    byid={r['id']:r for r in rows}
    assert [byid[i]['va'] for i in [34,45,282]] == ['0x005b3ed6','0x005b5352','0x005b78d9']
    assert all(byid[i]['common'] for i in [-1,0,32,264,281,730,2147483647])
    with (out/'dispatch.csv').open('x',encoding='utf-8',newline='') as w:
        cw=csv.DictWriter(w,fieldnames=list(rows[0]));cw.writeheader();cw.writerows(rows)
    active=[r for r in rows if r['repentance_xml_active']]
    result=dict(targetSHA256=sha,xml=str(xml),xmlSHA256=digest(raw),tested=len(rows),mismatches=0,
        xmlActives=len(active),nonDefault=sum(not r['common'] for r in active),common=sum(r['common'] for r in active),
        distinctNondefaultEntryTargets=len({r['va'] for r in active if not r['common']}),
        examples={i:byid[i] for i in [34,45,77,282]},limitation='First destination of this switch only; not validity/eligibility, complete UseActiveItem, effects, callbacks, or port coverage. Common target does not imply no effect.')
    (out/'summary.json').write_text(json.dumps(result,indent=2)+'\n',encoding='utf-8')
    print(json.dumps(result,ensure_ascii=False))

if __name__=='__main__': run(Path(sys.argv[1]))
