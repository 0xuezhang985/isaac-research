"""Prepared Dark Esau AI execution, not original gameplay or complete Boss parity.

Execute original 0x5542e0, vector/loop/AddVelocity helpers. World queries,
Sprite.Play, target assignment and sound are explicit fixtures/intercepts.
Only 866:0, no bound player, no parent/child/pit, callback mode 0.
"""
from pathlib import Path
import argparse, hashlib, json, runpy, struct, sys

ROOT = Path(__file__).resolve().parents[1]
RANGES = {'darkEsauAI': (0x5542e0, 0x55626f), 'spriteLoop': (0x4073b0, 0x4073be),
          'normalize': (0xa10030, 0xa100a5), 'resize': (0xa10100, 0xa1015e),
          'sqrt': (0x435a50, 0x435a7c), 'addVelocity': (0x4314b0, 0x43151f),
          'vectorEqual': (0xa10600, 0xa10630), 'vectorDifferent': (0xa10630, 0xa10660)}


def fixtures():
    base = dict(state=3, animation='Idle', playing=True, position=[100., 100.],
                velocity=[0., 0.], target=[180., 100.], charge=[0., 0.],
                counter=0, cooldown=0, delta=1, q=1., friction=1.,
                targetRef=False, gridCollision=False, roomFrames=100, outside=False, dead=False)
    rows = []
    def add(label, **changes): rows.append(dict(label=label, input={**base, **changes}))
    add('init', state=0, animation=None)
    for x, y in [(0,0),(10,0),(39,0),(40,0),(80,0),(119.9,0),(120,0),(121,0),(400,200),(-80,0),(0,80),(0,-80),(80,19.9),(80,20),(80,21),(40,40)]:
        for cooldown in [0,1,30]: add('idle distance/axis/cooldown boundary', target=[100.+x,100.+y], cooldown=cooldown)
    for animation, playing in [(None,False),('DashEnd',False),('DashEnd',True),('Idle',False)]:
        add('idle animation gate', animation=animation, playing=playing, velocity=[3.,-2.])
    for counter in [-8,-1,0,13,14,15,24,30]:
        for playing in [True,False]:
            for target_ref in [True,False]:
                add('charge counter/animation gate', state=8, animation='Charge', playing=playing,
                    counter=counter, targetRef=target_ref, velocity=[.5,-.25])
    for target in [[20.,100.],[100.,20.],[100.,180.],[130.,130.],[100.,100.]]:
        add('charge direction', state=8, animation='Charge', playing=False, counter=24, target=target, targetRef=True)
    for state in [8,9]:
        for counter in [0,11,12,13,59,60]:
            for collision in [False,True]:
                for outside in [False,True]:
                    add('dash stop gates', state=state, animation='DashHori', counter=counter,
                        charge=[1.,0.], velocity=[8.,2.], gridCollision=collision, outside=outside)
    for animation in ['Charge','DashUp']:
        for room_frames in [-1,0,2,3]:
            add('entry interruption', state=8, animation=animation, charge=[0.,-1.], roomFrames=room_frames, velocity=[3.,-4.])
    for q in [.25,.5,1.,1.5]:
        for delta in [0,1,2]:
            for friction in [0.,.4,1.]:
                for state,animation in [(3,'Idle'),(8,'Charge'),(8,'DashHori')]:
                    add('prepared local time and friction',state=state,animation=animation,q=q,delta=delta,
                        friction=friction,velocity=[2.,-1.],targetRef=True,charge=[1.,0.])
    add('dead velocity reset',state=8,animation='DashHori',charge=[1.,0.],dead=True)
    return rows


