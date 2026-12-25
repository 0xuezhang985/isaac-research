"""Original advanced control + real LOS + original obstacle path search.
Extends a read-only prior harness. Fixture grid data are explicit, not recovered
world-generation or collision. Allocator/memory/Sprite/FX endpoints stay explicit.
"""
from pathlib import Path
import argparse,hashlib,json,runpy,struct,traceback
BASE=Path('F:/xuhuohua/isaac-re-familiar-path-control-20261024/probe-control.py')
old=runpy.run_path(str(BASE));globals().update({n:old[n] for n in ['U','X','Cs','CS_ARCH_X86','CS_MODE_32','FAM','OWNER','ROOM','GAME','ENTS','HEAP','STACK','STOP','A','R']})
B=Path(__file__).resolve().parent
sha=lambda p:hashlib.sha256(p.read_bytes()).hexdigest()
HELPERS=[0x7f0df0,0x7e4860,0x7e48b0,0x7e85a0,0x7e8750,0x7e8620,0x7e8d60,0x7e8b50,0x7e8950,0x40cf00,0x7e8810,0x4149d0,0x7e8c90,0x7e8ac0,0x7e8d00]
class Harness(old['Harness']):
 def __init__(self):
  self.pending_los=[];self.allocations={};super().__init__();self.extend(HELPERS)
  raw=self.pe.bytes_at(0xaf08bd,6);assert raw[:2]==b'\xff\x25'
  self.put(struct.unpack('<I',raw[2:])[0],self.crtExports['memmove']);self.allowed.add(0xaf08bd)
  self.snippets.append({'name':'actual CRT memmove import','start':'0xaf08bd','endExclusive':'0xaf08c3','sha256':hashlib.sha256(raw).hexdigest()})
 def extend(self,addresses):
  cs=Cs(CS_ARCH_X86,CS_MODE_32)
  for a in addresses:
   for lo,hi in self.functions[a]:
    raw=self.pe.bytes_at(lo,hi-lo);self.allowed.update(i.address for i in cs.disasm(raw,lo))
    self.snippets.append({'name':hex(a),'start':hex(lo),'endExclusive':hex(hi),'sha256':hashlib.sha256(raw).hexdigest()})
 def hook(self,u,a,n,_):
  sp=u.reg_read(X.UC_X86_REG_ESP)
  if self.pending_los and a==self.pending_los[-1][0]:
   _,event=self.pending_los.pop();event['result']=bool(u.reg_read(X.UC_X86_REG_EAX)&255)
  if a==0x7f0df0:
   assert u.reg_read(X.UC_X86_REG_ECX)==ROOM
   event={'kind':'lineQuery','from':[self.gf(self.get(sp+4)),self.gf(self.get(sp+4)+4)],'to':[self.gf(self.get(sp+8)),self.gf(self.get(sp+8)+4)],'args':[self.get(sp+o) for o in [12,16,20,24,28]],'result':None}
   self.trace['calls'].append(event);self.pending_los.append((self.get(sp),event))
  if a in [0xa0f4c0,0xaef15c]:
   self.trace['last']=a;self.trace['external'][hex(a)]=self.trace['external'].get(hex(a),0)+1
   if a==0xa0f4c0:
    size=self.get(sp+4);assert 0<size<0x100000;ptr=self.heap;self.heap+=(size+31)//16*16;assert self.heap<HEAP+0x1000000
    self.allocations[ptr]=size;self.ret(0,ptr)
   else:
    ptr,size=self.get(sp+4),self.get(sp+8);assert ptr in self.allocations and 0<size<=self.allocations[ptr],(hex(ptr),size)
    self.ret()
   return
  super().hook(u,a,n,_)
 def setup(self,q):
  super().setup(q);self.allocations={};self.pending_los=[]
  self.put(ROOM+4,ROOM+0x3000);self.put(ROOM+0x3010,ROOM+0x3100) # Ordinary prepared room descriptor.
  for cell in q.get('grid',[]):
   i=cell['index'];assert 0<=i<91;self.put(ROOM+0x76c+i*4,cell['cost'])
   if cell.get('collision') is not None:
    obj=ROOM+0x4000+i*0x50;self.put(ROOM+0x24+i*4,obj);self.put(obj+4,cell.get('type',2));self.put(obj+0x3c,cell['collision'])
  self.put(FAM+0x61c,q.get('pathIndex',42));self.u.mem_write(FAM+0x5fc+0x72c,bytes([q.get('clearLine',False)]))
 def snapshot(self):
  d=super().snapshot();p=FAM+0x5fc
  d.update(pathClear=bool(self.u.mem_read(p+0x72c,1)[0]),pathFound=bool(self.u.mem_read(p+0x72d,1)[0]),cachedTarget=[self.gf(p+0x730),self.gf(p+0x734)],grid=struct.unpack('<448i',self.u.mem_read(p+44,448*4)))
  return d

