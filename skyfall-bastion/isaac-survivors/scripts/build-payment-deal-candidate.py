"""Local RC13 overlay; historical stage, original game, assets and saves stay read-only."""
from pathlib import Path
import sys,shutil,subprocess,importlib.util
sys.dont_write_bytecode=True
R=Path(__file__).resolve().parents[1]
P=R.parents[1]/'isaac-re-batch-machineprizes-proof02/candidate'
def main(out):
 spec=importlib.util.spec_from_file_location('base',R/'scripts/build-sack-contact-candidate.py')
 base=importlib.util.module_from_spec(spec);spec.loader.exec_module(base)
 assert base.sha(P/'MACHINE-PRIZES-TRIAL.html')=='462e84a36189622a6f0f6ecd594c0983deda3e411827606d2b097249906f8f6e'
 assert base.tree(P/'stage')=='9edb349fec211539be9b1826bbfe39b99858e8503185528af280f91e784f681b'
 out=Path(out).resolve();assert out.parent.parent==R.parents[1] and out.parent.name.startswith('isaac-re-')
 out.mkdir(exist_ok=False);st=out/'stage';shutil.copytree(P/'stage',st)
 def patch(name,a,b,n=1):
  fp=st/name;buf=fp.read_bytes();assert buf.count(a.encode())==n,(name,a);fp.write_bytes(buf.replace(a.encode(),b.encode()))
 for f,n in [('content.js',1),('index.html',3),('package.json',1)]:patch(f,'1.03.70-bone.rc12','1.03.70-bone.rc13',n)
 shutil.copyfile(R/'migration/candidates/payment-deal/deal-rules.js',st/'deal-rules.js')
 patch('game.js','import {lootCharmIds}',"import {recordOrdinaryRedLoss} from './deal-rules.js';\nimport {lootCharmIds}")
 patch('game.js','if(h.red<beforeRed&&this.floorFeatures)this.floorFeatures.redDamage=true;','recordOrdinaryRedLoss(this,beforeRed,h.red,flags);')
 patch('game.js',"if(room.kind==='boss')resolveDeal(this)","if(room.kind==='boss')resolveDeal(this,room)")
 f='floor-features.js';a=(st/f).read_text(encoding='utf8')
 patch(f,a[a.index('export function dealChances'):a.index('export function beginFloorFeatures')].rstrip(),"export {currentDealChances as dealChances} from './deal-rules.js';\nimport {currentDealChances} from './deal-rules.js';")
 patch(f,'export function resolveDeal(g){','export function resolveDeal(g,bossRoom=g.rooms.find(r=>r.kind===\'boss\')){')
 patch(f,'f.dealChances=dealChances(g);','f.dealChances=currentDealChances(g,bossRoom);')
 patch(f,'r.sealed=null;r.dealKind=f.dealKind;','g.lastDealFloor=Math.min(13,g.floor);r.sealed=null;r.dealKind=f.dealKind;')
 patch(f,'// EID item bonuses are preserved; base chances, penalties and layouts are explicit demo tuning.','// Ordinary deal chance uses native arithmetic. Door eligibility, layout and roll remain Skyfall.')
 patch(f,'dealBase:.35,redPenalty:.65,contritionPenalty:.35,','')
 subprocess.run(['node','scripts/build-portable.mjs','--out',str(out/'PAYMENT-DEAL-TRIAL.html')],cwd=st,check=True)
if __name__=='__main__':main(sys.argv[1])
