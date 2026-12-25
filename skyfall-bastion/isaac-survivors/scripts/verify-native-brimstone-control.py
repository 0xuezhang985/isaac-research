"""Original x86 control graph and charging slices with explicit prepared-state boundaries.

No substituted queries: execution starts after target/player resolution. Inventory,
animation calls, laser creation/hits and the outer scheduler are NOT executed here.
"""
from pathlib import Path
import argparse,copy,hashlib,importlib.util,itertools,json,random,struct,sys
ROOT=Path(__file__).resolve().parents[1]
spec=importlib.util.spec_from_file_location('base',Path(__file__).with_name('verify-native-movement.py'));BASE=importlib.util.module_from_spec(spec);spec.loader.exec_module(BASE)
CODE={'flags':(0x9ff3ab,0x9ff3f4),'clamp':(0x9ff4eb,0x9ff51d),'mode':(0x9ff538,0x9ff57d),
      'decision':(0x9ff61b,0x9ff804),'heldRoute':(0x9ffb4c,0x9ffb64),'release':(0x9ffebb,0x9fff11),
      'origin':(0x9f3bd0,0x9f3c07),'sqrt':(0x435a50,0x435a7c),'threshold':(0xa00f30,0xa00f8e),
      'chargeGate':(0x9ffd48,0x9ffd89),'chargeAdd':(0x9ffdcb,0x9ffde2),'ownerStep':(0x9f4130,0x9f4149),'preUpdate':(0x9f34f0,0x9f3538)}
