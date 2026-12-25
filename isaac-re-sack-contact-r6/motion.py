"""Actual ordinary Pickup.Spawn and Update, before contact. Bounded single-room player/config."""
from pathlib import Path
import sys,runpy,json
sys.dont_write_bytecode=True
here=Path(__file__).resolve().parent
s=runpy.run_path(str(here.parent/'isaac-re-pickup-collect-20261025/probe.py'));V,I=s['V'],s['I']
for m in [V,I,s['H'],s['N'],s['D'],s['P'],s['T'],s['C']]:m.O=here
orig=I.Harness.run_pickup
import inspect,textwrap,xml.etree.ElementTree as ET
packs=here.parent/'isaac-re-analysis/resource_work/all_assets_by_pack'
rows=ET.parse(packs/'repentance/resources-dlc3/entities2.xml').getroot()
roots=[packs/p/'gfx' for p in ('repentance/resources-dlc3','afterbirthp/resources-dlc2','afterbirth/resources-dlc1','afterbirthp/resources','afterbirth/resources','graphics/resources')]
def source(v,sub):
 candidates=[n for n in rows if n.get('id')=='5' and n.get('variant')==str(v)];return next((n for n in candidates if int(n.get('subtype','0'))==sub),next((n for n in candidates if n.get('subtype','0')=='0'),None))
prepare=textwrap.dedent(inspect.getsource(I.Harness.prepare_pickup))
for old,new in [('super().initialize','super(I.Harness,self).initialize'),("row=self.xmlRows[q['subtype']]","row=source(q['variant'],2 if q['variant']==300 and q['subtype']==26 else q['subtype']).attrib"),("(((5<<12)|10)<<8)","(((5<<12)|q['variant'])<<8)"),("A/'resource_work/all_assets_by_pack/afterbirthp/resources/gfx'/row['anm2path']","next(rt/row['anm2path'] for rt in roots if (rt/row['anm2path']).is_file())")]:
 assert prepare.count(old)==1;prepare=prepare.replace(old,new)
assert prepare.count("self.pi(node+16,(((5<<12)|q['variant'])<<8)|q['subtype'])")==1
prepare=prepare.replace("self.pi(node+16,(((5<<12)|q['variant'])<<8)|q['subtype'])","self.pi(node+16,(((5<<12)|q['variant'])<<8)|int(row.get('subtype','0')))")
ns={**I.__dict__,'I':I,'source':source,'roots':roots};exec(prepare,ns);I.Harness.prepare_pickup=ns['prepare_pickup']
def spawn(h,q):return orig(h,{**q,'variant':h.row[0],'subtype':h.row[1],'seed':h.seed})
I.Harness.run_pickup=spawn
class Enrolled(s['Harness']):
 def setup_audio(self,q):
  super().setup_audio(q)
  if self.row[0]!=69:return
  table=self.ri(s['C'].APP+0x2a324)
  original=bytes(self.u.mem_read(self.record,440));oldvoice=bytes(self.u.mem_read(self.voiceAddresses[0],0x70))
  for sound in BAG_SAMPLE_IDS:
   record=table+sound*440;self.u.mem_write(record,original);voice=self.allocate(0x70);self.u.mem_write(voice,oldvoice);self.pi(record+8+24,voice);self.colorRegions.extend([(record,record+440),(voice,voice+0x70)]);self.soundIds.append(sound)
 def hook(self,u,a,size,ud):
  if a==0xa112c0:
   sp=self.u.reg_read(s['X'].UC_X86_REG_ESP);fmt=self.string(self.ri(sp+8))
   if 'has no samples' in fmt:raise ValueError(('missingSound',self.ri(sp+12)))
  return super().hook(u,a,size,ud)
BAG_SAMPLE_IDS={38,252}
def test():
 h=Enrolled();out=[]
 for v,sub in [(69,1),(69,2),(10,6),(10,11),(20,1),(30,1),(40,1),(90,1),(300,26),(70,1)]:
  for rf in [1,100]:
   h.row=(v,sub);h.seed=123457
   q={**s['fixture'](),'subtype':sub,'roomFrame':rf,'x':245.5,'y':196.25,'vx':3.75,'vy':-2.5}
   try:
    initial=h.setup_contact(q);steps=[]
    for i in range(40 if v==69 else 17):
     h.pi(s['C'].GAME+0x264f8,101+i);h.pi(s['C'].APP+0x4abbc,101+i);a=h.tick()
     if a['stop']!='returned':raise ValueError((a['stop'],a['boundary']))
     p=a['pickup'];steps.append([*p['positionBits'].values(),*p['velocityBits'].values(),a['detail']['playback']['name'],p['entityCollision'],a['sounds']])
    out.append(dict(v=v,sub=sub,rf=rf,steps=steps,anm=Path(h.anm).name))
   except Exception as e:out.append(dict(v=v,sub=sub,rf=rf,unverified=str(e)[:200],stepsBeforeBoundary=steps if 'steps' in locals() else []))
 return out
if __name__=='__main__':
 with Path(sys.argv[1]).open('x') as f:json.dump(test(),f,separators=(',',':'))
