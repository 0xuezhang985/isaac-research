"""Original prepared 15-layer size consumer -> collision radius -> native contour.
No original startup, Lua, special pose producer or original-process loader proof.
"""
from pathlib import Path
import sys,json,struct,hashlib,runpy
E=Path(__file__).resolve().parent;R=Path(r'F:\xuhuohua\skyfall-bastion\isaac-survivors');A=Path(r'F:\xuhuohua\isaac-re-analysis')
sys.path.insert(0,str(A/'python_deps'));import unicorn as U,pefile
from unicorn import x86_const as X
pe=runpy.run_path(str(R/'scripts/verify-native-movement.py'))['PE'](A/'native_target/isaac-ng.exe')
assert pe.sha=='3bdfc8bae0dc7e334b76009d0ad45dfbb16ee5f00c06ffbc3a0094e34d44616b'
manifest={int(x['address'],16):x for x in map(json.loads,(A/'native_full/functions.jsonl').read_text().splitlines())}
entries=[0x7706e0,0x72fd10,0x7db8d0,0x7db860,0x4288a0,0x771200,0x9e0650,0x7307b0,0x7911c0,0x9305f0,0x40b200,0x40b220,0x4071f0,0x7dd3b0,0xa10510,0x440e40,0x42f2a0,0x41cb60,0x40c780,0x417910,0x665c60,0x6ac2a0]
ranges=[(0x787981,0x787b76),(0x79ef52,0x79f1b8),(0xaf08e7,0xaf08ed),(0xaf0905,0xaf090b)]
for a in entries:ranges.extend((int(b['start'],16),int(b['end'],16)+1) for b in manifest[a]['body'])
P,G,APP,ROOM,POOL,STACK,END=0x10000000,0x14000000,0x15000000,0x11000000,0x17000000,0x20000000,0x30000000
u=U.Uc(U.UC_ARCH_X86,U.UC_MODE_32);pages=set();regions=[(0,4096),(P,0x40000),(G,0x68000),(APP,0x4d000),(ROOM,0x3000),(POOL,0x100000),(STACK,0x20000)]
def mapped(a,data):
 for page in range(a&~4095,(a+len(data)+4095)&~4095,4096):
  if page not in pages:u.mem_map(page,4096);pages.add(page)
 u.mem_write(a,data)
for a,n,off in pe.sections:mapped(a,pe.data[off:off+n])
for a,n in regions:u.mem_map(a,n)
mapped(END,b'\xcc')
def pi(a,v):u.mem_write(a,struct.pack('<I',v&0xffffffff))
def pf(a,v):u.mem_write(a,struct.pack('<f',v))
def ri(a):return struct.unpack('<I',u.mem_read(a,4))[0]
def rf(a):return struct.unpack('<f',u.mem_read(a,4))[0]
def pb(a,v):u.mem_write(a,bytes([int(v)]))
def reg(k):return u.reg_read(getattr(X,'UC_X86_REG_'+k))
def put(k,v):u.reg_write(getattr(X,'UC_X86_REG_'+k),v)
mapped(0xc71678,struct.pack('<I',G));mapped(0xc7169c,struct.pack('<I',APP))
crt_path=Path(r'C:\Windows\SysWOW64\ucrtbase.dll');crt_sha=hashlib.sha256(crt_path.read_bytes()).hexdigest();assert crt_sha=='c1024cd6c9be74752d682bbf391a92514869621f1b249d08811e102f034b43a0'
dll=pefile.PE(str(crt_path));crtbase=0x50000000;dll.relocate_image(crtbase);u.mem_map(crtbase,dll.OPTIONAL_HEADER.SizeOfImage);u.mem_write(crtbase,dll.get_memory_mapped_image())
pi(0xb18820,crtbase+0x905d0);pi(0xb18834,crtbase+0x93a60)
crt_ranges=[(crtbase+0x905d0,crtbase+0x9076f),(crtbase+0x93a60,crtbase+0x93c0c)]
SP=STACK+0x14000;BP=STACK+0x18000;state=dict(instructions=0,helpers={},seen=set())
def alloc(n):
 a=state['heap'];state['heap']=(a+n+15)&~15;assert state['heap']<POOL+0x100000;return a
def tree(a):
 h=alloc(64);pb(h+13,1)
 for o in (0,4,8):pi(h+o,h)
 pi(a,h);pi(a+4,0)
