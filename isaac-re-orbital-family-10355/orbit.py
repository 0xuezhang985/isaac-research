"""Original orbit helpers and caller windows. Explicit prepared registry/CRT; no game launch."""
from pathlib import Path
import argparse,hashlib,json,random,runpy,struct,sys
R=Path('F:/xuhuohua/skyfall-bastion/isaac-survivors')
A=Path('F:/xuhuohua/isaac-re-analysis')
CRT=Path('C:/Windows/SysWOW64/ucrtbase.dll')
RANGES={'position':(0x6139b0,0x613c18),'recalculate':(0x612440,0x6127ac),
 'add':(0x6127b0,0x61281e),'remove':(0x612820,0x612841),'distance':(0x612850,0x612882),
 'owner':(0x612330,0x612438),'clearAnchor':(0x6348d0,0x63491a),
 'sin':(0x41d520,0x41d537),'cos':(0x41d540,0x41d557),'fmod':(0x499d20,0x499d59),
 'fmodImport':(0xaf08c9,0xaf08cf),'cosImport':(0xaf08e7,0xaf08ed),'sinImport':(0xaf0905,0xaf090b),
 'layerInit':(0x60e713,0x60e7d5),'caller':(0x61ec0c,0x61ec4e),
 'ownerPosition':(0x417290,0x4172ab),'subtract':(0xa10480,0xa104a8),'assign':(0x7dd3b0,0x7dd3c6),
 'motion':(0x6aeb95,0x6aec36)}
FLO={'x':0x33c,'y':0x340,'vx':0x360,'vy':0x364,'friction':0x36c,'baseFriction':0x368,'step':0x39c,
 'offset':0xd60,'radiusX':0xd64,'radiusY':0xd68,'speed':0xd6c,'anchorX':0xd90,'anchorY':0xd94,'anchorVX':0xd98,'anchorVY':0xd9c}
INT={'type':0x28,'variant':0x2c,'subtype':0x30,'layer':0xd70,'anchorCounter':0xda0}