def capture(analysis):
    sys.path.insert(0, str(analysis/'python_deps'))
    import unicorn as U
    from unicorn import x86_const as X
    from capstone import Cs, CS_ARCH_X86, CS_MODE_32
    pe = runpy.run_path(str(ROOT/'scripts/verify-native-fire-rate.py'))['PE'](analysis/'native_target/isaac-ng.exe')
    uc = U.Uc(U.UC_ARCH_X86,U.UC_MODE_32)
    image_end=max(pe.base+s+n for s,n,_ in pe.sections)
    uc.mem_map(pe.base,((image_end-pe.base+4095)//4096)*4096)
    for s,n,o in pe.sections:
        if n: uc.mem_write(pe.base+s,pe.data[o:o+n])
    NPC,TARGET,ANIM,GAME,STACK,STOP=0x10000000,0x10010000,0x10020000,0x10100000,0x20000000,0x30000000
    for a,n in [(0,4096),(NPC,0x2000),(TARGET,0x3000),(ANIM,0x1000),(GAME,0x30000),(STACK,0x10000),(STOP,4096)]:uc.mem_map(a,n)
    def put(a,v):uc.mem_write(a,struct.pack('<I',v&0xffffffff))
    def get(a):return struct.unpack('<I',uc.mem_read(a,4))[0]
    def signed(a):return struct.unpack('<i',uc.mem_read(a,4))[0]
    def fp(a,v):uc.mem_write(a,struct.pack('<f',v))
    def rf(a):return struct.unpack('<f',uc.mem_read(a,4))[0]
    def vec(a,v):uc.mem_write(a,struct.pack('<ff',*v))
    def rv(a):return list(struct.unpack('<ff',uc.mem_read(a,8)))
    def cstr(a):return bytes(uc.mem_read(a,64)).split(b'\0')[0].decode('ascii')
    put(0xc71678,GAME)
    decoder=Cs(CS_ARCH_X86,CS_MODE_32);allowed=set();snippets=[]
    for name,(a,b) in RANGES.items():
        raw=pe.bytes_at(a,b-a);allowed.update(i.address for i in decoder.disasm(raw,a))
        snippets.append(dict(name=name,start=hex(a),endExclusive=hex(b),sha256=hashlib.sha256(raw).hexdigest()))
    state={'instructions':0,'calls':{}}
    def ret(args=0,value=0):
        sp=uc.reg_read(X.UC_X86_REG_ESP);dest=get(sp)
        uc.reg_write(X.UC_X86_REG_EAX,value);uc.reg_write(X.UC_X86_REG_ESP,sp+4+args);uc.reg_write(X.UC_X86_REG_EIP,dest)
    def set_animation(name,playing=True):
        state['animation']=name;put(NPC+0x7c,ANIM if name else 0)
        uc.mem_write(ANIM+0x34,bytes([int(name in ['Idle','DashHori','DashUp','DashDown','Chained'])]))
        uc.mem_write(NPC+0x8c,bytes([int(playing)]))
    def hook(_,a,size,__):
        if a==STOP:state['returned']=True;uc.emu_stop();return
        if a in allowed:state['instructions']+=1;return
        sp=uc.reg_read(X.UC_X86_REG_ESP);ecx=uc.reg_read(X.UC_X86_REG_ECX)
        state['calls'][hex(a)]=state['calls'].get(hex(a),0)+1
        q=state['input']
        if a==0x813360:ret(8,0) # room-shape query false; no bound player/Birthright anyway
        elif a==0x417430: # HasEntityFlags(4,0), no APPEAR flag
            assert get(sp+4)==4 and get(sp+8)==0;ret(8,0)
        elif a==0x40a380:
            assert ecx==NPC+0x48 and get(sp+8)==0
            name=cstr(get(sp+4));state['events'].append(dict(kind='animation',name=name));set_animation(name);ret(8)
        elif a==0x41b4f0:ret() # registration, cdecl caller cleanup
        elif a==0x6be840:ret(0,TARGET)
        elif a==0x6bec40:
            assert get(sp+8)==0;out=get(sp+4);vec(out,q['target']);ret(8,out)
        elif a==0xaf08b1: # dynamic_cast(null bound player), cdecl
            assert get(sp+4)==0;ret()
        elif a==0x6a9320:put(NPC+0x3c4,get(sp+4));ret(4)
        elif a==0x6d6ba0:state['events'].append(dict(kind='sound',id=get(sp+4)));ret(20)
        elif a==0x813ce0:ret(0,q['roomFrames']&0xffffffff)
        elif a==0x6ac760:ret(0,0) # particle spawn cadence forced off; NOT particle parity
        elif a==0x436090:
            out=get(sp+4);v=rv(NPC+0x33c)
            if q['outside']:v=[v[i]-q['charge'][i]*10 for i in range(2)]
            vec(out,v);ret(12,out)
        elif a==0xaef12b:ret() # compiler security cookie check, not game behavior
        else:raise RuntimeError(f'Unmodelled external call {a:#x} from {get(sp):#x}')
    def writes(_,access,a,n,value,__):
        if (STACK<=a and a+n<=STACK+0x10000) or (NPC<=a and a+n<=NPC+0x2000) or a==0:return
        raise RuntimeError(f'Unexpected write {a:#x}+{n}')
    uc.hook_add(U.UC_HOOK_CODE,hook);uc.hook_add(U.UC_HOOK_MEM_WRITE,writes)
    cases=[]
    for row in fixtures():
        q=row['input'];uc.mem_write(NPC,bytes(0x2000));uc.mem_write(STACK,bytes(0x10000));put(0,0)
        put(NPC+0x28,866);put(NPC+0xb64,q['state']);put(NPC+0x410,q['counter']);put(NPC+0xbc0,q['cooldown'])
        vec(NPC+0x33c,q['position']);vec(NPC+0x360,q['velocity']);vec(NPC+0x334,q['charge']);vec(TARGET+0x33c,q['target'])
        fp(NPC+0x39c,q['q']);fp(NPC+0x36c,q['friction']);fp(NPC+0x3a0,10);fp(NPC+0x3a4,10+q['delta'])
        put(NPC+0x3c4,TARGET if q['targetRef'] else 0)
        uc.mem_write(NPC+0x190,bytes([int(q['gridCollision'])]));uc.mem_write(NPC+0x173,bytes([int(q['dead'])]))
        set_animation(q['animation'],q['playing']);sp=STACK+0x8000;put(sp,STOP)
        for n in ['EAX','EBX','EDX','ESI','EDI','EBP']:uc.reg_write(getattr(X,'UC_X86_REG_'+n),0)
        for n,v in [('ECX',NPC),('ESP',sp),('EFLAGS',2),('MXCSR',0x1f80),('FPCW',0x37f)]:uc.reg_write(getattr(X,'UC_X86_REG_'+n),v)
        state.update(input=q,events=[],returned=False)
        try:uc.emu_start(0x5542e0,STOP+1,count=10000,timeout=100000)
        except Exception as ex:raise RuntimeError(f'{row["label"]} {q}: {ex}') from ex
        if not state['returned'] or uc.reg_read(X.UC_X86_REG_ESP)!=sp+4:raise RuntimeError('Unbalanced native return')
        output=dict(state=signed(NPC+0xb64),velocity=rv(NPC+0x360),charge=rv(NPC+0x334),counter=signed(NPC+0x410),
                    cooldown=signed(NPC+0xbc0),friction=rf(NPC+0x36c),animation=state['animation'],
                    flip=bool(uc.mem_read(NPC+0x148,1)[0]),targetRef=bool(get(NPC+0x3c4)),events=state['events'])
        cases.append({**row,'output':output})
    return dict(schemaVersion=1,peSha256=pe.sha,snippets=snippets,caseCount=len(cases),cases=cases,
                instructions=state['instructions'],externalCalls=state['calls'],
                scope='866:0 callback mode 0, states 0/3/8/9, no owner/parent/child/pit. Raw AI + raw vector/loop/AddVelocity helpers.',
                limits=['Target selection, room queries, animation playback/advance, sounds and reference assignment are intercepted fixtures.',
                        'Particle cadence is forced off. Effects/audio are not proven.',
                        'Original scheduler, Sprite.Update, collision solver, Entity integration and complete character-bound lifecycle are not executed.',
                        'State 9 stop gates are covered but chain/split/appearance/death/collision callback sources are not fully ported.'])


if __name__=='__main__':
    ap=argparse.ArgumentParser(description=__doc__);ap.add_argument('--analysis-root',type=Path,default=Path(r'F:\xuhuohua\isaac-re-analysis'));ap.add_argument('--output',type=Path,required=True);args=ap.parse_args()
    if args.output.exists():raise FileExistsError('Refusing to overwrite previous evidence')
    result=capture(args.analysis_root);result['generatorSha256']=hashlib.sha256(Path(__file__).read_bytes()).hexdigest()
    args.output.write_text(json.dumps(result,separators=(',',':'))+'\n',encoding='utf-8')
    print(json.dumps({k:result[k] for k in ['caseCount','instructions','externalCalls']}))