def setup(q):
 for a,n in regions:u.mem_write(a,bytes(n))
 state.update(heap=POOL,trace=[],input=q,done=False)
 pi(0,0xabcdef01);tree(G+0x1bbd8);tree(P+0x1fcc);tree(P+0x1f80)
 pi(G+0x18300,ROOM);pi(P+0x28,1);pi(P+0x13c0,q['character'])
 configs=alloc(740*4);pi(APP+0x2a404,configs);pi(APP+0x2a408,configs+740*4)
 for id in [12,71,191,598,619]:
  c=alloc(0x100);pi(c,1);pi(c+4,id);pi(configs+id*4,c)
 inv=alloc(740*4);pi(P+0x16c8,inv);pi(P+0x16cc,inv+740*4)
 for id,count in q['items'].items():pi(inv+int(id)*4,count)
 ev=alloc(32*16);pi(P+0x150c,ev);pi(P+0x1510,ev+16*len(q['effects']));pi(P+0x1514,ev+32*16);pi(P+0x151c,P)
 for i,e in enumerate(q['effects']):
  c=alloc(0x100);pi(c,e['kind']);pi(c+4,e['id']);pi(ev+i*16,c);pi(ev+i*16+4,e['count'])
 for i,k in enumerate(['overallX','overallY','headX','headY','bodyX','bodyY']):pf(P+0x14f0+i*4,q['size'][k])
 layer=alloc(15*0xa0);state['layers']=(layer,layer+15*0xa0);pi(P+0x48+0x7c,layer);pi(P+0x48+0x80,15)
 for i in range(15):
  pb(P+0x1238+i*16,i not in [1,2,3,11]);pf(layer+i*0xa0+0x34,1);pf(layer+i*0xa0+0x38,1)
 config=alloc(0x100);state['entityConfig']=config;pi(P+0x330,config);pf(config+0x38,10);pf(config+0x3c,1);pf(config+0x40,1);pi(config+0x48,40);pf(config+0x24,5)
 points=alloc(64*8);state['points']=(points,points+64*8);pi(P+0x178,points);pi(P+0x17c,points);pi(P+0x180,points+64*8);pf(P+0x374,1);pf(P+0x378,1)
 # Ordinary upstream pose transforms are prepared; this is not their producer.
 for off in [0x144,0x124,0x184,0x188,0x180,0x17c,0x168,0x164]:pf(BP-off,1)
 for off in [0x170,0x16c,0x150,0x12c]:pf(BP-off,0)
 pi(BP-0x148,P+0x1238);pi(BP-0xa14,P);pf(BP-0xa5c,1)
def hook(uc,a,n,_):
 if a in [END,0x787b76,0x79f1b8]:state['done']=True;uc.emu_stop();return
 state['instructions']+=1;state['seen'].add(a);state['last']=a
 if a==0xaef12b:
  assert reg('ECX')==ri(0xbf93b4);sp=reg('ESP');put('ESP',sp+4);put('EIP',ri(sp));return
 if a==0x694fb0:
  sp=reg('ESP');args=[ri(sp+i) for i in [4,8,12]];assert args==[1,0,0];state['trace'].append(dict(request='preparedEntityConfigLookup',args=args));put('EAX',state['entityConfig']);put('ESP',sp+16);put('EIP',ri(sp));return
 if not any(lo<=a<a+n<=hi for lo,hi in ranges+crt_ranges):raise RuntimeError(f'Unrecovered instruction {a:#x}')
 if a in entries:state['helpers'][hex(a)]=state['helpers'].get(hex(a),0)+1
 if a==0x6ac2a0:
  sp=reg('ESP');state['trace'].append(dict(request='originalSetSizeEntry',radius=rf(sp+4),scaleX=rf(sp+8),scaleY=rf(sp+12),pointsCount=ri(sp+16)))
def write_hook(uc,access,a,n,v,_):
 if STACK<=a and a+n<=STACK+0x20000:return
 if a==0 and n==4:return
 if any(lo<=a and a+n<=hi for lo,hi in [state['layers'],state['points']]):return
 if a-P in [0x17c,0x370,0x374,0x378,0x15c] and n==4:return
 raise RuntimeError(f'Unexpected original write {a:#x}+{n}')
u.hook_add(U.UC_HOOK_CODE,hook);u.hook_add(U.UC_HOOK_MEM_WRITE,write_hook)
def run(q):
 setup(q)
 for mode,entry in [('layers',0x787981),('collision',0x79ef52)]:
  for k in ['EAX','EBX','ECX','EDX','ESI']:put(k,0)
  for k,v in [('EDI',P),('EBP',BP),('ESP',SP),('EFLAGS',2),('MXCSR',0x1f80),('FPCW',0x37f)]:put(k,v)
  if mode=='layers':put('ECX',P+0x1238)
  state['done']=False
  try:u.emu_start(entry,END+1,count=100000)
  except Exception as error:raise RuntimeError(f'{mode} at {reg("EIP"):#x}: {error}; input {q}') from error
  assert state['done'] and reg('ESP')==SP and ri(0)==0xabcdef01
 lo,_=state['layers'];points,_=state['points'];count=(ri(P+0x17c)-points)//8
 return dict(layers=[dict(scale=[rf(lo+i*0xa0+0x34),rf(lo+i*0xa0+0x38)],offset=[rf(lo+i*0xa0+0x40),rf(lo+i*0xa0+0x44)]) for i in range(15)],radius=rf(P+0x370),scaleX=rf(P+0x374),scaleY=rf(P+0x378),pointsCount=count,pointsRaw=bytes(u.mem_read(points,count*8)).hex(),requests=state['trace'])
def main():
 out=E/'native-size-consumers-config.json';assert not out.exists()
 cases=[]
 for index,q in enumerate(json.loads((E/'native-size-cache.json').read_text())['cases']):
  query=dict(character=q['character'],items=q['items'],effects=q['effects'],size=q['output']);a=run(query);b=run(query);assert a==b
  cases.append(dict(cacheCaseIndex=index,input=query,native=a))
 report=dict(targetSHA256=pe.sha,crtPath=str(crt_path),crtSHA256=crt_sha,explicitAdapters=['prepared ordinary upstream pose transforms','prepared EntityConfig lookup 1.0.0: radius10, 40 points, scale1, mass5','host CRT binding not observed original loader'],cases=cases,doubleRunEqual=True,instructions=state['instructions'],helperCalls=state['helpers'],uniqueInstructions=len(state['seen']),ranges=[dict(start=hex(a),endExclusive=hex(b),sha256=hashlib.sha256(pe.bytes_at(a,b-a)).hexdigest()) for a,b in ranges],complete=False)
 out.write_text(json.dumps(report,indent=2)+'\n',encoding='utf8');print(json.dumps(dict(cases=len(cases),instructions=state['instructions'],doubleRunEqual=True)))
if __name__=='__main__':main()
