"""Run original Spawn/Init plus original contact with mixed health. Fresh output only; no new OEM assets."""
from pathlib import Path
import json,sys,runpy,ast
sys.dont_write_bytecode=True
here=Path(__file__).resolve().parent
a=runpy.run_path(str(here.parent/'isaac-re-pickup-collect-20261025/probe.py'))
for m in [a[k] for k in ['V','I','H','N','D','P','T','C']]:m.O=here
a['HEALTH']['boneMask']=0x1d8c
old=here.parent/'isaac-re-mystery-resources-10361/eternal_exact.py'
allow=ast.literal_eval(next(n for n in ast.walk(ast.parse(old.read_text('utf8'))) if isinstance(n,ast.Set) and len(n.elts)>40))
class Ground(a['Harness']):
 def guard(self,u,access,addr,size,value,ud):
  if self.collectActive and (u.reg_read(a['X'].UC_X86_REG_EIP),addr-a['C'].GAME,size) in allow:return
  return super().guard(u,access,addr,size,value,ud)
h=Ground();rows=[];names=['maxRed','red','soul','blackMask','bone','boneMask','eternal']
for health in [[6,6,0,0,1,1],[6,7,3,1,1,2],[0,0,2,1,1,1],[2,4,20,341,1,1],[22,24,0,0,1,1],[24,24,0,0,0,0]]:
 for st in [1,2,3,4,5,6,8,9,10,11]:
  for et in ([0,1] if st==4 else [0]):
   q={**a['fixture'](),**dict(zip(names,health+[et])),'subtype':st,'afterTicks':0}
   try:row=h.run_contact(q)
   except RuntimeError as err:
    if str(err)!='Unexpected AddPoison write 0x1500004d+1':raise
    pc=h.u.reg_read(a['X'].UC_X86_REG_EIP);rows.append([health+[et],st,None,'not returned',hex(pc)]);print('boundary',st,health,et,hex(pc),flush=True);h=Ground();continue
   c=row['contact'];assert c['stop']=='returned',(st,health,et,c['stop'])
   rows.append([health+[et],st,[c['health'][n] for n in names],c['pickup']['entityCollision'],[r['id'] for r in c['sounds']],row['initial']['native']['pickup']['subtype'],c['detail']['playback']['name']])
with Path(sys.argv[1]).open('x') as f:json.dump(rows,f,separators=(',',':'))
