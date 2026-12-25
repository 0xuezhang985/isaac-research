"""Original costume config attribute loop + config installation + AddCostume tail.
Prepared XML attribute nodes/loaded ANM layers, not a filesystem/XML/PNG loader.
Memory allocation, memcpy/memmove and bounded ASCII atoi are declared CRT services.
Win32 CriticalSection imports are explicit uncontended single-thread adapters;
no host OS calls execute. Image handles are null, caches/layers are prepared.
"""
from pathlib import Path
import sys,json,hashlib,struct,importlib.util,copy,re,xml.etree.ElementTree as ET
O=Path(__file__).resolve().parent;A=Path(r'F:\xuhuohua\isaac-re-analysis')
sys.path.insert(0,str(A/'python_deps'));sys.dont_write_bytecode=True
spec=importlib.util.spec_from_file_location('selector',Path(r'F:\xuhuohua\isaac-re-item-costumes-20261025/probe-selection.py'));B=importlib.util.module_from_spec(spec);spec.loader.exec_module(B)
from capstone import Cs,CS_ARCH_X86,CS_MODE_32
U=B.U;X=B.X;P=B.P;H=B.H;S=B.S;APP=0x15000000;WORLD=0x16000000;SERVICE=0x40000000
FUNCS=[0x40ccd0,0x40cf00,0x40cf50,0x40d040,0x421680,0x7de0e0,0x407690,0x4086e0,0x4081d0,0x408310,0x408590,0x40c3b0,0x40c550,0xa0f4e0,0xa648b0,0xaef12b,0xaef5c4,0xaf0430,0xaef624,0x40c200,0x40c7f0,0x40cc10]
class Harness(B.Harness):
 def __init__(self):
  super().__init__();self.done=False;self.stop=None;self.phase='new';self.services={0xaf05df:'memcpy',0xaf08bd:'memmove',0xa0f4c0:'operatorNew',0xaef15c:'sizedDelete',SERVICE:'atoi',SERVICE+0x100:'malloc',SERVICE+0x200:'free'};self.serviceCounts={k:0 for k in self.services.values()};self.extraFunctions=[]
  self.ranges={d['address']:d['body'] for d in map(json.loads,(A/'native_full/functions.jsonl').open(encoding='utf-8'))}
  for fn in FUNCS+[0xa15770]:self.load_function(fn)
  for table in [0xb1a6e0,0xb1a6fc,0xb81c0c]:
   for i in range(6):
    fn=struct.unpack('<I',self.pe.get_data(table+i*4-self.pe.OPTIONAL_HEADER.ImageBase,4))[0]
    if f'{fn:08x}' in self.ranges:self.load_function(fn)
  for name,lo,hi in [('attributeLoop',0x7275c4,0x728101),('configInstall',0x728483,0x728519),('recordFields',0x75d518,0x75d5c3),('splitCaller',0x75d66f,0x75d7d3),('selectPrefix',0x75bf00,0x75c23a)]:self.load(name,lo,hi)
  sec=next(s for s in self.pe.sections if s.Name.rstrip(b'\0')==b'.rdata');self.put(self.pe.OPTIONAL_HEADER.ImageBase+sec.VirtualAddress,sec.get_data())
  self.constants=[]
  for a,n in [(0xc71640,1),(0xc798e4,4),(0xc3793c,8),(0xc3799c,16),(0xc7b640,8)]:
   raw=self.pe.get_data(a-self.pe.OPTIONAL_HEADER.ImageBase,n);self.put(a,raw);self.constants.append(dict(address=hex(a),hex=raw.hex(),note='PE image bytes; no dynamic initialization claimed'))
  for a,n in [(APP,0x2b000),(WORLD,0x27000),(0xc7d000,0x3000),(0xc81000,4096)]:
   for page in range(a,a+n,4096):
    if page not in self.pages:self.u.mem_map(page,4096);self.pages.add(page)
  for a in [0x728101,0x728519,0x75d5c3,*self.services]:self.put(a,b'\xcc')
  for a,value in [(0xb187a8,SERVICE),(0xb187dc,SERVICE+0x200),(0xb187e0,SERVICE+0x100),(0xc7169c,APP),(0xc71678,WORLD)]:self.put(a,struct.pack('<I',value))
  for i,name in enumerate(['InitializeCriticalSection','EnterCriticalSection','LeaveCriticalSection','DeleteCriticalSection']):
   addr=SERVICE+0x300+i*16;self.services[addr]=name;self.serviceCounts[name]=0;self.put(addr,b'\xcc')
   for lib in self.pe.DIRECTORY_ENTRY_IMPORT:
    for imp in lib.imports:
     if imp.name==name.encode():self.pi(imp.address,addr)
  self.u.hook_add(U.UC_HOOK_MEM_INVALID,self.fault)
 def fault(self,u,access,a,n,value,_):
  print('FAULT',json.dumps(dict(phase=self.phase,pc=hex(u.reg_read(X.UC_X86_REG_EIP)),access=access,address=hex(a),size=n,registers={k:hex(u.reg_read(getattr(X,'UC_X86_REG_'+k))) for k in ['EAX','EBX','ECX','EDX','ESI','EDI','EBP','ESP']})),flush=True);return False
 def load(self,name,lo,hi):
  raw=self.pe.get_data(lo-self.pe.OPTIONAL_HEADER.ImageBase,hi-lo);self.put(lo,raw)
  self.extraFunctions.append(dict(name=name,start=hex(lo),endExclusive=hex(hi),sha256=hashlib.sha256(raw).hexdigest(),bytes=len(raw)))
  self.pc.update(i.address for i in Cs(CS_ARCH_X86,CS_MODE_32).disasm(raw,lo))
 def load_function(self,a):
  for span in self.ranges[f'{a:08x}']:self.load(f'{a:08x}',int(span['start'],16),int(span['end'],16)+1)
 def guard(self,u,access,a,n,value,_):
  if any(lo<=a and a+n<=hi for lo,hi in [(0,4),(P+0x1220,P+0x131c),(H,H+0x40000),(S,S+0x20000),(0xc7f618,0xc7f620),(0xc81148,0xc81149)]):return
  raise RuntimeError(f'Unpermitted {self.phase} write {a:#x}+{n}')
 def cstring(self,p):
  b=bytearray()
  for i in range(512):
   n=self.u.mem_read(p+i,1)[0]
   if not n:return b.decode('ascii')
   b.append(n)
  raise RuntimeError('Unbounded string')
 def readstring(self,p):
  n=self.ri(p+16);assert n<=511;target=p if self.ri(p+20)<16 else self.ri(p);s=self.cstring(target);assert len(s)==n;return s
 def ret(self,value=0,pop=0):
  sp=self.u.reg_read(X.UC_X86_REG_ESP);self.u.reg_write(X.UC_X86_REG_EAX,value&0xffffffff);self.u.reg_write(X.UC_X86_REG_EIP,self.ri(sp));self.u.reg_write(X.UC_X86_REG_ESP,sp+4+pop)
 def hook(self,u,a,size,_):
  if a==self.stop:self.done=True;u.emu_stop();return
  self.count+=1;self.total+=1
  if a in self.services:
   k=self.services[a];self.serviceCounts[k]+=1;sp=u.reg_read(X.UC_X86_REG_ESP)
   if k in ['memcpy','memmove']:
    dst,src,n=[self.ri(sp+i) for i in [4,8,12]];assert n<=0x10000;self.guard(u,0,dst,n,0,None);u.mem_write(dst,bytes(u.mem_read(src,n)));self.ret(dst)
   elif k in ['malloc','operatorNew']:
    n=self.ri(sp+4);assert 0<n<=0x10000;p=self.alloc(n);self.owned[p]=n;self.ret(p)
   elif k in ['free','sizedDelete']:
    p=self.ri(sp+4)
    if p:
     size=self.owned.pop(p)
     if k=='sizedDelete':assert self.ri(sp+8)==size
    self.ret()
   elif k.endswith('CriticalSection'):
    p=self.ri(sp+4);assert self.owned[p]==28
    if k=='InitializeCriticalSection':assert p not in self.locks;self.locks[p]=False
    elif k=='EnterCriticalSection':assert self.locks[p] is False;self.locks[p]=True
    elif k=='LeaveCriticalSection':assert self.locks[p] is True;self.locks[p]=False
    else:assert self.locks.pop(p) is False
    self.ret(0,4)
   else:
    s=self.cstring(self.ri(sp+4));m=re.match(r'^[\t\n\v\f\r ]*([+-]?\d+)',s);n=int(m[1]) if m else 0;assert -2147483648<=n<=2147483647;self.ret(n)
   return
  if a not in self.pc:raise RuntimeError(f'Unrecovered {self.phase} call {a:#x}')
 def reset(self):
  for a,n in [(0,4096),(P,0x4000),(H,0x40000),(S,0x20000),(APP,0x2b000),(WORLD,0x27000),(0xc7d000,0x3000),(0xc81000,4096)]:self.u.mem_write(a,bytes(n))
  self.heap=H;self.owned={};self.locks={};self.count=0;self.pi(0,0xabcdef01);self.bp=S+0x1c000;self.sp=self.bp-0x11000
  for name in ['EAX','EBX','ECX','EDX','ESI','EDI']:self.u.reg_write(getattr(X,'UC_X86_REG_'+name),0)
  self.u.reg_write(X.UC_X86_REG_EBP,self.bp);self.u.reg_write(X.UC_X86_REG_ESP,self.sp);self.u.reg_write(X.UC_X86_REG_EFLAGS,2)
 def execute(self,start,stop,phase):
  self.done=False;self.stop=stop;self.phase=phase;self.u.emu_start(start,stop+1 if stop>start else 0xffffffff,count=3000000)
  assert self.done,(phase,hex(self.u.reg_read(X.UC_X86_REG_EIP)))
  if phase=='split-and-select':
   bp=self.u.reg_read(X.UC_X86_REG_EBP);assert self.ri(0)==bp-12 and self.ri(bp-12)==0xabcdef01 and self.ri(bp)==self.bp and self.ri(bp+4)==0x75d7d3
  else:assert self.ri(0)==0xabcdef01
 def parse(self,q,retain=False):
  self.reset();node=self.alloc(0x30);attrs=self.alloc(max(16,len(q['attributes'])*0x20));self.pi(node+0x20,attrs if q['attributes'] else 0)
  for i,(name,value) in enumerate(q['attributes']):
   p=attrs+i*0x20
   for off,s in [(0,name),(4,value)]:
    ptr=self.alloc(len(s)+1);self.u.mem_write(ptr,s.encode('ascii')+b'\0');self.pi(p+off,ptr)
   self.pi(p+0x10,node);self.pi(p+0x18,p+0x20 if i+1<len(q['attributes']) else 0)
  immutable=bytes(self.u.mem_read(H,self.heap-H))
  self.string(self.bp-0x5c,q['root']);self.u.reg_write(X.UC_X86_REG_ECX,node)
  self.execute(0x7275c4,0x728101,'attribute-loop')
  o=self.bp-0x100d0
  parsed=dict(itemId=B.signed(self.ri(o-4)),type=self.readstring(self.bp-0x44),anm2Path=self.readstring(o),priority=B.signed(self.ri(o+24)),hasOverlay=bool(self.u.mem_read(o+28,1)[0]),isFlying=bool(self.u.mem_read(o+29,1)[0]),hasSkinAlt=bool(self.u.mem_read(o+30,1)[0]),skinColor=B.signed(self.ri(o+32)),overwriteColor=bool(self.u.mem_read(o+36,1)[0]),forceHeadColor=bool(self.u.mem_read(o+37,1)[0]),forceBodyColor=bool(self.u.mem_read(o+38,1)[0]))
  # Native destination write branch, after typed ID lookup; lookup itself is not claimed.
  config=self.alloc(0xe8);self.pi(config,{'none':0,'passive':1,'active':3,'familiar':4,'trinket':2}.get(parsed['type'],1));self.pi(config+4,parsed['itemId']);self.string(config+0x84,'')
  self.u.reg_write(X.UC_X86_REG_ESI,config);self.u.reg_write(X.UC_X86_REG_ECX,parsed['itemId']);self.execute(0x728483,0x728519,'config-install')
  assert self.readstring(config+0x84)==parsed['anm2Path'] and B.signed(self.ri(config+0x9c))==parsed['priority'];self.configPtr=config
  for key,off in [('hasOverlay',0xa0),('isFlying',0xa1),('hasSkinAlt',0xa2),('overwriteColor',0xa8),('forceHeadColor',0xa9),('forceBodyColor',0xaa)]:assert bool(self.u.mem_read(config+off,1)[0])==parsed[key]
  assert B.signed(self.ri(config+0xa4))==parsed['skinColor'] and bytes(self.u.mem_read(H,len(immutable)))==immutable
  self.parsed=parsed
  return dict(input=q,native=parsed,instructions=self.count,installedConfigHex=bytes(self.u.mem_read(config+0x9c,15)).hex(),xmlNodesImmutable=True)
 def add_tail(self,q):
  parsed=self.parse(q['config'],True);cfg=self.configPtr
  # Record storage already exists and ANM layers are prepared from the supplied ANM2.
  array=self.alloc(0x130*4);self.pi(array+0x114,cfg);self.pi(P+0x1220,array);self.pi(P+0x1224,array+0x130);self.pi(P+0x1228,array+0x130*4)
  self.pi(self.bp+12,q['addFlag']);self.pi(WORLD+0x2663c,q['challenge']);self.u.reg_write(X.UC_X86_REG_EBX,P);self.u.reg_write(X.UC_X86_REG_EDI,cfg)
  self.execute(0x75d518,0x75d5c3,'record-fields')
  fieldsBefore=bytes(self.u.mem_read(array+0x114,0x1c)).hex()
  self.layers(array,q['layers'])
  for j in range(len(q['layers'])):self.pi(self.ri(array+0x7c)+j*0xa0+4,array)
  self.layers(P+0x48,[dict(id=i,name=n) for i,n in enumerate(B.NAMES)])
  for i in range(15):self.pb(P+0x1238+16*i,i in [1,2,3,11])
  self.pi(self.bp-0x184,P);self.pi(self.bp-0x178,cfg);self.pi(self.bp-0x17c,array);self.u.reg_write(X.UC_X86_REG_EDI,array);self.u.reg_write(X.UC_X86_REG_EBX,P)
  self.string(array,'');self.string(array+0x18,'')
  anims=self.alloc(0x13c*2);self.pi(array+0x74,anims);self.pi(array+0x78,2)
  for i,off in enumerate([0x30,0x50]):
   a=anims+i*0x13c;self.pi(a+0x1c,3);self.pi(a+0x24,2);self.pi(array+off+4,a)
   for cacheoff,values in [(8,[1,0,2]),(12,[3,4])]:
    ptr=self.alloc(len(values)*4);self.pi(array+off+cacheoff,ptr)
    for j,n in enumerate(values):self.pi(ptr+j*4,n)
   self.pi(array+off+16,0x40200000);self.pb(array+off+20,True);self.pi(array+off+24,0x80);self.pi(array+off+28,0x180)
  # Original Sprite clone executes with real source layer records but null Image refs.
  playerConfigs=self.alloc(0x148*40);self.pi(APP+0x2a678,playerConfigs);self.pi(APP+0x2a67c,playerConfigs+0x148*40);self.pi(P+0x13c0,q['playerType']);self.pi(playerConfigs+0x148*q['playerType']+0xe4,q['baseSkin']);self.pb(P+0x1570,q['flying'])
  configBefore=bytes(self.u.mem_read(cfg,0xe8))
  self.execute(0x75d66f,0x75c6b2,'split-and-select')
  assert bytes(self.u.mem_read(cfg,0xe8))==configBefore
  count=(self.ri(P+0x1224)-array)//0x130;records=[]
  for i in range(count):
   p=array+0x130*i;records.append(dict(configKind=self.ri(self.ri(p+0x114)),configId=self.ri(self.ri(p+0x114)+4),priority=B.signed(self.ri(p+0x118)),marked=bool(self.u.mem_read(p+0x11c,1)[0]),flying=bool(self.u.mem_read(p+0x11d,1)[0]),overlay=bool(self.u.mem_read(p+0x11e,1)[0]),skinAlt=bool(self.u.mem_read(p+0x11f,1)[0]),skin=B.signed(self.ri(p+0x120)),previousSkin=B.signed(self.ri(p+0x124)),overwriteColor=bool(self.u.mem_read(p+0x128,1)[0]),addFlag=self.u.mem_read(p+0x129,1)[0],layers=[dict(id=self.ri(self.ri(self.ri(p+0x7c)+j*0xa0)),name=self.readstring(self.ri(self.ri(p+0x7c)+j*0xa0)+8),ownerCorrect=self.ri(self.ri(p+0x7c)+j*0xa0+4)==p) for j in range(self.ri(p+0x80))]))
  spriteStates=[]
  for i in range(count):
   states=[]
   for off in [0x30,0x50]:
    p=array+0x130*i+off;assert self.ri(p)==array+0x130*i if i else True
    if i:assert all(self.ri(p+k)!=self.ri(array+off+k) for k in [8,12])
    states.append(dict(frameBits=self.ri(p+16),playing=bool(self.u.mem_read(p+20,1)[0]),events=self.ri(p+24),history=self.ri(p+28),layers=[self.ri(self.ri(p+8)+j*4) for j in range(3)],channels=[self.ri(self.ri(p+12)+j*4) for j in range(2)]))
   spriteStates.append(states)
  assert all(states==spriteStates[0] for states in spriteStates)
  assert all(not v for v in self.locks.values())
  slots=[dict(index=B.signed(self.ri(P+0x122c+i*16)),layerId=B.signed(self.ri(P+0x1230+i*16)),priority=B.signed(self.ri(P+0x1234+i*16)),body=bool(self.u.mem_read(P+0x1238+i*16,1)[0])) for i in range(15)]
  # Selector owns a nested frame; native EBP points to it at this stop.
  bp=self.u.reg_read(X.UC_X86_REG_EBP);selection=dict(slots=slots,headSkin=B.signed(self.ri(bp-0xcc)),bodySkin=B.signed(self.ri(bp-0xc0)),headPriority=B.signed(self.ri(bp-0xc4)),bodyPriority=B.signed(self.ri(bp-0xa4)))
  return dict(spriteStates=spriteStates,independentCaches=count>1,input=q,config=parsed['native'],records=records,selection=selection,fieldsBefore=fieldsBefore,instructions=self.count,splitCount=count,nativeSelectorReached=True,imageHandlesPreparedNull=True,configImmutable=True)

