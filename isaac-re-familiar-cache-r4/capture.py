"""Use call provenance, symbolic final arguments and stock x86 samples. No admitted-ID list."""
from pathlib import Path
import sys,json,re,hashlib,xml.etree.ElementTree as ET
sys.dont_write_bytecode=True
from survey import sites,segment
from cache import Cache,b
from rewards import P,APP,X
PUSH='push';FRAME='dword ptr [ebp - '
class Unproven(Exception):pass
def require(v,msg):
 if not v:raise Unproven(msg)
def extract(s):
 ix=[i for i,x in enumerate(s) if x.mnemonic=='call']
 targets=[s[k].op_str for k in ix];prefix=['0x42ca00','0x72fd10','0x5cbd00','0x770ca0']
 require(targets in [prefix+[v,'0x763370'] for v in ['0x930a70','0x41cb60']]+[prefix+['0x763370']],'additional or different native producers')
 def number_before(k,start):
  return [int(x.op_str,0) for x in s[start:k] if x.mnemonic=='push' and re.fullmatch(r'(0x[0-9a-f]+|[0-9]+)',x.op_str)]
 args=number_before(ix[1],ix[0]+1);require(len(args)==1,'config selector');id=args[0];require(number_before(ix[2],ix[1]+1)==[id],'stream selector')
 if len(ix)==6 and targets[4]=='0x930a70':require(number_before(ix[4],ix[3]+1)==[id],'temporary selector')
 # Interpret register/stack arguments, not strings around the variant or a fit to four observations.
 regs={};mem={};stk=[];start=None;count=None;variant=None
 def val(x):return regs.get('eax') if x=='dword ptr [eax]' and isinstance(regs.get('eax'),tuple) and regs['eax'][0]=='min' else regs.get(x,mem.get(x,x))
 for x in s[ix[1]+1:]:
  op=x.mnemonic;a=x.op_str.split(', ');z=a[0]
  if op=='mov':
   if z.startswith(FRAME):mem[z]=val(a[1])
   elif z in ('eax','ecx','edx','edi','esi','ebx'):regs[z]=val(a[1])
   else:raise Unproven('nonlocal write')
  elif op=='lea':regs[z]='&'+a[1]
  elif op=='push':
   stk.append(val(z))
   if not start and x.address>s[ix[2]].address and z=='0':start=x.address
  elif op=='add':
   require(z in ('eax','esi','edi','edx','ecx','ebx'),'nonregister arithmetic');regs[z]=('add',val(z),val(a[1]))
  elif op=='call':
   if z=='0x763370':
    require(len(stk)==5,'consumer arity');sub,config,stream,count,v=stk;require(sub=='-1' and stream=='RNG','wrong subtype or RNG');variant=int(v,0);break
   n=2 if z=='0x770ca0' else 0 if z=='0x41cb60' else 1
   a=stk[-n:] if n else []
   if n:del stk[-n:]
   if z=='0x5cbd00':regs['eax']='RNG'
   elif z=='0x770ca0':require(a==['0',hex(id) if id>=10 else str(id)] or (len(a)==2 and a[0]=='0' and int(a[1],0)==id),'wrong held selector');regs['eax']='held'
   elif z=='0x930a70':regs['eax']='effect'
   elif z=='0x41cb60':
    refs=[regs.get(k,'') for k in ('ecx','edx')];require(all(isinstance(v,str) and v.startswith('&[ebp') for v in refs),'min dependencies');regs['eax']=('min',*(mem.get('dword ptr '+v[1:]) for v in refs))
   else:raise Unproven('other helper')
  else:raise Unproven('conditional or other instruction '+op)
 if count=='held':mode='owned'
 elif count in [('min','1','held'),('min','held','1')]:mode='capped-one'
 elif count in [('add','held','effect'),('add','effect','held')]:mode='owned+effect'
 else:raise Unproven('quantity has extra dependency')
 require(start and variant is not None,'missing boundaries')
 return id,variant,mode,s[ix[1]+1].address
