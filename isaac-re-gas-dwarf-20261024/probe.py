"""Bounded original Gas Dwarf predicates/payloads. No fabricated Die/effect returns."""
from pathlib import Path
import argparse,hashlib,json,random,runpy,struct,sys
R=Path('F:/xuhuohua/skyfall-bastion/isaac-survivors');A=Path('F:/xuhuohua/isaac-re-analysis');B=Path(__file__).resolve().parent
sys.dont_write_bytecode=True
G=runpy.run_path(str(R/'scripts/verify-native-global-rng.py'))
U,X=G['U'],G['X'];Base=G['Harness'];STACK,APP,END=G['STACK'],G['APP'],G['END']
NPC,TARGET,VT=0x12000000,0x12010000,0x12020000
from capstone import Cs,CS_ARCH_X86,CS_MODE_32
PE_SHA='3bdfc8bae0dc7e334b76009d0ad45dfbb16ee5f00c06ffbc3a0094e34d44616b'
sha=lambda p:hashlib.sha256(p.read_bytes()).hexdigest()

class Harness(Base):
    def __init__(self):
        self.phase='rng';super().__init__();assert self.pe.sha==PE_SHA
        self.u.mem_map(NPC,0x30000);self.regions.append((NPC,0x30000))
        self.put(0xc71678,struct.pack('<I',APP));self.put(0x6be6f0,b'\xcc');self.put(0x700060,b'\xcc');self.put(0x6cb2e0,b'\xcc')
        self.extra=[(0x561ab1,0x561b19),(0x56209e,0x562265),(0x6ac710,0x6ac75b),(0x435c70,0x435cd0),(0x43ef30,0x43f0c0),(0x435a50,0x435a7c)]
        cs=Cs(CS_ARCH_X86,CS_MODE_32)
        for lo,hi in self.extra:
            raw=self.pe.bytes_at(lo,hi-lo);self.put(lo,raw)
            self.snippets.append({'name':'gas-window-or-helper','start':hex(lo),'endExclusive':hex(hi),'bytes':len(raw),'sha256':hashlib.sha256(raw).hexdigest()})
            for i in cs.disasm(raw,lo):self.pc.add(i.address)
        for a,n in [(0xbaabe0,4),(0xbaa3a4,4),(0xbac4f0,16),(0xbaa1f8,4),(0xbac520,16),(0xbaa75c,4),(0xbaa708,4)]:
            raw=self.pe.bytes_at(a,n);self.put(a,raw);self.constants.append({'address':hex(a),'bytes':raw.hex()})
        for a in [0x6be840,0x6fd350]:self.put(a,b'\xcc')
        self.boundaryCounts={};self.current=None;self.rngCalls=0
        self.reads={};self.u.hook_add(U.UC_HOOK_MEM_READ,self.read_guard)
    def read_guard(self,u,access,a,size,value,_):
        regions=[(STACK,0x20000),(G['HEAP'],self.heap-G['HEAP']),(0,4),
                 (G['STATE'],624*4),(G['INDEX'],4),(G['MODE'],1),(G['LOG'],8),
                 (0xc7169c,4),(0xc71678,4),(0xb182c8,4),(0xc7b640,8),
                 (APP+0x264f8,4),(APP+0x4b3e4,8),(NPC,4),(NPC+0x168,4),
                 (NPC+0x173,1),(NPC+0x33c,8),(NPC+0x360,8),(NPC+0x36c,4),(NPC+0x7c,4),
                 (NPC+0x8c,1),(VT+0x24,4),(TARGET+0x33c,8)]
        regions.extend((int(c['address'],16),len(bytes.fromhex(c['bytes']))) for c in self.constants)
        if not any(lo<=a and a+size<=lo+n for lo,n in regions):
            raise RuntimeError(f'Unprepared native data read {a:#x}+{size} at {u.reg_read(X.UC_X86_REG_EIP):#x}')
        key=f'{a:#x}+{size}';self.reads[key]=self.reads.get(key,0)+1
    def guard(self,u,access,a,size,value,_):
        if a==NPC+0x36c and size==4:return
        super().guard(u,access,a,size,value,_)
    def vec(self,a,v):self.u.mem_write(a,struct.pack('<ff',*v))
    def words(self,a,n):return list(struct.unpack('<'+'I'*n,self.u.mem_read(a,n*4)))
    def stop(self,name,payload=None):
        self.exit=name;self.payload=payload;self.done=True;self.u.emu_stop()
        self.boundaryCounts[name]=self.boundaryCounts.get(name,0)+1
    def hook(self,u,a,size,_):
        if self.phase!='rng':
            sp=u.reg_read(X.UC_X86_REG_ESP)
            if a==0x6eef60:self.rngCalls+=1
            if a==0x6fd350:
                self.queries.append('pause');self.previous=None;self.ret(int(self.current['paused']));return
            if a==0x6be840:
                self.queries.append('target');self.previous=None;self.ret(TARGET);return
            if a==0x6be6f0:
                assert u.reg_read(X.UC_X86_REG_ECX)==NPC
                self.stop('npc-die-boundary',{'callerReturn':hex(self.ri(sp)),'sourceWords':self.words(self.ri(sp+4),10)});return
            if a==0x700060:
                assert u.reg_read(X.UC_X86_REG_ECX)==APP
                words=self.words(sp+4,13)
                assert words[0]==NPC+0x33c and words[7]==NPC
                self.stop('bomb-explosion-boundary',{'callerReturn':hex(self.ri(sp)),'positionBits':self.words(words[0],2),'damageBits':words[1],'rawFlags':words[2:6],'colorBits':self.words(words[6],11),'owner':'npc','radiusBits':words[8],'rawOptions':words[9:]});return
            if a==0x6cb2e0:
                assert u.reg_read(X.UC_X86_REG_ECX)==NPC
                pos,vel,mode,params=self.words(sp+4,4)
                self.stop('fire-projectiles-boundary',{'callerReturn':hex(self.ri(sp)),'positionBits':self.words(pos,2),'velocityBits':self.words(vel,2),'mode':mode,'paramsHex':bytes(u.mem_read(params,0xa8)).hex()});return
            if a==0x561b19 and self.phase=='proximity':self.stop('no-proximity-death');return
            if a==0x5620e2 and self.phase=='state5':self.stop('state5-continues');return
            if a==0x562265:self.stop('no-death-payload');return
        super().hook(u,a,size,_)
    def run(self,mode,q):
        self.phase='rng';initial=self.seed(q['seed']);self.phase=mode;self.current=q;self.queries=[];self.rngCalls=0;self.exit=None;self.payload=None
        self.pi(APP+0x264f8,q['frame']);self.pi(APP+0x4b3e4,100);self.pi(APP+0x4b3e8,2)
        self.pi(NPC,VT);self.pi(VT+0x24,0x6be6f0);self.pi(NPC+0x28,874);self.pi(NPC+0x168,q['flagsLo'])
        self.u.mem_write(NPC+0x173,bytes([int(q['dead'])]));self.pi(NPC+0xb64,5 if mode=='state5' else 4)
        self.pi(NPC+0x7c,VT+0x100 if q['animationExists'] else 0);self.u.mem_write(NPC+0x8c,bytes([int(q['animationPlaying'])]))
        self.pi(NPC+0x20,q['actorId']);self.pi(NPC+0x30,q['actorFrame']);self.vec(NPC+0x3a0,[q['actorFrame'],q['actorFrame']+1])
        self.vec(NPC+0x33c,q['position']);self.vec(TARGET+0x33c,q['target']);self.vec(NPC+0x360,q['velocity']);self.u.mem_write(NPC+0x36c,struct.pack('<f',q['friction']))
        self.previous=None;self.done=False;sp=STACK+0x16000;bp=STACK+0x18000
        self.u.mem_write(STACK+0x15000,b'\xa5'*0x4000);self.pi(0,0xabcdef01)
        for name in ['EAX','EBX','ECX','EDX','ESI','EDI','EBP']:self.u.reg_write(getattr(X,'UC_X86_REG_'+name),0)
        for i in range(8):self.u.reg_write(getattr(X,'UC_X86_REG_XMM'+str(i)),0)
        for name,value in [('ESP',sp),('EBP',bp),('EBX',NPC),('ECX',NPC),('EAX',5),('EFLAGS',2),('MXCSR',0x1f80),('FPCW',0x37f),('FPSW',0),('FPTAG',0xffff)]:self.u.reg_write(getattr(X,'UC_X86_REG_'+name),value)
        self.u.mem_write(bp-0x111,bytes([int(q['selfKilled'])]));before=self.instructions
        entry={'proximity':0x561ab1,'state5':0x56209e,'payload':0x5620dc}[mode]
        self.u.emu_start(entry,END+1,count=100000);assert self.done and self.exit is not None
        assert self.ri(0)==0xabcdef01
        return {'mode':mode,'input':q,'native':{'exit':self.exit,'payload':self.payload,'queries':self.queries,'frictionBits':self.ri(NPC+0x36c),'rngCalls':self.rngCalls,'rngInitial':initial,'rngFinal':self.snapshot(),'rngLog':self.log(),'instructions':self.instructions-before}}

