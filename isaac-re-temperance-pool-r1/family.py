from capture import *
import xml.etree.ElementTree as ET
xml=Path(__file__).resolve().parents[1]/'isaac-re-analysis/resource_work/all_assets_by_pack/repentance/resources-dlc3/pocketitems.xml'
cfg={int(e.get('id')):e for e in ET.parse(xml).getroot() if e.tag=='card' and e.get('id')}
scope=json.loads((Path(__file__).resolve().parents[1]/'skyfall-bastion/isaac-survivors/migration/candidates/temperance/family-scope.json').read_bytes())
class Family(Probe):
 def reset(self,seed=1,firstWord=1):
  super().reset(seed,firstWord);self.words=list(self.words);self.words[1]=(self.words[1]&~1)|(seed&1)

 def bound(self,u,a,l,d):
  if a==0x6eef60:self.events.append(['roll',self.words[self.wi]])
  if a==0x7b2230:
   ptr=A+0x32000;el=cfg[self.get(self.reg('ESP')+4)]
   self.put(ptr+0x5c,int(el.get('announcer','0')));self.put(ptr+0x60,int(el.get('announcerdelay','0')))
  return super().bound(u,a,l,d)
if __name__=='__main__':
 m=Family();rows=[[id,*m.cast(role,cloth,4,seed,word,id)] for id,role,cloth,seed,word in itertools.product(scope['ownedCards'],scope['roles'],[False,True],scope['sourceSeeds'],scope['firstWords'])]
 with Path(sys.argv[1]).open('x',encoding='utf8') as f:json.dump({'rows':rows},f,separators=(',',':'))
