"""Original x86 room-credit + AddCollectible reward window. Prepared config and ownership, no exe launch."""
from pathlib import Path
import sys,hashlib,struct,json,xml.etree.ElementTree as ET
sys.dont_write_bytecode=True
old=Path(__file__).resolve().parent.parent/'isaac-re-strength-20261025/verify-strength-health.py'
src=old.read_text('utf8').split('def run_sequence(')[0];original=Path('D:/Program Files (x86)/Steam/steamapps/common/The Binding of Isaac Rebirth/isaac-ng.exe')
assert src.count("PE(A/'native_target/isaac-ng.exe')")==1
src=src.replace("PE(A/'native_target/isaac-ng.exe')","PE(original)")
src=src.replace('0x1ecc) and n==4','0x1ecc,0x135c,0x1364,0x1368) and n==4')
src=src.replace("    if a==0 and n==4:return","    if a-G in (0x22ed4,0x22edc) and n==4:return\n    if a==0 and n==4:return")
env={'__file__':str(old),'original':original};exec(compile(src,str(old),'exec'),env)
globals().update({k:env[k] for k in ['P','G','SP','X','U','u','pi','ri','setup','execute','snapshot','state','ranges','adapters','pe','A','manifest','END','ri_reg']})
ranges.extend([(0x75f8d9,0x75f943),(0x759500,0x7595ae),(0x7595b0,0x75961e),(0x759400,0x7594f5),(0x758d00,0x758f88),(0x758f90,0x7591dc),(0x7ca840,0x7caa00)])
adapters[0x7597e0]=('walletNotificationExcluded',4)
# No Deep Pockets across players. Original call result must be false, not incoming EAX.
def predicate(u,a,n,data):
 sp=ri_reg('ESP');assert ri(sp+4)==0x1a0;u.reg_write(X.UC_X86_REG_EAX,0);u.reg_write(X.UC_X86_REG_ESP,sp+16);u.reg_write(X.UC_X86_REG_EIP,ri(sp))
# Original code guard runs first: exclude RET at this stub from allowed original work; skip via predicate below.
ranges.append((0x9be080,0x9be081));u.hook_add(U.UC_HOOK_CODE,predicate,begin=0x9be080,end=0x9be080)
health=['maxRed','red','soul','blackMask','bone','boneMask','strengthCredit','otherCredit','bombs','keys','coins']
off=[0x1340,0x1344,0x134c,0x1350,0x1d88,0x1d8c,0x18a0,0x1ecc,0x1364,0x135c,0x1368]
cfg=A/'resource_work/all_assets_by_pack/repentance/resources-dlc3/items.xml';xml=cfg.read_bytes();xmlsha=hashlib.sha256(xml).hexdigest()
assert xmlsha=='ee567ed920b1bcada61f2a2d65e48563286fe7e8bf00363ad763ac2aa3ae64b7'
args={'maxhearts':0x160,'soulhearts':0x158,'blackhearts':0x154,'bombs':0x150,'keys':0x14c,'coins':0x148}
cat={int(e.get('id')):{k:int(e.get(k,'0')) for k in [*args,'hearts']} for e in ET.fromstring(xml) if e.tag in ['active','passive','familiar'] and any(int(e.get(k,'0')) for k in ['maxhearts','hearts','soulhearts','blackhearts'])}
order=[0x759500,0x7595b0,0x759400,0x7588a0,0x758a70,0x758d00,0x758f90];calls=[]
def track(u,a,n,data):
 if 0x75f8d9<ri(ri_reg('ESP'))<=0x75f943:calls.append(a)
for a in order:u.hook_add(U.UC_HOOK_CODE,track,begin=a,end=a)
def grant(id):
 bp=SP+0x800;v=cat[id]
 for k,o in args.items():pi(bp-o,v[k])
 for k,n in [('ESP',SP),('EBP',bp),('EDI',P),('ESI',v['hearts']),('EFLAGS',2)]:u.reg_write(getattr(X,'UC_X86_REG_'+k),n)
 calls.clear();u.emu_start(0x75f8d9,0x75f943,count=50000)
 assert ri_reg('EIP')==0x75f943 and ri_reg('ESP')==SP and calls==order
def snapshot_fields():
 return [ri(P+o) for o in off]+[[(e['kind'],e['id'],e['count']) for e in snapshot()['effects']]]
layouts=[
 [6,8,3,1,2,5,0,0,0,0,0],[2,4,2,1,1,1,0,0,98,98,98],[20,23,0,0,2,3,1,1,96,96,96],
 [2,0,0,0,1,1,0,0,0,0,0],[0,0,0,0,1,1,0,0,0,0,0],[0,3,19,341,2,1025,0,0,0,0,0],
 [22,23,0,0,1,1,1,0,0,0,0],[24,21,0,0,0,0,0,1,0,0,0],[0,0,0,0,0,0,0,0,0,0,0],
 [0,2,0,0,2,3,0,2,0,0,0],[2,0,2,1,0,0,1,1,0,0,0]]
def sample(id,i,ls):
 hero=[0,1,2,3,6][(i+id)%5];q=dict(zip(health,ls));q.update(type=hero,disabled=i==4);setup(q)
 for o,v in zip(off,ls):pi(P+o,v)
 steps=[]
 for op,n in [('use',0),('grant',id),('grant',id),('max',-4),('clear',0),('clear',0)]:
  if op=='grant':grant(n)
  else:execute(op,n)
  steps.append(snapshot_fields())
 return [id,i,hero,steps]
if __name__=='__main__':
 rows=[sample(id,i,ls) for id in cat for i,ls in enumerate(layouts)]
 out={'xml':xmlsha,'pe':pe.sha,'layouts':layouts,'schema':health+['effects'],'ids':list(cat),'rows':rows}
 with Path(sys.argv[1]).open('x',encoding='utf8') as f:json.dump(out,f,separators=(',',':'))
