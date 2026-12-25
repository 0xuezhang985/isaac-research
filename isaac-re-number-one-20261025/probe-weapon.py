"""Prepared 0xa0a720 Number One/Kidney Stone caller window; not whole Fire/update."""
import sys,pathlib,json,struct,hashlib,itertools,argparse
sys.dont_write_bytecode=True
R=pathlib.Path(r'F:\xuhuohua\skyfall-bastion\isaac-survivors');sys.path.insert(0,str(R/'scripts'));import native_stat_runner as N
X=N.X; START=0xa0b309;STOP=0xa0b3c1
class Probe(N.Runner):
 def code_hook(self,uc,a,size,user):
  if a==STOP:self.done=True;uc.emu_stop();return
  super().code_hook(uc,a,size,user)
 def run_case(self,q):
  self.reset();self.inventory=q['items'];self.trinkets=set();self.queries=[];self.reads={};self.null_sites={};self.data_writes=set();self.instructions=0;self.done=False;self.error=None;self.last=0;self.stack=[];self.pending_call=None;self.checkpoints={}
  uc=self.uc;bp=N.STACK+0x18000;sp=bp-0x400;weapon=self.alloc(0x100);source=0 if q['sourceType']==0 else self.alloc(0x2000)
  self.pi(weapon+4,source)
  if source:self.pi(source+0x28,q['sourceType']);self.pi(source+0x1338,q['timer']);self.pi(source+0xd50,q['timer'])
  self.pi(bp-0xe4,N.PLAYER);self.pi(bp-0xc4,q['eye']);self.pi(bp-0xc0,0x1234);self.pi(bp-0xd0,0x7777)
  rows=self.alloc(max(16,len(q['effects'])*16));self.pi(N.PLAYER+0x150c,rows);self.pi(N.PLAYER+0x1510,rows+len(q['effects'])*16);uc.mem_write(N.PLAYER+0x1519,bytes([int(q['effectsDisabled'])]))
  for i,e in enumerate(q['effects']):
   config=self.alloc(0x80);self.pi(config,e['kind']);self.pi(config+4,e['id']);self.pi(rows+i*16,config);self.pi(rows+i*16+4,e['count'])
  for k in ['EAX','EBX','EDX','ECX']:uc.reg_write(getattr(X,'UC_X86_REG_'+k),0)
  for k,v in [('EBP',bp),('ESP',sp),('ESI',N.PLAYER),('EDI',weapon),('EFLAGS',2)]:uc.reg_write(getattr(X,'UC_X86_REG_'+k),v)
  uc.emu_start(START,STOP+1,count=10000)
  if self.error or not self.done:raise RuntimeError(self.error or f'not stopped {self.last:x}')
  assert uc.reg_read(X.UC_X86_REG_ESP)==sp
  si=lambda v:struct.unpack('<i',struct.pack('<I',v))[0]
  return {'eye':si(self.ri(bp-0xc4)),'playerTimer':si(self.ri(source+0x1338)) if source else None,'familiarTimer':si(self.ri(source+0xd50)) if source else None,'instructions':self.instructions,'queries':self.queries}
def main():
 ap=argparse.ArgumentParser();ap.add_argument('--out',type=pathlib.Path,required=True);args=ap.parse_args();assert not args.out.exists()
 configs=[({},[],False),({6:1},[],False),({6:2},[],True),({440:1},[],False),({6:1,440:1},[],False)]
 for kind in [0,1,2,3,4,5]:
  for disabled in [False,True]:configs.append(({},[{'id':6,'kind':kind,'count':0}],disabled))
 configs.extend([({},[{'id':5,'kind':1,'count':1},{'id':6,'kind':4,'count':1}],False),({},[{'id':5,'kind':1,'count':1}],False)])
 probe=Probe();cases=[]
 for (items,effects,disabled),source,timer,eye in itertools.product(configs,[0,1,3,10],[-1,0,15,16,17,90],[-1,0,1]):
  q={'items':items,'effects':effects,'effectsDisabled':disabled,'sourceType':source,'timer':timer,'eye':eye};cases.append({'input':q,'native':probe.run_case(q)})
 d={'targetSha256':N.PE_SHA,'scope':'Original 0xa0b309..0xa0b3c1 instructions; HasCollectible explicit inventory adapter, full firing caller/clock not executed. Effect record scan and signed timer max execute natively. Source kind0 means null.','cases':cases,'instructions':sum(x['native']['instructions'] for x in cases),'sourceSha256':hashlib.sha256(pathlib.Path(__file__).read_bytes()).hexdigest()}
 args.out.write_text(json.dumps(d,indent=2)+'\n',encoding='utf-8');print(json.dumps({'cases':len(cases),'instructions':d['instructions']}))
if __name__=='__main__':main()
