"""Original Pickup.Update after real prepared Pickup.Init, not a live engine.

Read-only predecessor; all diagnostics redirected to this new directory.
Prepared selected ANM tracks, ordinary empty world/inventory, explicit tick
schedule. Unknown operations stop or fail, never fabricated gameplay returns.
"""
from pathlib import Path
import argparse,ast,copy,hashlib,importlib.util,json,struct,xml.etree.ElementTree as ET
import pefile
B=Path(__file__).resolve().parent
s=importlib.util.spec_from_file_location('prior_pickup_init',Path('F:/xuhuohua/isaac-re-pickup-init-20261024/probe.py'))
I=importlib.util.module_from_spec(s);s.loader.exec_module(I)
H,N,D,P,T,C,A,U,X=I.H,I.N,I.D,I.P,I.T,I.C,I.A,I.U,I.X
for module in [I,H,N,D,P,T,C]:module.O=B
I.B=H.B=B
PICK=I.PICK
STOPS={0x6ee110:'pickup-remove',0x6fe410:'new-world-entity',0x92cfb0:'audio-preload',0xa2b1e0:'audio-stream-load',0xa2abd0:'audio-stream-reset'}
# Reuse the existing explicit preloaded-PCM fixture constructor without executing
# that module's imports, constructor, C.P reassignment, or output-directory code.
AUDIO_SOURCE=I.R/'scripts/verify-native-sound-submit.py'
_audioTree=ast.parse(AUDIO_SOURCE.read_text(encoding='utf8'))
_audioClass=next(n for n in _audioTree.body if isinstance(n,ast.ClassDef) and n.name=='Harness')
_audioDefs=[next(n for n in _audioClass.body if isinstance(n,ast.FunctionDef) and n.name=='setup_audio')]+[n for n in _audioTree.body if isinstance(n,ast.FunctionDef) and n.name in ['fixture','sample','request']]
_audioNamespace={'C':C,'struct':struct}
exec(compile(ast.Module(body=_audioDefs,type_ignores=[]),str(AUDIO_SOURCE),'exec'),_audioNamespace)
API={'alGetSourcei':3,'alGetError':0,'alSourceStop':1,'alSourcePlay':1,'alSourcei':3,'alSourcef':3,'alSource3f':5,'alBufferData':5}


