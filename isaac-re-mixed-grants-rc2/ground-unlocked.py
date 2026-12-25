from pathlib import Path
import sys,json
sys.dont_write_bytecode=True
p=Path(__file__).resolve().parent/'ground.py';prefix=p.read_text('utf8').split('h=Ground();rows=[];')[0]
ns={'__file__':str(p)};exec(compile(prefix,str(p),'exec'),ns)
Ground,a=ns['Ground'],ns['a']
class Unlocked(Ground):
 def setup_contact(self,q):
  v=super().setup_contact(q);self.pb(a['C'].APP+0x4d,1);return v
h=Unlocked();names=['maxRed','red','soul','blackMask','bone','boneMask','eternal'];v=[22,24,0,0,1,1,1]
row=h.run_contact({**a['fixture'](),**dict(zip(names,v)),'subtype':4,'afterTicks':0});c=row['contact'];assert c['stop']=='returned'
out=[v,4,[c['health'][k] for k in names],c['pickup']['entityCollision'],[s['id'] for s in c['sounds']],row['initial']['native']['pickup']['subtype'],c['detail']['playback']['name']]
with Path(sys.argv[1]).open('x') as f:json.dump(out,f,separators=(',',':'))
