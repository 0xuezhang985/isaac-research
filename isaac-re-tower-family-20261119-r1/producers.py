"""Bounded original producer windows; no simulated whole-use or whole-damage claim."""
from capture import *
src=HEAP+0x7400
def hook(u,a,n,d):
 s=u.reg_read(X.UC_X86_REG_ESP)
 if a==0x42ca00:n,v=0,APP
 elif a==0x72fd10:assert m.r(s+4)==65;n,v=1,config
 else:raise AssertionError(hex(a))
 reg('ESP',s+4+4*n);reg('EAX',v);reg('EIP',m.r(s))
for a in [0x42ca00,0x72fd10]:u.hook_add(U.UC_HOOK_CODE,hook,begin=a,end=a)
def check(kind,has,typ,initial):
 u.mem_write(PLAYER,bytes(0x8000));u.mem_write(row,bytes(64));m.w(effects+4,row);m.w(effects+8,row);m.w(effects+12,row+64);m.w(config,3);m.w(config+4,65);m.w(config+0x78,duration);m.w(entry,config);m.w(entry+8,duration)
 for _ in range(initial):invoke(0x930220,effects,entry,0,1)
 reg('ESP',sp);reg('EBP',bp);reg('EDI',PLAYER);reg('ESI',PLAYER);reg('EFLAGS',2);reg('MXCSR',0x1f80);m.items=[371] if has else []
 if kind=='damage':
  m.w(bp-0x128,src);m.w(src,typ);run(0x775ab4,0x775b05)
 elif kind=='card':
  m.w(bp-0x2a8,has);run(m.r(0x7b8a00+16*4),0x7b897c)
 else:
  m.w(bp-0x61c,config);m.w(bp-0x5fa,has);m.w(bp-0x84c,0);run(0x5c723f,0x5c728a)
 count=(m.r(effects+8)-row)//16
 return dict(kind=kind,source=typ,gate=has,before=initial,after=[m.r(m.r(row)+4),m.r(row+4),m.r(row+8)] if count else None)
if __name__=='__main__':
 assert m.r(0x5c73a0+4*u.mem_read(0x5c746c+65-33,1)[0])==0x5b3e83
 rows=[check(k,h,t,i) for k in ['damage','card','activeTail'] for h in [0,1] for t in ([0,1,4,5,6,9,10,1000] if k=='damage' else [0]) for i in [0,1,2]]
 for r in rows:
  n=r['before']+(r['kind']=='card' or (r['gate'] and (r['kind']!='damage' or r['source'] not in (4,6))))
  assert r['after']==([65,n,35*n] if n else None),r
 dest=Path(sys.argv[1]);dest.open('x',encoding='utf8').write(json.dumps(rows,separators=(',',':'))+'\n');print('producer windows',len(rows),hashlib.sha256(dest.read_bytes()).hexdigest())
