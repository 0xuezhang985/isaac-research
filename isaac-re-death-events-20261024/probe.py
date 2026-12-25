"""Prepared NPC death branches + original warm Sprite execution, NOT full NPC.Update.

Read-only PE/ANM2. World effects/finalization are declared call boundaries; no
replacement graphics, no game process, no OS APIs, no old evidence writes.
"""
from pathlib import Path
import argparse, hashlib, json, math, runpy, struct, sys, xml.etree.ElementTree as ET

R = Path(r'F:\xuhuohua\skyfall-bastion\isaac-survivors')
A = Path(r'F:\xuhuohua\isaac-re-analysis')
B = Path(__file__).resolve().parent
PE_HASH = '3bdfc8bae0dc7e334b76009d0ad45dfbb16ee5f00c06ffbc3a0094e34d44616b'
sys.path.insert(0, str(A / 'python_deps'))
import unicorn as U
from unicorn import x86_const as X
from capstone import Cs, CS_ARCH_X86, CS_MODE_32

NPC, DATA, HEAP, STACK, STOP = 0x10000000, 0x10010000, 0x10100000, 0x20000000, 0x30000000
SPRITE = NPC + 0x48
FLOOR, NEXT, COLOR, EFFECT_UPDATE, REMOVE = [STOP + i for i in (0x100, 0x110, 0x120, 0x130, 0x140)]
SCRATCH = STOP + 0x200
FUNCTIONS = [0x408830, 0x408b90, 0x408c10, 0x408c90, 0x408d00, 0x408e00,
             0x409030, 0x409100, 0x40a1b0, 0x40a380, 0x40a550, 0x40a5d0,
             0x40a780, 0x40bcd0, 0x40b1d0, 0x40ace0, 0x40add0, 0x40b030,
             0x417430, 0x417220, 0x4563c0, 0x6b8470, 0xaf0917]
WINDOWS = [(0x6c58e9, 0x6c68c7), (0x6c8453, 0x6c85e7)]


def asset(name):
    d = json.loads((R / 'assets/data.json').read_text(encoding='utf-8'))['actors'][name]
    p = A / 'resource_work/all_assets_by_pack' / d['source']
    raw = p.read_bytes()
    assert hashlib.sha256(raw).hexdigest() == d['sha256']
    root = ET.fromstring(raw)
    nulls = {int(n.attrib['Id']): n.attrib['Name'] for n in root.findall('Content/Nulls/Null')}
    events = {int(n.attrib['Id']): n.attrib['Name'] for n in root.findall('Content/Events/Event')}
    animations = {}
    for an in root.findall('Animations/Animation'):
        def tracks(tag, key):
            rows = []
            for tr in an.findall(tag):
                ends, total, points = [], 0, []
                for f in tr.findall('Frame'):
                    total += int(f.attrib['Delay']); ends.append(total)
                    points.append([float(f.attrib.get('XPosition', 0)), float(f.attrib.get('YPosition', 0))])
                rows.append(dict(id=int(tr.attrib[key]), ends=ends, points=points))
            return rows
        animations[an.attrib['Name']] = dict(length=int(an.attrib['FrameNum']), loop=an.attrib['Loop']=='true',
            events=[dict(EventId=int(t.attrib['EventId']), AtFrame=int(t.attrib['AtFrame'])) for t in an.findall('Triggers/Trigger')],
            layers=tracks('LayerAnimations/LayerAnimation', 'LayerId'), nulls=tracks('NullAnimations/NullAnimation', 'NullId'))
    return dict(actor=name, source=d['source'], sha256=d['sha256'], entity=d.get('entity', {}),
                nullNames=nulls, eventNames=events, animations=animations)


