from run_pool import *
import random
def capture():
 m=Machine();result={'sha256':hashlib.sha256(p.read_bytes()).hexdigest(),'configSHA':hashlib.sha256(cfg.read_bytes()).hexdigest(),'config':rows,'runs':[],'lookups':[]}
 rng=random.Random(0x734f30)
 profiles=[[],[227,228],[321,324,325,330],[227,228,321,324,325,330]]
 for j in range(96):
  seed=([1,0x80000000,0xffffffff,123]+[rng.randrange(1,2**32) for _ in range(20)])[j//4];g=[0,2,3,1][j%4];unlock=profiles[(j//4+j%4)%4]
  table,tail,identified=m.init(seed,g,unlock);assert not any(identified)
  steps=[]
  for color in (1,2061,14,2051,2062):
   a=m.call(0x83c490,color)&255;m.call(0x718ea0,color)
   normal=m.call(0x83c490,color&0x7ff)&255;big=m.call(0x83c490,(color&0x7ff)|0x800)&255
   x=m.call(0x734a80,color,0);steps.append(['id',color,a,normal,big,x])
  for effect in (table[1],table[14],42,3,table[7]):
   col=m.call(0x736ba0,effect);steps.append(['force',effect,col,m.r(POOL+0x654),m.call(0x83c490,col)&255])
  for color in (2062,14,8):
   rs=rng.randrange(1,2**32);n=m.call(0x736c30,color,rs,C+0xf000);steps.append(['roll',color,rs,n,m.call(0x83c490,color)&255])
  result['runs'].append([seed,g,unlock,table,tail,steps,m.snapshot()])
 # Independent matrix; safety thresholds and policy cancellation, no disk-based save/unlock state.
 for health,hp in enumerate([0,2,3,6]):
  m.w(PLAYER+0x1344,hp);m.w(PLAYER+0x1340,hp)
  for profile,(items,active,lost,healthType,soul,bone,rotten,challenge,cb) in enumerate([
    ([],0,0,0,0,0,0,0,-1),([75],0,0,0,0,0,0,0,-1),([303],0,0,0,0,0,0,0,-1),([46],0,0,0,0,0,0,0,-1),([],303,0,0,0,0,0,0,-1),([654],0,0,0,0,0,0,0,-1),([654,75],0,0,0,0,0,0,0,-1),([654],303,0,0,0,0,0,0,-1),([],0,1,0,0,0,0,0,-1),([],0,0,1,3,0,0,0,-1),([],0,0,3,0,0,0,0,-1),([],0,0,4,0,2,1,0,-1),([],0,0,0,0,0,0,41,-1),([],0,0,0,0,0,0,0,39)]):
   m.items,m.active,m.lost,m.healthType,m.retCallback=items,active,lost,healthType,cb
   m.w(PLAYER+0x134c,soul);m.w(PLAYER+0x1d88,bone);m.w(PLAYER+0x1da4,rotten);m.w(G+0x2663c,challenge)
   out=[]
   for i in range(50):
    m.w(POOL+0x7a8,i);a=m.call(0x734a80,1,PLAYER);assert a==m.call(0x734a80,2049,PLAYER);out.append(a)
   result['lookups'].append([[hp,items,active,lost,healthType,soul,bone,rotten,challenge,cb],out])
 return result
if __name__=='__main__':
 out=ROOT/sys.argv[1];out.write_bytes((json.dumps(capture(),separators=(',',':'))+'\n').encode());print(out.name,hashlib.sha256(out.read_bytes()).hexdigest())