DATA=[(a,4) for a in [0xbaa020,0xbaa454,0xbaa1d4,0xbaa6bc,0xbaa924,0xbaaae0,0xbaa868,0xbaad50]]
def base():return dict(flags34=0,baseDelay=10,charge=0,cooldown=-1,held=True,interpolation=False,target=dict(x=0,y=0),owner=dict(x=100,y=100,step=1),player=dict(field1e68=0),laser=None)
def main():
    ap=argparse.ArgumentParser(description=__doc__);ap.add_argument('--analysis-root',type=Path,default=Path(r'F:\xuhuohua\isaac-re-analysis'));ap.add_argument('--output',type=Path,default=ROOT/'qa/native-brimstone-control-evidence.json');args=ap.parse_args()
    sys.path.insert(0,str(args.analysis_root/'python_deps'));import unicorn as U
    from unicorn import x86_const as X
    from capstone import Cs,CS_ARCH_X86,CS_MODE_32
    pe=BASE.PE(args.analysis_root/'native_target/isaac-ng.exe');uc=U.Uc(U.UC_ARCH_X86,U.UC_MODE_32);pages=set();md=Cs(CS_ARCH_X86,CS_MODE_32);branches={}
    def mapped(a,raw):
        for p in range(a&~4095,(a+len(raw)+4095)&~4095,4096):
            if p not in pages:uc.mem_map(p,4096);pages.add(p)
        uc.mem_write(a,raw)
    snippets=[]
    for name,(a,b) in CODE.items():
        raw=pe.bytes_at(a,b-a);mapped(a,raw);snippets.append(dict(name=name,start=hex(a),endExclusive=hex(b),bytes=len(raw),sha256=hashlib.sha256(raw).hexdigest()))
        for i in md.disasm(raw,a):
            if i.mnemonic.startswith('j') and i.mnemonic!='jmp':branches[i.address]=(name,i.address+i.size,int(i.op_str,16))
    constants=[]
    for a,n in DATA:raw=pe.bytes_at(a,n);mapped(a,raw);constants.append(dict(address=hex(a),bytes=raw.hex()))
    # PE .data virtual tail is zero-filled, not file-backed; startup is outside this harness.
    mapped(0xc7b640,bytes(8))
    for p in pages:uc.mem_protect(p,4096,U.UC_PROT_READ|U.UC_PROT_EXEC)
    W,O,P,L,LP,S,V=0x10000000,0x10010000,0x10020000,0x10030000,0x10040000,0x20000000,0x30000000
    regions=[(a,0x3000) for a in [W,O,P,L,LP]]+[(S,0x10000),(V,0x1000)]
    for a,n in regions:uc.mem_map(a,n)
    def pi(a,v):uc.mem_write(a,struct.pack('<I',v&0xffffffff))
    def pf(a,v):uc.mem_write(a,struct.pack('<f',v))
    def rf(a):return struct.unpack('<f',uc.mem_read(a,4))[0]
    def rb(a):return bool(uc.mem_read(a,1)[0])
    def xmm(n,v):uc.reg_write(getattr(X,f'UC_X86_REG_XMM{n}'),struct.unpack('<I',struct.pack('<f',v))[0])
    pi(V+0x18,0xa00f30);context=uc.context_save();bp=S+0x9000;sp=S+0x7000
    state=dict(instructions=0,edges=set(),counts={},last=None,stops=set(),exit=None)
    def on_code(emu,a,size,_):
        if state['last'] in branches:state['edges'].add((state['last'],a))
        state['last']=a
        if a in state['stops']:state['exit']=a;emu.emu_stop();return
        if not any(lo<=a<hi for lo,hi in CODE.values()):raise RuntimeError(f'Unknown native execution {a:#x}')
        state['instructions']+=1
        for name,(lo,_) in CODE.items():
            if a==lo:state['counts'][name]=state['counts'].get(name,0)+1
    # Mapped pages may contain uninitialized holes: never accept a read just because the page exists.
    readable=regions+DATA+[(0xc7b640,8)]
    def on_read(emu,access,a,n,value,_):
        if not any(lo<=a and a+n<=lo+size for lo,size in readable):
            raise RuntimeError(f'Unspecified native data read {a:#x}+{n}')
    def on_write(emu,access,a,n,value,_):
        if S<=a and a+n<=S+0x10000:return
        if a in [W+0xc,W+0x14] and n==4:return
        raise RuntimeError(f'Unexpected native write {a:#x}+{n}')
    uc.hook_add(U.UC_HOOK_CODE,on_code);uc.hook_add(U.UC_HOOK_MEM_WRITE,on_write);uc.hook_add(U.UC_HOOK_MEM_READ,on_read)
    def execute(start,stops):
        state.update(last=None,stops=set(stops),exit=None);uc.emu_start(start,0xffffffff,count=2000,timeout=100000)
        if state['exit'] is None:raise RuntimeError('Native slice did not finish')
        return state['exit']
    def setup(q):
        uc.context_restore(context)
        for a,n in regions[:-1]:uc.mem_write(a,bytes(n))
        for r,v in [('ESI',W),('ECX',W),('EDI',P if q['player'] else 0),('EBP',bp),('ESP',sp),('MXCSR',0x1f80),('FPCW',0x37f),('EFLAGS',2)]:uc.reg_write(getattr(X,'UC_X86_REG_'+r),v)
        pi(W,V);pi(W+0x34,q['flags34']);pf(W+0x10,q['baseDelay']);pf(W+0x14,q['charge']);pf(W+0xc,q['cooldown'])
        pi(bp+0xc,int(q['held']));pi(bp+0x10,int(q['interpolation']))
        if q['owner']:
            pi(W+4,O);pf(O+0x33c,q['owner']['x']);pf(O+0x340,q['owner']['y']);pf(O+0x39c,q['owner']['step'])
        if q['player']:pi(P+0x1e68,q['player']['field1e68'])
        if q['laser']:
            pi(W+0x48,L);pi(L+0x458,q['laser']['timeout'])
            if q['laser']['parentType'] is not None:pi(L+0x3bc,LP);pi(LP+0x28,q['laser']['parentType'])
    def decision(q):
        setup(q);execute(0x9ff3ab,[0x9ff3f4]);execute(0x9ff4eb,[0x9ff51d]);end=execute(0x9ff538,[0x9ff57d,0xa0088e])
        if end==0xa0088e:return dict(route='controlled-laser',lowDelayMode=None,sustainAllowed=None,sustainReady=None,chargeActive=None,held=None,releaseThreshold=None)
        # Target/player resolution precedes this slice and is supplied explicitly, never queried with a fake answer.
        uc.reg_write(X.UC_X86_REG_EAX,struct.unpack('<I',struct.pack('<f',q['target']['x']))[0]);uc.reg_write(X.UC_X86_REG_ECX,struct.unpack('<I',struct.pack('<f',q['target']['y']))[0])
        end=execute(0x9ff61b,[0x9ffb64,0x9ff804,0x9fff11,0xa00466])
        route={0x9ffb64:'charge',0x9ff804:'secondary-start',0x9fff11:'fire',0xa00466:'below-threshold'}[end]
        release=None
        if end in [0x9fff11,0xa00466]:release=struct.unpack('<f',struct.pack('<I',uc.reg_read(X.UC_X86_REG_XMM1)&0xffffffff))[0]
        return dict(route=route,lowDelayMode=rb(bp-0x4a),sustainAllowed=rb(bp-0x42),sustainReady=rb(bp-0x41),chargeActive=rb(bp-0x49),held=rb(bp-0x74),releaseThreshold=release)
    def advance(q,active):
        setup(q);uc.mem_write(bp-0x49,bytes([active]));end=execute(0x9ffd48,[0x9ffde2,0x9ffe00,0x9ffd89])
        if end==0x9ffde2:return dict(charge=rf(W+0x14),chargePhase='none',candidateAnimationFrame=None)
        if end==0x9ffe00:return dict(charge=rf(W+0x14),chargePhase='ready',candidateAnimationFrame=None)
        frame=rf(bp-0x48)
        # Explicit animation-call boundary: no renderer/animation state is simulated.
        execute(0x9ffdcb,[0x9ffde2]);return dict(charge=rf(W+0x14),chargePhase='charging',candidateAnimationFrame=frame)
    def preupdate(q):
        setup(q);pi(sp,V+0x100);pi(sp+4,int(q['interpolation']));execute(0x9f34f0,[V+0x100])
        if uc.reg_read(X.UC_X86_REG_ESP)!=sp+8:raise RuntimeError('Pre-update ABI mismatch')
        return dict(cooldown=rf(W+0xc))
    cases=[]
    def add(q,label):
        q=copy.deepcopy(q);out=decision(q);cases.append(dict(mode='decision',label=label,input=q,native=out))
        if out['route']=='charge':cases.append(dict(mode='advance',label=label,input=q,chargeActive=out['chargeActive'],native=advance(q,out['chargeActive'])))
    for flags,delay,charge,held,interpolation in itertools.product([0,1,16,32,128,129,160,512,513,640,2048],[.5,1,10],[0,.5,1,9.999,10,25],[False,True],[False,True]):
        q=base();q.update(flags34=flags,baseDelay=delay,charge=charge,held=held,interpolation=interpolation);add(q,'flags/threshold/held/interpolation')
    for flags,timeout,charge,held,parent,field in itertools.product([0,128,160],[None,0,4,5,8],[0,10],[False,True],[None,1,1000],[0,1]):
        q=base();q.update(flags34=flags,charge=charge,held=held,laser=None if timeout is None else dict(timeout=timeout,parentType=parent));q['player']['field1e68']=field;add(q,'held-laser/parent boundary')
    for target,origin,charge,owner in itertools.product([(0,0),(1,0),(100,100),(150,100),(300,300),(1000,-1000)],[(0,0),(100,100)],[0,2.5,10,24.99,25],[False,True]):
        q=base();q.update(flags34=1,charge=charge,target=dict(zip(['x','y'],target)),owner=dict(x=origin[0],y=origin[1],step=.5) if owner else None);add(q,'target-distance native sqrt and clamp')
    rng=random.Random(2026101617)
    for _ in range(128):
        q=base();q.update(flags34=rng.choice([0,1,32,128,512,640]),baseDelay=BASE.f32(rng.uniform(.001,50)),charge=BASE.f32(rng.uniform(0,60)),cooldown=rng.choice([-1,0,1]),target=dict(x=BASE.f32(rng.uniform(-500,500)),y=BASE.f32(rng.uniform(-500,500))))
        q['owner']['step']=BASE.f32(rng.choice([0,.5,.8,1,1.5,2]));add(q,'seeded finite state')
    for active,interp,flags,charge,owner in itertools.product([False,True],[False,True],[0,1,16],[0,9.9,10,25],[None,0,.5,1,2]):
        q=base();q.update(flags34=flags,charge=charge,interpolation=interp,owner=None if owner is None else dict(x=0,y=0,step=owner));cases.append(dict(mode='advance',label='charge gate/owner step',input=q,chargeActive=active,native=advance(q,active)))
    for cooldown,interp,step in itertools.product([-2,-1,-.999,0,.2,1,10],[False,True],[None,0,.5,.8,1,2]):
        q=base();q.update(flags34=4,cooldown=cooldown,interpolation=interp,owner=None if step is None else dict(x=100,y=100,step=step));cases.append(dict(mode='preUpdate',label='native cooldown boundary/owner step',input=q,native=preupdate(q)))
    for flags in [4,5,36,132,133,516,2052]:
        for charge in [0,10,25]:
            q=base();q.update(flags34=flags,charge=charge);add(q,'Brimstone-owned flag combinations')
    for flags,delay,charge in itertools.product([4,5,132],[-10,0,.001],[-2,0,1]):
        q=base();q.update(flags34=flags,baseDelay=delay,charge=charge,player=None);add(q,'nonpositive delay/charge and absent resolved player')
    for flags,parent,field,target in itertools.product([4,132],[None,1,1000],[None,0,1],[(0,0),(10,10)]):
        q=base();q.update(flags34=flags,player=None if field is None else dict(field1e68=field),target=dict(x=target[0],y=target[1]),laser=dict(timeout=5,parentType=parent));add(q,'absent resolved player and retained laser')
    result=dict(schemaVersion=1,memoryReadGuard='explicit snapshot regions and exact initialized constant ranges only; mapped-page holes rejected',peSha256=pe.sha,generatorSha256=hashlib.sha256(Path(__file__).read_bytes()).hexdigest(),snippets=snippets,constants=constants,codeBytes=sum(s['bytes'] for s in snippets),cases=cases,totalCases=len(cases),executedInstructions=state['instructions'],helperCounts=state['counts'],conditionalBranches=[dict(address=hex(a),function=n,taken=(a,t) in state['edges'],fallthrough=(a,f) in state['edges']) for a,(n,f,t) in branches.items()],scope='Prepared target/player control graph and charging arithmetic; no complete Weapon.Update, inventory resolution, animation, laser creation/hit or scheduler.',boundaries=['Resolved target and player pointers are explicit snapshots after real upstream queries; no query callback replacement.','Decision stops before charge/start/fire action body.','Charging returns only chargePhase and a candidate frame, NOT animation requests; the sustainAllowed branch can skip the actual charging request.','Control phases are original code slices, not a complete contiguous weapon update.'])
    result['boundaries'].append('Vector zero at 0xc7b640 is explicit initialized zero-filled PE virtual data; static startup is not executed.')
    args.output.write_text(json.dumps(result,separators=(',',':'))+'\n',encoding='utf-8');print(json.dumps({k:result[k] for k in ['totalCases','codeBytes','executedInstructions','helperCounts']}))
if __name__=='__main__':main()
