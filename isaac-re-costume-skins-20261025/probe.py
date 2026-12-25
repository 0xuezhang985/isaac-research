"""Original 0x75b540 with real string helpers and empty-mod path cache.
File existence is an explicit supplied boundary at 0xa17860, not native VFS proof.
Reads fixed PE; does not execute original entry, OS, or source filesystem writes.
"""
from pathlib import Path
import sys,importlib.util,json,hashlib,struct,copy,itertools,xml.etree.ElementTree as ET
sys.dont_write_bytecode=True
O=Path(__file__).resolve().parent
dep=Path(r'F:\xuhuohua\isaac-re-costume-producer-20261025/probe.py')
s=importlib.util.spec_from_file_location('producer',dep);B=importlib.util.module_from_spec(s);s.loader.exec_module(B)
U=B.U;X=B.X;H=B.H;S=B.S;STOP=0x40001000
class Harness(B.Harness):
 def __init__(self):
  super().__init__()
  self.cache=B.APP+0x2a6c0
  for page in range(B.APP+0x2b000,B.APP+0x4b000,4096):self.u.mem_map(page,4096);self.pages.add(page)
  for fn in [0x75b540,0x8f5ad0,0xa159d0,0xa15ab0,0x6523e0,0x651a90,0x4997f0,0x651d50,0x431070,0x4215a0,0x694120]:self.load_function(fn)
  self.services.update({0xa17860:'preparedFileExists',0xaf05e5:'memset'});self.serviceCounts.update(preparedFileExists=0,memset=0)
  for a in [STOP,0xa17860,0xaf05e5]:self.put(a,b'\xcc')
  # strncmp import, when reached, is a CRT byte-string comparison, not path resolution.
  for lib in self.pe.DIRECTORY_ENTRY_IMPORT:
   for imp in lib.imports:
    if imp.name==b'strncmp':
     self.pi(imp.address,0x40001100);self.put(0x40001100,b'\xcc');self.services[0x40001100]='strncmp';self.serviceCounts['strncmp']=0
 def guard(self,u,access,a,n,value,_):
  if self.cache+12<=a and a+n<=self.cache+0x2000c:return
  return super().guard(u,access,a,n,value,_)
 def hook(self,u,a,size,_):
  if a in self.services and self.services[a] in ['preparedFileExists','memset','strncmp']:
   k=self.services[a];self.count+=1;self.total+=1;self.serviceCounts[k]+=1;sp=u.reg_read(X.UC_X86_REG_ESP)
   if k=='preparedFileExists':
    path=self.cstring(self.ri(sp+4));exists=path in self.q['existing'];self.trace.append(dict(path=path,exists=exists,caller=hex(self.ri(sp))));self.ret(int(exists))
   elif k=='memset':
    dst,v,n=[self.ri(sp+i) for i in [4,8,12]];assert n<=0x10000;self.guard(u,0,dst,n,0,None);u.mem_write(dst,bytes([v&255])*n);self.ret(dst)
   else:
    p,q,n=[self.ri(sp+i) for i in [4,8,12]];assert n<=512;result=0
    for i in range(n):
     x,y=u.mem_read(p+i,1)[0],u.mem_read(q+i,1)[0]
     if x!=y:result=x-y;break
     if not x:break
    self.ret(result)
   return
  return super().hook(u,a,size,_)
 def run(self,q):
  self.reset();self.phase='skin-path';self.q=q;self.trace=[]
  self.u.mem_write(self.cache,bytes(0x2000c))
  players=self.alloc(0x148*q['playerCount']);self.pi(B.APP+0x2a678,players);self.pi(B.APP+0x2a67c,players+0x148*q['playerCount'])
  for i in range(q['playerCount']):self.string(players+i*0x148+0x94,q['characterPath'])
  playerSnapshot=bytes(self.u.mem_read(players,0x148*q['playerCount']))
  inp=self.alloc(24);out=self.alloc(24);flags=self.alloc(16);self.string(inp,q['path']);self.u.mem_write(flags,b'\xa5'*16)
  sp=S+0x1a000;self.pi(sp,STOP)
  for i,v in enumerate([out,inp,q['skin'],q['playerType'],flags if q['flags'] else 0,flags+1 if q['flags'] else 0]):self.pi(sp+4+4*i,v)
  self.u.reg_write(X.UC_X86_REG_ESP,sp);self.u.reg_write(X.UC_X86_REG_EBP,0x77889900)
  immutable=bytes(self.u.mem_read(inp,24));self.execute(0x75b540,STOP,'skin-path')
  assert self.u.reg_read(X.UC_X86_REG_ESP)==sp+28 and self.u.reg_read(X.UC_X86_REG_EBP)==0x77889900 and self.u.reg_read(X.UC_X86_REG_EAX)==out
  assert bytes(self.u.mem_read(inp,24))==immutable and self.readstring(inp)==q['path']
  assert bytes(self.u.mem_read(players,len(playerSnapshot)))==playerSnapshot
  assert all(self.readstring(players+i*0x148+0x94)==q['characterPath'] for i in range(q['playerCount']))
  assert bytes(self.u.mem_read(flags+2,14))==b'\xa5'*14
  if not q['flags']:assert bytes(self.u.mem_read(flags,2))==b'\xa5'*2
  return dict(input=copy.deepcopy(q),native=dict(path=self.readstring(out),skinApplied=bool(self.u.mem_read(flags,1)[0]) if q['flags'] else None,characterApplied=bool(self.u.mem_read(flags+1,1)[0]) if q['flags'] else None,queries=self.trace),instructions=self.count,stackRestored=True,inputUnchanged=True)
