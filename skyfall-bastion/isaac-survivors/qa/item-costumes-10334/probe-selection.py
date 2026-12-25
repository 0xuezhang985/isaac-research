"""Execute original selector + both original layer lookup functions, no adapters.
Prepared inputs do not prove AddCostume, the ANM loader or downstream renderer.
Only writes to output slots, the synthetic stack and FS exception slot are allowed.
Never executes the PE entry point, OS calls, file IO or real game state.
"""
from pathlib import Path
import sys,json,hashlib,struct,copy,itertools,random
O=Path(__file__).resolve().parent
A=Path(r'F:\xuhuohua\isaac-re-analysis')
sys.path.insert(0,str(A/'python_deps'))
import pefile,unicorn as U
from unicorn import x86_const as X
from capstone import Cs,CS_ARCH_X86,CS_MODE_32
PE=A/'native_target/isaac-ng.exe';SHA='3bdfc8bae0dc7e334b76009d0ad45dfbb16ee5f00c06ffbc3a0094e34d44616b'
CODE={'selection':(0x75c23a,0x75c6b2),'getLayer':(0x40b220,0x40b299),'findLayer':(0x40b430,0x40b4c1)}
P=0x20000000;H=0x21000000;S=0x30000000;STOP=0x75c6b2
signed=lambda n:n if n<0x80000000 else n-0x100000000
class Harness:
 def __init__(self):
  assert hashlib.sha256(PE.read_bytes()).hexdigest()==SHA
  self.pe=pefile.PE(str(PE));self.u=U.Uc(U.UC_ARCH_X86,U.UC_MODE_32);self.pages=set();self.pc=set();self.branches={};self.snippets=[];self.total=0
  d=Cs(CS_ARCH_X86,CS_MODE_32)
  for name,(lo,hi) in CODE.items():
   raw=self.pe.get_data(lo-self.pe.OPTIONAL_HEADER.ImageBase,hi-lo);self.put(lo,raw)
   self.snippets.append(dict(name=name,start=hex(lo),endExclusive=hex(hi),bytes=len(raw),sha256=hashlib.sha256(raw).hexdigest()))
   for ins in d.disasm(raw,lo):
    self.pc.add(ins.address)
    if ins.mnemonic.startswith('j') and ins.mnemonic!='jmp':self.branches[ins.address]={'address':hex(ins.address),'target':int(ins.op_str,16),'taken':0,'notTaken':0}
  self.put(STOP,b'\xcc')
  for address,n in [(0xbf93b4,4),(0xb1a4ec,1)]:self.put(address,self.pe.get_data(address-self.pe.OPTIONAL_HEADER.ImageBase,n))
  for address,n in [(0,4096),(P,0x4000),(H,0x40000),(S,0x20000)]:self.u.mem_map(address,n)
  self.u.hook_add(U.UC_HOOK_CODE,self.hook);self.u.hook_add(U.UC_HOOK_MEM_WRITE,self.guard)
 def put(self,a,raw):
  for p in range(a&~4095,(a+len(raw)+4095)&~4095,4096):
   if p not in self.pages:self.u.mem_map(p,4096);self.pages.add(p)
  self.u.mem_write(a,raw)
 def pi(self,a,n):self.u.mem_write(a,struct.pack('<I',n&0xffffffff))
 def pb(self,a,n):self.u.mem_write(a,bytes([int(n)]))
 def ri(self,a):return struct.unpack('<I',self.u.mem_read(a,4))[0]
 def alloc(self,n):
  p=self.heap;self.heap=(p+n+15)&~15;assert self.heap<H+0x40000;return p
 def string(self,a,s):
  raw=s.encode('ascii');cap=15 if len(raw)<16 else len(raw)|15;ptr=a if cap==15 else self.alloc(cap+1)
  if ptr!=a:self.pi(a,ptr)
  self.u.mem_write(ptr,raw+b'\0');self.pi(a+16,len(raw));self.pi(a+20,cap)
 def config(self,c):
  if c is None:return 0
  p=self.alloc(0xb0);self.pi(p,c['kind']);self.pi(p+4,c['id']);self.pb(p+0xa9,c.get('forceHead',False));self.pb(p+0xaa,c.get('forceBody',False));return p
 def layers(self,address,rows):
  p=self.alloc(max(16,len(rows)*0xa0));self.pi(address+0x7c,p);self.pi(address+0x80,len(rows))
  for i,l in enumerate(rows):
   r=self.alloc(0x30);self.pi(r,l['id']);self.string(r+8,l['name']);self.pi(p+i*0xa0,r)
 def guard(self,u,access,a,n,value,_):
  if any(lo<=a and a+n<=hi for lo,hi in [(0,4),(P+0x122c,P+0x131c),(S,S+0x20000)]):return
  raise RuntimeError(f'Unpermitted write {a:#x}+{n}')
 def hook(self,u,a,size,_):
  if self.previous in self.branches:
   b=self.branches[self.previous];b['taken' if a==b['target'] else 'notTaken']+=1
  self.previous=a
  if a==STOP:self.done=True;u.emu_stop();return
  if a not in self.pc:raise RuntimeError(f'Unrecovered call {a:#x}')
  self.count+=1;self.total+=1
  if a in [CODE[k][0] for k in ['getLayer','findLayer']]:self.lookups+=1
 def run(self,q):
  for a,n in [(0,4096),(P,0x4000),(H,0x40000),(S,0x20000)]:self.u.mem_write(a,bytes(n))
  self.heap=H;self.previous=None;self.count=0;self.lookups=0;self.done=False
  pc=self.alloc(0x148);self.pi(pc+0xe4,q['baseSkin']);self.pi(pc+0xac,q['baseCostumeId'])
  self.pi(P+0x13c0,q['playerType'])
  for key,off in [('flying',0x1570),('restricted',0x202c),('hidden',0x20a9),('effectsDisabled',0x1519)]:self.pb(P+off,q[key])
  self.layers(P+0x48,[dict(id=i,name=n) for i,n in enumerate(q['layerNames'])])
  costumes=self.alloc(max(16,len(q['costumes'])*0x130));self.pi(P+0x1220,costumes);self.pi(P+0x1224,costumes+len(q['costumes'])*0x130)
  for i,c in enumerate(q['costumes']):
   p=costumes+i*0x130;self.layers(p,c['layers']);self.pi(p+0x114,self.config(c['config']));self.pi(p+0x118,c['priority']);self.pi(p+0x120,c['skin']);self.pb(p+0x11d,c['flying']);self.pb(p+0x128,c['overwriteColor'])
  effects=self.alloc(max(16,len(q['effects'])*16));self.pi(P+0x150c,effects);self.pi(P+0x1510,effects+len(q['effects'])*16)
  for i,e in enumerate(q['effects']):self.pi(effects+i*16,self.config(e))
  bp=S+0x18000;sp=bp-0x1000;self.pi(bp-0xd0,pc);self.pi(bp-0xac,P);self.pi(bp-0xb4,P+0x1220);self.pb(bp-0x9e,q['only625']);self.pi(0,0xabcdef01)
  for name in ['EAX','EBX','ECX','EDX','ESI','EDI']:self.u.reg_write(getattr(X,'UC_X86_REG_'+name),0)
  for name,value in [('EAX',pc),('EBP',bp),('ESP',sp),('EFLAGS',2)]:self.u.reg_write(getattr(X,'UC_X86_REG_'+name),value)
  immutable=bytes(self.u.mem_read(H,0x40000))
  self.u.emu_start(CODE['selection'][0],STOP+1,count=2000000)
  assert self.done and self.u.reg_read(X.UC_X86_REG_ESP)==sp and self.u.reg_read(X.UC_X86_REG_EBP)==bp
  assert self.ri(0)==0xabcdef01 and bytes(self.u.mem_read(H,0x40000))==immutable
  slots=[]
  for i in range(15):
   p=P+0x122c+i*16;slots.append(dict(index=signed(self.ri(p)),layerId=signed(self.ri(p+4)),priority=signed(self.ri(p+8)),body=bool(self.u.mem_read(p+12,1)[0])))
  out=dict(slots=slots,headSkin=signed(self.ri(bp-0xcc)),bodySkin=signed(self.ri(bp-0xc0)),headPriority=signed(self.ri(bp-0xc4)),bodyPriority=signed(self.ri(bp-0xa4)))
  return dict(input=q,native=out,instructions=self.count,originalLayerLookups=self.lookups)