def capture():
    h=Harness();rows=[]
    base=dict(seed=5489,frame=5,actorFrame=19,actorId=3,position=[100.,100.],target=[139.,100.],velocity=[3.,4.],flagsLo=0,paused=False,dead=False,selfKilled=False,friction=1.,animationExists=True,animationPlaying=True)
    def add(mode,**kw):rows.append(h.run(mode,{**base,**kw}))
    for frame in [0,1,4,5,6,9,10,2147483645]:
        for flags in [0,0x4000]:
            for paused in [False,True]:
                for dx,dy in [(0,0),(39.999,0),(40,0),(40.001,0),(24,32),(-39.999,0)]:add('proximity',frame=frame,flagsLo=flags,paused=paused,target=[100+dx,100+dy])
    for frame in [4,5,6]:
        for actorFrame in [0,1,4,5,99]:
            for actorId in [0,3,12]:add('proximity',frame=frame,actorFrame=actorFrame,actorId=actorId)
    for flag in [0x200,0x800,0x1000000,0x40000000]:add('proximity',flagsLo=flag)
    for exists in [False,True]:
        for playing in [False,True]:
            for friction in [0.,.5,1.,2.]:add('state5',animationExists=exists,animationPlaying=playing,friction=friction)
    for dead in [False,True]:
        for selfKilled in [False,True]:
            for flags in [0,0x1000000,0x4000]:
                for velocity in [[0.,0.],[3.,4.],[13.3333,0.],[13.333334,0.],[8.,12.],[-100.,300.],[30000.,-20000.]]:
                    for seed in [0,1,0xffffffff]:add('payload',dead=dead,selfKilled=selfKilled,flagsLo=flags,velocity=velocity,seed=seed)
    rng=random.Random(874)
    for i in range(64):add('payload',dead=True,selfKilled=bool(i%3==0),seed=rng.getrandbits(32),position=[rng.uniform(-1000,1000),rng.uniform(-1000,1000)],velocity=[rng.uniform(-100,100),rng.uniform(-100,100)])
    return {'schema':1,'peSha256':PE_SHA,'probeSha256':sha(Path(__file__)),'rngHarnessSha256':sha(R/'scripts/verify-native-global-rng.py'),'cases':rows,'caseCount':len(rows),'nativeInstructionsIncludingSeeds':h.instructions,'snippets':h.snippets,'constants':h.constants,'boundaryCounts':h.boundaryCounts,'services':h.serviceCounts,'readGuardUniqueAddresses':len(h.reads),'limits':[
        'Three isolated original Gas Dwarf windows; NOT full 0x561a20, pathfinding, target selection, animation, cloud attack, damage/Die return or natural scheduler.',
        'Proximity window starts after native pathfinding. Prepared NPC/player fields and global frame; selected target and global pause are explicit input endpoints.',
        'Virtual NPC.Die pointer is prepared from previously verified 0x6be6f0; stop at its true entry. No fabricated dead-bit write or return, no same-stack claim joining death request to payload.',
        'Payload window receives explicit dead and local self-kill result inputs. Inconsistent combinations are deliberate boundary counterexamples, not natural states.',
        'Original empty EntityRef, ProjectileParams, square root, global periodic clock helper and full seeded normal MT RNG/log chain execute. Host allocator/memset/free/empty stack trace are explicit standard service boundaries.',
        'BombExplosionEffects/FireProjectiles are true stops; no effect/projectile factory, rendering, collision, damage world or audio output is claimed.',
        'Finite prepared inputs and nonnegative signed frame domain only; original fields/state producers and unrelated special branches remain incomplete.'
    ]}

if __name__=='__main__':
    ap=argparse.ArgumentParser();ap.add_argument('--out',type=Path,required=True);q=ap.parse_args();assert not q.out.exists()
    data=capture();q.out.write_text(json.dumps(data,indent=2)+'\n',encoding='utf-8');print(json.dumps({k:data[k] for k in ['caseCount','nativeInstructionsIncludingSeeds','boundaryCounts','services']}))
