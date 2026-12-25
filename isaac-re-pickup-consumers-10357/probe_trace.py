from pathlib import Path
p=Path(__file__).parent/'joined.py';s=p.read_text()
s=s.replace('self.sel=[];self.fieldWrites=[]','self.sel=[];self.fieldWrites=[];self.history=[];self.soundQuery=[]')
s=s.replace('  if a==0x6ddcd0:',"""  if self.collectActive:
   self.history.append((hex(a),bytes(u.mem_read(a,min(size,12))).hex()))
   if len(self.history)>20:self.history.pop(0)
   if a==0x529f00 or a==0x5923c0:self.soundQuery.append((hex(a),self.ri(u.reg_read(X.UC_X86_REG_ESP)+4)))
  if a==0x6ddcd0:""")
s=s.replace('pc=hex(h.u.reg_read(X.UC_X86_REG_EIP)))','pc=hex(h.u.reg_read(X.UC_X86_REG_EIP)),history=h.history,sounds=h.sounds,queries=h.soundQuery)')
s=s.replace(' h.resolved=resolved;',' h.history=[];h.soundQuery=[];h.resolved=resolved;')
p.write_text(s)