class Harness(I.Harness):
 def __init__(self):
  self.pickupUpdating=False;super().__init__();self.updateCalls={};self.boundaries=[];self.steps=[];self.device={};self.iat=[]
  for lib in pefile.PE(str(A/'native_target/isaac-ng.exe')).DIRECTORY_ENTRY_IMPORT:
   if lib.dll.lower()!=b'openal32.dll':continue
   for imp in lib.imports:
    name=imp.name.decode()
    if name in API:
     target=0x30003000+len(self.device)*16;self.device[target]=name;self.put(target,b'\xcc');self.pi(imp.address,target);self.iat.append(dict(name=name,address=hex(imp.address),target=hex(target)))
  assert set(self.device.values())==set(API)
  for address in [0xc5d2a0,0xc5d2a4,0xc5d2a8,0xc5d2ac,0xc5aadc,0xc94050,0xc5aaa0]:self.put(address,bytes(4))
  self.pi(0xc5aaa0,0xb9c4dc)
  ucrt=pefile.PE('C:/Windows/SysWOW64/ucrtbase.dll');export=next(x for x in ucrt.DIRECTORY_ENTRY_EXPORT.symbols if x.name==b'nextafterf')
  for lib in pefile.PE(str(A/'native_target/isaac-ng.exe')).DIRECTORY_ENTRY_IMPORT:
   for imp in lib.imports:
    if imp.name==b'nextafterf':self.pi(imp.address,self.ucrtBase+export.address);self.iat.append(dict(name='nextafterf',address=hex(imp.address),target=hex(self.ucrtBase+export.address),kind='actual-pinned-CRT'))
 setup_audio=_audioNamespace['setup_audio']
 def guard(self,u,access,a,size,value,_):
  if self.pickupUpdating and any(lo<=a and a+size<=hi for lo,hi in [(N.STATE,N.STATE+2496),(N.INDEX,N.INDEX+4),(N.LOG+4,N.LOG+8),(N.HEAP,self.rngHeap)]):return
  return super().guard(u,access,a,size,value,_)
 def hook(self,u,a,size,_):
  if self.pickupUpdating:
   if a==0xaf05df:
    sp=u.reg_read(X.UC_X86_REG_ESP);self.lastMemcpy=dict(caller=hex(self.ri(sp)),args=[hex(self.ri(sp+i)) for i in [4,8,12]])
    if self.ri(sp+12)==0:self.endpoints.append(dict(kind='CRT-zero-length-memcpy',**self.lastMemcpy));self.ret(self.ri(sp+4));return
   if a in self.device:
    self.previous=None;name=self.device[a];sp=u.reg_read(X.UC_X86_REG_ESP);args=[self.ri(sp+4+i*4) for i in range(API[name])];event=dict(name=name,args=args)
    if name=='alGetSourcei':
     source,param,out=args;assert param==0x1010 and source in self.deviceState;value=self.deviceState[source];self.guard(u,0,out,4,value,None);self.pi(out,value);event=dict(name=name,args=args[:2],result=value)
    elif name=='alSourceStop':self.deviceState[args[0]]=0x1014
    elif name=='alSourcePlay':self.deviceState[args[0]]=0x1012
    elif name=='alBufferData':
     buffer,fmt,data,n,rate=args;assert data in self.buffers and n==len(self.buffers[data]);event=dict(name=name,args=[buffer,fmt,bytes(u.mem_read(data,n)).hex(),n,rate])
    elif name=='alGetError':event['result']=0
    self.commands.append(event);self.ret(0);return
   if a==0x92dc30:
    sp=u.reg_read(X.UC_X86_REG_ESP);assert u.reg_read(X.UC_X86_REG_ECX)==C.APP+0x2a324
    self.sounds.append(dict(id=self.ri(sp+4),volumeBits=self.ri(sp+8),delay=self.ri(sp+12),loop=self.ri(sp+16),pitchBits=self.ri(sp+20),panBits=self.ri(sp+24)))
   if a in STOPS:
    sp=u.reg_read(X.UC_X86_REG_ESP);self.boundary=dict(address=hex(a),reason=STOPS[a],caller=hex(self.ri(sp)),args=[self.ri(sp+i*4) for i in range(1,8)]);
    if a==0x6fe410:self.boundary['spawn']=dict(type=self.ri(sp+4),variant=self.ri(sp+8),subtype=self.ri(sp+24),seed=self.ri(sp+28),positionBits=self.vec(self.ri(sp+12)),velocityBits=self.vec(self.ri(sp+16)))
    self.done=True;self.stop=STOPS[a];u.emu_stop();return
   if a in self.manifest:self.updateCalls[hex(a)]=self.updateCalls.get(hex(a),0)+1
   if a==0x6b2fa0 and u.reg_read(X.UC_X86_REG_ECX)==PICK:
    # Skip the old NPC-only diagnostic assertion, not the original instruction.
    return C.Harness.hook(self,u,a,size,_)
  return super().hook(u,a,size,_)
 def tracks(self):
  sprite=PICK+0x48;root=ET.parse(self.anm).getroot();definitions=self.ri(sprite+0x74)
  events=root.findall('Content/Events/Event');etable=self.allocate(max(24,len(events)*24));self.pi(sprite+0x8c,etable);self.pi(sprite+0x90,len(events))
  for i,event in enumerate(events):assert int(event.get('Id'))==i;self.sso(etable+i*24,event.get('Name'))
  for i,anim in enumerate(root.findall('Animations/Animation')):
   a=definitions+i*0x13c
   for xpath,ptr,count,frameptr,framecount,stride,endoff in [('LayerAnimations/LayerAnimation',0x18,0x1c,4,8,0x6c,0x68),('NullAnimations/NullAnimation',0x20,0x24,8,12,0x54,0x50)]:
    tracks=anim.findall(xpath);p=self.allocate(max(16,len(tracks)*16));self.pi(a+ptr,p);self.pi(a+count,len(tracks))
    for j,track in enumerate(tracks):
     frames=track.findall('Frame');pframes=self.allocate(max(stride,len(frames)*stride));self.pi(p+j*16+frameptr,pframes);self.pi(p+j*16+framecount,len(frames));end=0
     for k,frame in enumerate(frames):end+=int(frame.get('Delay'));self.pi(pframes+k*stride+endoff,end)
 def setup(self,q):
  self.pickupUpdating=False
  init=dict(seed=794921487,variant=10,subtype=q['subtype'],x=q['x'],y=q['y'],vx=q['vx'],vy=q['vy'],frame=100,roomFrame=q.get('roomFrame',1),roomActive=q.get('roomActive',True),generation=7)
  before=I.Harness.run_pickup(self,init);self.tracks();self.updating=False;self.prefixMode=False;self.deathActive=False
  aq=_audioNamespace['fixture']();aq.update(soundId={7:466,11:467}.get(q['subtype'],68),tableSize=468);self.setup_audio(aq)
  self.pf(PICK+0x39c,q['step']);self.pi(PICK+0x554,q.get('wait',0));self.pi(PICK+0x168,q.get('flagsLo',0));self.pi(PICK+0x16c,q.get('flagsHi',0));self.updateCalls={};self.steps=[];self.pickupUpdating=True
  if q.get('collect'):
   self.pickupUpdating=False;self.registers(0x40a380,0);self.u.reg_write(X.UC_X86_REG_ECX,PICK+0x48);name=self.allocate(8);self.u.mem_write(name,b'Collect\0');self.pi(self.sp+4,name);self.pi(self.sp+8,1);self.u.emu_start(0x40a380,P.END+1,count=100000);assert self.stop=='returned';self.pb(PICK+0x173,True);self.pi(PICK+0x188,0);self.pickupUpdating=True
  return before
 def tick(self):
  self.commands=[];self.sounds=[];self.registers(0x6e3940,0);self.u.reg_write(X.UC_X86_REG_ECX,PICK);sp=self.sp;self.boundary=None;self.done=False;self.stop=None;before=self.instructions
  self.u.emu_start(0x6e3940,P.END+1,count=1000000);assert self.done,hex(self.u.reg_read(X.UC_X86_REG_EIP))
  if self.stop=='returned':assert self.u.reg_read(X.UC_X86_REG_ESP)==sp+4
  return dict(stop=self.stop,boundary=self.boundary,instructions=self.instructions-before,pickup=self.snapshot_pickup(),detail={k:v for k,v in self.snapshot_detail().items() if k in ['playback','world']},sounds=copy.deepcopy(self.sounds),commands=copy.deepcopy(self.commands),clockBits=[self.ri(PICK+o) for o in [0x39c,0x3a0,0x3a4]],removed=bool(self.u.mem_read(PICK+0x173,1)[0]))
 def run(self,q):
  initial=self.setup(q)
  for i in range(q['ticks']):
   self.pi(C.GAME+0x264f8,101+i);self.pi(C.APP+0x4abbc,101+i);self.steps.append(self.tick())
   if self.steps[-1]['stop']!='returned':break
  return dict(input=q,initial=initial,steps=copy.deepcopy(self.steps),calls=copy.deepcopy(self.updateCalls),globalDraws=copy.deepcopy(self.draws),audioFixture=copy.deepcopy(self.audioQ))

