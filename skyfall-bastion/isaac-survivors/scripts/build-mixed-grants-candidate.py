"""Extend the pinned bone encounter in a new private staging directory; main remains untouched."""
from pathlib import Path
import runpy,sys,subprocess,shutil,hashlib,json
sys.dont_write_bytecode=True
R=Path(__file__).resolve().parents[1]
def main(out):
 out=Path(out).resolve()
 # RC1 validates this as a fresh private batch directory; never patch release or captured inputs.
 runpy.run_path(str(R/'scripts/build-bone-health-candidate.py'))['main'](out)
 stage=out/'stage'
 def patch(file,old,new,n=1):
  p=stage/file;b=p.read_bytes();old=old.encode();assert b.count(old)==n,(file,old[:80],b.count(old));p.write_bytes(b.replace(old,new.encode()))
 for f,n in [('content.js',1),('package.json',1),('index.html',3)]:patch(f,'1.03.70-bone.rc1','1.03.70-bone.rc2',n)
 shutil.copyfile(R/'migration/candidates/mixed-grants/mixed-container-slots.js',stage/'mixed-container-slots.js')
 shutil.copyfile(R/'migration/candidates/mixed-grants/marrow-runtime.js',stage/'marrow-runtime.js')
 patch('game.js',"import {settledBoneHit}","import {grantMarrow} from './marrow-runtime.js';\nimport {settledBoneHit}")
 patch('game.js',"this.newFloor();this.room.pickups.push({kind:'bone',value:1,x:this.player.x+34,y:this.player.y,age:0,spawnSeed:3742528351});","this.newFloor();")
 patch('game.js',"itemPickupExtras(this,id);","itemPickupExtras(this,id);if(id===541)grantMarrow(this);")
 patch('content.js','export const ITEMS={','export const ITEMS={\n  541:{en:"Marrow",zh:"骨髓",desc:["Gain one bone heart and drop three red hearts.","获得一个骨心，并掉落三颗红心。"]},')
 sys.path.insert(0,str(R/'scripts'));from collectible_sources import build
 packs=R.parents[1]/'isaac-re-analysis/resource_work/all_assets_by_pack';df=stage/'assets/data.json';d=json.loads(df.read_bytes());mf=stage/'assets/SOURCE-MANIFEST.json';m=json.loads(mf.read_bytes());known={x['source']:x['output'] for x in m['files']}
 def icon(p):
  k=p.relative_to(packs).as_posix()
  if k in known:return known[k]
  data=p.read_bytes();h=hashlib.sha256(data).hexdigest();out='assets/'+h[:12]+'-'+p.name.lower().replace(' ','_');(stage/out).write_bytes(data);m['files'].append(dict(source=k,output=out,sha256=h,bytes=len(data)));known[k]=out;return out
 items,pools,ix,px,st=build(stage,packs,icon);new=[r for r in items if r['id']==541];assert len(new)==1 and not any(r['id']==541 for r in d['items']);d['items']+=new
 for k in d['pools']:d['pools'][k]+=[r for r in pools[k] if r['id']==541]
 assert any(r['id']==541 for r in d['pools']['boss'])
 df.write_bytes(json.dumps(d,ensure_ascii=False,separators=(',',':')).encode());m['data_sha256']=hashlib.sha256(df.read_bytes()).hexdigest();mf.write_bytes(json.dumps(m,ensure_ascii=False,indent=2).encode())
 f='native-strength-health.js';patch(f,"import {addOrdinaryHealth} from './native-health.js';","import {mixedContainerSlots} from './mixed-container-slots.js';")
 patch(f,'addOrdinaryHealth(','mixedContainerSlots(',3)
 patch(f,'s.maxRed<24','s.maxRed+2*s.bone<24');patch(f,'s.maxRed+s.soul>2','s.maxRed+2*s.bone+s.soul>2')
 patch('autonomy.js',"if(subtype!==null)return nativeOrdinaryHeartCollect(game.health,subtype).accepted;","if(subtype===11)return game.stats.maxHp/2+(game.player.bone||0)<12;if(subtype!==null)return nativeOrdinaryHeartCollect({...game.health,maxRed:game.stats.maxHp+2*(game.player.bone||0)},subtype).accepted;")
 # The damage gate also projects health for Pyromaniac before checking flags.
 patch('game.js',"const pyro=this.player.bone&&!this.items[223]?{blocked:false}:pyromaniacResponse(this.health,flags,!!this.items[223]);",
       "const pyro=pyromaniacResponse({...this.health,maxRed:this.stats.maxHp+2*(this.player.bone||0)},flags,!!this.items[223]);")
 dest=out/'MIXED-GRANTS-TRIAL.html';subprocess.run(['node','scripts/build-portable.mjs','--out',str(dest)],cwd=stage,check=True)
 print('Mixed grants candidate:',hashlib.sha256(dest.read_bytes()).hexdigest())
if __name__=='__main__':main(sys.argv[1])
