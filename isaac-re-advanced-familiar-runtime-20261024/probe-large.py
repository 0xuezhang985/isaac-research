"""New prepared dimensions; prior RE evidence stays read-only. Not a world producer."""
from pathlib import Path
import argparse,hashlib,json,runpy,traceback
BASE=Path('F:/xuhuohua/isaac-re-familiar-obstacle-path-20261024/probe-obstacle.py')
old=runpy.run_path(str(BASE));globals().update({k:old[k] for k in ['FAM','ROOM','STACK','STOP','X']})
sha=lambda p:hashlib.sha256(p.read_bytes()).hexdigest()
class Harness(old['Harness']):
 def setup(self,q):
  super().setup({**q,'grid':[]});self.put(ROOM+0xc,q['cols']);self.put(ROOM+0x10,q['rows'])
  assert q['cols']*q['rows']<=448
  for cell in q['grid']:
   i=cell['index'];assert 0<=i<q['cols']*q['rows'];self.put(ROOM+0x76c+i*4,cell['cost'])
   obj=ROOM+0x4000+i*0x50;self.put(ROOM+0x24+i*4,obj);self.put(obj+4,2);self.put(obj+0x3c,3)
 def run(self,mode):
  sp=STACK+0x18000;self.u.mem_write(STACK,bytes(0x20000));self.put(sp,STOP)
  for n in ['EAX','EBX','EDX','ESI','EDI','EBP']:self.u.reg_write(getattr(X,'UC_X86_REG_'+n),0)
  for i in range(8):self.u.reg_write(getattr(X,'UC_X86_REG_XMM'+str(i)),0)
  for n,v in [('ECX',FAM),('EDI',FAM),('ESP',sp),('EFLAGS',2),('MXCSR',0x1f80),('FPCW',0x37f),('FPSW',0),('FPTAG',0xffff)]:self.u.reg_write(getattr(X,'UC_X86_REG_'+n),v)
  self.trace.update(mode=mode,done=False)
  self.u.emu_start(self.crtExports['__setusermatherr'] if mode=='crtInit' else 0x616db0 if mode=='control' else 0x6aeb95,STOP+1,count=5000000,timeout=30000000)
  assert self.trace['done'],f'No return at {self.trace["last"]:#x}'
  assert self.u.reg_read(X.UC_X86_REG_ESP)==sp+(0 if mode=='position' else 4)
def capture():
 h=Harness();cases=[];failure=None
 for cols,rows in [(18,12),(25,17)]:
  for variant in [46,47,71,72]:
   for num,name in enumerate(['empty','gap','sealed','long']):
    wall=[{'index':r*cols+cols//2,'cost':1000,'collision':3} for r in range(rows) if name=='sealed' or name=='gap' and r!=rows//2-2] if name in ['gap','sealed'] else []
    q={'variant':variant,'id':3,'cols':cols,'rows':rows,'x':160.,'y':120.+rows//2*40,'vx':0.,'vy':0.,'friction':1.,'baseFriction':1.,'step':1.,'seed':variant+num*10+cols,'animation':'Idle','playing':True,'flip':False,'grid':wall,'clearLine':False,'pathIndex':rows//2*cols+3}
    h.setup(q);ticks=[];h.trace['scenario']=name
    try:
     for frame in range(7,39):
      inp={'frame':frame,'owner':[40.+(cols-2 if name=='long' else cols-4)*40,120.+(1 if name=='long' else rows//2)*40],'entries':[],'paused':False}
      h.inputs(inp);h.run('control');control=h.snapshot();calls=list(h.trace['calls']);h.run('position');ticks.append({'input':inp,'output':{'control':control,'calls':calls,'motion':h.snapshot()}})
    except Exception as e:failure={'cols':cols,'variant':variant,'scenario':name,'error':repr(e),'traceback':traceback.format_exc(),'last':hex(h.trace['last'])}
    cases.append({'scenario':f'{cols}x{rows}/{name}','initial':q,'ticks':ticks,'rng':{'index':h.get(0xc34f04),'stateSha256':hashlib.sha256(h.u.mem_read(0xc7ac70,2496)).hexdigest(),'logged':h.get(0xc79868)}})
    if failure:break
   if failure:break
  if failure:break
 return {'status':'failed' if failure else 'complete','failure':failure,'cases':cases,'caseCount':len(cases),'ticks':sum(len(c['ticks']) for c in cases),'peSha256':h.pe.sha,'generatorSha256':sha(Path(__file__)),'baseHarnessSha256':sha(BASE),'instructions':h.trace['instructions'],'crtInstructions':h.trace['crtInstructions'],'external':h.trace['external'],'visited':[hex(a) for a in sorted(h.trace['visited'])],'snippets':h.snippets,'limits':['Prepared grids 18x12 and25x17, ordinary mode0, radius13. Not original room generation or continuous-world collision.','Actual host CRT fmod; memmove import only counts if visited. Sprite and FX remain boundary calls.']}
if __name__=='__main__':
 p=argparse.ArgumentParser();p.add_argument('output',type=Path);a=p.parse_args();assert not a.output.exists();d=capture();a.output.write_text(json.dumps(d,indent=2)+'\n',encoding='utf8');print(json.dumps({k:d[k] for k in ['status','failure','caseCount','ticks','instructions','crtInstructions']}))