def capture():
 sys.path.insert(0,str(A/'python_deps'))
 import unicorn as U,pefile
 from unicorn import x86_const as X
 from capstone import Cs,CS_ARCH_X86,CS_MODE_32
 loader=R/'scripts/verify-native-fire-rate.py';pe=runpy.run_path(str(loader))['PE'](A/'native_target/isaac-ng.exe')
 u=U.Uc(U.UC_ARCH_X86,U.UC_MODE_32);end=max(pe.base+s+n for s,n,_ in pe.sections);u.mem_map(pe.base,((end-pe.base+4095)//4096)*4096)
 for s,n,o in pe.sections:
  if n:u.mem_write(pe.base+s,pe.data[o:o+n])
 dll=pefile.PE(str(CRT));base=0x50000000;assert dll.FILE_HEADER.Machine==0x14c
 exports={e.name.decode():base+e.address for e in dll.DIRECTORY_ENTRY_EXPORT.symbols if e.name}
 dll.relocate_image(base);u.mem_map(base,dll.OPTIONAL_HEADER.SizeOfImage);u.mem_write(base,dll.get_memory_mapped_image())
 crt_code=[(base+s.VirtualAddress,base+s.VirtualAddress+s.Misc_VirtualSize) for s in dll.sections if s.Characteristics&0x20000000]
 ENT,OWNER,OWNER2,GAME,CLOCK,ARRAY,STACK,STOP,OUTPUT=0x10000000,0x10080000,0x10082000,0x10200000,0x10300000,0x10400000,0x20000000,0x30000000,0x10402000
 for a,n in [(0,4096),(ENT,0x90000),(GAME,0x50000),(CLOCK,0x50000),(ARRAY,0x3000),(STACK,0x20000),(STOP,4096)]:u.mem_map(a,n)
 def put(a,n):u.mem_write(a,struct.pack('<I',n&0xffffffff))
 def get(a):return struct.unpack('<I',u.mem_read(a,4))[0]
 def signed(a):return struct.unpack('<i',u.mem_read(a,4))[0]
 def pf(a,n):u.mem_write(a,struct.pack('<f',n))
 def rf(a):return struct.unpack('<f',u.mem_read(a,4))[0]
 put(0xc71678,GAME);put(0xc7169c,CLOCK)
 bindings={0xb18800:'_CIfmod',0xb18820:'_libm_sse2_cos_precise',0xb18834:'_libm_sse2_sin_precise'}
 for a,name in bindings.items():put(a,exports[name])
 cs=Cs(CS_ARCH_X86,CS_MODE_32);allowed=set();snippets=[]
 for name,(a,b) in RANGES.items():
  raw=pe.bytes_at(a,b-a);allowed.update(i.address for i in cs.disasm(raw,a));snippets.append({'name':name,'start':hex(a),'endExclusive':hex(b),'sha256':hashlib.sha256(raw).hexdigest()})
 trace={'instructions':0,'crtInstructions':0,'calls':{},'registry':[],'items':[],'mode':'','crtAddresses':{},'last':0,'crtStateQueries':0}
 def ret(args=0,value=0):
  sp=u.reg_read(X.UC_X86_REG_ESP);dest=get(sp);u.reg_write(X.UC_X86_REG_EAX,value);u.reg_write(X.UC_X86_REG_ESP,sp+4+args);u.reg_write(X.UC_X86_REG_EIP,dest)
 def hook(_,a,size,__):
  trace['last']=a
  if a==STOP or a=={'layerInit':0x60e7d5,'caller':0x61ec4e,'motion':0x6aec36}.get(trace['mode']):trace['done']=True;u.emu_stop();return
  trace['instructions']+=1
  if a in allowed:return
  if a==base+0x2d840:
   trace['crtStateQueries']+=1;ret(value=0);return # Explicit app CRT-state-index fixture, never a math result.
  if any(lo<=a and a+size<=hi for lo,hi in crt_code):trace['crtInstructions']+=1;trace['crtAddresses'][a]=size;return
  sp=u.reg_read(X.UC_X86_REG_ESP);trace['calls'][hex(a)]=trace['calls'].get(hex(a),0)+1
  if a in [0x7706e0,0x771550]:
   item=get(sp+4);assert get(sp+8)==0
   assert item in ([112,279,584] if a==0x7706e0 else [109]);ret(8,int(item in trace['items']))
  elif a==0x41af60:
   out=get(sp+4);assert get(sp+8)==3 and get(sp+12)==0xffffffff
   u.mem_write(out,b'\x01'+bytes(15));put(out+4,ARRAY);put(out+8,len(trace['registry']));put(out+12,len(trace['registry']))
   for i,entity in enumerate(trace['registry']):put(ARRAY+4*i,entity)
   ret(24,out)
  elif a==0x4174c0:
   out=u.reg_read(X.UC_X86_REG_ECX);capacity=get(sp+4);assert capacity<=32
   u.mem_write(out,b'\x01'+bytes(15));put(out+4,ARRAY+0x1000);put(out+8,capacity);ret(4,out)
  elif a==0xaf08b1:
   entity=get(sp+4);assert get(entity+0x28)==3;ret(value=entity)
  else:raise RuntimeError(f'Unmodelled endpoint {a:#x} mode={trace["mode"]}')
 def writes(_,access,a,size,value,__):
  if trace['mode']=='crtInit' and a==base+0x1045dc and size==4:return
  if a==0 or any(lo<=a and a+size<=hi for lo,hi in [(ENT,ENT+0x90000),(ARRAY,ARRAY+0x3000),(STACK,STACK+0x20000)]):return
  raise RuntimeError(f'Unexpected write {a:#x} at {trace["last"]:#x}')
 u.hook_add(U.UC_HOOK_CODE,hook);u.hook_add(U.UC_HOOK_MEM_WRITE,writes)
 def entity(a,q):
  u.mem_write(a,bytes(0x2000))
  for k,off in FLO.items():pf(a+off,q.get(k,1 if k in ['friction','baseFriction','step'] else 0))
  for k,off in INT.items():put(a+off,q.get(k,3 if k=='type' else -1 if k=='layer' else 0))
  for off,k,default in [(0x172,'alive',True),(0xd77,'frozen',False),(0xda4,'anchorIndex',255)]:u.mem_write(a+off,bytes([int(q.get(k,default))]))
  put(a+0x410,OWNER2 if q.get('owner',0)==1 else OWNER)
 def fields(a):return {k:rf(a+off) for k,off in FLO.items()}|{k:signed(a+off) for k,off in INT.items()}|{'anchorIndex':u.mem_read(a+0xda4,1)[0]}
 def run(mode,addr=ENT,args=(),esi=0):
  u.mem_write(STACK,bytes(0x20000));sp=STACK+0x18000;put(sp,STOP)
  for i,n in enumerate(args):put(sp+4+4*i,n)
  for reg in ['EAX','EBX','ECX','EDX','ESI','EDI','EBP']:u.reg_write(getattr(X,'UC_X86_REG_'+reg),0)
  for i in range(8):u.reg_write(getattr(X,f'UC_X86_REG_XMM{i}'),0)
  for name,n in [('ECX',addr),('EDI',addr),('ESI',esi),('EBP',sp-0x800),('ESP',sp),('EFLAGS',2),('MXCSR',0x1f80),('FPCW',0x37f),('FPSW',0),('FPTAG',0xffff)]:u.reg_write(getattr(X,'UC_X86_REG_'+name),n)
  trace.update(mode=mode,done=False)
  try:u.emu_start(exports['__setusermatherr'] if mode=='crtInit' else RANGES[mode][0],STOP+1,count=80000,timeout=1000000)
  except Exception as e:raise RuntimeError(f'{e} at {trace["last"]:#x}, mode={mode}') from e
  assert trace['done'],(mode,hex(trace['last']))
  if mode not in ['layerInit','caller','motion']:assert u.reg_read(X.UC_X86_REG_ESP)==sp+4+(8 if mode in ['position','recalculate'] else 4 if mode=='add' else 0)
  return u.reg_read(X.UC_X86_REG_EAX)
 run('crtInit',args=[0]);assert get(base+0x1045dc)==get(base+0x103300)
 layer_cases=[]
 for v in list(range(30,206))+list(range(207,238)):
  entity(ENT,{'variant':v});run('layerInit',esi=v);layer_cases.append({'variant':v,'layer':signed(ENT+0xd70)})
 table=[list(struct.unpack('<5f',pe.bytes_at(0xc34130+20*i,20))) for i in range(11)]
 distances=[]
 for layer in [-20,-1,0,1,2,3,4,5,6,7,8,9,10,11,100]:
  run('distance',args=[OUTPUT,layer]);distances.append({'layer':layer,'output':[rf(OUTPUT),rf(OUTPUT+4)]})
 registry_cases=[]
 def setup(rows,items):
  trace['items']=items;trace['registry']=[ENT+0x2000*i for i in range(len(rows))]
  for i,q in enumerate(rows):entity(trace['registry'][i],q)
 for layer in [0,1,2,3,6,10]:
  for count in [1,2,3,6]:
   for items in [[],[112],[279],[112,279]]:
    rows=[{'variant':[33,44,69,45,70,60][i%6],'layer':layer} for i in range(count)]
    setup(rows,items);n=run('recalculate',args=[layer,1]);registry_cases.append({'input':{'rows':rows,'items':items,'layer':layer,'includeSelf':True},'count':n,'output':[fields(a) for a in trace['registry']]})
 extras=[([{'variant':33,'layer':0},{'variant':44,'layer':0,'owner':1},{'variant':69,'layer':1},{'variant':70,'layer':0,'alive':False}],[],True),
  ([{'variant':33,'layer':0},{'variant':206,'subtype':77,'layer':0},{'variant':44,'layer':0}],[],True),
  ([{'variant':33,'layer':0},{'variant':206,'subtype':298,'layer':0},{'variant':44,'layer':0}],[279],True),
  ([{'variant':33,'layer':0},{'variant':44,'layer':0},{'variant':69,'layer':0}],[],False),
  ([{'variant':33,'layer':0,'frozen':True},{'variant':44,'layer':0}],[],True)]
 for rows,items,inc in extras:
  setup(rows,items);n=run('recalculate',args=[0,int(inc)]);registry_cases.append({'input':{'rows':rows,'items':items,'layer':0,'includeSelf':inc},'count':n,'output':[fields(a) for a in trace['registry']]})
 # Original owner registry with two peers at the selected layer, and outsiders at other layers.
 for v,layer in [(32,0),(30,3),(65,5),(84,4)]:
  for items in [[],[112],[279],[112,279]]:
   rows=[{'variant':v,'layer':layer},{'variant':v,'layer':layer},{'variant':31,'layer':2}]
   setup(rows,items);n=run('recalculate',args=[layer,1]);registry_cases.append({'family':True,'input':{'rows':rows,'items':items,'layer':layer,'includeSelf':True},'count':n,'output':[fields(a) for a in trace['registry']]})
 lifecycle=[]
 for layers in [[0],[0,0],[0,1,0],[0,0,0,1]]:
  setup([{'variant':33} for _ in layers],[]);steps=[]
  for i,layer in enumerate(layers):run('add',ENT+i*0x2000,[layer]);steps.append({'action':'add','index':i,'layer':layer,'output':[fields(a) for a in trace['registry']]})
  run('remove',ENT);steps.append({'action':'remove','index':0,'output':[fields(a) for a in trace['registry']]});lifecycle.append({'layers':layers,'steps':steps})
 cases=[];rng=random.Random(202610240323)
 def position(q):
  entity(ENT,q);trace['items']=[];put(GAME+0x264f8,q['frame']);put(CLOCK+0x4abbc,q['parity']);pf(OUTPUT+16,q['center'][0]);pf(OUTPUT+20,q['center'][1]);run('position',args=[OUTPUT,OUTPUT+16]);return {'position':[rf(OUTPUT),rf(OUTPUT+4)],'state':fields(ENT)}
 for layer in [-1,0,1,2,3,4,5,6,7,8,9,10,20]:
  for frame in [0,1,30,300,1000000]:
   for parity in [0,1]:
    row=table[max(0,min(10,layer))];q={'variant':33,'layer':layer,'radiusX':row[0],'radiusY':row[1],'speed':row[2],'offset':0,'frame':frame,'parity':parity,'center':[100.,-50.]};cases.append({'input':q,'output':position(q)})
 for i in range(100):
  q={'variant':rng.choice([33,44,45,69,70]),'layer':rng.randrange(11),'radiusX':rng.uniform(0,150),'radiusY':rng.uniform(0,120),'speed':rng.uniform(-.2,.2),'offset':rng.uniform(-6,6),'frame':rng.randrange(30000),'parity':rng.choice([0,1,-1]),'center':[rng.uniform(-500,500),rng.uniform(-500,500)],'anchorX':rng.choice([0,12]),'anchorY':rng.choice([0,-3]),'anchorCounter':8,'anchorIndex':5};cases.append({'input':q,'output':position(q)})
 q={'variant':33,'layer':0,'radiusX':25,'radiusY':20,'speed':.045,'offset':0,'frame':3,'parity':1,'center':[100.,-50.],'frozen':True,'anchorX':17,'anchorY':-8};cases.append({'input':q,'output':position(q)})
 paths=[]
 for v in [33,44,69]:
  for parity in [0,1]:
   initial={'variant':v,'layer':0,'radiusX':25,'radiusY':20,'speed':.045,'offset':0,'x':80,'y':-50};entity(ENT,initial);rows=[]
   for frame in range(90):
    center=[100+frame*.25,-50+frame*.125];entity(OWNER,{'type':1,'x':center[0],'y':center[1]});trace['items']=[];put(GAME+0x264f8,frame);put(CLOCK+0x4abbc,parity)
    run('caller');control=fields(ENT);run('motion');rows.append({'frame':frame,'parity':parity,'center':center,'control':control,'output':fields(ENT)})
   paths.append({'initial':initial,'rows':rows})
 return {'peSha256':pe.sha,'generatorSha256':hashlib.sha256(Path(__file__).read_bytes()).hexdigest(),'dependencies':{str(loader):hashlib.sha256(loader.read_bytes()).hexdigest()},
  'crt':{'path':str(CRT),'sha256':hashlib.sha256(CRT.read_bytes()).hexdigest(),'bindings':{hex(a):{'export':n,'rva':hex(exports[n]-base)} for a,n in bindings.items()},'binding':'explicit host x86 CRT, not captured original process'},
  'snippets':snippets,'table':table,'layerCases':layer_cases,'distances':distances,'registryCases':registry_cases,'lifecycle':lifecycle,'cases':cases,'paths':paths,
  'instructions':trace['instructions'],'crtInstructions':trace['crtInstructions'],'crtStateQueries':trace['crtStateQueries'],'calls':trace['calls'],
  'limits':['Registry/vector allocation and RTTI are explicit prepared inputs; inventory queries return fixture values. Original orbit functions and math execute.',
   'Host CRT app state index query is explicitly zero; __setusermatherr(0) executes. No replacement trig/fmod results.',
   'Native Init layer selection and common Update control are exact internal windows, not whole Init/Update or natural scheduling.',
   'Nonzero RC Remote and Gemini-anchor ownership are excluded. Variant43 targeting, collision damage/blocking, special variants35/126 animation and original world registration remain open.']}

if __name__=='__main__':
 ap=argparse.ArgumentParser();ap.add_argument('--output',required=True,type=Path);args=ap.parse_args();assert not args.output.exists()
 d=capture();args.output.write_text(json.dumps(d,separators=(',',':'))+'\n',encoding='utf8');print(json.dumps({k:len(d[k]) for k in ['layerCases','distances','registryCases','lifecycle','cases','paths']}|{'instructions':d['instructions'],'crtInstructions':d['crtInstructions']}))
