"""Prepared ordinary damage slices, NOT full TakeDamage or black-heart effect execution."""
from pathlib import Path
import runpy,struct,json,hashlib
ROOT=Path(__file__).resolve().parents[1]
env=runpy.run_path(str(ROOT/'scripts/verify-native-health.py'))
uc,pe,U,X=env['uc'],env['pe'],env['U'],env['X']
PLAYER,STACK,GLOBAL=env['PLAYER'],env['STACK'],env['GLOBAL']
load,wi,i32=env['load'],env['wi'],env['i32']
code={'quantize':(0x773c2f,0x773c52),'wafer':(0x773da9,0x773dfc),
      'soulDamage':(0x7770d6,0x7771db),'min':(0x41cb60,0x41cb6a),'max':(0x41cb80,0x41cb8a),
      'isBlack':(0x759220,0x75925f),'removeBlack':(0x7591e0,0x759219)}
snippets=[]
for name,(a,b) in code.items():
    raw=pe.bytes_at(a,b-a);load(a,raw)
    env['instructions'].update(i.address for i in env['Cs'](env['CS_ARCH_X86'],env['CS_MODE_32']).disasm(raw,a))
    snippets.append({'name':name,'start':hex(a),'endExclusive':hex(b),'sha256':hashlib.sha256(raw).hexdigest()})
for a in [0xbaa2d0,0xbaa454]:load(a,pe.bytes_at(a,4))
assert struct.unpack('<f',pe.bytes_at(0xbaa2d0,4))[0]==.5
assert struct.unpack('<f',pe.bytes_at(0xbaa454,4))[0]==1
for a,name,n in [(0x5b39d0,'blackHeartUseRequest',20),(0x6b6470,'blackHeartSound',16)]:
    load(a,b'\xc3');env['ADAPTERS'][a]=(name,n,None)
requests=[]
def observe(_,a,size,__):
    if a==0x5b39d0:
        # Main whitelist hook has already returned from the adapter, so use the
        # prepared per-call stack address after its stdcall cleanup.
        sp=uc.reg_read(X.UC_X86_REG_ESP)-24
        args=[env['u32'](sp+4+i*4) for i in range(5)]
        assert args[1:]==[35,9,0xffffffff,0],args
        requests.append({'item':35,'flags':9,'slot':-1,'varData':0})
uc.hook_add(U.UC_HOOK_CODE,observe)
bp=STACK+0x4000
def reset():
    uc.mem_write(PLAYER,bytes(0x4000));uc.mem_write(GLOBAL,bytes(0x28000));uc.mem_write(STACK,bytes(0x6000));requests.clear()
    for reg in [X.UC_X86_REG_EAX,X.UC_X86_REG_EBX,X.UC_X86_REG_EDX,X.UC_X86_REG_ESI,X.UC_X86_REG_EDI,X.UC_X86_REG_ECX]:uc.reg_write(reg,0)
    uc.reg_write(X.UC_X86_REG_EBP,bp);uc.reg_write(X.UC_X86_REG_ESP,STACK+0x2000);uc.reg_write(X.UC_X86_REG_EFLAGS,2)
def run(start,end):
    uc.emu_start(start,end,count=20000)
    assert uc.reg_read(X.UC_X86_REG_EIP)==end
quantized=[]
for amount in [0,.1,.49999994,.5,.50000006,.999,1,1.4999999,1.5,2,2.49,2.5,3.5,15.5,255.5]+[n/16 for n in range(513)]:
    for wafer in [False,True]:
        reset();uc.mem_write(bp+8,struct.pack('<f',amount));run(*code['quantize'])
        if wafer:
            uc.mem_write(bp-0xfc,struct.pack('<f',.5));run(*code['wafer'])
        quantized.append({'input':{'amount':amount,'wafer':wafer},'native':i32(bp-0x100)})
hits=[]
for soul in range(1,19):
    for mask in sorted({0,(1<<((soul+1)//2))-1,0x555&((1<<((soul+1)//2))-1)}):
        for amount in [0,1,2,3,8,24]:
            reset();wi(PLAYER+0x1340,6);wi(PLAYER+0x1344,3);wi(PLAYER+0x134c,soul);wi(PLAYER+0x1350,mask)
            wi(bp-0x100,amount);wi(bp-0x114,soul)
            uc.reg_write(X.UC_X86_REG_EDI,PLAYER);uc.reg_write(X.UC_X86_REG_ESI,PLAYER+0x134c)
            run(code['soulDamage'][0],0x77779b)
            hits.append({'input':{'maxRed':6,'red':3,'soul':soul,'blackMask':mask,'amount':amount},'native':{'maxRed':6,'red':i32(PLAYER+0x1344),'soul':i32(PLAYER+0x134c),'blackMask':i32(PLAYER+0x1350),'bursts':len(requests)}})
out={'targetSHA256':pe.sha,'scope':'Prepared quantization, ordinary .5 Wafer branch, already-selected soul pool. No full acceptance/modifiers/pool-selection/death/side-effect pipeline. UseActiveItem and sound are observed requests only, no effects executed. Eternal/bone/golden/rotten absent.','snippets':snippets,'quantized':quantized,'hits':hits}
(ROOT/'qa/native-health-damage-evidence.json').write_text(json.dumps(out,indent=2),encoding='utf8')
print(json.dumps({'quantizeCases':len(quantized),'soulHitCases':len(hits)}))
