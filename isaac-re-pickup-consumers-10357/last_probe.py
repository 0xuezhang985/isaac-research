from pathlib import Path
p=Path(__file__).parent/'joined.py';s=p.read_text()
s=s.replace('54,68,185,201,266','54,68,185,201,470,266').replace("if r['stop']=='returned' and r['removed'] and r['renderable']:","if r['stop']=='returned' and r['renderable'] and (r['removed'] or v==40 and resolved in (3,5,6)):")
s=s.replace("ticks.append([step['stop'],vis])","ticks.append([step['stop'],vis,step['boundary']])").replace("  if self.collectActive and self.traceOn:", """  if self.collectActive and self.pickupUpdating and not self.traceOn and a==0x428b20:
   sp=u.reg_read(X.UC_X86_REG_ESP);arg=lambda n:self.ri(sp+n*4)
   self.boundary=dict(address=hex(a),type=arg(1),variant=arg(2),subtype=arg(6),seed=arg(7),position=self.vec(arg(3)),velocity=self.vec(arg(4)),spawner=arg(5))
   self.stop='spawn-request';self.done=True;u.emu_stop();return
  if self.collectActive and self.traceOn and 0x7f0000<=a<0x800000 and self.history and not self.history[-1][0].startswith('0x7f'):
   self.transitions.append([self.history[-1],hex(a)])
  if self.collectActive and self.traceOn:""").replace('h.traceOn=True;','h.transitions=[];h.traceOn=True;').replace('queries=h.soundQuery)','queries=h.soundQuery,transitions=h.transitions[:25])')
p.write_text(s)

