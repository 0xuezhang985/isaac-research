"""Original effect timers/removal and Null70 reward dispatch; local read-only PE, no original process."""
from pathlib import Path
import sys,hashlib,json,struct
sys.dont_write_bytecode=True
sys.path.insert(0,'F:/xuhuohua/isaac-re-inventory-removal-10351')
from replay import m,X,P,GAME,APP,STACK,END
ROOM=m['ROOM'];HERE=Path(__file__).resolve().parent
class Run(m['Runner']):
    live=False
    def code_hook(self,u,a,n,d):
        if self.live:
            sp=u.reg_read(X.UC_X86_REG_ESP);arg=lambda k:self.ri(sp+4*k)
            def ret(pop,result=None):
                if result is not None:u.reg_write(X.UC_X86_REG_EAX,result&0xffffffff)
                u.reg_write(X.UC_X86_REG_EIP,arg(0));u.reg_write(X.UC_X86_REG_ESP,sp+4+pop)
            if a==0xaf08bd:
                assert self.buf<=arg(1)<=arg(2)<=self.buf+128 and arg(2)+arg(3)<=self.buf+128
                if arg(3):u.mem_write(arg(1),bytes(u.mem_read(arg(2),arg(3))))
                ret(0,arg(1));return
            if a==0x793970:self.events.append(['cleanup',self.ri(arg(1)),self.ri(arg(1)+4),arg(2)])
            if a==0x92dc30:self.events.append(['sfx',arg(1)]);ret(24);return
            if a==0x6b6550:self.events.append(['fxOrigin',*struct.unpack('<2f',u.mem_read(arg(1),8))]);ret(8);return
            if a==0x703670:self.events.append(['shake',arg(1)]);ret(4);return
            if a==0x733610: # actual room resolver runs; control IDs returned by item-pool boundary, NOT original pool draws
                self.events.append(['draw',arg(1),arg(2),arg(3),arg(4),arg(5)]);ret(20,[119,220][sum(e[0]=='draw' for e in self.events)%2]);return
            if a==0x813520: # unobstructed placement fixture
                xy=bytes(u.mem_read(arg(2),8));u.mem_write(arg(1),xy);self.events.append(['placement',*struct.unpack('<2f',xy),struct.unpack('<f',struct.pack('<I',arg(3)))[0]]);ret(24,arg(1));return
            if a==0x428b20:
                self.events.append(['spawn',arg(1),arg(2),arg(6),arg(7),*struct.unpack('<2f',u.mem_read(arg(3),8))]);ret(28,self.entity);return
            if a==self.fakeUpdate:self.events.append(['firstUpdate']);ret(0);return
            if a==0x6eef60:ret(0,0x13579b);return
            if a==0x40a4d0:ret(4,0);return # no special player overlay; additional player-only poof excluded
            if a==0x75d850:ret(4);return # remove costume; no-op here
            if a==0x956780:ret(0,0);return # sound manager lookup
        super().code_hook(u,a,n,d)
    def setup(self,seed,kind):
        self.live=False;self.run({});self.events=[]
        e=P+0x1508;buf=self.alloc(128);tab=self.alloc(100*4);cfg=self.alloc(0x100);self.pi(tab+280,cfg);self.pi(cfg,0);self.pi(cfg+4,70);self.pi(cfg+0x78,15)
        self.buf=buf;self.pi(APP+0x2a41c,tab);self.pi(APP+0x2a420,tab+100*4);self.pi(e+4,buf);self.pi(e+8,buf);self.pi(e+12,buf+128);self.pi(e+20,P)
        r=self.alloc(0x600);self.pi(P+0x1794,r)
        for k,v in enumerate([seed,5,7,22]):self.pi(r+0x490+4*k,v)
        self.entity=self.alloc(0x300);vt=self.alloc(32);self.pi(self.entity,vt);self.fakeUpdate=self.alloc(16);self.pi(vt+12,self.fakeUpdate)
        self.desc=self.alloc(0x100);self.layout=self.alloc(0x100);self.pi(ROOM+4,self.desc);self.pi(self.desc+16,self.layout);self.pi(self.layout+8,kind)
        # Mark selector table rows with distinct sentinels; proves room->index and fallback under these fixtures.
        for k in range(31):self.pi(GAME+0x1a740+0x69c+k*4,-1 if k==1 else k+50)
        self.uc.mem_write(P+0x33c,struct.pack('<ff',120.25,-60.5));self.live=True
    def call(self,entry,args):
        sp=STACK+0x18000;u=self.uc;self.pi(sp,END);self.error=None;self.done=False;self.stack=[];self.pending_call=None
        for k,v in enumerate(args):self.pi(sp+4+k*4,v)
        for reg,val in [(X.UC_X86_REG_ESP,sp),(X.UC_X86_REG_ECX,P+0x1508),(X.UC_X86_REG_EFLAGS,2)]:u.reg_write(reg,val)
        u.emu_start(entry,END+1,count=200000);assert not self.error and self.done and u.reg_read(X.UC_X86_REG_ESP)==sp+4+4*len(args),(self.error,hex(self.last),self.stack[-8:],hex(u.reg_read(X.UC_X86_REG_ESP)))
        e=P+0x1508;buf=self.ri(e+4);tail=self.ri(e+8);return [self.ri(k+8) for k in range(buf,tail,16)]
def main(out):
    assert out.parent.resolve()==HERE and not out.exists();r=Run();rows=[]
    for seed in [1,0x12345678,0xffffffff]:
      for kind in [1,2,4,5,7,9,12,24]:
       for mode in ['expire','replace','room-clear','move-before-expire','disabled']:
        r.setup(seed,kind);log=[]
        def step(op,addr,args):
            r.events=[];timers=r.call(addr,args);log.append(dict(op=op,timers=timers,requests=r.events))
        step('add',0x930390,[70,0,1])
        for t in range(1,18):
            if t==7:
                if mode=='replace':
                    step('remove',0x930550,[70,1]);step('add',0x930390,[70,0,1])
                if mode=='room-clear':step('clear',0x9306c0,[0])
                if mode=='move-before-expire':r.pi(r.layout+8,2);r.uc.mem_write(P+0x33c,struct.pack('<ff',240.25,90.5))
                if mode=='disabled':r.uc.mem_write(P+0x1519,b'\1')
            step('tick',0x930820,[])
        if mode=='replace':
            for t in range(8):step('tick',0x930820,[])
        rows.append(dict(seed=seed,room=kind,mode=mode,steps=log))
    with out.open('x',encoding='utf8') as f:json.dump(dict(pe=m['PE_SHA'],source=hashlib.sha256(Path(__file__).read_bytes()).hexdigest(),rows=rows),f,separators=(',',':'));f.write('\n')
    print(len(rows),'sequences',sum(len(x['steps']) for x in rows),'states')
if __name__=='__main__':main(Path(sys.argv[1]).resolve())
