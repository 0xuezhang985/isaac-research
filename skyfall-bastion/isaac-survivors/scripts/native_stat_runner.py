"""Execute the whole native EvaluateItems/cache function 0x763570 once per inventory (read-only PE).

Maps every PE section, runs from the real entry to its RET on a prepared player, and reads the
player stat fields. Fixture policy (each item is an explicit, documented input, never a guess
about a specific run):
  * Player scalars come from the native Player.Init projection (INIT_RANGES); +0x16d4 pill-stat
    count vector is 64 zero entries; entity type 1, variant 0, player type as requested.
  * Game/App/Room are zero-filled objects; std::map containers used by the path are valid empty
    trees; the player is the only entry of Game's player list; no Lua mod callbacks.
Replaced calls (HOOKS) and why:
  * 0x770ca0 GetCollectibleNum / 0x7706e0 HasCollectible: answered from the plain inventory for
    this player (verified separately by the native-item-queries units); others return 0.
  * 0x771550 HasTrinket / 0x7cb6e0 trinket multiplier: no trinkets held.
  * 0x41af60 EntityList::QueryType on the room list: the fixture room has no entities.
  * 0x4e4690 powf: CRT pow 0xaf08ff replaced by Python pow; only feeds falling acceleration +0x1478.
Cache flags 0x47f: damage, fire delay, shot speed, range, speed, tear flags, tear color, luck.
Flying (0x80), weapon, familiars, size and colour caches are NOT evaluated.
"""
import sys,struct,hashlib,json,math
from pathlib import Path
sys.path.insert(0,r'F:\xuhuohua\isaac-re-analysis\python_deps')
import unicorn as U
from unicorn import x86_const as X
from capstone import Cs,CS_ARCH_X86,CS_MODE_32

PE_PATH=Path(r'F:\xuhuohua\isaac-re-analysis\native_target\isaac-ng.exe')
PE_SHA='3bdfc8bae0dc7e334b76009d0ad45dfbb16ee5f00c06ffbc3a0094e34d44616b'
INIT_EVIDENCE=Path(r'F:\xuhuohua\skyfall-bastion\isaac-survivors\qa\native-player-initial-defaults-evidence.json')
# Scalar player fields copied from the native Player.Init projection (case 0, boundary 0x40ed50).
INIT_RANGES=[(0x170,0x178),(0x13f0,0x1400),(0x1460,0x1580),(0x1938,0x1950)]
ENTRY,END=0x763570,0x30000000
PLAYER,GAME,APP,ROOM,POOL,STACK=0x10000000,0x14000000,0x15000000,0x11000000,0x17000000,0x20000000
REGIONS=[(0,0x1000),(PLAYER,0x10000),(ROOM,0x10000),(GAME,0x30000),(APP,0x50000),(POOL,0x100000),(STACK,0x20000)]
HOOKS={0x770ca0:'count',0x7706e0:'has',0x771550:'hasTrinket',0x7cb6e0:'trinketMultiplier',0x41af60:'queryEntities',0x4e4690:'powf'}
STUBS=['GetCollectibleNum 0x770ca0','HasCollectible 0x7706e0','HasTrinket 0x771550','TrinketMultiplier 0x7cb6e0','EntityList::QueryType 0x41af60 (empty room)','powf 0x4e4690 (falling acceleration only)']
CACHE_FLAGS=0x47f
STATS=[(0x1470,'damage'),(0x1460,'maxFireDelay'),(0x1464,'shotSpeed'),(0x1480,'range'),(0x1568,'speed'),(0x156c,'luck')]