def main():
 h=Harness();cases=[];sources=[]
 for rel in ['afterbirthp/resources/costumes2.xml','repentance/resources-dlc3/costumes2.xml']:
  f=A/'resource_work/all_assets_by_pack'/rel;root=ET.parse(f).getroot();sources.append(dict(path=rel,sha256=hashlib.sha256(f.read_bytes()).hexdigest()))
  for ordinal,e in enumerate(root):
   q=dict(root=root.get('anm2root',''),attributes=list(map(list,e.attrib.items())))
   cases.append(dict(label=f'{rel}#{ordinal}',**h.parse(q)))
 for key in ['hasOverlay','isFlying','hasSkinAlt','overwriteColor','forceHeadColor','forceBodyColor']:
  for value in ['','true','True','TRUE','false','False','1','0','-2','  +3xyz','yes']:
   cases.append(dict(label='boolean '+key+'='+value,**h.parse(dict(root='gfx/',attributes=[[key,value]]))))
 cases.append(dict(label='duplicate-last-wins',**h.parse(dict(root='gfx/',attributes=[['priority','8'],['priority','-3'],['hasOverlay','true'],['hasOverlay','0'],['anm2path','one'],['anm2path','two']]))))
 cases.append(dict(label='empty-defaults',**h.parse(dict(root='gfx/',attributes=[]))))
 for key in ['id','priority','skinColor']:
  for value in ['-2147483648','2147483647','-0',' +21tail','-','1.9','0x10']:
   cases.append(dict(label=f'integer {key}={value}',**h.parse(dict(root='',attributes=[[key,value]]))))
 for n in [0,15,16,31,32,255,511]:
  cases.append(dict(label=f'path-length-{n}',**h.parse(dict(root='',attributes=[['anm2path','a'*n]]))))
 cases.append(dict(label='unknown-case-sensitive-attributes',**h.parse(dict(root='gfx/',attributes=[['HasOverlay','true'],['SkinColor','8'],['unknown','value']]))))
 outputs=[]
 for id in [3,192,122]:
  rel='afterbirthp/resources/costumes2.xml';f=A/'resource_work/all_assets_by_pack'/rel;root=ET.parse(f).getroot();e=next(e for e in root if e.get('id')==str(id) and e.get('type') in ['passive','active']);anm=f.parent/'gfx/characters'/e.get('anm2path');layers=[dict(id=int(l.get('Id')),name=l.get('Name')) for l in ET.parse(anm).findall('./Content/Layers/Layer')]
  sources.append(dict(path=str(anm.relative_to(A/'resource_work/all_assets_by_pack')),sha256=hashlib.sha256(anm.read_bytes()).hexdigest()))
  for playerType,flying in __import__('itertools').product([0,1,2,3,6],[False,True]):
   q=dict(config=dict(root=root.get('anm2root',''),attributes=list(map(list,e.attrib.items()))),layers=layers,challenge=0,addFlag=1,playerType=playerType,baseSkin=0,flying=flying)
   outputs.append(h.add_tail(q))
 template=copy.deepcopy(outputs[-1]['input']);template.update(playerType=0,flying=False)
 for kind,challenge,itemId in __import__('itertools').product(['none','trinket','passive','active','familiar'],[0,13],[423,424]):
  q=copy.deepcopy(template);q['challenge']=challenge;q['config']['attributes']=[['type',kind],['id',str(itemId)],['priority','2']];outputs.append(h.add_tail(q))
 for flag in [-1,0,255,256,257]:
  q=copy.deepcopy(template);q['addFlag']=flag;outputs.append(h.add_tail(q))
 for n in B.NAMES:
  q=copy.deepcopy(template);q['layers']=[dict(id=23,name=n)];outputs.append(h.add_tail(q))
 for priority in [-2147483648,-1,0,2147483647]:
  q=copy.deepcopy(template);q['challenge']=13;q['config']['attributes']=[['type','passive'],['id','424'],['priority',str(priority)]];outputs.append(h.add_tail(q))
 for head,body,flight in __import__('itertools').product(['true','false'],repeat=3):
  q=copy.deepcopy(template);q['flying']=True;q['config']['attributes']=[['type','passive'],['id','122'],['skinColor','5'],['overwriteColor','true'],['forceHeadColor',head],['forceBodyColor',body],['isFlying',flight]];outputs.append(h.add_tail(q))
 out=dict(peSha256=B.SHA,generatorSha256=hashlib.sha256(Path(__file__).read_bytes()).hexdigest(),dependencySha256=hashlib.sha256(Path(B.__file__).read_bytes()).hexdigest(),scope='Prepared XML-node loop plus install; prepared allocated/loaded Sprite enters real AddCostume tail and selector prefix. Not full AddCostume or skin rendering.',sources=sources,adapters=h.serviceCounts,cases=cases,producerCases=outputs,instructions=h.total,instructionCountIncludesAdapters=True,originalInstructions=h.total-sum(h.serviceCounts.values()),constants=h.constants,code=h.snippets+h.extraFunctions)
 path=Path(sys.argv[1]) if len(sys.argv)>1 else O/'native-producer.json';path.write_text(json.dumps(out,ensure_ascii=False,indent=2)+'\n',encoding='utf-8');print(json.dumps(dict(configCases=len(cases),producerCases=len(outputs),instructions=h.total)))
if __name__=='__main__':
 try:main()
 except Exception:
  import traceback
  (O/'failure.txt').write_text(traceback.format_exc(),encoding='utf-8');raise