def capture():
 h=Harness();q={'variant':71,'id':3,'x':160.,'y':240.,'vx':0.,'vy':0.,'friction':1.,'baseFriction':1.,'step':1.,'seed':1,'animation':'Idle','playing':True,'flip':False,'grid':[{'index':45,'cost':1000,'collision':3,'type':2}],'clearLine':False,'pathIndex':42}
 h.setup(q);rows=[];status='complete';failure=None
 try:
  for frame in range(7,23):
   inp={'frame':frame,'owner':[400.,240.],'entries':[],'paused':False};h.inputs(inp);h.run('control');control=h.snapshot();calls=list(h.trace['calls']);h.run('position');rows.append({'input':inp,'control':control,'calls':calls,'motion':h.snapshot()})
 except Exception as e:status='blocked-at-original-call';failure={'error':repr(e),'last':hex(h.trace['last']),'eip':hex(h.u.reg_read(X.UC_X86_REG_EIP)),'return':hex(h.get(h.u.reg_read(X.UC_X86_REG_ESP))),'traceback':traceback.format_exc()}
 return {'status':status,'failure':failure,'initial':q,'rows':rows,'lastCalls':h.trace.get('calls',[]),'peSha256':h.pe.sha,'generatorSha256':sha(Path(__file__)),'baseHarnessSha256':sha(BASE),'instructions':h.trace['instructions'],'crtInstructions':h.trace['crtInstructions'],'external':h.trace['external'],'snippets':h.snippets,'visited':[hex(a) for a in sorted(h.trace['visited'])],'pendingLos':h.pending_los}
def capture_all():
 wall=lambda indices:[{'index':i,'cost':1000,'collision':3,'type':2} for i in indices]
 layouts={'empty':[],'single':wall([45]),'upperGap':wall([r*13+6 for r in range(7) if r!=1]),'lowerGap':wall([r*13+6 for r in range(7) if r!=5]),'sealed':wall([r*13+6 for r in range(7)]),
  'cost901':[{'index':45,'cost':901}],'cost949':[{'index':45,'cost':949}],'cost950':[{'index':45,'cost':950}],
  'pit3000':[{'index':45,'cost':3000,'collision':1,'type':7}],'blockedTarget':wall([48]),
  'corridor':wall([r*13+c for r in [2,4] for c in range(2,11)]),'corner':wall(sorted(set([r*13+6 for r in range(1,6)]+[13+c for c in range(3,7)])))}
 h=Harness();cases=[];failure=None
 for variant in [46,47,71,72]:
  for number,(name,grid) in enumerate(layouts.items()):
   q={'variant':variant,'id':3,'x':160.,'y':240.,'vx':0.,'vy':0.,'friction':1.,'baseFriction':1.,'step':1.,'seed':1+number*10+variant,'animation':'Idle','playing':True,'flip':False,'grid':grid,'clearLine':False,'pathIndex':42}
   h.setup(q);rows=[];h.trace['scenario']=name
   try:
    for frame in range(7,55):
     inp={'frame':frame,'owner':[400.,240.],'entries':[],'paused':False};h.inputs(inp);h.run('control');control=h.snapshot();calls=list(h.trace['calls']);h.run('position');rows.append({'input':inp,'output':{'control':control,'calls':calls,'motion':h.snapshot()}})
   except Exception as e:
    failure={'variant':variant,'scenario':name,'error':repr(e),'last':hex(h.trace['last']),'eip':hex(h.u.reg_read(X.UC_X86_REG_EIP)),'traceback':traceback.format_exc()}
   cases.append({'scenario':name,'initial':q,'ticks':rows,'rng':{'index':h.get(0xc34f04),'stateSha256':hashlib.sha256(h.u.mem_read(0xc7ac70,2496)).hexdigest(),'logged':h.get(0xc79868)}})
   if failure:break
  if failure:break
 return {'status':'failed' if failure else 'complete','failure':failure,'cases':cases,'caseCount':len(cases),'ticks':sum(len(c['ticks']) for c in cases),'peSha256':h.pe.sha,'generatorSha256':sha(Path(__file__)),'baseHarnessSha256':sha(BASE),
  'instructions':h.trace['instructions'],'crtInstructions':h.trace['crtInstructions'],'crt':h.crt,'external':h.trace['external'],'snippets':h.snippets,'visited':[hex(a) for a in sorted(h.trace['visited'])],
  'limits':['Prepared ordinary13x7 grid, radius13, scale1, mode0; grid cost/collision producer is NOT recovered.','Original LOS and path search execute; allocator/memset/refcount/animation/effect boundaries remain explicit. Actual host CRT fmod and memmove, not original process CRT capture.','Position window is separate from original full Entity.Update/collision/scheduler. No full familiar or world parity claim.','No nonempty target blacklist, fear/confusion, variant56, large footprint or special room descriptor.']}
if __name__=='__main__':
 p=argparse.ArgumentParser();p.add_argument('output',type=Path);p.add_argument('--smoke',action='store_true');a=p.parse_args();assert not a.output.exists();d=capture() if a.smoke else capture_all();a.output.write_text(json.dumps(d,indent=2)+'\n',encoding='utf8');print(json.dumps({k:d.get(k) for k in ['status','failure','caseCount','ticks','instructions','external']}))
