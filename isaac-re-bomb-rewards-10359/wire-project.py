from pathlib import Path
import gzip
N=Path(__file__).resolve().parent
R=Path('F:/xuhuohua/skyfall-bastion/isaac-survivors')
def patch(name,a,b):
 p=R/name;data=p.read_bytes();newline='\r\n' if a.replace('\n','\r\n').encode() in data and '\n' in a else '\n'
 a=a.replace('\n',newline).encode();b=b.replace('\n',newline).encode();assert data.count(a)==1,(name,a);p.write_bytes(data.replace(a,b,1))
(R/'qa/reward-bomb-hazards/producer-paths.json.gz').write_bytes(gzip.compress((N/'joins-a.json').read_bytes(),mtime=0))
p='scripts/verify-reward-bomb-hazards.mjs'
patch(p,'import {resolveResourcePickup}',"import {nativeFamiliarReward} from '../native-familiar-rewards.js';\nimport {resolveResourcePickup}")
patch(p,' return {schema:1,workUnit:',(N/'join-verifier.txt').read_text().rstrip()+'\n return {schema:1,joinedSourceCases:joined.length,childTrajectories:trajectories,joinedBlastRequests:blasts,sourceDomains:domains,childEntityKeys:[...childKeys].sort(),workUnit:')
p='scripts/verify-reward-family.mjs'
patch(p,"import {replay} from './replay-reward-family.mjs';","import {replay} from './replay-reward-family.mjs';\nimport {verifyBombHazards} from './verify-reward-bomb-hazards.mjs';")
patch(p,"save('frontier.json',r);","save('frontier.json',r);\nconst hazards=verifyBombHazards();save('hazards.json',hazards);")
patch(p,"path.join(out,'resources.json')],","path.join(out,'resources.json'),path.join(out,'hazards.json')],")
patch(p,"const sha=n=>","const resources=JSON.parse(fs.readFileSync(path.join(out,'resources.json')));\nfor(const key of hazards.childEntityKeys)assert.ok(resources.rows[key]?.some(r=>r.sources.some(a=>a.animations.Appear&&a.animations.Explode&&a.sheets.length&&a.sheets.every(s=>s.candidates.length))),'missing original hazard body/animation/sheets: '+key);\nconst sha=n=>")
patch(p,"resourcesSha256:sha('resources.json'),","resourcesSha256:sha('resources.json'),hazardsSha256:sha('hazards.json'),hazardBodies:hazards.childEntityKeys,")
p='scripts/preflight-reward-family.py'
patch(p,'def main(front,out):','def main(front,out,hazards=None):')
patch(p,' rows={}\n for k in sorted(keys):'," if hazards is not None:keys.update(tuple(map(int,k.split('.'))) for k in json.loads(hazards.read_bytes())['childEntityKeys'])\n rows={}\n for k in sorted(keys):")
patch(p,"main(Path(sys.argv[1]),Path(sys.argv[2]))","main(Path(sys.argv[1]),Path(sys.argv[2]),Path(sys.argv[3]) if len(sys.argv)>3 else None)")

