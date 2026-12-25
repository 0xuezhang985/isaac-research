from pathlib import Path
import importlib.util,sys,json,hashlib,itertools
sys.dont_write_bytecode=True
N=Path(__file__).parent;src=N.parent/'isaac-re-pickup-consumers-10357/joined.py'
sp=importlib.util.spec_from_file_location('old_collector',src);m=importlib.util.module_from_spec(sp);sp.loader.exec_module(m)
for module in [m,m.K,m.V,m.I,m.K.H,m.K.N,m.K.D,m.P,m.K.T,m.C]:module.O=N
# As in the legacy harness, initialized voice records represent an available audio device, not playback of original samples.
audio=m.audio.replace('234,470,266','234,458,470,266');assert audio!=m.audio
env=vars(m.K).copy();exec(compile(m.textwrap.dedent(audio),'<preloaded verified SFX 458>', 'exec'),env);m.Harness.setup_audio=env['setup_audio']
h=m.Harness()
def capture(role,sub,stock,seed):
 h.transitions=[];h.traceOn=True;h.history=[];h.soundQuery=[];h.resolved=sub;h.sel=[];h.fieldWrites=[]
 q=m.K.fixture()|dict(variant=42,subtype=sub,seed=seed)
 before=h.setup_contact(q);h.pb(m.C.APP+0x4e,1);who=h.player;h.pi(who+0x13c0,role);h.pi(who+0x1f54,stock)
 r=h.contact(q)
 frames=[]
 if r['stop']=='returned' and r['renderable'] and r['removed']:
  h.traceOn=False
  for i in range(30):
   h.pi(m.C.GAME+0x264f8,101+i);h.pi(m.C.APP+0x4abbc,101+i);step=h.tick()
   visible=bool(h.u.mem_read(m.K.PICK+0x172,1)[0]);frames.append([step['stop'],visible])
   if step['stop']!='returned' or not visible:break
 return dict(input=[role,sub,stock,seed],endMana=h.ri(who+0x1f54),stop=r['stop'],removed=r['removed'],visible=r['renderable'],collision=r['pickup']['entityCollision'],detail=r['detail']['playback'],sfx=r['sounds'],ticks=frames,actor=h.anm.name,actorSha=hashlib.sha256(h.anm.read_bytes()).hexdigest())
try:
 cases=[capture(*q) for q in itertools.product([0,25],[0,1],[0,8,9],[37,1496494664])]
except Exception as ex:cases={'boundary':str(ex)[:350],'pc':hex(h.u.reg_read(m.X.UC_X86_REG_EIP)),'history':h.history[-6:],'stack':hex(h.u.reg_read(m.X.UC_X86_REG_ESP)),'args':[h.ri(h.u.reg_read(m.X.UC_X86_REG_ESP)+i*4) for i in range(6)],'sounds':h.soundQuery[-6:]}
with (N/sys.argv[1]).open('x',encoding='utf8') as f:json.dump(cases,f,default=str,indent=1)
print(str(cases)[:520])

