"""Original bounded projectile death consumers; no fabricated factory/blast returns."""
from pathlib import Path
import argparse, hashlib, json, runpy, struct, sys
sys.dont_write_bytecode=True
R=Path('F:/xuhuohua/skyfall-bastion/isaac-survivors'); A=Path('F:/xuhuohua/isaac-re-analysis'); B=Path(__file__).resolve().parent
G=runpy.run_path(str(R/'scripts/verify-native-global-rng.py'))
U,X,Base=G['U'],G['X'],G['Harness']; STACK,APP,END=G['STACK'],G['APP'],G['END']
from capstone import Cs,CS_ARCH_X86,CS_MODE_32
P,OWNER,EFFECT,PARAM,VECTOR,VT=0x12000000,0x12010000,0x12020000,0x12030000,0x12040000,0x12040100
sha=lambda p:hashlib.sha256(p.read_bytes()).hexdigest()

class Harness(Base):
 def __init__(self):
  self.phase='rng';super().__init__()
  assert self.pe.sha=='3bdfc8bae0dc7e334b76009d0ad45dfbb16ee5f00c06ffbc3a0094e34d44616b'
  self.u.mem_map(P,0x50000);self.regions.append((P,0x50000));self.counts={};self.reads=set()
  ranges=[(0x6556d8,0x6557b6),(0x655888,0x65589d),(0x65aaf3,0x65ab1d),(0x6ccb9e,0x6ccbfd),(0x417430,0x417455)]
  for lo,hi in ranges:
   raw=self.pe.bytes_at(lo,hi-lo);self.put(lo,raw);self.snippets.append(dict(start=hex(lo),endExclusive=hex(hi),sha256=hashlib.sha256(raw).hexdigest()))
   for i in Cs(CS_ARCH_X86,CS_MODE_32).disasm(raw,lo):self.pc.add(i.address)
  for a,n in [(0xbaada0,4),(0xbaae30,4)]:
   raw=self.pe.bytes_at(a,n);self.put(a,raw);self.constants.append(dict(address=hex(a),bytes=raw.hex()))
  for a in [0x428b20,0x6ff2a0,0x6b2fa0,0x6580f4,0x653169,0x655bb0,0x655eec,0x6557b6,0x65589d,0x65ab1d]:self.put(a,b'\xcc')
  self.put(0xc71678,struct.pack('<I',APP));self.u.hook_add(U.UC_HOOK_MEM_READ,self.read_guard)
 def read_guard(self,u,access,a,n,value,_):
  regions=[(STACK,0x20000),(G['HEAP'],self.heap-G['HEAP']),(0,4),(G['STATE'],2496),(G['INDEX'],4),(G['MODE'],1),(G['LOG'],8),
   (0xc7169c,4),(0xc71678,4),(0xb182c8,4),(APP+0x264f8,4),(APP+0x4b3e4,8),(0xc79100,16),(0xc7b640,8),
   (P,4),(P+0x34,8),(P+0x168,8),(P+0x173,1),(P+0x190,1),(P+0x33c,8),(P+0x360,8),(P+0x3bc,4),(P+0x410,4),(P+0x438,8),
   (PARAM+0x10,4),(PARAM+0x2c,44),(PARAM+0x58,8),(VECTOR,4),(VT+0x3c,4)]
  regions.extend((int(c['address'],16),len(bytes.fromhex(c['bytes']))) for c in self.constants)
  if not any(lo<=a and a+n<=lo+size for lo,size in regions):raise RuntimeError(f'Unprepared read {a:#x}+{n} at {u.reg_read(X.UC_X86_REG_EIP):#x}')
  self.reads.add(f'{a:#x}+{n}')
 def guard(self,u,access,a,n,value,_):
  if any(lo<=a and a+n<=hi for lo,hi in [(P+0x438,P+0x440),(P+0x360,P+0x368),(P+0x173,P+0x174)]):return
  super().guard(u,access,a,n,value,_)
 def words(self,a,n):return list(struct.unpack('<'+'I'*n,self.u.mem_read(a,n*4)))
 def fs(self,a,vs):self.u.mem_write(a,struct.pack('<'+'f'*len(vs),*vs))
 def stop(self,name,payload=None):
  self.exit=name;self.payload=payload;self.done=True;self.counts[name]=self.counts.get(name,0)+1;self.u.emu_stop()
 def hook(self,u,a,n,_):
  if self.phase!='rng':
   sp=u.reg_read(X.UC_X86_REG_ESP)
   if a==0x6eef60:self.draws+=1
   if a==0x428b20:
    assert u.reg_read(X.UC_X86_REG_ECX)==APP
    w=self.words(sp+4,7);assert w[2]==P+0x33c and w[3]==0xc7b640
    self.stop('effect-factory-boundary',dict(callerReturn=hex(self.ri(sp)),type=w[0],variant=w[1],positionBits=self.words(w[2],2),velocityBits=self.words(w[3],2),owner=w[4],subtype=w[5],seed=w[6]));return
   if a==0x6ff2a0:
    assert u.reg_read(X.UC_X86_REG_ECX)==APP
    w=self.words(sp+4,12);assert w[0]==P+0x33c and w[4] in [P,OWNER]
    self.stop('explosion-damage-boundary',dict(callerReturn=hex(self.ri(sp)),positionBits=self.words(w[0],2),damageBits=w[1],radiusBits=w[2],rawOption=w[3],owner='owner' if w[4]==OWNER else 'projectile',rawFlags=w[5:9],tail=w[9:]));return
   if a==0x6b2fa0:
    assert u.reg_read(X.UC_X86_REG_ECX)==P
    w=self.words(sp+4,5);assert w[0]==PARAM+0x2c
    self.stop('set-color-boundary',dict(callerReturn=hex(self.ri(sp)),colorBits=self.words(w[0],11),options=w[1:]));return
   stops={0x6580f4:'alive-continues',0x653169:'suppressed-remove-boundary',0x655bb0:'ordinary-death-continues',0x655eec:'other-death-flags-continue',0x6557b6:'source-905-extra-boundary',0x65589d:'source-951-20-extra-boundary',0x65ab1d:'landing-continues'}
   if a in stops:self.stop(stops[a]);return
  super().hook(u,a,n,_)
 def run(self,mode,q):
  self.phase='rng';initial=self.seed(q['seed']);self.phase=mode;self.draws=0;self.exit=None;self.payload=None
  self.pi(APP+0x264f8,100);self.pi(APP+0x4b3e4,100);self.pi(APP+0x4b3e8,2)
  self.pi(P,VT);self.pi(VT+0x3c,0x6b2fa0);self.pi(VECTOR,P)
  self.pi(P+0x168,q['entityFlags'][0]);self.pi(P+0x16c,q['entityFlags'][1]);self.pi(P+0x34,q['sourceType']);self.pi(P+0x38,q['sourceVariant'])
  self.u.mem_write(P+0x173,bytes([q['dead']]));self.u.mem_write(P+0x190,bytes([q['gridCollision']]))
  self.fs(P+0x33c,q['position']);self.fs(P+0x360,q['velocity']);self.fs(P+0x410,[q['height']]);self.pi(P+0x3bc,OWNER if q['hasOwner'] else 0)
  self.pi(P+0x438,q['flags'][0]);self.pi(P+0x43c,q['flags'][1]);self.fs(PARAM+0x10,[q['velocityMultiplier']]);self.fs(PARAM+0x2c,q['color']);self.pi(PARAM+0x58,q['paramFlags'][0]);self.pi(PARAM+0x5c,q['paramFlags'][1])
  self.u.mem_write(0xc79100,struct.pack('<4I',*q['globalFlags']));self.fs(0xc7b640,[0,0])
  bp,sp=STACK+0x18000,STACK+0x16000;self.u.mem_write(STACK+0x15000,b'\xa5'*0x4000)
  self.pi(bp-0x4c,VECTOR);self.pi(bp-0x18,0)
  for name in ['EAX','EBX','ECX','EDX','ESI','EDI','EBP']:self.u.reg_write(getattr(X,'UC_X86_REG_'+name),0)
  for i in range(8):self.u.reg_write(getattr(X,'UC_X86_REG_XMM'+str(i)),0)
  for name,value in [('ESP',sp),('EBP',bp),('EDI',PARAM if mode=='transfer' else P),('ESI',P+0x33c),('EAX',EFFECT),('EFLAGS',2),('MXCSR',0x1f80),('FPCW',0x37f),('FPSW',0),('FPTAG',0xffff)]:self.u.reg_write(getattr(X,'UC_X86_REG_'+name),value)
  self.previous=None;self.done=False;before=self.instructions
  entry={'gate':0x6556d8,'blast':0x65574c,'cleanup':0x655795,'landing':0x65aaf3,'transfer':0x6ccb9e}[mode]
  self.u.emu_start(entry,END+1,count=100000);assert self.done and self.exit;assert self.ri(0)==0xabcdef01
  return dict(mode=mode,input=q,native=dict(exit=self.exit,payload=self.payload,flags=self.words(P+0x438,2),dead=self.u.mem_read(P+0x173,1)[0],velocityBits=self.words(P+0x360,2),rngCalls=self.draws,rngInitial=initial,rngFinal=self.snapshot(),rngLog=self.log(),instructions=self.instructions-before))

