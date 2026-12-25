from pathlib import Path
import importlib.util,sys,json,struct
sys.dont_write_bytecode=True
N=Path(__file__).parent;src=N.parent/'isaac-re-pickup-consumers-10357/joined.py'
sp=importlib.util.spec_from_file_location('prior',src);m=importlib.util.module_from_spec(sp);sp.loader.exec_module(m)
for module in [m,m.K,m.V,m.I,m.K.H,m.K.N,m.K.D,m.P,m.K.T,m.C]:module.O=N
for module in [m.K,m.V,m.I,m.K.H]:module.B=N
audio=m.audio.replace('234,470,266','234,470,58,204,266');env=vars(m.K).copy();exec(compile(m.textwrap.dedent(audio),'<preloaded key sound records>', 'exec'),env);m.Harness.setup_audio=env['setup_audio']
def capture(h,v,sub,keys=0,eternal=0,gold=0,maxRed=6,red=2,soul=0,seed=4711,wait=0,side=0):
 h.transitions=[];h.traceOn=True;h.history=[];h.soundQuery=[];h.resolved=sub;h.sel=[];h.fieldWrites=[]
 q=m.K.fixture()|dict(variant=v,subtype=sub,seed=seed,eternal=eternal,maxRed=maxRed,red=red,soul=soul,pickupWait=wait,side=side)
 initial=h.setup_contact(q);who=h.player;h.pi(who+0x135c,keys);h.pb(who+0x1360,gold);h.pb(m.C.APP+0x4e,1)
 # snapshot 0x1300..1500 (includes health, wallets, next flag); record changed regions regardless of field size
 h.pb(m.C.APP+0x4d,1) # reached achievement 21: previously unlocked in this fixture
 start=bytes(h.u.mem_read(who+0x1300,0x200))
 c=h.contact(q);end=bytes(h.u.mem_read(who+0x1300,0x200));changes=[[hex(0x1300+i),a,b] for i,(a,b) in enumerate(zip(start,end)) if a!=b]
 out={'in':[v,sub,keys,eternal,gold,maxRed,red,soul,seed,wait,side],'stop':c['stop'],'result':c['result'],'boundary':c['boundary'],'changes':changes,'health':c['health'],'keys':h.ri(who+0x135c),'gold':h.u.mem_read(who+0x1360,1)[0],'removed':c['removed'],'sounds':[s.get('id') for s in c['sounds']],'detail':c['detail'],'select':h.sel,'ticks':[]}
 if c['removed'] and c['stop']=='returned':
  h.traceOn=False
  for i in range(32):
   h.pi(m.C.GAME+0x264f8,101+i);h.pi(m.C.APP+0x4abbc,101+i);z=h.tick();visible=h.u.mem_read(m.K.PICK+0x172,1)[0]!=0;out['ticks'].append([z['stop'],visible])
   if z['stop']!='returned' or not visible:break
 return out
if __name__=='__main__':
 h=m.Harness()
 for v,s in [(30,1),(30,2),(30,3),(10,4),(10,5)]:
  try:
   x=capture(h,v,s);print(v,s,x['stop'],x['result'],x['changes'],x['sounds'],x['boundary'],len(x['ticks']),flush=True)
  except Exception as e: print(v,s,type(e).__name__,str(e)[:390],hex(h.u.reg_read(m.X.UC_X86_REG_EIP)),h.history[-3:],flush=True)
