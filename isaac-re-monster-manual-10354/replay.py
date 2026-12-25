"""Bounded original x86 replay, no original process. Dependencies are read-only."""
from pathlib import Path
import sys,struct,hashlib,json,importlib.util,xml.etree.ElementTree as ET
sys.dont_write_bytecode=True
base=Path('F:/xuhuohua/isaac-re-box-friends-10352');spec=importlib.util.spec_from_file_location('box',base/'replay-box.py');box=importlib.util.module_from_spec(spec);spec.loader.exec_module(box)
from rewards import m,P,APP,GAME,X,STACK,END
import unicorn as U
home=Path(__file__).resolve().parent;src=Path('F:/xuhuohua/isaac-re-analysis/resource_work/all_assets_by_pack/repentance/resources-dlc3')
meta=src/'items_metadata.xml';xml=src/'items.xml'
ids=sorted(int(x.get('id')) for x in ET.parse(meta).getroot() if x.tag=='item' and 'monstermanual' in x.get('tags','').split())
items={int(x.get('id')):x for x in ET.parse(xml).getroot() if x.tag in ('familiar','passive','active') and x.get('id')};assert len(ids)==len(set(ids))==59 and set(ids)<=items.keys()
sha=lambda p:hashlib.sha256(Path(p).read_bytes()).hexdigest()
class Replay(box.Sim):
 def __init__(self):
  super().__init__()
  for a in [0x9568e0,0x5b46cc,0x5b46d8,0xaef15c,0x5b6b66]:
   self.u.hook_add(U.UC_HOOK_CODE,self.observe,begin=a,end=a)
 def observe(self,u,a,n,_):
  sp=u.reg_read(X.UC_X86_REG_ESP);arg=lambda n:self.ri(sp+n*4)
  if a in [0x5b46cc,0x5b46d8]:u.emu_stop();return
  if a==0x5b6b66:self.visited.append(u.reg_read(X.UC_X86_REG_EDI));return
  if a==0x9568e0:
   self.sound.append([arg(1),arg(2),arg(3),arg(4)]);u.reg_write(X.UC_X86_REG_EIP,arg(0));u.reg_write(X.UC_X86_REG_ESP,sp+20);return
  assert a==0xaef15c and arg(1)==self.history and arg(2)==4*70
  u.reg_write(X.UC_X86_REG_EIP,arg(0));u.reg_write(X.UC_X86_REG_ESP,sp+4)
 def prepare(self,seed,tagIds,held,prior,child=False):
  self.setup(held,{},0,child=child);self.visited=[];self.sound=[]
  ptr=0x17002000;self.history=0x17075000;self.rng=0x17080100+123*16
  self.pi(P+0x1770,0x17080100);self.u.mem_write(self.rng,struct.pack('<4I',seed,5,9,7))
  self.ids=sorted(set(items)|set(held));assert len(prior)<=64
  for i,node in items.items():
   rec=0x17004000+i*0xe0;self.pi(ptr+4*i,rec);self.pi(rec,{'familiar':4,'passive':1,'active':3}[node.tag]);self.pi(rec+4,i);self.pi(rec+0x54,0x100);self.pi(rec+0xb8,(0x10000 if i in tagIds else 0));self.pi(rec+0x78,0)
  self.pi(P+0x173c,self.history);self.pi(P+0x1740,self.history+4*len(prior));self.pi(P+0x1744,self.history+4*70)
  for n,i in enumerate(prior):self.pi(self.history+4*n,i)
 def window(self,start,end,regs=()):
  u=self.u
  for k,v in [(X.UC_X86_REG_ESP,STACK+0x18000),(X.UC_X86_REG_EBP,self.ebp),(X.UC_X86_REG_EFLAGS,2),*regs]:u.reg_write(k,v)
  u.emu_start(start,end,count=2000000);ip=u.reg_read(X.UC_X86_REG_EIP);assert ip in (end,0x5b46d8),hex(ip);return hex(ip)
 def run(self,ops):
  out=[]
  for op in ops:
   self.requests=[];self.visited=[];self.sound=[];stop=None
   if op=='manual':stop=self.window(0x5b6ab5,0x5b46cc)
   if op=='box':stop=self.window(0x5bc34d,0x5bc48d,[(X.UC_X86_REG_ECX,P)])
   if op in ['clear','room','roomBlocked','floor']:self.call(0x9306c0,self.vec,[0])
   if op in ['room','roomBlocked']:
    self.u.mem_write(P+0x20a9,bytes([op=='roomBlocked']));stop=self.window(0x7a8d75,0x7a8e50,[(X.UC_X86_REG_EDI,P)]);self.u.mem_write(P+0x20a9,b'\0')
   if op=='floor':stop=self.window(0x7a6176,0x7a61d5,[(X.UC_X86_REG_EBX,P)])
   begin=self.ri(P+0x173c);end=self.ri(P+0x1740)
   out.append(dict(op=op,stop=stop,itemRng=self.ri(self.rng),visited=self.visited,sound=self.sound,history=[self.ri(p) for p in range(begin,end,4)],requests=self.requests,**self.snapshot()))
  return out
def main(dest):
 assert dest.parent==home and not dest.exists()
 r=Replay();rows=[]
 def scenario(seed,tags,held,prior,ops,child=False):
  r.prepare(seed,tags,held,prior,child);rows.append(dict(seed=seed,tags=tags,held=held,prior=prior,child=child,steps=r.run(ops)))
 for seed in [1,2,3,7,19,42,255,65535,123456,0x7fffffff,0x80000000,0xffffffff]+list(range(101,149)):
  scenario(seed,ids,{8:2},[],['manual','manual','box','room','room','floor','room'])
 for tags in [[],[8],[57],[73],[207],[8,113],[8,57,73,207],[ids[-1]]]:
  for prior in [[],[8]*63,[8]*64]:
   scenario(77,tags,{},prior,['manual','box','roomBlocked','room','floor','room'])
 scenario(1,ids,{},[],['manual'],True)
 data=dict(pe=m['PE_SHA'],generator=sha(__file__),xml=sha(xml),metadata=sha(meta),candidates=ids,fullSourceItemCount=len(items),ordinaryItemShifts=[5,9,7],seedShiftIndex=7,records=rows,scope='Stock tagged config from selected XML; nonzero prepared ordinary item RNG; genuine filter/float/scoring/list/temporary effects. Original SFX and native allocator release are observed boundaries; room/floor use exact selected lifecycle windows, no whole-world execution. Prior cap fixtures seed history only. No special character, save or complete scheduler parity.')
 with dest.open('x',encoding='utf8') as f:json.dump(data,f,separators=(',',':'));f.write('\n')
 print(len(rows),sum(len(row['steps']) for row in rows))
if __name__=='__main__':main(Path(sys.argv[1]).resolve())
