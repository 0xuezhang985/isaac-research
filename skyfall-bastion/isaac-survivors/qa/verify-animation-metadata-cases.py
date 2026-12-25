"""Real source and explicit in-memory XML counterfactuals, on preserved caller stacks."""
from pathlib import Path
import importlib.util,json,struct,hashlib,xml.etree.ElementTree as ET,posixpath,traceback,argparse,subprocess,sys
R=Path(__file__).resolve().parents[1]
CASES=['source','distinct-frame','numeric-flags','angle-wrap']
parser=argparse.ArgumentParser();parser.add_argument('--out',type=Path,required=True);parser.add_argument('--case',choices=CASES);args=parser.parse_args();OUT=args.out.resolve()
# The inherited cold-load verifier removes module-global STOP entries after its prefix.
# A fresh process per case prevents that fixture mutation from leaking to another case.
if args.case is None:
 OUT.mkdir(parents=True,exist_ok=False)
 for name in CASES:subprocess.run([sys.executable,__file__,'--out',str(OUT),'--case',name],check=True)
 results=[json.loads((OUT/name/'result.json').read_text(encoding='utf8')) for name in CASES]
 (OUT/'results.json').write_text(json.dumps(dict(cases=results,coverage='One-sheet/layer/animation, ten source keyframes with explicit interpolation cases, identity root only; no full ANM specification or natural startup claim',caseIsolation='Fresh interpreter and imported verifier modules for each case'),indent=2)+'\n',encoding='utf8')
 print('PASS all',len(results),flush=True);raise SystemExit(0)

def module(name,path):
 s=importlib.util.spec_from_file_location(name,path);m=importlib.util.module_from_spec(s);s.loader.exec_module(m);return m
P=module('probe_metadata',R/'qa/probe-animation-metadata.py');D=module('decode_metadata',R/'qa/decode-animation-metadata.py')
def f32(v):return struct.unpack('<f',struct.pack('<f',float(v)))[0]
def truth(v):return v in ['True','true','1']
def angle_lerp(a,b,t):
 # 0x6828b0: bounded input degrees, shortest arc; >360 fmod path not admitted here.
 assert abs(a)<=360 and abs(b)<=360
 def wrap(x):return f32(x-360) if x>180 else f32(x+360) if x < -180 else x
 a=wrap(a);b=wrap(b)
 if abs(f32(b-a))>180:
  if b>a:a=f32(a+360)
  else:b=f32(b+360)
 return wrap(f32(f32(f32(b-a)*t)+a))

def expand(keyframes):
 # 0x415170 keeps crop/pivot/visibility and expands only interpolated non-last keys.
 output=[];cursor=0
 for i,a in enumerate(keyframes):
  if a['Interpolated'] and i+1<len(keyframes):
   b=keyframes[i+1];t=0.;increment=f32(1/a['Delay'])
   for j in range(a['Delay']):
    q=dict(a)
    for k in ['XPosition','YPosition','XScale','YScale']:q[k]=f32(f32(f32(b[k]-a[k])*t)+a[k])
    for k in ['RedTint','GreenTint','BlueTint','AlphaTint','RedOffset','GreenOffset','BlueOffset']:q[k]=f32(f32(t*b[k])+f32(f32(1-t)*a[k]))
    q['Rotation']=angle_lerp(a['Rotation'],b['Rotation'],t);q.update(Delay=1,start=cursor,end=cursor+1);cursor+=1;output.append(q);t=f32(t+increment)
  else:
   q=dict(a);q.update(start=cursor,end=cursor+a['Delay']);cursor+=a['Delay'];output.append(q)
 return output

