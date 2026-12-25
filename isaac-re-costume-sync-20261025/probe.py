"""Prepared ordinary costume head/body sync windows; original playback helpers.
No full Player.Update, XML loader, original clock, drawing or engine execution.
Only declared CRT heap/memory/warning services are adapted; no gameplay stubs.
"""
from pathlib import Path
import sys,importlib.util,copy,json,hashlib,itertools,struct,traceback,xml.etree.ElementTree as ET
sys.dont_write_bytecode=True
R=Path(r'F:\xuhuohua\skyfall-bastion\isaac-survivors');O=Path(__file__).resolve().parent
dep=R/'scripts/verify-native-costume-animation.py'
spec=importlib.util.spec_from_file_location('costume_animation',dep);B=importlib.util.module_from_spec(spec);spec.loader.exec_module(B)
U=B.U;X=B.X;P=B.P
WINDOWS={'head':(0x77fe27,0x78006b),'body-still':(0x788bc0,0x788ded),'body-moving':(0x788ec0,0x789009)}
FUNCS=[0x5cbd10,0x40bcb0,0x40bcd0,0x40a360,0x40a380,0x40a690,0x40a6e0,0x40abb0,0x40a920,0x40a940,0x40b200,0x40b220,0x421620,0x40bf20,0x40d040,0x60c790,0x4997f0,0x722c80,0x40a910]
SOURCES={}
class Harness(B.Harness):
 def __init__(self):
  super().__init__();self.extra=[]
  ranges={d['address']:d['body'] for d in map(json.loads,(B.A/'native_full/functions.jsonl').open(encoding='utf8'))}
  for name,(lo,hi) in WINDOWS.items():self.load(name,lo,hi)
  for fn in FUNCS:
   for span in ranges[f'{fn:08x}']:self.load(hex(fn),int(span['start'],16),int(span['end'],16)+1)
  for lo,hi in WINDOWS.values():self.put(hi,b'\xcc')
  self.u.hook_add(U.UC_HOOK_MEM_INVALID,self.fault)
 def alloc(self,n,owned=False):
  # A real empty frame-vector has count zero and a null data pointer.
  return 0 if n==0 else super().alloc(n,owned)
 def load(self,name,lo,hi):
  raw=self.pe.bytes_at(lo,hi-lo);self.put(lo,raw);self.extra.append(dict(name=name,start=hex(lo),endExclusive=hex(hi),sha256=hashlib.sha256(raw).hexdigest(),bytes=len(raw)))
  for i in B.Cs(B.CS_ARCH_X86,B.CS_MODE_32).disasm(raw,lo):
   self.pc.add(i.address)
   if i.mnemonic.startswith('j') and i.mnemonic!='jmp':self.branches[i.address]=dict(address=hex(i.address),function=name,kind='game',target=int(i.op_str,16),fallthrough=i.address+i.size,taken=0,notTaken=0)
 def fault(self,u,access,a,n,value,_):
  print('FAULT',self.mode,hex(u.reg_read(X.UC_X86_REG_EIP)),hex(a),n,flush=True);return False
 def hook(self,u,a,size,_):
  if a==WINDOWS[self.mode][1]:self.done=True;u.emu_stop();return
  sp=u.reg_read(X.UC_X86_REG_ESP)
  if a in FUNCS:
   self.calls[hex(a)]=self.calls.get(hex(a),0)+1
   ret=self.ri(sp)
   if any(lo<=ret<hi for lo,hi in WINDOWS.values()) and a in [0x40a360,0x40a380,0x40a690,0x40a6e0,0x40abb0,0x40a920,0x40a910]:
    self.trace.append(dict(caller=hex(ret),callee=hex(a),costume=(u.reg_read(X.UC_X86_REG_ECX)-self.costumeBase)//0x130))
  return super().hook(u,a,size,_)
 def run(self,q):
  before=self.count;self.mode=q['mode'];self.calls={};self.trace=[]
  prep=dict(mode='movement',flags=0x4000,direction=0,effectsDisabled=False,effects=[],configs=sorted(set(c['configId'] for c in q['costumes'])),costumes=q['costumes'],slots=q['slots'])
  self.setup(prep)
  self.pi(P+0x2c,q['actorMode']);self.pb(P+0x20a9,q['hidden']);self.set_string(P+0x1320,q['name'])
  for i,slot in enumerate(q['slots']):self.pi(P+0x1230+i*16,slot['layerId'])
  self.layerTables=[]
  for i,c in enumerate(q['costumes']):
   address=self.costumeBase+i*0x130;config=self.ri(address+0x114);self.pi(config,c['configKind'])
   layers=self.alloc(max(16,len(c['spriteLayers'])*0xa0));self.pi(address+0x7c,layers);self.pi(address+0x80,len(c['spriteLayers']));self.layerTables.append(layers)
   for j,l in enumerate(c['spriteLayers']):self.pf(layers+j*0xa0+0x38,l['speed']);self.pf(layers+j*0xa0+0x44,l['phase'])
  self.pi(self.bp-0x308,0);self.pi(self.bp-0x2d8,q['frame']);self.pi(self.bp-0x2a4,q['headStateFrame'])
  self.pb(self.bp-0x11e,q['pickup']);self.pb(self.bp-0x126,q['bodyPlay']);self.pf(self.bp-0x150,q['rate'])
  name=self.alloc(80);self.u.mem_write(name,q['name'].encode('ascii')+b'\0');self.pi(self.bp-0x144,name);self.pi(self.bp-0x13c,name)
  self.pi(self.bp-4,0xffffffff);snapshot=bytes(self.u.mem_read(P,0x4000))
  self.u.emu_start(WINDOWS[self.mode][0],WINDOWS[self.mode][1]+1,count=1000000)
  assert self.done and self.u.reg_read(X.UC_X86_REG_ESP)==self.sp and self.u.reg_read(X.UC_X86_REG_EBP)==self.bp and self.u.reg_read(X.UC_X86_REG_EDI)==P
  assert self.ri(0)==0xabcdef01 and bytes(self.u.mem_read(P,0x4000))==snapshot
  for a,raw in self.immutable:assert bytes(self.u.mem_read(a,len(raw)))==raw
  out=self.dump(prep);out.pop('requests')
  for i,c in enumerate(out['costumes']):c['spriteLayers']=[dict(speed=self.rf(self.layerTables[i]+j*0xa0+0x38),phase=self.rf(self.layerTables[i]+j*0xa0+0x44)) for j in range(len(q['costumes'][i]['spriteLayers']))]
  out['rate']=self.rf(self.bp-0x150)
  return dict(input=copy.deepcopy(q),native=out,instructions=self.count-before,stackRestored=True,playerAndDefinitionsUnchanged=True,calls=self.calls,trace=self.trace)

def base(mode='head'):
 c=B.costume(3);c['configKind']=1;c['spriteLayers']=[dict(speed=1,phase=5),dict(speed=.5,phase=-3)]
 for a in c['animations']:a['loop']=False
 c['animations'] += [B.animation('HeadRight_Idle'),B.animation('WalkRight_Idle'),B.animation('WalkIdle')]
 return dict(mode=mode,name='HeadRight' if mode=='head' else 'WalkRight',frame=2,headStateFrame=9,actorMode=0,hidden=False,pickup=False,bodyPlay=False,rate=1,costumes=[c],slots=[dict(index=0 if i==0 else -1,layer=0 if mode=='head' else 1,layerId=1) for i in range(15)])

def fixtures():
 rows=[]
 def add(q,label):rows.append(dict(label=label,input=copy.deepcopy(q)))
 for mode,loop,overlayLoop,idle,playing,same in itertools.product(WINDOWS,[False,True],[False,True],[False,True],[False,True],[False,True]):
  q=base(mode);c=q['costumes'][0];q['headStateFrame']=8 if idle else 9;q['bodyPlay']=not idle
  for a in c['animations']:
   if a['name']==q['name']:a['loop']=loop
   if a['name']==q['name']+'_Overlay':a['loop']=overlayLoop
  for key,n in [('base',q['name']),('overlay',q['name']+'_Overlay')]:
   c[key]['playing']=playing
   if same:c[key]['animation']=next(i for i,a in enumerate(c['animations']) if a['name']==n)
  add(q,'base/overlay loop idle playing same-name combinations')
 for mode in WINDOWS:
  for variant in ['missing-name','missing-idle','missing-overlay','overlay-disabled','marked','no-slot','last-slot','duplicate-slot','wrong-layer','actor-mode-one','hidden','pickup-stop','pickup-null90','null76-double','null76-duplicate','passive625-idle','empty-table','long-name']:
   q=base(mode);c=q['costumes'][0];q['headStateFrame']=8
   if variant.startswith('missing-'):
    n=q['name']+({'missing-name':'','missing-idle':'_Idle','missing-overlay':'_Overlay'}[variant]);next(a for a in c['animations'] if a['name']==n)['name']='Absent'
   elif variant=='overlay-disabled':c['overlayEnabled']=False
   elif variant=='marked':c['marked']=True
   elif variant=='no-slot':q['slots'][0]['index']=-1
   elif variant=='last-slot':q['slots'][14]=q['slots'][0];q['slots'][0]=dict(index=-1,layer=0,layerId=0)
   elif variant=='duplicate-slot':q['slots'][1]=copy.deepcopy(q['slots'][0])
   elif variant=='wrong-layer':q['slots'][0]['layer']=1-q['slots'][0]['layer']
   elif variant=='actor-mode-one':q['actorMode']=1
   elif variant=='hidden':q['hidden']=True
   elif variant=='pickup-stop':q['pickup']=True;c['marked']=True
   elif variant=='pickup-null90':q['pickup']=True;c.update(configKind=0,configId=90)
   elif variant.startswith('null76'):c.update(configKind=0,configId=76);q['rate']=1.25
   elif variant=='passive625-idle':c.update(configKind=3,configId=625)
   elif variant=='empty-table':
    c['animations']=[]
    for s in [c['base'],c['overlay']]:s.update(animation=None,layers=[],channels=[])
   elif variant=='long-name':
    q['name']='PreparedLongCostumeName'
    for suffix in ['', '_Idle','_Overlay']:c['animations'].append(B.animation(q['name']+suffix))
   if variant=='null76-duplicate':q['slots'][1]=copy.deepcopy(q['slots'][0])
   add(q,variant)
 for frame,stateFrame,layerId,speed in itertools.product([0,1,3,4,100000,2147483647],[8,9],[0,1],[.5,1.75]):
  q=base();q['frame']=frame;q['headStateFrame']=stateFrame;q['slots'][0]['layerId']=layerId;q['costumes'][0]['spriteLayers'][layerId]['speed']=speed
  q['costumes'][0]['animations'][3]['loop']=frame%2==0;add(q,'frame clamp, input threshold and selected layer phase')
 for mode in WINDOWS:
  q=base(mode);c=q['costumes'][0]
  for a in c['animations']:a['channels']=[[]]
  c['base']['channels']=[0];c['overlay']['channels']=[0];add(q,'empty native null-channel frame vectors')
  q=base(mode)
  for slot in q['slots']:slot.update(index=-1,layerId=-1)
  add(q,'original selector empty-slot sentinel')
 source=B.A/'resource_work/all_assets_by_pack/afterbirthp/resources'
 config=source/'costumes2.xml';SOURCES[str(config)]=hashlib.sha256(config.read_bytes()).hexdigest()
 configs=ET.parse(config).getroot()
 for kind,id in [('passive',3),('active',192),('passive',122),('none',7),('none',8),('none',9),('none',13)]:
  row=next(x for x in configs if x.get('type')==kind and x.get('id')==str(id));path=source/'gfx/characters'/row.get('anm2path');SOURCES[str(path)]=hashlib.sha256(path.read_bytes()).hexdigest();root=ET.parse(path).getroot()
  def ends(node):
   total=0;out=[]
   for frame in node.findall('Frame'):total+=int(frame.get('Delay'));out.append(total)
   return out
  animations=[dict(name=a.get('Name'),frameCount=int(a.get('FrameNum')),loop=a.get('Loop')=='true',layers=[ends(x) for x in a.findall('./LayerAnimations/LayerAnimation')],channels=[ends(x) for x in a.findall('./NullAnimations/NullAnimation')],events=[dict(id=int(x.get('EventId')),frame=int(x.get('AtFrame'))) for x in a.findall('./Triggers/Trigger')]) for a in root.findall('./Animations/Animation')]
  for name in [a['name'] for a in animations if a['name'] in ['HeadDown','HeadRight','HeadUp','HeadLeft','WalkDown','WalkRight','WalkUp','WalkLeft']]:
   for variant in ([0,2] if name.startswith('Head') else ['body-still','body-moving']):
    q=base('head' if name.startswith('Head') else variant);q['name']=name;q['frame']=variant if isinstance(variant,int) else 0
    c=q['costumes'][0];c.update(configId=id,configKind=0 if kind=='none' else 1,overlayEnabled=row.get('hasOverlay')=='true',animations=copy.deepcopy(animations),spriteLayers=[dict(speed=1,phase=0) for _ in root.findall('./Content/Layers/Layer')]);q['slots'][0]['layerId']=0
    for s in [c['base'],c['overlay']]:s.update(animation=None,frame=0,playing=False,events=0,history=0,layers=[],channels=[])
    add(q,f'actual ANM {kind}/{id} {name}; config kind explicitly prepared, not full enum/loader proof')
 return rows

def main():
 h=Harness();cases=[]
 for i,row in enumerate(fixtures()):
  try:cases.append(dict(label=row['label'],**h.run(row['input'])))
  except Exception as error:raise RuntimeError(f'case {i} {row["label"]}: {error}') from error
 result=dict(scope=__doc__,peSha256=h.pe.sha,crtSha256=B.CRT_SHA,cases=cases,instructions=h.count,crtInstructions=h.crtCount,services=h.serviceCounts,code=h.snippets+h.extra,generatorSha256=hashlib.sha256(Path(__file__).read_bytes()).hexdigest(),dependencySha256=hashlib.sha256(dep.read_bytes()).hexdigest(),sourceFiles=SOURCES,branches=list(h.branches.values()))
 out=Path(sys.argv[1]) if len(sys.argv)>1 else O/'native-sync.json';out.write_text(json.dumps(result,indent=2)+'\n',encoding='utf8');print(json.dumps(dict(cases=len(cases),instructions=h.count,services=h.serviceCounts)))
if __name__=='__main__':
 try:main()
 except Exception:
  (O/'failure.txt').write_text(traceback.format_exc(),encoding='utf8');raise
