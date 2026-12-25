// Local QA entry point. Read-only with no options; --out writes derived facts only.
import fs from 'node:fs';
import {pathToFileURL} from 'node:url';
import path from 'node:path';
import {gunzipSync} from 'node:zlib';
import {createHash} from 'node:crypto';
import assert from 'node:assert/strict';
import {Game} from '../game.js';
import {verify as verifyPocketPools} from './verify-pocket-pools.mjs';
import {ITEMS,FAMILIARS} from '../content.js';
import {nativeFamiliarReward,REWARD_FAMILIARS} from '../native-familiar-rewards.js';
import {resolveResourcePickup} from '../native-resource-pickup-selector.js';
import {WALLET_PICKUPS,SPECIAL_COIN_ROWS,KEY_ROWS} from '../wallet-pickup.js';
import {spawnRoomBombPickup} from '../room-bomb-runtime.js';
import {heartResourceSubtype} from '../heart-pickup-runtime.js';
import {settleRewardEncounter} from '../familiar-reward-runtime.js';
const root=new URL('../',import.meta.url);
const read=p=>fs.readFileSync(new URL(p,root));
const unpack=b=>JSON.parse(gunzipSync(b));
const hash=b=>createHash('sha256').update(b).digest('hex');
const key=(v,s)=>v+'.'+s;
const unique=a=>[...new Set(a)].sort((a,b)=>a.localeCompare(b,'en',{numeric:true}));
const unlocks=n=>Object.fromEntries(['sticky','lucky','goldCoin','goldBomb','blackSack'].map((k,i)=>[k,!!(n&(1<<i))]));
export function collectSelectorDomain(selection){
 const index=new Map();let tested=0;
 for(const [v,s,seed,mask,mode,items,ownerType,rv,rs,rng] of [
   ...[...selection.matrix,...selection.rare].map(([v,s,seed,on,...rest])=>[v,s,seed,on?31:0,...rest]),
   ...selection.mixed.map(([v,seed,mask,rv,rs,rng])=>[v,0,seed,mask,0,[],0,rv,rs,rng])]){
  assert.deepEqual(resolveResourcePickup({variant:v,subtype:s,seed,mode,items,ownerType,unlocks:unlocks(mask)}),{variant:rv,subtype:rs,seed:rng});
  const k=key(v,s);if(!index.has(k))index.set(k,new Set());index.get(k).add(key(rv,rs));tested++;
 }return {index,tested};
}
function originalRequests(factory){
 const byBody=new Map();for(const [q,expected] of factory.rows){
  const [variant,count,seed,bff,playerType,invalid,trinket22,g,shifts]=q,events=[];
  const r=nativeFamiliarReward({variant,count,seed,shifts},{valid:!invalid,bff,playerType,trinket22,globalNext(){events.push(['global']);return g},selectRune(seed){events.push(['rune',seed]);return 35}});
  if(r.spawn){const p=r.spawn;events.push(['spawn',p.type,p.variant,p.subtype,p.seed]);}if(r.spawnAnimation)events.push(['animation']);if(r.sound)events.push(['sfx',r.sound]);
  assert.deepEqual([r.count,r.seed,events,+r.spawnAnimation],expected);
  if(!byBody.has(variant))byBody.set(variant,[]);byBody.get(variant).push({q,spawn:r.spawn});
 }return byBody;
}
export function verifyExactJoins(factory,sel){
 const profiles=new Map(),excluded={};
 for(const [i,v,rv,rs,seed,profile,ov,os,rng] of sel.join){
  const [q,o]=factory.rows[i];assert.equal(q[0],v);assert.ok(o[2].some(e=>e[0]==='spawn'&&e[1]===5&&e[2]===rv&&e[3]===rs&&e[4]===seed),'unmatched original request '+i);
  assert.ok(profile===0||profile===1);const seen=profiles.get(i)??new Set();assert.ok(!seen.has(profile),'duplicate profile');seen.add(profile);profiles.set(i,seen);
  assert.deepEqual(resolveResourcePickup({variant:rv,subtype:rs,seed,mode:0,ownerType:0,items:[],unlocks:unlocks(profile?31:0)}),{variant:ov,subtype:os,seed:rng});
 }
 for(const [i,[,o]] of factory.rows.entries())for(const e of o[2])if(e[0]==='spawn'){
  if([20,40,69].includes(e[2]))assert.equal(profiles.get(i)?.size,2,'missing paired source '+i);
  else excluded[e[2]]=(excluded[e[2]]||0)+1;
 }
 assert.deepEqual(excluded,sel.excluded);return {requests:profiles.size,profiles:sel.join.length,excluded};
}
function consumers(data){
 const set=new Set([...WALLET_PICKUPS,...SPECIAL_COIN_ROWS].map(r=>key(r.variant,r.subtype)));
 for(const kind of ['red','soul','black','eternal','blended'])for(const value of [1,2,4]){const s=heartResourceSubtype({kind,value});if(s!=null)set.add(key(10,s));}
 // Count the new consumers only when the actual room generator creates each
 // body or wallet with the recorded native request. An ID in a table is insufficient.
 for(const [s,q] of Object.entries(JSON.parse(read('qa/room-bombs-10359/seeds.json')))){
  const g=new Game(data,q.seed),r=g.rooms[q.room];assert.equal(r.template,32);
  g.player.x=r.x+48;g.player.y=r.cy;g.updateRoom();
  const b=[...g.rewardBombs,...r.pickups].find(b=>b.roomBombSource?.cell?.join()===q.cell.join());
  assert.equal(b?.walletSubtype??({3:3,4:5,18:6}[b?.variant]),Number(s));set.add(key(40,Number(s)));
 }
 const g=new Game(data,9);g.stats.playerType=25;
 const p=spawnRoomBombPickup(g,g.room,g.player.x,g.player.y,1,1,{qa:true});
 assert.equal(p.kind,'nugget');g.step(1/60);assert.equal(g.nuggetResource.mana,3);
 assert.ok(p.walletCollect&&!p.gone);for(let i=0;i<26;i++)g.step(1/60);assert.ok(p.gone);
 set.add(key(42,1));
 for(const row of KEY_ROWS){const game=new Game(data,9);game.room.pickups.push({kind:'key',walletSubtype:row.subtype,value:row.value,x:game.player.x,y:game.player.y,age:0});game.step(1/60);assert.deepEqual([game.keys||0,!!game.goldenKey],[row.value,row.subtype===2]);set.add(key(30,row.subtype));}
 return set;
}
// A prepared encounter verifies the production bridge, not the original scheduler or natural clears.
function liveConsumer(data,row,sample){
 const [v,count,seed,,,,,,shifts]=sample.q,p=sample.spawn;
 const g=new Game(data,9,'isaac');g.setSpawning({rate:0,cap:60});g.addItem(row.id);
 const f=g.familiars.find(f=>f.item===row.id);assert.equal(f?.variant,v);
 const r=g.rooms.find(r=>r.kind==='combat');r.rewardEncounter=r.rewardDefeat=true;
 f.rewardState={variant:v,count,seed,shifts};f.x=g.player.x;f.y=g.player.y;
 g.player.hp=2;const before=[g.player.hp,g.player.soul,g.coins,g.bombs,g.keys||0,!!g.goldenKey,g.player.eternal||0];assert.equal(settleRewardEncounter(g,r),true);
 const picks=g.rooms.flatMap(r=>r.pickups).filter(x=>x.rewardSource?.body===f.id);assert.equal(picks.length,1);const drop=picks[0];
 assert.deepEqual(drop.rewardSource,{item:row.id,body:f.id,variant:p.variant,subtype:p.subtype,seed:p.seed,clearRoom:r.id});assert.equal(settleRewardEncounter(g,r),false);
 const coin=p.variant===20?resolveResourcePickup({variant:20,subtype:p.subtype,seed:p.seed,mode:0,ownerType:0,items:[],unlocks:unlocks(31)}):null;
 if(coin){assert.equal(drop.walletSubtype,coin.subtype);assert.equal(drop.walletSeed,p.seed);
  if(coin.subtype===6)g.explodeBomb({x:drop.x+60,y:drop.y,damage:80});}
 g.player.x=drop.x;g.player.y=drop.y;
 for(let i=0;i<180&&!drop.gone;i++)g.step(1/60);assert.ok(drop.gone,'production contact did not complete');
 const bomb=p.variant===40;
 if(bomb)assert.equal(drop.kind,'bomb');
 const heart4=p.variant===10&&p.subtype===4,isKey=p.variant===30;
 const actual=isKey?[g.keys-before[4]||0,Number(g.goldenKey)-Number(before[5])]:heart4?[(g.player.eternal||0)-before[6]]:bomb?[g.bombs-before[3]]:coin?[g.coins-before[2]]:[g.player.hp-before[0],g.player.soul-before[1]];
 // New playable resource families must add a measured consumer witness, never a generic success.
 const want=isKey?({1:[1,0],2:[0,1],3:[2,0]}[p.subtype]):heart4?[1]:bomb?[drop.walletSubtype===4?0:drop.walletSubtype]:coin?[[0,1,5,10,2,1,5,1][coin.subtype]]:{'10.1':[2,0],'10.2':[1,0],'10.3':[0,2],'10.5':[4,0],'10.6':[0,2]}[key(p.variant,p.subtype)];assert.ok(want,'missing production outcome assertion');assert.deepEqual(actual,want);
 return {request:key(p.variant,p.subtype),delta:actual,resolvedSubtype:drop.walletSubtype??p.subtype,duplicateClearRejected:true};
}
export function replay(){
 const a=read('qa/familiar-rewards-10356/factory.json.gz'),b=read('qa/reward-resource-pipeline/selection.json.gz'),factory=unpack(a),sel=unpack(b);
 assert.equal(factory.peSha256,sel.sha256);const {index,tested}=collectSelectorDomain(sel),byBody=originalRequests(factory),exactJoins=verifyExactJoins(factory,sel);
 const data=JSON.parse(read('assets/data.json')),ready=consumers(data),rows=[],deps={},pockets=verifyPocketPools();
 const zero=JSON.parse(read('qa/mystery-sack-10362/zero-frontier.json'));assert.equal(zero.peSHA256,pockets.pe);
 // Pickup/Use witnesses for these registered cards are independently exercised by the offline gate.
 for(const id of pockets.runePlayableConsumers)ready.add(key(300,id));
 const extra=unpack(read('qa/mystery-sack-10362/selector.json.gz'));
 for(const [q,out] of extra.matrix){const [v,s,seed,mode,owner,mask]=q;
  const actual=resolveResourcePickup({variant:v,subtype:s,seed,mode,ownerType:owner===25?25:0,items:mask&1?[203]:[],trinkets:mask&2?[87]:[],unlocks:unlocks(31)});assert.deepEqual([actual.variant,actual.subtype,actual.seed],out);
  const k=key(v,s);if(!index.has(k))index.set(k,new Set());index.get(k).add(key(out[0],out[1]));
 }
 const fullSack=unpack(read('qa/mystery-sack-10362/sources.json.gz'));assert.equal(fullSack.length,30);
 const additional=[];
 for(const [q,o,contexts] of fullSack){const [variant,count,seed,,,,,,shifts]=q,r=nativeFamiliarReward({variant,count,seed,shifts},{valid:true,bff:false,playerType:0,trinket22:false}),p=r.spawn;
  assert.deepEqual([r.count,r.seed,[['spawn',p.type,p.variant,p.subtype,p.seed],['animation']],+r.spawnAnimation],o);
  for(const [owner,mask,v,s,last] of contexts){const z=resolveResourcePickup({variant:p.variant,subtype:p.subtype,seed:p.seed,mode:0,ownerType:owner,items:mask&1?[203]:[],trinkets:mask&2?[87]:[],unlocks:unlocks(31)});assert.deepEqual(z,{variant:v,subtype:s,seed:last});}
  additional.push({q,spawn:p});
 }
 for(const row of REWARD_FAMILIARS){
  const cases=byBody.get(row.variant);assert.ok(cases?.length);const spawns=cases.filter(v=>v.spawn);
  const requests=row.variant===91?pockets.allRuneIds.map(id=>key(300,id)):unique(spawns.map(({spawn:p})=>key(p.variant,p.subtype))),output=[],missing=[];
  for(const req of requests){
   const [v,s]=req.split('.').map(Number);
   if(row.variant===91){output.push(req);continue;} // true native producer → real selection, not the legacy stand-in
   if(row.variant===82&&s===0&&[10,30,70,90,300,350].includes(v)){
    for(const id of pockets.observed[82][v])output.push(key(v,id));
    for(const [vv,ss] of (zero.independentSweep.outcomes[v]?.outputs??[]))output.push(key(vv,ss));
    missing.push(({10:'unlocked-heart-consumers-and-special-rooms',30:'charged-key-consumer-and-unlock-state',70:'pill-run-effect-map-and-pocket-use',90:'battery-subtype-consumers',300:'card-pool-and-use-coverage',350:'trinket-pool-seeding-and-consumers'})[v]);
    continue;
   }
   if(index.has(req))output.push(...index.get(req));
   else if(!s||[20,40,69].includes(v))missing.push('unmeasured-selector:'+req);
   else output.push(req);
  }
  for(const leaf of unique(output))if(!ready.has(leaf))missing.push('consumer:'+leaf);
  const enabled=!!(ITEMS[row.id]?.familiar&&FAMILIARS[row.id]?.mode==='clearReward');
  assert.equal(enabled,!!row.kind);const live=[];
  if(enabled){
   assert.equal(missing.length,0,'enabled before all measured consumers: '+row.id);
   assert.ok(data.actors[row.kind]?.animations.Spawn);assert.ok(Object.values(data.pools).some(pool=>pool.some(e=>e.id===row.id&&e.weight>0)));
   for(const req of requests){const sample=(row.variant===57?additional:spawns).find(({q,spawn:p})=>!q[3]&&!q[4]&&!q[5]&&!q[6]&&key(p.variant,p.subtype)===req);assert.ok(sample);live.push(liveConsumer(data,row,sample));}
  }
  for(const d of unique(missing))(deps[d]??=[]).push(row.id);
  rows.push({id:row.id,variant:row.variant,cases:cases.length,spawns:spawns.length,requests,measuredOutputs:unique(output),missing:unique(missing),inGame:enabled,needsProductionWiring:!enabled,production:live});
 }
 assert.equal(byBody.size,rows.length);
 return {schema:2,pockets,version:JSON.parse(read('package.json')).version,originalPE:sel.sha256,inputs:{factory:hash(a),selector:hash(b)},originalCases:factory.rows.length,exactJoins,selectorCases:tested,originalSpawns:rows.reduce((n,r)=>n+r.spawns,0),inGame:rows.filter(r=>r.inGame).map(r=>r.id),rows,dependsOn:deps,limits:'Observed factory requests; alternative selector outcomes span separate prepared profiles, not their joint frequency. Unknown selectors stay blocked. Consumer coverage is not source-to-game parity. No automatic pool or milestone promotion.'};
}
if(process.argv[1]&&import.meta.url===pathToFileURL(path.resolve(process.argv[1])).href){
 const r=replay();if(process.argv[2]==='--out'&&process.argv.length===4)fs.writeFileSync(process.argv[3],JSON.stringify(r,null,2)+'\n');else if(process.argv.length!==2)throw Error('Use [--out FILE]');
 console.table(r.rows.map(x=>({id:x.id,cases:x.cases,requests:x.requests.length,outputs:x.measuredOutputs.length,missing:x.missing.length,game:x.inGame})));
}