def fixture():return dict(subtype=1,x=200,y=200,vx=0,vy=0,step=1,ticks=40)
def main():
 ap=argparse.ArgumentParser();ap.add_argument('--out',required=True);ap.add_argument('--matrix',action='store_true');ap.add_argument('--only');args=ap.parse_args();out=Path(args.out);assert not out.exists();h=Harness();q=fixture()
 rows=[]
 try:
  qs=[q]
  if args.matrix:
   qs=[]
   for subtype in range(1,13):qs.append(dict(fixture(),label=f'subtype-{subtype}',subtype=subtype))
   for step in [0,.25,.5,1,2,3.5]:qs.append(dict(fixture(),label=f'step-{step}',step=step,ticks=140 if step==.25 else 72 if step==.5 else 40))
   for wait in [1,5]:qs.append(dict(fixture(),label=f'appearance-wait-{wait}',wait=wait,ticks=46))
   for roomFrame,active in [(100,True),(101,True),(1,False)]:qs.append(dict(fixture(),label=f'idle-init-{roomFrame}-{active}',roomFrame=roomFrame,roomActive=active,wait=5))
   for flagsLo,flagsHi in [(0x4000,0),(0,0x100)]:qs.append(dict(fixture(),label=f'flags-{flagsLo}-{flagsHi}',flagsLo=flagsLo,flagsHi=flagsHi))
   for subtype in [1,3,6,10]:qs.append(dict(fixture(),label=f'collect-prepared-{subtype}',subtype=subtype,collect=True,ticks=15))
  if args.only:qs=[q for q in qs if q.get('label')==args.only];assert qs
  for q in qs:
   print(json.dumps(dict(start=q.get('label','base'))),flush=True);rows.append(h.run(q))
 except Exception:
  (B/(out.stem+'-failure.json')).write_text(json.dumps(dict(input=q,pc=hex(h.u.reg_read(X.UC_X86_REG_EIP)),registers={n:hex(h.u.reg_read(getattr(X,'UC_X86_REG_'+n))) for n in ['EAX','EBX','ECX','EDX','ESI','EDI','ESP','EBP']},calls=h.updateCalls,steps=h.steps,lastMemcpy=getattr(h,'lastMemcpy',None),completed=rows),indent=2)+'\n',encoding='utf8');raise
 result=dict(cases=rows,instructions=h.instructions,peSha256=hashlib.sha256(h.pe.data).hexdigest(),snippets=h.snippets,audioFixtureSha256=hashlib.sha256(AUDIO_SOURCE.read_bytes()).hexdigest(),iat=h.iat,executedUcrt=h.ucrtExecuted,executedVcruntime=h.crtExecuted,crtInstructions=h.crtInstructions,ucrtInstructions=h.ucrtInstructions,generatorSha256=hashlib.sha256(Path(__file__).read_bytes()).hexdigest());out.write_text(json.dumps(result,indent=2)+'\n',encoding='utf8');print(json.dumps(dict(cases=len(rows),steps=sum(len(x['steps']) for x in rows),stops={x['input'].get('label','base'):x['steps'][-1]['stop'] for x in rows},instructions=h.instructions)))
if __name__=='__main__':main()