def main():
 h=Harness();cases=[];sources={}
 paths=['gfx/characters/costumes/item.png','costumes\\item.png','gfx/Costumes/item.png','gfx/costumes/sub/item.png','costumes/a/costumes/item.png','xcostumes/item.png','item','file.png','folder.ext/item','', 'x'*240+'/costumes/item.png']
 for path,skin,characterType,suffix,flags in itertools.product(paths,[-1,0,1,2,3,4,5,6],[-1,0,8],['','special'],[True,False]):
  q=dict(path=path,characterPath=suffix,playerType=characterType,playerCount=8,skin=skin,existing=[],flags=flags)
  first=h.run(q);cases.append(first)
  # Discover queried candidates from original execution, then test positive and
  # partial-existence branches. Never derive fixture candidates from the JS model.
  if first['native']['queries']:
   for mode in ['first','last','all']:
    r=copy.deepcopy(q);qs=first['native']['queries'];r['existing']=[x['path'] for x in (qs[:1] if mode=='first' else qs[-1:] if mode=='last' else qs)];v=h.run(r);cases.append(v)
    if mode=='all' and v['native']['queries'][-1]['path'] not in r['existing']:
     r['existing'].append(v['native']['queries'][-1]['path']);cases.append(h.run(r))
 cases.append(h.run(dict(path='folder.ext/item.png',characterPath='',playerType=-1,playerCount=8,skin=1,existing=[],flags=True)))
 source=B.A/'resource_work/all_assets_by_pack';roots=[source/p for p in ['afterbirthp/resources','afterbirth/resources','graphics/resources']]
 def source_row(path):sources[str(path.relative_to(source)).replace('\\','/')]=hashlib.sha256(path.read_bytes()).hexdigest()
 players=roots[0]/'players.xml';costumes=roots[0]/'costumes2.xml';source_row(players);source_row(costumes)
 players=ET.parse(players).getroot();costumes=ET.parse(costumes).getroot()
 for itemId in [3,192,122]:
  e=next(e for e in costumes if e.get('id')==str(itemId) and e.get('type') in ['passive','active']);anm=roots[0]/'gfx/characters'/e.get('anm2path');source_row(anm)
  for sheet in ET.parse(anm).findall('./Content/Spritesheets/Spritesheet'):
   rel='gfx/characters/'+sheet.get('Path').replace('\\','/');folder=Path(rel).parent;stem=Path(rel).stem;existing=[]
   for root in roots:
    for p in (root/folder).iterdir():
     if p.suffix.lower()=='.png' and (p.stem.lower()==stem.lower() or p.stem.lower().startswith(stem.lower()+'_')):
      candidate=str(folder/p.name).replace('\\','/')
      # Windows case-insensitive source lookup is explicit; retain requested spelling.
      candidate=rel[:-4]+candidate[len(str(folder).replace('\\','/'))+1+len(stem):]
      if candidate not in existing:existing.append(candidate)
      source_row(p)
   for playerType,skin in itertools.product([0,1,2,3,6],[-1,1]):
    player=next(p for p in players if p.get('id')==str(playerType));q=dict(path=rel,characterPath=player.get('costumeSuffix',''),playerType=playerType,playerCount=len(players),skin=skin,existing=existing,flags=True)
    cases.append(dict(sourceItem=itemId,sourcePlayer=playerType,sourceNote='Explicit demo source roots; skin=-1 or prepared Babylon black override, not recovered mount order.',**h.run(q)))
 result=dict(peSha256=B.B.SHA,generatorSha256=hashlib.sha256(Path(__file__).read_bytes()).hexdigest(),dependencySha256=hashlib.sha256(dep.read_bytes()).hexdigest(),cases=cases,sources=sources,instructions=h.total,originalInstructions=h.total-sum(h.serviceCounts.values()),adapters=h.serviceCounts,scope='Complete path-transform function return with empty-mod cache; prepared file existence endpoint, not native VFS/mount fidelity.',code=h.snippets+h.extraFunctions)
 path=Path(sys.argv[1]) if len(sys.argv)>1 else O/'native-skins.json';path.write_text(json.dumps(result,ensure_ascii=False,indent=2)+'\n',encoding='utf-8');print(json.dumps(dict(cases=len(cases),instructions=h.total)))
if __name__=='__main__':
 try:main()
 except Exception:
  import traceback
  (O/'failure.txt').write_text(traceback.format_exc(),encoding='utf-8');raise