def capture():
 h=Harness();rows=[]
 base=dict(seed=5489,dead=1,gridCollision=0,height=-23,position=[10,-20],velocity=[3,4],velocityMultiplier=1,flags=[2,0],paramFlags=[2,0],entityFlags=[0,0],sourceType=874,sourceVariant=0,hasOwner=False,globalFlags=[0,0,0,0],color=[1,1,1,1,1.5,2,.5,1,0,0,0])
 def add(mode,**kw):rows.append(h.run(mode,{**base,**kw}))
 for dead in [0,1]:
  for ef in [[0,0],[32,0],[0,32],[0xffffffff,0xffffffff]]:
   for flags in [[0,0],[2,0],[3,0],[0,2],[0xfffffffd,0xffffffff],[0xffffffff,0xffffffff]]:
    for seed in [0,5489,0xffffffff]:add('gate',dead=dead,entityFlags=ef,flags=flags,seed=seed)
 for hasOwner in [False,True]:
  for mask in [[0,0,0,0],[1,2,4,8],[0xffffffff,0x80000000,0,0x12345678]]:
   for pos in [[10,-20],[0,0],[-8192,2048]]:add('blast',hasOwner=hasOwner,globalFlags=mask,position=pos)
 for flags in [[0,0],[2,0],[3,0],[0,2],[0xfffffffd,0xffffffff],[0xffffffff,0xffffffff]]:
  for src,var in [(874,0),(905,0),(951,19),(951,20),(951,21)]:add('cleanup',flags=flags,sourceType=src,sourceVariant=var)
 for height in [-100,-50.000004,-50,-49.999996,-23,-5.0000005,-5,-4.9999995,0]:
  for grid in [0,1,255]:
   for dead in [0,1]:add('landing',height=height,gridCollision=grid,dead=dead)
 for flags in [[0,0],[2,0],[3,0],[0,2],[0xffffffff,0xffffffff]]:
  for params in [[0,0],[2,0],[0,8],[0x80000000,0xffffffff]]:
   for multi in [0,.3,1,1.25]:add('transfer',flags=flags,paramFlags=params,velocityMultiplier=multi)
 return dict(peSha256=h.pe.sha,probeSha256=sha(Path(__file__)),caseCount=len(rows),nativeInstructionsIncludingSeeds=h.instructions,services=h.serviceCounts,boundaries=h.counts,readGuardUniqueAddresses=len(h.reads),snippets=h.snippets,constants=h.constants,cases=rows,limits=['Separate prepared windows, not full Update or same-stack factory/blast return.','Factory, SetColor and explosion damage stop at real original entries.','Global 0xc79100 mask supplied explicitly; bootstrap value unknown.','Special source 905 and 951:20 branches stop before extra effects.','No runtime integration, full collision world, startup loader or original process observation.'])

if __name__=='__main__':
 p=argparse.ArgumentParser();p.add_argument('--out',required=True);args=p.parse_args();out=Path(args.out);assert not out.exists()
 result=capture();out.write_text(json.dumps(result,separators=(',',':'))+'\n',encoding='utf-8');print(json.dumps({k:v for k,v in result.items() if k not in ['cases','snippets','constants']}))
