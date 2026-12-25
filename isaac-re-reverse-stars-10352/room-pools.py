"""Ordinary original room->pool initialization and subsequent Null70 payouts. No game assets."""
from rewards import Run,HERE,GAME,m,struct,hashlib,Path,sys,json
from unicorn import Uc,UC_ARCH_X86,UC_MODE_32
from unicorn.x86_const import UC_X86_REG_ESI,UC_X86_REG_EIP
def capture(out):
    assert out.parent.resolve()==HERE and not out.exists()
    r=Run();u=Uc(UC_ARCH_X86,UC_MODE_32);start,end,literal=0x6f12ae,0x6f1424,0xbaccb0
    for base in [start&~4095,literal&~4095,0x2000000]:u.mem_map(base,4096)
    u.mem_write(start,bytes(r.uc.mem_read(start,end-start)));u.mem_write(literal,bytes(r.uc.mem_read(literal,16)))
    owner=0x2000000;u.mem_write(owner,b'\x55'*4096);u.reg_write(UC_X86_REG_ESI,owner);u.emu_start(start,end,count=150);assert u.reg_read(UC_X86_REG_EIP)==end
    b=bytes(u.mem_read(owner+0x69c,31*4));table=struct.unpack('<31i',b);rows=[]
    for kind in range(1,31):
        r.setup(0x12345678,kind);r.uc.mem_write(GAME+0x1a740+0x69c,b);r.call(0x930390,[70,0,1]);r.events=[]
        for t in range(15):r.call(0x930820,[])
        draws=[e for e in r.events if e[0]=='draw'];assert len(draws)==2
        rows.append(dict(room=kind,tableEntry=table[kind],drawPool=[e[1] for e in draws]))
    with out.open('x',encoding='utf8') as f:json.dump(dict(pe=m['PE_SHA'],initializer=[hex(start),hex(end)],normalTable=table,rows=rows,scope='Prepared ordinary non-Greed room recipe; room descriptors and downstream draw and geometry endpoints bounded as in rewards.py.'),f,indent=2);f.write('\n')
    print([(r['room'],r['tableEntry'],r['drawPool']) for r in rows])
if __name__=='__main__':capture(Path(sys.argv[1]).resolve())
