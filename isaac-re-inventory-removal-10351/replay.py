"""Prepared, local, hash-pinned PE execution; neither launch the game nor modify old evidence."""
from pathlib import Path
import sys,runpy,hashlib,json,struct,xml.etree.ElementTree as ET
from collections import Counter
sys.dont_write_bytecode=True
ROOT=Path('F:/xuhuohua/skyfall-bastion/isaac-survivors')
SELF=Path(__file__).resolve().parent
src=ROOT/'scripts/native_stat_runner.py'
m=runpy.run_path(str(src)); X=m['X'];P=m['PLAYER'];APP=m['APP'];GAME=m['GAME'];END=m['END'];STACK=m['STACK']
xml=Path('F:/xuhuohua/isaac-re-analysis/resource_work/all_assets_by_pack/repentance/resources-dlc3/items.xml')
assert hashlib.sha256(xml.read_bytes()).hexdigest()=='ee567ed920b1bcada61f2a2d65e48563286fe7e8bf00363ad763ac2aa3ae64b7'
nodes={int(x.get('id')):x for x in ET.parse(xml).getroot() if x.get('id') and x.tag=='passive'}
bits={'damage':1,'firedelay':2,'shotspeed':4,'range':8,'speed':16,'tearflag':32,'tearcolor':64,'luck':1024}
def mask(i): return sum(bits[k] for k in nodes[i].get('cache','').split())
class Replay(m['Runner']):
    active=False
    def hook(self,u,a):
        if self.active and a in (0x7706e0,0x770ca0):
            i=self.ri(u.reg_read(X.UC_X86_REG_ESP)+4);self.inventory[i]=self.ri(self.table+4*i) if i<768 else 0
        super().hook(u,a)
    def code_hook(self,u,a,size,data):
        if self.active:
            if a in (0x78fec0,0x78f840,0x78ff90,0x721b70,0x721c00,0x722140,0x763570):
                self.path.append([hex(a),self.ri(P+0x1574),self.ri(P+0x1df8)&255])
            # Log text and HUD refresh only. The item config, history scan/erase, cache and secondary
            # item cleanup are *not* supplied by these two adapters.
            if a in (0xa112c0,0x9a8970):
                self.io[hex(a)]+=1;sp=u.reg_read(X.UC_X86_REG_ESP)
                u.reg_write(X.UC_X86_REG_EIP,self.ri(sp));u.reg_write(X.UC_X86_REG_ESP,sp+4+(8 if a==0x9a8970 else 0));return
        super().code_hook(u,a,size,data)
    def setup(self,keys,char=0):
        self.active=False; self.run(Counter(keys),char)
        self.table=self.alloc(768*4);self.pi(P+0x16c8,self.table);self.pi(P+0x16cc,self.table+768*4)
        cfg=self.alloc(768*4);self.pi(APP+0x2a404,cfg);self.pi(APP+0x2a408,cfg+768*4)
        for i,v in Counter(keys).items():
            self.pi(self.table+i*4,v);c=self.alloc(0x100);self.pi(cfg+i*4,c);self.pi(c,1);self.pi(c+4,i);self.pi(c+0x54,mask(i))
        self.hist=self.alloc(0x400); self.pi(P+0x1dec,self.hist);self.pi(P+0x1df0,self.hist+28*len(keys));self.pi(P+0x1df4,self.hist+0x400)
        for index,i in enumerate(keys):
            for j,val in enumerate([50+index,0,i,1,0,1,0]):self.pi(self.hist+index*28+4*j,val)
        for i in range(16):self.pi(P+0x1e00+4*i,i if i<len(keys) else -1)
        self.pi(GAME+0x26614,0);self.uc.mem_write(GAME+0x1c030,b'\1');self.pi(P+0x1574,0)
        for off,v in [(0x1340,10),(0x1344,7),(0x134c,3),(0x135c,5),(0x1364,13),(0x1368,17)]:self.pi(P+off,v)
        self.active=True
    def observe(self,keys):
        s=bytes(self.uc.mem_read(P,0x3000))
        return dict(history=[[self.ri(k),self.ri(k+4)&255,self.ri(k+8)] for k in range(self.hist,self.ri(P+0x1df0),28)],counts={i:self.ri(self.table+4*i) for i in sorted(set(keys))},walletAndHearts=[self.ri(P+x) for x in (0x135c,0x1364,0x1368,0x1340,0x1344,0x134c)],stats=m['stats'](s),historyLock=s[0x1df8])
    def invoke(self,addr,args):
        self.path=[];self.io=Counter();self.done=False;self.error=None;self.stack=[];self.pending_call=None;self.last=0;self.instructions=0
        sp=STACK+0x18000;self.pi(sp,END)
        for k,arg in enumerate(args):self.pi(sp+4+k*4,arg)
        for reg,val in [(X.UC_X86_REG_ECX,P),(X.UC_X86_REG_ESP,sp),(X.UC_X86_REG_EFLAGS,2)]:self.uc.reg_write(reg,val)
        try:self.uc.emu_start(addr,END+1,timeout=15_000_000,count=2000000)
        except Exception as e:raise RuntimeError((str(e),self.error,hex(self.last),self.stack[-5:]))
        if self.error or not self.done or self.uc.reg_read(X.UC_X86_REG_ESP)!=sp+4+4*len(args):raise RuntimeError((self.error,hex(self.last),self.stack[-5:],self.done))
        return dict(calls=self.path,externalIO=dict(self.io),instructions=self.instructions)
def main(out):
    if out.parent.resolve()!=SELF or out.exists():raise ValueError('new evidence file required')
    r=Replay();reference=m['Runner']();rows=[];clean={}
    for char in [0,1,2,3,6]:
        for item in [3,4,25,29,32,50,72,101,106,119,165,220]:
            other=32 if item!=32 else 165;keys=[item,other,item]
            for method in ['indexed','direct']:
                r.setup(keys,char);states=[r.observe(keys)];calls=[]
                for ix in [2,0,5]:
                    calls.append(r.invoke(0x78fec0,[ix,1]) if method=='indexed' else r.invoke(0x78f840,[item,1,0,1]))
                    states.append(r.observe(keys))
                for state in states:
                    held=tuple((i,n) for i,n in state['counts'].items() if n)
                    key=(char,held)
                    if key not in clean:clean[key]=m['stats'](reference.run(dict(held),char))
                    assert clean[key]==state['stats'],(char,item,method,held,clean[key],state['stats'])
                rows.append(dict(character=char,item=item,other=other,method=method,mask=mask(item),states=states,transitions=calls))
    for label,index,noncollect,stale,locked in [('negative',-1,0,0,0),('pastEnd',3,0,0,0),('nonCollectible',0,1,0,0),('stale',0,0,1,0),('locked',2,0,0,1)]:
        keys=[3,32,3];r.setup(keys);r.uc.mem_write(r.hist+4,bytes([noncollect]));r.uc.mem_write(P+0x1df8,bytes([locked]))
        if stale:r.pi(r.table+3*4,0)
        before=r.observe(keys);call=r.invoke(0x78fec0,[index,1]);rows.append(dict(control=label,index=index,states=[before,r.observe(keys)],transitions=[call]))
    with out.open('x',encoding='utf8') as f:json.dump(dict(peSha256=m['PE_SHA'],runnerSha256=hashlib.sha256(src.read_bytes()).hexdigest(),generatorSha256=hashlib.sha256(Path(__file__).read_bytes()).hexdigest(),rows=rows),f,separators=(',',':'));f.write('\n')
    print(len(rows),'sequences')
if __name__=='__main__':main(Path(sys.argv[1]).resolve())