class Harness:
    def __init__(self):
        self.pe = runpy.run_path(str(R / 'scripts/verify-native-fire-rate.py'))['PE'](A / 'native_target/isaac-ng.exe')
        assert hashlib.sha256(self.pe.data).hexdigest() == PE_HASH
        self.u = U.Uc(U.UC_ARCH_X86, U.UC_MODE_32)
        end=max(self.pe.base+s+n for s,n,o in self.pe.sections)
        self.u.mem_map(self.pe.base, ((end-self.pe.base+4095)//4096)*4096)
        for s,n,o in self.pe.sections:
            if n:self.u.mem_write(self.pe.base+s, self.pe.data[o:o+n])
        for a,n in [(0,4096),(NPC,0x400000),(STACK,0x10000),(STOP,4096)]:self.u.mem_map(a,n)
        self.u.mem_write(FLOOR,b'\xdd\x05'+struct.pack('<I',SCRATCH)+b'\xc3')
        self.u.mem_write(NEXT,b'\xd9\x05'+struct.pack('<I',SCRATCH)+b'\xc3')
        self.pi(0xb18840,FLOOR);self.pi(0xb18838,NEXT)
        cs=Cs(CS_ARCH_X86,CS_MODE_32);ranges=list(WINDOWS);self.sources=[];self.allowed=set();self.branches={}
        for line in (A / 'native_full/functions.jsonl').open(encoding='utf-8'):
            row=json.loads(line)
            if int(row['address'],16) in FUNCTIONS:
                for body in row['body']:ranges.append((int(body['start'],16),int(body['end'],16)+1))
        for lo,hi in ranges:
            raw=self.pe.bytes_at(lo,hi-lo)
            self.sources.append(dict(start=hex(lo),endExclusive=hex(hi),bytes=len(raw),sha256=hashlib.sha256(raw).hexdigest()))
            for i in cs.disasm(raw,lo):
                self.allowed.add(i.address)
                if i.mnemonic.startswith('j') and i.mnemonic!='jmp':
                    self.branches[i.address]=dict(target=int(i.op_str,16),taken=0,notTaken=0)
        self.instructions=0;self.endpoints={};self.visited=set();self.previous=None
        self.u.hook_add(U.UC_HOOK_CODE,self.hook)

    def pi(self,a,v):self.u.mem_write(a,struct.pack('<I',v&0xffffffff))
    def ri(self,a):return struct.unpack('<I',self.u.mem_read(a,4))[0]
    def pf(self,a,v):self.u.mem_write(a,struct.pack('<f',v))
    def rf(self,a):return struct.unpack('<f',self.u.mem_read(a,4))[0]
    def pb(self,a,v):self.u.mem_write(a,bytes([int(v)]))
    def rb(self,a):return self.u.mem_read(a,1)[0]
    def string(self,a):return bytes(self.u.mem_read(a,160)).split(b'\0',1)[0].decode('ascii')
    def alloc(self,n):
        a=self.heap;self.heap+=(max(n,16)+15)&~15
        assert self.heap<NPC+0x400000
        self.u.mem_write(a,bytes(max(n,16)));return a
    def sso(self,a,name):
        encoded=name.encode('ascii')+b'\0'
        if len(encoded)<=16:self.u.mem_write(a,encoded);self.pi(a+0x14,15)
        else:p=self.alloc(len(encoded));self.u.mem_write(p,encoded);self.pi(a,p);self.pi(a+0x14,len(encoded))
        self.pi(a+0x10,len(encoded)-1)
    def ret(self,args=0,value=0):
        sp=self.u.reg_read(X.UC_X86_REG_ESP);target=self.ri(sp)
        self.u.reg_write(X.UC_X86_REG_EAX,value);self.u.reg_write(X.UC_X86_REG_ESP,sp+4+args);self.u.reg_write(X.UC_X86_REG_EIP,target)
    def event(self,name,**kw):self.events.append(dict(kind=name,**kw))
    def hook(self,u,a,size,_):
        if self.previous in self.branches:
            b=self.branches[self.previous];b['taken' if a==b['target'] else 'notTaken']+=1
        self.previous=a
        if a in self.stops:self.stopped=hex(a);u.emu_stop();return
        if a in self.allowed:self.instructions+=1;self.visited.add(a);return
        if a in [FLOOR+6,NEXT+6]:return
        self.previous=None;sp=u.reg_read(X.UC_X86_REG_ESP);ecx=u.reg_read(X.UC_X86_REG_ECX)
        self.endpoints[hex(a)]=self.endpoints.get(hex(a),0)+1
        if a==FLOOR:
            x=struct.unpack('<d',u.mem_read(sp+4,8))[0];u.mem_write(SCRATCH,struct.pack('<d',math.floor(x)))
        elif a==NEXT:
            assert self.rf(sp+4)>0 and self.rf(sp+8)==0;self.pi(SCRATCH,self.ri(sp+4)-1)
        elif a==0xa648b0:
            old=u.reg_read(X.UC_X86_REG_EDX);n=self.ri(sp+4)
            if old:assert n==0;self.ret()
            else:self.ret(value=self.alloc(n))
        elif a==0xaf05e5:
            dst,v,n=[self.ri(sp+i) for i in (4,8,12)];assert n<0x20000;u.mem_write(dst,bytes([v&255])*n);self.ret(value=dst)
        elif a in [0x6d7520,0x6b45c0,0x6d5400,0x6d4e00,0x6bbdc0,0x6d5350]:
            names={0x6d7520:'blood-guide-emitter',0x6b45c0:'death-effects',0x6d5400:'finalize',0x6d4e00:'initial-death-effects',0x6bbdc0:'death-side-effects',0x6d5350:'collectible-death-effect'}
            kw={}
            if a==0x6d7520:kw['point']=[self.rf(self.ri(sp+4)+i) for i in (0,4)]
            self.event(names[a],**kw)
            if a==0x6d5400:
                self.stopped=hex(a);u.emu_stop() # Do not invent finalizer side effects or return.
            else:self.ret(4 if a==0x6d7520 else 0)
        elif a==0x6eef60:
            self.seedCalls+=1;self.event('prepared-rng-endpoint',value=0x12345678);self.ret(value=0x12345678)
        elif a==0x428b20:
            args=[self.ri(sp+4+i*4) for i in range(7)];p=self.alloc(0x1000)
            self.pi(p,self.effectVtable);self.event('spawn-request',type=args[0],variant=args[1],position=[self.rf(args[2]),self.rf(args[2]+4)],velocity=[self.rf(args[3]),self.rf(args[3]+4)],parent=args[4],subtype=args[5],seed=args[6]);self.ret(28,p)
        elif a==0xaf08b1:self.ret(value=self.ri(sp+4)) # declared prepared Entity_Effect RTTI endpoint
        elif a==COLOR:
            self.event('effect-color',colorBits=[self.ri(self.ri(sp+4)+i*4) for i in range(7)],duration=self.ri(sp+8),priority=self.ri(sp+12),fade=self.ri(sp+16),share=self.ri(sp+20));self.ret(20)
        elif a==EFFECT_UPDATE:self.event('effect-update');self.ret()
        elif a==REMOVE:self.event('remove');self.stopped=hex(a);u.emu_stop()
        elif a==0x6d6ba0:
            self.event('npc-sound',id=self.ri(sp+4),volume=self.rf(sp+8),delay=self.ri(sp+12),loop=self.ri(sp+16),pitch=self.rf(sp+20));self.ret(20)
        elif a==0x708250:self.event('prepared-gore-mode',value=0);self.ret(value=0)
        elif a==0x435880:self.event('prepared-predicate-435880',argument=self.ri(sp+4),value=False);self.ret(4,0)
        elif a==0x4178d0:self.event('prepared-player-count',value=0);self.ret(value=0)
        else:raise RuntimeError(f'Undeclared endpoint {a:#x}, caller {self.ri(sp):#x}')

    def prepare(self,spec):
        self.u.mem_write(NPC,bytes(0x400000));self.heap=HEAP;self.events=[];self.seedCalls=0;self.previous=None
        self.effectVtable=self.alloc(0x100);self.pi(self.effectVtable+0x3c,COLOR);self.pi(self.effectVtable+0xc,EFFECT_UPDATE)
        vt=self.alloc(0x100);self.pi(vt+0x28,REMOVE);self.pi(vt+0x4c,0x6b8470);self.pi(NPC,vt)
        self.pi(NPC+0x28,spec['type']);self.pi(NPC+0x2c,spec.get('variant',0));self.pi(NPC+0xbc0,spec.get('role',0))
        self.pi(NPC+0x3bc,spec.get('parent',False)*0x103f0000);self.pi(NPC+0x3c0,spec.get('child',False)*0x103f1000)
        self.pi(NPC+0xb64,spec.get('state',18));self.pi(NPC+0x410,spec.get('counter',0));self.pi(NPC+0x168,spec.get('flagsLo',0));self.pi(NPC+0x16c,0)
        self.pb(NPC+0x172,spec.get('alive',True));self.pb(NPC+0x173,spec.get('dead',True));self.pb(NPC+0xc3d,spec.get('boss',True))
        self.pf(NPC+0x36c,spec.get('friction',1));self.pf(NPC+0x370,spec.get('radius',35));self.pf(NPC+0x15c,spec.get('shadow',34))
        for off,v in [(0x33c,120),(0x340,160),(0x360,2.5),(0x364,-1.5)]:self.pf(NPC+off,v)
        # Sprite +0x104 is NPC +0x14c; it does not overlap NPC flags at +0x168.
        self.pf(SPRITE+0x104,spec.get('speed',1));self.pb(SPRITE+0x109,True)
        self.pi(SPRITE+0x30,SPRITE);self.pi(SPRITE+0x50,SPRITE)
        for field,names in [(0x84,spec.get('nullNames',{})),(0x8c,spec.get('eventNames',{}))]:
            n=max((int(k) for k in names),default=-1)+1;p=self.alloc(n*0x18)
            self.pi(SPRITE+field,p);self.pi(SPRITE+field+4,n)
            for i in range(n):self.sso(p+i*0x18,names.get(i,names.get(str(i),'')))
        animations=spec['animations'];self.addresses={name:DATA+i*0x13c for i,name in enumerate(animations)}
        self.pi(SPRITE+0x74,DATA);self.pi(SPRITE+0x78,len(animations))
        for name,an in animations.items():
            a=self.addresses[name];self.sso(a,name);self.pi(a+0x30,an['length']);self.pb(a+0x34,an['loop'])
            ev=an.get('events',[]);p=self.alloc(len(ev)*8);self.pi(a+0x28,p);self.pi(a+0x2c,len(ev))
            for i,e in enumerate(ev):self.pi(p+i*8,e['EventId']);self.pi(p+i*8+4,e['AtFrame'])
            for key,ptr,count,fp,fc,stride in [('layers',0x18,0x1c,4,8,0x6c),('nulls',0x20,0x24,8,12,0x54)]:
                tracks=an.get(key,[]);p=self.alloc(len(tracks)*16);self.pi(a+ptr,p);self.pi(a+count,len(tracks))
                for i,tr in enumerate(tracks):
                    frames=self.alloc(len(tr['ends'])*stride);self.pi(p+i*16,tr['id']);self.pi(p+i*16+fp,frames);self.pi(p+i*16+fc,len(tr['ends']))
                    for j,end in enumerate(tr['ends']):
                        self.pi(frames+j*stride+stride-4,end)
                        for k,v in enumerate(tr.get('points',[[0,0]]*len(tr['ends']))[j]):self.pf(frames+j*stride+k*4,v)
        self.pi(0xc71678,NPC+0x3e0000)

    def invoke(self,addr,ecx=SPRITE,args=(),stops=(STOP,)):
        self.stops=set(stops);self.stopped=None;self.previous=None;sp=STACK+0xf000;self.pi(sp,STOP)
        for i,v in enumerate(args):self.pi(sp+4+i*4,v)
        for name,v in [('ESP',sp),('EBP',STACK+0xe000),('EDI',NPC),('ESI',SPRITE),('ECX',ecx),('EFLAGS',2),('MXCSR',0x1f80),('FPCW',0x37f),('FPSW',0),('FPTAG',0xffff)]:self.u.reg_write(getattr(X,'UC_X86_REG_'+name),v)
        self.pi(STACK+0xe000-0x2ac,NPC)
        self.u.emu_start(addr,STOP+1,count=100000)
        assert self.stopped is not None,hex(addr)
        assert self.u.reg_read(X.UC_X86_REG_ESP)==sp+(4+4*len(args) if self.stopped==hex(STOP) else -4 if self.stopped in [hex(0x6d5400),hex(REMOVE)] else 0)

    def snapshot(self):
        a=self.ri(SPRITE+0x34);name=next((k for k,v in self.addresses.items() if v==a),None)
        return dict(animation=name,frame=self.rf(SPRITE+0x40),playing=bool(self.rb(SPRITE+0x44)),triggered=self.ri(SPRITE+0x48),occurred=self.ri(SPRITE+0x4c),counter=self.ri(NPC+0x410),state=self.ri(NPC+0xb64),frictionBits=self.ri(NPC+0x36c),shadowBits=self.ri(NPC+0x15c),velocityBits=[self.ri(NPC+x) for x in (0x360,0x364)],events=list(self.events))

    def run(self,spec,mode='timeline'):
        self.prepare(spec);steps=[]
        if mode=='transition':
            self.invoke(0x6c8453,NPC,stops=(0x6c85e7,0x6c87a7,0x6c87b4))
            return dict(input=spec,mode=mode,stop=self.stopped,steps=[self.snapshot()])
        for tick in range(spec.get('ticks',200)):
            self.events=[]
            # Explicit per-fragment prepared friction; no complete base Update/integration.
            self.pf(NPC+0x36c,spec.get('friction',1))
            self.invoke(0x6c58e9,self.ri(NPC+0xb64),stops=(0x6c68c7,))
            snap=self.snapshot();steps.append(snap)
            if any(e['kind'] in ['finalize','remove'] for e in self.events):break
            if tick+1<spec.get('ticks',200):self.invoke(0x409100)
        return dict(input=spec,mode=mode,steps=steps)


def synthetic(**kw):
    an=lambda n:dict(length=n,loop=False,events=[],layers=[],nulls=[])
    return dict(type=20,boss=True,animations={name:an(5) for name in ['Death','DeathHead','DeathBody01','DeathBody02','Flush']},**kw)


def capture():
    h=Harness();rows=[]
    def add(label,spec,mode='timeline'):
        try:rows.append(dict(label=label,**h.run(spec,mode)))
        except Exception as ex:
            (B/'failed-input.json').write_text(json.dumps(dict(label=label,spec=spec,error=str(ex),lastPc=hex(h.u.reg_read(X.UC_X86_REG_EIP))),indent=2)+'\n',encoding='utf-8');raise
    actors=['monstro','duke','ragmega','chub','wrath','mom','satan','famine','pestilence','war','death','darkEsau']
    for actor in actors:
        a=asset(actor);e=a['entity']
        for role in (range(3) if actor=='chub' else [0]):
            for speed in [.5,1,2]:
                for noBlood in [False,True]:
                    spec={**a,'type':int(e['id']),'variant':int(e.get('variant',0)),'boss':bool(e.get('boss',0)), 'role':role,'speed':speed,'flagsLo':0x10000 if noBlood else 0,'radius':e.get('collisionRadius',35),'shadow':e.get('shadowSize',34),'ticks':200}
                    add(f'asset {actor} role={role} speed={speed} noBlood={noBlood}',spec)
    # Negative cases distinguish routing from merely having a Death asset.
    for typ in [10,19,20,28,62,63,67,74,75,76,409,918]:
        for boss in [False,True]:
            for dead,alive in [(False,True),(True,False),(True,True)]:
                q=synthetic();q.update(type=typ,boss=boss,dead=dead,alive=alive,state=8,counter=37)
                add('dead/alive/config-boss transition',q,'transition')
    for typ in [10,19,28,62,74,75,76,918]:
        for parent,child in [(False,False),(True,False),(True,True)]:
            for role in ([0,1,2,3] if typ==28 else [0]):
                q=synthetic();q['animations'].pop('Death');q.update(type=typ,parent=parent,child=child,role=role,ticks=8)
                add('missing Death segmented fallback/exceptions',q)
    for typ,var in [(20,0),(217,0),(220,0),(223,0),(261,0),(402,0),(870,0),(871,0),(914,0),(872,0),(237,1),(237,2)]:
        for flush in [False,True]:
            q=synthetic(state=17,ticks=8);q.update(type=typ,variant=var)
            if not flush:q['animations'].pop('Flush')
            add('state17 exact Flush allowlist',q)
    for alive in [False,True]:
        for count in [0,1,17]:
            for friction in [.25,.8,1,2]:
                q=synthetic(ticks=2);q.update(alive=alive,counter=count,friction=friction)
                add('prepared frame counter, absent current animation, alive gate',q)
    for variant in [0,1,2]:
        q=synthetic(ticks=3);q.update(type=102,variant=variant,counter=16,alive=False)
        add('type102 seventeenth-state-tick sound and variant exception',q)
    for condition in ['normal','no-null-name','no-null-frames','no-explosion-name','no-event','no-blood-flag']:
        q=asset('duke');q.update(type=67,boss=True,ticks=4)
        if condition=='no-null-name':q['nullNames'][0]='Different'
        if condition=='no-null-frames':q['animations']['Death']['nulls']=[]
        if condition=='no-explosion-name':q['eventNames'][0]='Different'
        if condition=='no-event':q['animations']['Death']['events']=[]
        if condition=='no-blood-flag':q['flagsLo']=0x10000
        add('event gating '+condition,q)
    return dict(schemaVersion=1,probeSha256=hashlib.sha256(Path(__file__).read_bytes()).hexdigest(),peSha256=PE_HASH,caseCount=len(rows),stepCount=sum(len(r['steps']) for r in rows),nativeInstructions=h.instructions,sourceWindows=h.sources,visitedInstructions=len(h.visited),endpoints=h.endpoints,branches={hex(k):v for k,v in h.branches.items() if v['taken']+v['notTaken']},limits=[
        'This is two isolated NPC.Update windows, not the complete update, Entity.Die, damage queue, AI, world scheduler or collision pipeline.',
        'Prepared NPC state and Sprite AnimationData. ANM2 source hashes checked. Native Sprite Play/Update/name lookup/null lookup/event queries execute; loading/rendering do not.',
        'Native null frame cursors and XY are prepared; full interpolated null transforms are not validated. BloodGuide emitter is a recorded endpoint.',
        'Initial death effects and shared DeathEffects are recorded returning boundaries, not executed implementations. Stops before the first finalizer or direct Remove; their side effects and returns are NOT simulated.',
        'Gore-mode 0, predicate 435880 false, player count 0 and RNG seed 0x12345678 are explicit fixtures, NOT recovered producers.',
        'Spawn/typecast/effect color/update are declared prepared endpoints; call requests do not establish effects rendering or audio output.',
        'Timeline harness supplies original Sprite.Update once between death-window calls and resets entry friction each time; complete caller order and time conversion remain unverified.',
        'Special type78 and 405/411 and 900-series Boss branches not covered by the selected source assets remain unresolved; no complete Boss parity acceptance.'
    ],cases=rows)


if __name__=='__main__':
    ap=argparse.ArgumentParser();ap.add_argument('--out',type=Path,required=True);args=ap.parse_args()
    if args.out.exists():raise SystemExit('Refusing to overwrite evidence')
    out=capture();args.out.write_text(json.dumps(out,ensure_ascii=False,indent=2)+'\n',encoding='utf-8')
    print(json.dumps({k:out[k] for k in ['caseCount','stepCount','nativeInstructions','visitedInstructions','endpoints']},indent=2))