root=Path('F:/xuhuohua/isaac-re-analysis/resource_work/all_assets_by_pack/repentance/resources-dlc3')
xml={int(n.get('id')):n.tag for n in ET.parse(root/'items.xml').getroot() if n.tag in ('active','passive','familiar') and n.get('id')}
b.fam=[i for i,t in xml.items() if t=='familiar']
class TypedCache(Cache):
 def want(self,u,a,sz,d):
  sp=u.reg_read(X.UC_X86_REG_ESP);args=[self.ri(sp+4*i) for i in range(1,6)];assert (u.reg_read(X.UC_X86_REG_ECX),args[2:])==(P,[self.bank+self.testid*16,self.cfg,0xffffffff]),(self.testid,hex(args[2]),hex(args[3]),hex(self.cfg),args[4])
  super().want(u,a,sz,d)
 def setup(self,held,initial,entities):
  super().setup(held,initial,entities)
  for j in range(getattr(self,'slots',0)):self.pi(P+0x1580+0x20*j,next(iter(held)))
  for id in held:self.pi(self.ri(self.ri(APP+0x2a404)+4*id),{'active':3,'passive':1,'familiar':4}[xml[id]])
  id=self.testid=next(iter(held));self.bank=0x170a8000;self.cfg=self.ri(self.ri(APP+0x2a404)+4*id);self.pi(P+0x1770,self.bank);self.pi(P+0x1774,self.bank+16*733)
  self.pi(self.ebp-0x464,P+0x1770);self.pi(self.ebp-0x45c,self.cfg)
 def sample(self,id,n,e,start,end):
  self.setup({id:n},{id:e} if e else {},0);self.pi(self.ebp-0x458,P);self.pi(self.ebp-0x460,self.vec);self.request=None
  for reg,val in [('EBP',self.ebp),('ESP',b.STACK+0x17000),('ECX',P),('EDI',P),('ESI',P),('EAX',self.cfg),('EBX',P),('EFLAGS',2)]:self.u.reg_write(getattr(X,'UC_X86_REG_'+reg),val)
  self.u.emu_start(start,end+5,count=8000);assert self.request and self.u.reg_read(X.UC_X86_REG_EIP)==0x763370
  return self.request
def main(out):
 c=TypedCache();rows=[];exceptions=[];prev=None
 for site in sites():
  s=segment(site,prev);prev=site
  try:id,v,rule,start=extract(s)
  except Unproven as ex:exceptions.append([hex(site),str(ex)]);continue
  c.setup({id:0},{},0);cfg=c.ri(c.ri(APP+0x2a404)+4*id);c.call(0x7307b0,cfg,[]);implicit=c.u.reg_read(X.UC_X86_REG_EAX)&255
  explicit=int(rule=='owned+effect');assert implicit in (0,1)
  active=xml[id]=='active';samples=[]
  for slots in ([0,1,3] if active else [0]):
   c.slots=slots
   for n in [0,1,2,4]:
    for e in [0,1,3]:
     w,total=c.sample(id,n,e,start,site);qty=(slots if active else n)+e*(explicit+implicit);expected=min(1,qty) if rule=='capped-one' else qty
     assert (w,total)==(v,expected),(id,hex(site),n,e,slots,w,total,expected)
     samples.append([n,e,slots,w,total])
  c.slots=0
  rows.append(dict(id=id,variant=v,rule=rule,explicit=explicit,implicit=implicit,active=active,site=hex(site),start=hex(start),samples=samples))
 assert len(rows)+len(exceptions)==len(sites()) and len(set(r['id'] for r in rows))==len(rows)
 result=dict(pe=b.m['PE_SHA'],function='0x763570',callee='0x763370',sites=len(sites()),rows=rows,exceptions=exceptions)
 with Path(out).open('x',encoding='utf8') as f:json.dump(result,f,separators=(',',':'))
 print('verified',len(rows),'exceptions',len(exceptions),'revival',[(r['id'],r['rule']) for r in rows if r['id'] in (11,81)])
if __name__=='__main__':main(sys.argv[1])
