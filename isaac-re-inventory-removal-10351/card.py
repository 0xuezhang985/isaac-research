"""UseCard 73 case: actual history scan -> removal -> output requests, not their consumers."""
from replay import *
class Card(Replay):
    cardActive=False
    def code_hook(self,u,a,size,data):
        if self.cardActive:
            if a in (0x7b897c,0x7b8998):self.stop=a;u.emu_stop();return
            if a in (0x7ab380,0x930550,0x930390):
                n={0x7ab380:3,0x930550:2,0x930390:3}[a];sp=u.reg_read(X.UC_X86_REG_ESP)
                args=[self.ri(sp+4+4*i) for i in range(n)]
                if a==0x7ab380:
                    for i in [1,2]:args[i]=bytes(u.mem_read(args[i],40)).split(b'\0')[0].decode('ascii')
                self.requests.append([hex(a),*args]);u.reg_write(X.UC_X86_REG_EIP,self.ri(sp));u.reg_write(X.UC_X86_REG_ESP,sp+4+4*n);return
        super().code_hook(u,a,size,data)
def run(r,rows,char,blocked):
    # (physical item, acquisition marker, record kind, held copies, config type, quest flag)
    r.setup([3,32,50],char); cfg=r.ri(APP+0x2a404); r.uc.mem_write(r.table,bytes(768*4))
    for j,(i,marker,kind,count,eqtype,quest) in enumerate(rows):
        c=r.alloc(0x100);r.pi(cfg+4*i,c);r.pi(c,eqtype);r.pi(c+4,i);r.pi(c+0x54,mask(i) if i in [3,32,50] else 0)
        r.pi(c+0xb8,0x8000 if quest else 0);r.pi(r.table+4*i,count)
        for off,v in [(0,marker),(4,kind),(8,i)]:r.pi(r.hist+28*j+off,v)
    r.pi(P+0x1df0,r.hist+28*len(rows));keys=[x[0] for x in rows];before=r.observe(keys)
    if blocked:
        cfg=r.alloc(0xa4*2);buf=r.alloc(4*len(blocked));r.pi(GAME+0x26584,1)
        r.pi(APP+0x2a664,cfg);r.pi(APP+0x2a668,cfg+0x148);r.pi(cfg+0xa4+0x20,buf);r.pi(cfg+0xa4+0x24,buf+4*len(blocked))
        for i,item in enumerate(blocked):r.pi(buf+4*i,item)
    r.path=[];r.requests=[];r.io=Counter();r.stop=None;r.done=False;r.error=None;r.instructions=0;r.pending_call=None;r.stack=[]
    bp=STACK+0x18000;sp=bp-0x600
    r.uc.reg_write(X.UC_X86_REG_EBP,bp);r.uc.reg_write(X.UC_X86_REG_ESP,sp);r.uc.reg_write(X.UC_X86_REG_EDI,P);r.cardActive=True
    r.uc.emu_start(0x7b74bd,END+1,timeout=15_000_000,count=2000000);r.cardActive=False
    assert not r.error and r.stop in (0x7b897c,0x7b8998) and r.uc.reg_read(X.UC_X86_REG_ESP)==sp,(r.error,r.stop,r.stack)
    after=r.observe(keys);return dict(inputs=rows,char=char,blocked=blocked,before=before['history'],after=after['history'],counts=after['counts'],requests=r.requests,boundary=hex(r.stop),trace=r.path,instructions=r.instructions)
def main(out):
    if out.resolve().parent!=SELF or out.exists():raise ValueError(out)
    r=Card();data=[];defrow=lambda i,j:[i,j,0,1,1,False]
    inputs={
      'earliest-not-numeric':[[50,6,0,2,1,False],defrow(3,7),[50,8,0,2,1,False]],
      'empty':[],'distinct': [defrow(3,1),defrow(32,2)],'duplicate':[[3,5,0,2,1,False],defrow(50,6),[3,7,0,2,1,False]],
      'skip-invalids':[[32,0,0,1,1,False],[34,2,0,1,3,False],[3,3,1,1,1,False],[50,4,0,0,1,False],defrow(165,5)],
      'only-invalid':[[32,-1,0,1,1,False],[34,2,0,1,3,False],[3,3,1,1,1,False],[50,4,0,0,1,False]],
      'protected': [defrow(258,1),defrow(656,2),[50,3,0,1,1,True],defrow(32,4)],
      'starting-items':[defrow(46,1),defrow(157,2),defrow(50,3)],'samson-first':[defrow(157,1),defrow(3,2)],
      'only-quest':[[50,3,0,1,1,True]],'positive-marker-not-sorted':[defrow(50,100),defrow(32,50)],'challenge':[defrow(50,1),defrow(3,2),defrow(32,3)]}
    for label,rows in inputs.items():
        for char in [0,1,2,3,6]:data.append(dict(label=label,**run(r,rows,char,[3,50] if label=='challenge' else [])))
    with out.open('x',encoding='utf8') as f:json.dump(dict(target=m['PE_SHA'],replay=hashlib.sha256((SELF/'replay.py').read_bytes()).hexdigest(),source=hashlib.sha256(Path(__file__).read_bytes()).hexdigest(),cases=data),f,separators=(',',':'));f.write('\n')
    print(len(data),'card selections')
if __name__=='__main__':main(Path(sys.argv[1]).resolve())