def expected(raw,assetName):
 root=ET.fromstring(raw);content=root.find('Content');animations=root.find('Animations');sheets={s.attrib['Id']:posixpath.normpath(posixpath.join(posixpath.dirname(assetName),s.attrib['Path'].replace('\\','/'))) for s in content.find('Spritesheets')}
 layers=[dict(id=int(x.attrib['Id']),sheetId=int(x.attrib['SpritesheetId']),name=x.attrib['Name'],sheet=sheets[x.attrib['SpritesheetId']]) for x in content.find('Layers')];result=[]
 for a in animations:
  rootFrames=list(a.find('RootAnimation'));assert len(rootFrames)==1
  identity=rootFrames[0].attrib
  assert all(float(identity[k])==v for k,v in dict(XPosition=0,YPosition=0,XScale=100,YScale=100,Rotation=0,RedTint=255,GreenTint=255,BlueTint=255,AlphaTint=255,RedOffset=0,GreenOffset=0,BlueOffset=0).items()),'Non-identity root composition is outside this oracle'
  tracks=[]
  for track in a.find('LayerAnimations'):
   frames=[];cursor=0
   for x in track:
    f={}
    for k in ['XCrop','YCrop','Width','Height','XPosition','YPosition','XScale','YScale','XPivot','YPivot','RedTint','GreenTint','BlueTint','AlphaTint','RedOffset','GreenOffset','BlueOffset','Rotation']:
     value=f32(x.attrib[k]);divisor=100 if k in ['XScale','YScale'] else 255 if k.endswith('Tint') or k.endswith('Offset') else 1;f[k]=f32(value/divisor)
    delay=int(x.attrib['Delay']);f.update(Delay=delay,Visible=truth(x.attrib['Visible']),Interpolated=truth(x.attrib['Interpolated']),start=cursor,end=cursor+delay,uninterpretedColorDefaults=[0.0]*4);cursor+=delay;frames.append(f)
   assert truth(identity['Visible']) and not truth(identity['Interpolated']) and int(identity['Delay'])>=cursor
   tracks.append(dict(layerId=int(track.attrib['LayerId']),visible=truth(track.attrib['Visible']),frames=expand(frames)))
  result.append(dict(name=a.attrib['Name'],frameNum=int(a.attrib['FrameNum']),loop=truth(a.attrib['Loop']),tracks=tracks))
 return dict(defaultAnimation=animations.attrib['DefaultAnimation'],layers=layers,animations=result,nullCount=len(content.find('Nulls')),eventCount=len(content.find('Events')))
