"""Use the original sprite playback implementation with an actual ANM2 timeline and execute the DeathSound request."""
from selector import *
import itertools,xml.etree.ElementTree as ET,struct
R=Path('F:/xuhuohua/skyfall-bastion/isaac-survivors');A=R.parents[1]/'isaac-re-analysis'
s=R/'scripts/probe-native-animation-playback.py';original=env['ORIG'];assert hashlib.sha256(original.read_bytes()).hexdigest()==SHA
code=s.read_text('utf8').replace("analysis/'native_target/isaac-ng.exe'","original");ns={'__file__':str(s),'original':original};exec(compile(code,str(s),'exec'),ns)
xml=A/'resource_work/all_assets_by_pack/afterbirthp/resources/gfx/001.000_player.anm2';ar=ET.parse(xml).getroot();anim=ar.find('./Animations/Animation[@Name="Death"]')
def lines(tag):
 tracks=anim.findall(tag);return [list(itertools.accumulate(int(f.get('Delay')) for f in t.findall('Frame'))) for t in tracks]
an=dict(length=int(anim.get('FrameNum')),loop=anim.get('Loop')=='true',events=[dict(EventId=int(t.get('EventId')),AtFrame=int(t.get('AtFrame'))) for t in anim.findall('./Triggers/Trigger')],layerEnds=lines('./LayerAnimations/LayerAnimation'),nullEnds=lines('./NullAnimations/NullAnimation'))
def fixtures():return [dict(label='Death speed '+str(v),input=dict(animations={'Death':an},operations=[dict(op='play',name='Death'),*[dict(op='update',speed=v) for i in range(118)]])) for v in [0,.5,1,2]]
ns['fixtures']=fixtures
for a,b in [(0x789bb8,0x789bf0),(0x7db700,0x7db742),(0x7c9ad0,0x7c9baf)]:window(a,b)
load(0xbaa000,pe.bytes_at(0xbaa000,0x2000));calls=[];extra=set()
def sound(u,a,size,_):
 sp=reg('ESP')
 if a in (0x789bf0,0x789f08):u.emu_stop();return
 if a==0x9305f0:v=int(rd(sp+4) in extra);n=4
 else:
  assert a==0x6b6470;calls.append([rd(sp+4),reg('XMM2')&0xffffffff,rd(sp+8),rd(sp+12),rd(sp+16)&0xffffffff]);v=0;n=16
 setr('ESP',sp+n+4);setr('EAX',v);setr('EIP',rd(sp))
for a in [0x789bf0,0x789f08,0x9305f0,0x6b6470]:
 if a not in steps:load(a,b'\xc3');steps.add(a)
 uc.hook_add(U.UC_HOOK_CODE,sound,begin=a,end=a)
def sounds():
 rows=[]
 # The selector's earlier inventory boundary expects only revival IDs; allow the two proven pitch predicates.
 ids.extend([598,438])
 for hero in [0,1,2,3,6]:
  for delta,small,grown,inner,stage,flag in itertools.product([-12,0,2,18],[0,1],[0,1],[0,1],[0,3],[0,1]):
   prepare(hero,{598:small,438:grown},0,55);wi(P+0x16d4,G+0x9000);wi(G+0x9084,delta+15);wi(G+0x9080,15);wi(P+0x1808,stage)
   extra.clear();extra.update([688] if inner else []);frame();setr('EAX',flag);calls.clear();assert run(0x789bb8) in [0x789bf0,0x789f08];rows.append([hero,delta,small,grown,inner,stage,flag,list(calls)])
 return rows
if __name__=='__main__':
 raw=ns['capture'](A)
 with Path(sys.argv[1]).open('x') as fp:json.dump(dict(pe=SHA,anm=hashlib.sha256(xml.read_bytes()).hexdigest(),playback=raw['cases'],sound=sounds()),fp,separators=(',',':'))
