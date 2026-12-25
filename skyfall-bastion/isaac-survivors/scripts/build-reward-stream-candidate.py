"""Build on pinned RC7. Earlier proof/candidates and official runtime are read-only."""
from pathlib import Path
import hashlib,json,runpy,shutil,subprocess,sys
sys.dont_write_bytecode=True
R=Path(__file__).resolve().parents[1]
def sha(p):return hashlib.file_digest(p.open('rb'),'sha256').hexdigest()
def main(out):
 out=Path(out).resolve();raw=out.parent/'native';prev=R.parents[1]/'isaac-re-batch-famcache-proof02'
 cache=prev/'checks/verification.json';pinned=json.loads(cache.read_bytes())['captures']['cache']
 for suffix in ('a','b'):
  name='cache-'+suffix+'.json';src=prev/'native'/name;assert sha(src)==pinned
  with (raw/name).open('xb') as target:target.write(src.read_bytes())
 assert (raw/'chain-a.json').read_bytes()==(raw/'chain-b.json').read_bytes()
 data=json.loads((raw/'chain-a.json').read_bytes());assert len(data['rows'])==48 and len(data['invalid'])==16 and all(r['frames'][1][1:3]==[3,0] for r in data['rows'])
 runpy.run_path(str(R/'scripts/build-familiar-cache-candidate.py'))['main'](out)
 assert sha(out/'FAMILIAR-CACHE-TRIAL.html')=='60ee4ae9a14de44f361e0227de20dba817b3ec9f1897d40735407e209c357d43'
 st=out/'stage'
 def patch(f,old,new,n=1):
  p=st/f;b=p.read_bytes();o=old.encode();assert b.count(o)==n,(f,old,b.count(o));p.write_bytes(b.replace(o,new.encode()))
 for f,n in [('content.js',1),('package.json',1),('index.html',3)]:patch(f,'1.03.70-bone.rc7','1.03.70-bone.rc8',n)
 shutil.copyfile(R/'migration/candidates/reward-stream/reward-body.js',st/'reward-body.js')
 patch('game.js',"import {nativeBodyRows}","import {startRewardBody} from './reward-body.js';\nimport {nativeBodyRows}")
 patch('game.js','f.cacheOwner=this.player;','f.cacheOwner=this.player;\n          if(config.mode===\'clearReward\')startRewardBody(this,f);')
 patch('game.js','initSeed:f.initSeed??null,aimDy:',"initSeed:f.initSeed??null,...(f.rewardBirth?{reward:{remaining:f.rewardBirth.remaining,phase:f.rewardBirth.phase,count:f.rewardState.count,seed:f.rewardState.seed}}:{}),aimDy:")
 patch('game.js','map(e=>({kind:e.kind,x:e.x,y:e.y,t:e.t}))','map(e=>({kind:e.kind,x:e.x,y:e.y,t:e.t,...(e.sourceFamiliar!=null?{body:e.sourceFamiliar,actor:e.actor,anim:e.anim,seed:e.spawnSeed}:{})}))')
 patch('game.js','id:p.id,x:p.x,y:p.y,...(p.nativeHeart?', 'id:p.id,x:p.x,y:p.y,...(p.rewardSource?{rewardSource:{...p.rewardSource}}:{}),...(p.nativeHeart?')
 patch('game.js',"'8+96+81+357'].includes(trialItem)","'8+96+81+357','94+96+98+131+271'].includes(trialItem)")
 patch('game.js','x:W/2+64+i*40','x:W/2+64+i*(this.trialItem===\'94+96+98+131+271\'?28:40)')
 patch('main.js',"of [['8+96+81+357'", "of [['94+96+98+131+271','Five room-clear familiars','五种清房奖励跟班'],['8+96+81+357'")
 patch('familiar-reward-runtime.js','import {nativeFamiliarReward}',"import {delayRewardFollow} from './reward-body.js';\nimport {nativeFamiliarReward}")
 p=st/'familiar-reward-runtime.js';old=p.read_text('utf8').split('  // Body-local',1)[1].split('  const out=',1)[0]
 patch(p.name,'  // Body-local'+old,'  if(f.cacheOwner!==g.player||f.cacheAlive===false)continue;\n  const state=f.rewardState;\n')
 patch(p.name,'globalNext:()=>g.rng.next()','globalNext:()=>g.tearRng.next()')
 patch(p.name,' const actor=g.data.actors[f.kind];',' if(f.rewardBirth.stamp===g.time)return;\n const actor=g.data.actors[f.kind];')
 patch(p.name,'beginCommonFollow(g,f,parent);finishCommonFollow(f);','if(delayRewardFollow(g,f))continue;beginCommonFollow(g,f,parent);finishCommonFollow(f);')
 patch('render.js','for(const f of game.familiars||[]){','for(const f of game.familiars||[]){\n    if(f.rewardBirth?.remaining>0)continue;')
 subprocess.run(['node','scripts/build-portable.mjs','--out',str(out/'REWARD-STREAM-TRIAL.html')],cwd=st,check=True)
if __name__=='__main__':main(sys.argv[1])