NAMES=['glow','body','body0','body1','head','head0','head1','head2','head3','head4','head5','top0','extra','ghost','back']
def costume(id=3,layers=['head','head1','head3'],**kw):
 c=dict(config=dict(kind=1,id=id,forceHead=False,forceBody=False),priority=0,skin=0,flying=False,overwriteColor=False,layers=[dict(id=i,name=n) for i,n in enumerate(layers)]);c.update(kw);return c
def base(costumes=None,**kw):
 q=dict(layerNames=NAMES,playerType=0,baseCostumeId=0,baseSkin=0,flying=False,restricted=False,hidden=False,only625=False,effectsDisabled=False,effects=[],costumes=costumes or []);q.update(kw);return q
def fixtures():
 rows=[]
 def add(label,q):rows.append((label,copy.deepcopy(q)))
 add('empty',base());add('spoon head slots',base([costume()]));add('telepathy head slots',base([costume(192,config=dict(kind=3,id=192,forceHead=False,forceBody=False))]))
 for pri in itertools.product([-2,-1,0,1,2],repeat=2):
  for flying in [False,True]:
   add('priority tie and flying',base([costume(3,priority=pri[0]),costume(192,priority=pri[1])],flying=flying))
 for flying,capable,overwrite in itertools.product([False,True],repeat=3):
  c=costume(122,['body','head','head3'],priority=1,skin=1,flying=capable,overwriteColor=overwrite)
  add('mixed head-body prepared duplicate',base([c,copy.deepcopy(c),costume(3)],flying=flying))
 for slot in range(15):
  add('single slot '+str(slot),base([costume(3,[NAMES[slot]],priority=4)]))
 for forceHead,forceBody,priority in itertools.product([False,True],[False,True],[-2,-1,0,2]):
  c=costume(122,[],priority=priority,skin=7,overwriteColor=True);c['config'].update(forceHead=forceHead,forceBody=forceBody)
  add('color-only forced targets',base([c],baseSkin=5))
 for hidden,restricted,disabled,hasEffect in itertools.product([False,True],repeat=4):
  add('visibility and effect identity',base([costume(20),costume(3)],hidden=hidden,restricted=restricted,effectsDisabled=disabled,effects=[dict(kind=1,id=20)] if hasEffect else []))
 for kind in [0,1,2,3,4]:
  c=costume(625);c['config']['kind']=kind
  add('625 exclusive kind',base([costume(3),c],only625=True))
 for player in [0,8,11,12,24]:add('214 character gate',base([costume(214)],playerType=player))
 c=costume();c['layers'] += [dict(id=37,name='head')];add('first same-name layer',base([c]));c=costume(config=None);add('null config unrestricted',base([c]));c=costume(0);c['config']['kind']=0;add('base costume allowed when restricted',base([c],restricted=True))
 q=base([costume(3,['head'] )]);q['layerNames']=NAMES.copy();q['layerNames'][4]='PreparedLongLayerName';q['costumes'][0]['layers'][0]['name']=q['layerNames'][4];add('heap stored long layer name',q)
 # A higher priority non-overwriting image does not cancel a lower color donor.
 add('losing layer still supplies skin',base([costume(3,priority=5),costume(122,priority=1,skin=9,overwriteColor=True)]))
 rng=random.Random(192122)
 for i in range(128):
  cs=[]
  for j in range(rng.randrange(1,7)):
   names=rng.sample(NAMES,rng.randrange(0,6));c=costume(rng.choice([3,20,122,192,214,625]),names,priority=rng.randrange(-2,5),skin=rng.randrange(0,10),flying=bool(rng.randrange(2)),overwriteColor=bool(rng.randrange(2)))
   c['config'].update(kind=rng.choice([0,1,3,4]),forceHead=bool(rng.randrange(2)),forceBody=bool(rng.randrange(2)));cs.append(c)
   if any(n in ['body','body0','body1','top0'] for n in names) and any(n not in ['body','body0','body1','top0'] for n in names):cs.append(copy.deepcopy(c))
  add('seeded prepared mixture '+str(i),base(cs,flying=bool(rng.randrange(2)),baseSkin=rng.randrange(5)))
 return rows
def main():
 h=Harness();cases=[]
 for label,q in fixtures():cases.append(dict(label=label,**h.run(q)))
 out=dict(schemaVersion=1,peSha256=SHA,generatorSha256=hashlib.sha256(Path(__file__).read_bytes()).hexdigest(),scope='Prepared selection window, not AddCostume/ANM loader/skin replacement/rendering',adapters=[],snippets=h.snippets,cases=cases,instructions=h.total,branches=list(h.branches.values()),unknown=['Upstream AddCostume split producer','Original ANM configuration parser','Skin-alternative filename replacement','Generic movement animation assignment','Renderer order and native clocks'])
 path=Path(sys.argv[1]) if len(sys.argv)>1 else O/'native-selection.json';path.write_text(json.dumps(out,ensure_ascii=False,indent=2)+'\n',encoding='utf-8');print(json.dumps(dict(cases=len(cases),instructions=h.total,output=str(path))))
if __name__=='__main__':main()