def rf(uc,a):return struct.unpack('<f',uc.mem_read(a,4))[0]
def xmm(uc,r):return f32(uc.reg_read(r))
def ebp(uc):return uc.reg_read(X.UC_X86_REG_EBP)
# Native intermediate checkpoints (read before the instruction at the address executes).
WATCH={
  0x7666fe:lambda r,uc:r.checkpoints.__setitem__('damageUps',rf(uc,uc.reg_read(X.UC_X86_REG_ESI))),
  0x766732:lambda r,uc:r.checkpoints.update(damageRoot=xmm(uc,X.UC_X86_REG_XMM0),damageBase=rf(uc,ebp(uc)-0x45c)),
  0x764841:lambda r,uc:r.checkpoints.__setitem__('tearsT',xmm(uc,X.UC_X86_REG_XMM1)),
  0x764945:lambda r,uc:r.checkpoints.__setitem__('baseRate',rf(uc,ebp(uc)-0x47c)),
  # Pre-clamp stat fields, just before the final clamp sequence 0x7704bb..0x770554.
  0x7704b7:lambda r,uc:r.checkpoints.__setitem__('preClamp',{k:rf(uc,PLAYER+o) for o,k in STATS}),
}
def f32(b):return struct.unpack('<f',struct.pack('<I',b&0xffffffff))[0]

