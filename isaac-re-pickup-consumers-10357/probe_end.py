from pathlib import Path
p=Path(__file__).parent/'joined.py';s=p.read_text()
idx=s.index('class Harness(K.Harness):')
s=s[:idx]+"""audio=inspect.getsource(K.Harness.setup_audio).replace('54,68,185,266','54,68,185,201,266')
aus=vars(K).copy();exec(compile(textwrap.dedent(audio),'<preloaded bomb SFX fixture>','exec'),aus)
"""+s[idx:]
s=s.replace(' prepare_pickup=ns',' setup_audio=aus["setup_audio"]\n prepare_pickup=ns').replace('who=h.player;h.pi','h.pb(C.APP+0x4e,1);who=h.player;h.pi')
s=s.replace("if self.collectActive:\n   self.history", "if self.collectActive and self.traceOn:\n   self.history").replace("h.history=[];h.soundQuery=[];h.resolved","h.traceOn=True;h.history=[];h.soundQuery=[];h.resolved")
s=s.replace(' final=wallet();changes=',""" ticks=[]
 if r['stop']=='returned' and r['removed'] and r['renderable']:
  h.traceOn=False
  for i in range(30):
   h.pi(C.GAME+0x264f8,101+i);h.pi(C.APP+0x4abbc,101+i)
   try:step=h.tick();vis=bool(h.u.mem_read(K.PICK+0x172,1)[0]);ticks.append([step['stop'],vis])
   except Exception as ex:ticks.append(['boundary',str(ex)[:140]]);break
   if step['stop']!='returned' or not vis:break
 final=wallet();changes=""").replace('fieldWrites=h.fieldWrites)','fieldWrites=h.fieldWrites,ticks=ticks,peSha256=hashlib.sha256(h.pe.data).hexdigest())')
p.write_text(s)

