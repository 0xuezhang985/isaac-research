"""Secondary child descriptor -> actual original Spawn, Init, contact and Update/Remove.
Only override the previous fixture's CONSTANT child seed. Original instructions are not replaced.
"""
import sys,runpy,json,hashlib,struct
from pathlib import Path
sys.dont_write_bytecode=True
here=Path(__file__).parent
a=runpy.run_path(str(here.parent/'isaac-re-pickup-collect-20261025/probe.py'));I=a['I'];V=a['V'];PICK=a['PICK']
for m in [V,I,a['H'],a['N'],a['D'],a['P'],a['T'],a['C']]:m.O=here
orig=I.Harness.run_pickup
def spawn(h,init):
 assert init['subtype']==11 and init['seed']==794921487
 return orig(h,{**init,'seed':h.child})
I.Harness.run_pickup=spawn
a['HEALTH']['boneMask']=0x1d8c
class Full(a['Harness']):
 def setup_contact(self,q):
  self.child=q['child'];v=super().setup_contact(q);assert self.ri(PICK+0x3ec)==q['child'];return v
def main():
 h=Full();rows=[]
 joined=json.loads(Path(sys.argv[2]).read_bytes())
 for r in joined['records']:
  for c in r.get('children',[]):
   if c['actual']!=[10,11]:continue
   floats=lambda bits:[struct.unpack('<f',struct.pack('<I',i))[0] for i in bits]
   x,y=floats(c['pos']);vx,vy=floats(c['velocity'])
   for index,(state,t) in enumerate(c['touches']):
    values=dict(zip(['maxRed','red','soul','blackMask','bone','boneMask'],state))
    row=h.run_contact({**a['fixture'](),**values,'child':c['request'][3],'subtype':11,'x':x,'y':y,'vx':vx,'vy':vy,'playerType':r['q'][4]})
    assert row['contact']['stop']=='returned'
    assert list(row['contact']['health'][k] for k in values)==t[1],(row['contact']['health'],t[1])
    assert (not row['steps'][-1]['renderable'])==(t[0]=='accepted')
    row['boundAnm']=Path(h.anm).name;row['boundAnmSha256']=hashlib.sha256(Path(h.anm).read_bytes()).hexdigest()
    assert 'bone' in row['boundAnm'].lower(),row['boundAnm']
    birth=row['initial']['native']['pickup'];assert list(birth['positionBits'].values())==c['pos'] and list(birth['velocityBits'].values())==c['velocity'],birth
    rows.append(row)
 with Path(sys.argv[1]).open('x',encoding='utf8') as f:json.dump({'pe':hashlib.sha256(h.pe.data).hexdigest(),'cases':rows},f,separators=(',',':'))
 print(len(rows))
if __name__=='__main__':main()