results=[]
for name in [args.case]:
 folder=OUT/name;folder.mkdir(exist_ok=True);P.O=folder
 try:
  h=P.Harness();source=h.assetBytes
  if name!='source':
   xml=ET.fromstring(source);animations=xml.find('Animations');a=animations.find('Animation');track=a.find('LayerAnimations/LayerAnimation');first=track.find('Frame')
   animations.set('DefaultAnimation','Test');a.set('Name','Test');a.set('FrameNum','11');a.set('Loop','False' if name=='distinct-frame' else '0');a.find('RootAnimation/Frame').set('Delay','11');xml.find('Content/Layers/Layer').set('Name','Body')
   first.attrib.update(dict(XPosition='3.25',YPosition='-9.5',XPivot='13.25',YPivot='17.75',Width='24',Height='31',XScale='125',YScale='75',Delay='2',Visible='False',RedTint='128',GreenTint='64',BlueTint='192',AlphaTint='200',RedOffset='12',GreenOffset='-4',BlueOffset='6',Rotation='30',Interpolated='True'))
   if name=='numeric-flags':first.set('Visible','1');first.set('Interpolated','0');track.set('Visible','0');first.set('Rotation','-45')
   if name=='angle-wrap':
    a.set('FrameNum','12');a.find('RootAnimation/Frame').set('Delay','12');first.set('Delay','3');first.set('Rotation','170');list(track)[1].set('Rotation','-170')
   h.assetBytes=ET.tostring(xml,encoding='utf8')
  (folder/'input.anm2').write_bytes(h.assetBytes)
  originalPrepare=h.prepare_cold
  def prepare():
   originalPrepare();h.parentRegs={n:h.u.reg_read(getattr(P.X,'UC_X86_REG_'+n)) for n in ['ESP','EBP','EBX','ESI','EDI']};h.parentBytes=bytes(h.u.mem_read(h.parentRegs['EBP'],64));h.sehBefore=h.ri(0);h.outerBP=h.ri(h.parentRegs['EBP']);h.outerBytes=bytes(h.u.mem_read(h.outerBP,64))
  h.prepare_cold=prepare;h.run_metadata();assert h.metaPhase=='returned-to-animation-binder'
  h.check_preserved();assert bytes(h.u.mem_read(h.parentRegs['EBP'],64))==h.parentBytes;assert h.ri(0)==h.sehBefore
  for n in ['EBP','EBX','ESI','EDI']:assert h.u.reg_read(getattr(P.X,'UC_X86_REG_'+n))==h.parentRegs[n],n
  assert h.u.reg_read(P.X.UC_X86_REG_ESP)==h.parentRegs['ESP']+12
  snapshot=json.loads((folder/'probe-result.json').read_text());native=D.decode(snapshot);oracle=expected(h.assetBytes,h.assetName)
  (folder/'decoded.json').write_text(json.dumps(dict(native=native,xmlOracle=oracle),indent=2)+'\n',encoding='utf8')
  assert native==oracle,('metadata differs from independent XML oracle',name)
  assert len(h.metaLarge)==6 and all(int(x['address'],16) in h.bindFreed for x in h.metaLarge)
  for x in h.metaLarge:assert h.owned[int(x['address'],16)]==x['bytes']
  row=dict(case=name,passed=True,sourceSha256=hashlib.sha256(source).hexdigest(),inputSha256=hashlib.sha256(h.assetBytes).hexdigest(),explicitInputSubstitution=name!='source',nativeInstructions=snapshot['instructions'],numericConversions=len(snapshot['numberTrace']),metadata=native,parentFrameRegistersSehPlayerAndRngPreserved=True,sixTemporaryPoolsFreed=True,boundary=snapshot['pc'],nativeEngineRecovered=False,fullPlayerInitCompleted=False)
  # Continue from the real return address; do not supply a synthetic ready flag or image.
  playerBefore=bytes(h.u.mem_read(P.P.PLAYER,P.P.SIZE));offset=h.bindRequest['spriteOffset']
  h.metaActive=False;h.bindingContinuation=True;h.done=False;h.previous=None;before=h.instructions
  h.u.emu_start(P.END,0xffffffff,count=200000)
  binding=dict(boundary=hex(h.u.reg_read(P.X.UC_X86_REG_EIP)),phase=h.metaPhase,instructions=h.instructions-before,spriteOffset=offset,fullPlayerInitCompleted=False,nextResource=getattr(h,'nextResource',None))
  (folder/'binding-boundary.json').write_text(json.dumps(binding,indent=2)+'\n',encoding='utf8')
  assert binding['phase']=='unmodeled-image-io' and binding['nextResource']['sourceExists'] and not binding['nextResource']['adapterResultSupplied'],binding
  after=bytes(h.u.mem_read(P.P.PLAYER,P.P.SIZE));changed=[i for i,(a,b) in enumerate(zip(playerBefore,after)) if a!=b]
  assert all(offset<=i<offset+0x114 for i in changed),[hex(i) for i in changed]
  h.assert_unchanged();assert bytes(h.u.mem_read(h.outerBP,64))==h.outerBytes
  for x in snapshot['liveAllocations']:x['headHex']=bytes(h.u.mem_read(int(x['address'],16),min(x['bytes'],8192))).hex()
  snapshot['cacheHex']=bytes(h.u.mem_read(h.insertedCache,64)).hex();assert D.decode(snapshot)==native
  binding.update(playerOutsideSpritePreserved=True,rngShapeConfigSharedAndParentPreserved=True,parsedMetadataPreserved=True,changedPlayerOffsets=[hex(i) for i in changed])
  sprite=P.P.PLAYER+offset;layerPtr=h.ri(sprite+0x7c);layerCount=h.ri(sprite+0x80)
  assert h.ri(sprite+0x74)==h.ri(h.insertedCache+12) and h.ri(sprite+0x78)==len(native['animations'])
  assert layerCount==len(native['layers']) and h.strval(sprite+24)==native['defaultAnimation']
  for i in range(layerCount):assert h.ri(layerPtr+i*160)==h.ri(h.insertedCache+4)+i*56 and h.ri(layerPtr+i*160+4)==sprite
  assert h.u.mem_read(sprite+0x109,1)==b'\0'
  binding.update(ready=False,layerCount=layerCount,animationCount=h.ri(sprite+0x78),defaultAnimation=h.strval(sprite+24),nativeLayerDefinitionAndOwnerPointersMatched=True)
  row['bindingContinuation']=binding
  results.append(row);(folder/'result.json').write_text(json.dumps(row,indent=2)+'\n',encoding='utf8');print('PASS',name,flush=True)
 except Exception:
  (folder/'failure.txt').write_text(traceback.format_exc(),encoding='utf8');raise