class Runner:
    def __init__(self):
        data=PE_PATH.read_bytes();assert hashlib.sha256(data).hexdigest()==PE_SHA
        pe=struct.unpack_from('<I',data,0x3c)[0];n=struct.unpack_from('<H',data,pe+6)[0];opt=struct.unpack_from('<H',data,pe+20)[0]
        self.base=struct.unpack_from('<I',data,pe+52)[0];size=struct.unpack_from('<I',data,pe+80)[0]
        self.sections=[]
        for i in range(n):
            o=pe+24+opt+i*40;name=data[o:o+8].rstrip(b'\0').decode();vs,va,rs,ra=struct.unpack_from('<IIII',data,o+8)
            self.sections.append((name,self.base+va,max(vs,rs),data[ra:ra+min(rs,vs)]))
        self.uc=uc=U.Uc(U.UC_ARCH_X86,U.UC_MODE_32)
        uc.mem_map(self.base,(size+0xfff)&~0xfff)
        for name,va,vs,raw in self.sections:uc.mem_write(va,raw)
        for a,n in REGIONS+[(END,0x1000)]:uc.mem_map(a,n)
        uc.mem_write(END,b'\xcc')
        uc.hook_add(U.UC_HOOK_CODE,self.safe(self.code_hook))
        uc.hook_add(U.UC_HOOK_MEM_READ,self.safe(self.read_hook))
        uc.hook_add(U.UC_HOOK_MEM_WRITE,self.safe(self.write_hook))
        uc.hook_add(U.UC_HOOK_MEM_UNMAPPED,self.safe(self.unmapped_hook,False))
        self.text=next(s for s in self.sections if s[0]=='.text');self.data_sec=next(s for s in self.sections if s[0]=='.data')
        self.cs=Cs(CS_ARCH_X86,CS_MODE_32);self.kind={}
        ev=json.loads(INIT_EVIDENCE.read_text(encoding='utf8'));case=ev['cases'][0]['native']
        self.init_phase=(case['phase'],case['boundary'])
        blob=b''.join(struct.pack('<I',w&0xffffffff) for w in case['projection']['words'])
        self.init_bytes={o:blob[o] for lo,hi in INIT_RANGES for o in range(lo,hi) if blob[o]!=0xa5}
        self.error=None;self.last=0;self.watch=dict(WATCH)

    def safe(self,f,ret=None):
        def wrapped(*args):
            try:return f(*args)
            except Exception as e:
                if not self.error:self.error=f'{e} (eip {self.uc.reg_read(X.UC_X86_REG_EIP):#x}, last {self.last:#x})'
                self.uc.emu_stop();return ret
        return wrapped
    def pi(self,a,v):self.uc.mem_write(a,struct.pack('<I',v&0xffffffff))
    def ri(self,a):return struct.unpack('<I',self.uc.mem_read(a,4))[0]
    def alloc(self,n):
        a=self.heap;self.heap=(a+n+15)&~15;return a
    def empty_map(self,container):
        head=self.alloc(0x40);self.pi(head,head);self.pi(head+4,head);self.pi(head+8,head);self.uc.mem_write(head+0xc,bytes([1,1]))
        self.pi(container,head);self.pi(container+4,0)

    def code_hook(self,uc,a,size,_):
        if a==END:uc.emu_stop();self.done=True;return
        if self.pending_call is not None:self.stack.append((self.pending_call,a));self.pending_call=None
        self.last=a;self.instructions+=1
        if a in self.watch:self.watch[a](self,uc)
        if a in HOOKS:return self.hook(uc,a)
        if not (self.text[1]<=a<self.text[1]+self.text[2]):raise RuntimeError(f'execution outside .text {a:#x}')
        k=self.kind.get(a)
        if k is None:
            ins=next(self.cs.disasm(bytes(uc.mem_read(a,16)),a),None)
            k=self.kind[a]='call' if ins and ins.mnemonic=='call' else 'ret' if ins and ins.mnemonic=='ret' else ''
        if k=='call':self.pending_call=a
        elif k=='ret' and self.stack:self.stack.pop()

    def hook(self,uc,a):
        sp=uc.reg_read(X.UC_X86_REG_ESP);this=uc.reg_read(X.UC_X86_REG_ECX);name=HOOKS[a];arg=lambda i:self.ri(sp+4*i)
        if self.stack and self.stack[-1][1]==a:self.stack.pop()
        if name=='count':result=self.inventory.get(arg(1),0) if this==PLAYER else 0;pop=8
        elif name=='has':result=int(self.inventory.get(arg(1),0)>0) if this==PLAYER else 0;pop=8
        elif name=='hasTrinket':result=int(arg(1) in self.trinkets) if this==PLAYER else 0;pop=8
        elif name=='trinketMultiplier':result=(0x3f800000 if self.trinkets else 0);pop=4  # 1.0 when a trinket is held, else the old 0
        elif name=='queryEntities':
            # Fixture room holds no entities: QueryType returns an empty owned list.
            if this!=ROOM+0x1218:raise RuntimeError(f'entity query on {this:#x}')
            out=arg(1);buf=self.alloc(16);self.pi(out,1);self.pi(out+4,buf);self.pi(out+8,0);self.pi(out+12,0);result=out;pop=0x18
        else:
            # CRT pow 0xaf08ff replaced: float32(pow(double x, double y)); feeds only falling acceleration +0x1478.
            x,y=f32(uc.reg_read(X.UC_X86_REG_XMM0)),f32(uc.reg_read(X.UC_X86_REG_XMM1))
            uc.reg_write(X.UC_X86_REG_XMM0,struct.unpack('<I',struct.pack('<f',math.pow(x,y)))[0]);result=None;pop=0
        self.queries.append((name,arg(1) if name in ('count','has','hasTrinket','trinketMultiplier') else None,this==PLAYER,self.ri(sp)-5))
        if result is not None:uc.reg_write(X.UC_X86_REG_EAX,result&0xffffffff)
        uc.reg_write(X.UC_X86_REG_ESP,sp+4+pop);uc.reg_write(X.UC_X86_REG_EIP,self.ri(sp))

    def read_hook(self,uc,access,a,size,value,_):
        if STACK<=a<STACK+0x20000:return
        d=self.data_sec
        for name,lo,hi in [('player',PLAYER,PLAYER+0x10000),('game',GAME,GAME+0x30000),('app',APP,APP+0x50000),('room',ROOM,ROOM+0x10000),('data',d[1],d[1]+d[2]),('null',0,0x1000)]:
            if lo<=a<hi:
                self.reads.setdefault(name,set()).update(range(a-lo,a-lo+size))
                if name=='null' and a>=4:self.null_sites.setdefault(a,set()).add(self.last)
                return
    def write_hook(self,uc,access,a,size,value,_):
        for name,va,vs,raw in self.sections:
            if name!='.data' and va<=a<va+vs:raise RuntimeError(f'write into {name} {a:#x}')
        if self.data_sec[1]<=a<self.data_sec[1]+self.data_sec[2]:self.data_writes.add(a)
    def unmapped_hook(self,uc,access,a,size,value,_):raise RuntimeError(f'unmapped access {access} {a:#x}+{size}')

    def reset(self):
        uc=self.uc;d=self.data_sec;uc.mem_write(d[1],d[3]+bytes(d[2]-len(d[3])))
        for a,n in REGIONS:uc.mem_write(a,bytes(n))
        self.heap=POOL;self.pi(0xc71678,GAME);self.pi(0xc7169c,APP);self.pi(GAME+0x18300,ROOM)
        for c in [GAME+0x1bbd8,PLAYER+0x1fcc,PLAYER+0x1f80,APP+0x4c440]:self.empty_map(c)
        # No mods: **0xc71690 is the Lua callback mask; zero means no MC_EVALUATE_CACHE handlers.
        manager=self.alloc(0x40);mask=self.alloc(0x40);self.pi(manager,mask);self.pi(0xc71690,manager)
        # The fixture player is the only entry in Game's player list (+0x1baa8 begin / +0x1baac end).
        order=self.alloc(16);self.pi(order,PLAYER);self.pi(GAME+0x1baa8,order);self.pi(GAME+0x1baac,order+4)

    def run(self,inventory,player_type=0,flags=CACHE_FLAGS,fields=None,trinkets=()):
        uc=self.uc;self.reset();self.inventory=dict(inventory);self.trinkets=set(int(t) for t in (trinkets or ()));self.queries=[];self.reads={};self.null_sites={};self.data_writes=set()
        self.checkpoints={};self.instructions=0;self.done=False;self.error=None;self.last=0;self.stack=[];self.pending_call=None
        p=PLAYER
        for o,b in self.init_bytes.items():uc.mem_write(p+o,bytes([b]))
        counts=self.alloc(64*4);self.pi(p+0x16d4,counts);self.pi(p+0x16d8,counts+64*4)
        self.pi(p+0x28,1);self.pi(p+0x2c,0);self.pi(p+0x13c0,player_type);self.pi(p+0x1574,flags)
        for o,(fmt,v) in (fields or {}).items():uc.mem_write(p+o,struct.pack('<'+fmt,v))
        self.pi(0,0xabcdef01);SP=STACK+0x18000;self.pi(SP,END)
        for r in ['EAX','EBX','EDX','ESI','EDI','EBP']:uc.reg_write(getattr(X,'UC_X86_REG_'+r),0)
        for r,v in [('ECX',p),('ESP',SP),('EFLAGS',2),('MXCSR',0x1f80),('FPCW',0x37f)]:uc.reg_write(getattr(X,'UC_X86_REG_'+r),v)
        try:uc.emu_start(ENTRY,END+1,timeout=20_000_000,count=3_000_000)
        except U.UcError as e:raise RuntimeError(f'{e} [{self.error}] stack '+' > '.join(f'{c:#x}->{t:#x}' for c,t in self.stack[-6:]))
        if self.error:raise RuntimeError(self.error)
        if not self.done:raise RuntimeError(f'did not return, last {self.last:#x}')
        if uc.reg_read(X.UC_X86_REG_ESP)!=SP+4:raise RuntimeError('stack imbalance')
        return bytes(uc.mem_read(p,0x3000))

def stats(snap):
    return {k:round(struct.unpack_from('<f',snap,o)[0],6) for o,k in STATS}|{'tearFlags':snap[0x1488:0x1498].hex(),'tearColor':[round(x,5) for x in struct.unpack_from('<11f',snap,0x1498)]}

if __name__=='__main__':
    r=Runner()
    for t,name in [(0,'isaac'),(1,'magdalene'),(2,'cain'),(3,'judas'),(6,'samson')]:print(name,stats(r.run({},t)))
    r.run({});print('instructions',r.instructions,'null sites',{hex(k):[hex(x) for x in v] for k,v in r.null_sites.items()})
