import assert from 'node:assert/strict';
import fs from 'node:fs';
import {gunzipSync} from 'node:zlib';
import {createHash} from 'node:crypto';
import {pathToFileURL} from 'node:url';
import {initRewardBomb,rewardBombConversion,stepRewardBombFuse,steerRewardBomb} from '../native-reward-bomb.js';
import {nativeFamiliarReward} from '../native-familiar-rewards.js';
import {resolveResourcePickup} from '../native-resource-pickup-selector.js';
import {replay as rewardFrontier} from './replay-reward-family.mjs';

const read=p=>fs.readFileSync(new URL('../'+p,import.meta.url));
const sha=b=>createHash('sha256').update(b).digest('hex');
const vec=(x,y)=>[x,y];
export function verifyBombHazards(frontier=rewardFrontier()){
 const raw=gunzipSync(read('qa/reward-bomb-hazards/native-windows.json.gz'));
 assert.equal(sha(raw),'bab0d25015ef4be30656f1eacb311f01bd47e86a8107f091400bdaa0c6bc5cd1');
 const o=JSON.parse(raw),c=o.cases;
 for(const [[v,s,seed],events] of c.convert){
  const kind=rewardBombConversion(v,s);
  assert.deepEqual(events,kind===null?[]:[['global'],['spawn',4,kind,0,seed,vec(20,-28),vec(0,0),0],['remove']]);
 }
 for(const [[v,seed],original] of c.init){const b=initRewardBomb(v,seed);assert.deepEqual([b.fuse,b.seed,b.damage,b.radius],original);}
 for(const [[v,t,sc],[next,events]] of c.tick){
  const b=initRewardBomb(v,842);b.fuse=t;const out=stepRewardBombFuse(b,sc),e=[['trinket',63]];
  if(out.action==='disarm'){
   e.push(['remove'],['sound',out.sound],['global'],['spawn',5,40,out.pickup,842,vec(20,-28),vec(4,-2),0],['global'],['spawn',...out.effect,842,vec(20,-28),vec(0,0),0]);
   assert.equal(stepRewardBombFuse(b,sc).action,'inactive');
  }else assert.equal(out.action,'wait');
  assert.deepEqual([b.fuse,e],[next,events]);
 }
 const history=new Map();
 for(const [[v,seed,cycle],[snap,events]] of c.blast){
  const k=v+':'+seed;const b=cycle?history.get(k):initRewardBomb(v,seed);assert.ok(b);history.set(k,b);
  // Replay every countdown tick across re-arms, instead of assigning zero directly.
  while(b.fuse>0)assert.equal(stepRewardBombFuse(b).action,'wait');
  const z=stepRewardBombFuse(b);assert.equal(z.action,'blast');
  assert.deepEqual([b.fuse,b.seed,+b.spent,b.resetCounter,[b.vx,b.vy]],snap);
  const e=[['blast',z.damage,z.flags,z.radius,[1,z.damageFlags,0,0]],['animation','Explode',0]];
  if(!b.spent)e.push(['animation','Appear',1]);else assert.equal(stepRewardBombFuse(b).action,'inactive');
  assert.deepEqual(e,events);
 }
 for(const [[v,x,y,vx,vy,age],[xy,z,q]] of c.seek){
  assert.deepEqual(steerRewardBomb(v,{x:0,y:0,vx:-2,vy:3,vz:2},{x,y,vx,vy},age),[...xy,z]);
  assert.deepEqual(q,v===4?[['target'],['target']]:[]);
 }
 const data=JSON.parse(gunzipSync(read('qa/reward-resource-pipeline/selection.json.gz')));
 const cases=[...data.matrix,...data.rare].filter(x=>x[0]===40&&x[1]===0);
 const byVariant={},tested=new Set(),owners=new Set();
 for(const [v,s,seed,on,mode,items,ownerType,rv,rs,rng] of cases){
  const o=resolveResourcePickup({variant:v,subtype:s,seed,mode,items,ownerType,unlocks:Object.fromEntries(['sticky','lucky','goldCoin','goldBomb','blackSack'].map(k=>[k,!!on]))});
  assert.deepEqual([o.variant,o.subtype,o.seed],[rv,rs,rng]);
  const child=rewardBombConversion(rv,rs);if(child===null)continue;
  byVariant[child]=(byVariant[child]||0)+1;tested.add(rv+'.'+rs);owners.add(ownerType);
  assert.ok(c.convert.some(([[a,b],ev])=>a===rv&&b===rs&&ev[1]?.[2]===child));
 }
 assert.deepEqual(Object.keys(byVariant),['3','4','18']);
 const dependents=frontier.rows.filter(r=>r.measuredOutputs.some(s=>tested.has(s))).map(r=>r.id);
 assert.deepEqual(dependents,[131,362]);
 const joinedBytes=gunzipSync(read('qa/reward-bomb-hazards/producer-paths.json.gz'));
 assert.equal(sha(joinedBytes),'334b9fcc801033e65f010f7f3b3ae3831942f1c08bd0f1485b9a5297be05f9df');
 const joined=JSON.parse(joinedBytes),domains={},childKeys=new Set();let trajectories=0,blasts=0;
 for(const {id,q,owner,expected,producerResult,selector,children} of joined){
  const [v,count,seed,boost,playerType,,,,shifts]=q;
  const p=nativeFamiliarReward({variant:v,count,seed,shifts},{valid:true,bff:!!boost,playerType});
  assert.deepEqual([p.count,p.seed],[producerResult[0],producerResult[1]]);
  assert.deepEqual(['spawn',p.spawn.type,p.spawn.variant,p.spawn.subtype,p.spawn.seed],producerResult[2].find(x=>x[0]==='spawn'));
  const z=resolveResourcePickup({variant:p.spawn.variant,subtype:p.spawn.subtype,seed:p.spawn.seed,mode:0,ownerType:owner,items:[],unlocks:{sticky:true,lucky:true,goldCoin:true,goldBomb:true,blackSack:true}});
  assert.deepEqual([z.variant,z.subtype,z.seed],selector);assert.equal(expected,z.variant+'.'+z.subtype);
  (domains[id]??=[]).push(expected);const child=rewardBombConversion(z.variant,z.subtype);
  if(child===null){assert.equal(children.length,0);continue;}
  assert.deepEqual(children.map(c=>c.global),[1,0xffffffff]);childKeys.add('4.'+child+'.0');
  for(const tr of children){
   trajectories++;assert.deepEqual(tr.conversion,[['global'],['spawn',4,child,0,tr.global,[20,-28],[0,0],0],['remove']]);
   const b=initRewardBomb(child,tr.global);assert.deepEqual([b.fuse,b.seed,b.damage,b.radius],tr.initial);
   for(const [n,s,e] of tr.cycles){for(let i=0;i<n;i++)assert.equal(stepRewardBombFuse(b).action,'wait');
    const req=stepRewardBombFuse(b);assert.equal(req.action,'blast');blasts++;
    assert.deepEqual([b.fuse,b.seed,+b.spent,b.resetCounter,[b.vx,b.vy]],s);
    assert.deepEqual(e[0],['blast',req.damage,req.flags,req.radius,[1,req.damageFlags,0,0]]);
   }
  }
 }
 for(const id of [131,362])assert.deepEqual(domains[id].sort(),['40.1','40.2','40.3','40.4','40.5','40.6','42.1']);
 assert.deepEqual(domains[271].sort(),['40.1','40.2','42.1']);
 return {schema:1,joinedSourceCases:joined.length,childTrajectories:trajectories,joinedBlastRequests:blasts,sourceDomains:domains,childEntityKeys:[...childKeys].sort(),workUnit:'reward-bomb-hazards',version:frontier.version,originalPE:o.exeSha256,crt:o.crtSha256,fixtureSha256:sha(raw),cases:Object.fromEntries(Object.entries(c).map(([k,v])=>[k,v.length])),sourceSelectorMatches:byVariant,ownerProfiles:[...owners].sort(),sourceFamily:dependents,otherFamilyControl:271,scope:o.scope,playableChange:0,runtimeIntegrated:frontier.rows.filter(row=>dependents.includes(row.id)).every(row=>[3,5,6].every(sub=>!row.missing.includes('consumer:40.'+sub))),acceptedMilestonesAdded:0};
}
if(process.argv[1]&&import.meta.url===pathToFileURL(process.argv[1]).href){
 const d=verifyBombHazards();if(process.argv[2])fs.writeFileSync(process.argv[2],JSON.stringify(d,null,2)+'\n',{flag:'wx'});console.log(JSON.stringify(d));
}
