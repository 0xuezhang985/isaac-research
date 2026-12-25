import fs from 'node:fs';
import {gunzipSync} from 'node:zlib';
import {createHash} from 'node:crypto';
import {pathToFileURL} from 'node:url';
import assert from 'node:assert/strict';
import path from 'node:path';
import {nativeCardPick,nativePillColor,nativeTrinketDraw,eligiblePocketRows,eligibleOrdinaryTrinkets} from '../native-pocket-pools.js';
import {nativeFamiliarReward} from '../native-familiar-rewards.js';
import {CARD_ACTIONS} from '../pocket-cards.js';
const root=new URL('../',import.meta.url),buf=n=>fs.readFileSync(new URL(n,root)),read=n=>JSON.parse(gunzipSync(buf(n)));
export function verify(){
 const j=read('qa/pocket-pools-10362/numeric.json.gz'),factory=read('qa/familiar-rewards-10356/factory.json.gz');
 assert.equal(j.pe,factory.peSha256);assert.equal(j.cards.length,97);
 const cardDraw=(seed,prof,role,greed,args)=>{
  const rows=eligiblePocketRows(j.cards,{unlocked:ach=>prof==='all'||prof==='sparse'&&[90,524].includes(ach),role,greedMode:greed});
  return nativeCardPick(seed,rows,{role,special:args[0],rune:args[1],suit:args[2],objects:!!args[3]});
 };
 for(const [seed,prof,role,greed,args,id] of j.standalone)assert.equal(cardDraw(seed,prof,role,greed,args),id,'card '+[seed,prof,role,greed,args]);
 for(const [seed,prof,id] of j.pillRare)assert.equal(nativePillColor(seed,{gold:prof==='all',horse:prof==='all'}),id);
 const base={};let scans=0,refills=0,trinketCalls=0;
 for(const [profile,seed,seq] of j.trinketSequences){
  const eligible=eligibleOrdinaryTrinkets(j.trinketRows,{unlocked:()=>profile==='all',greedMode:0});assert.deepEqual([...eligible],seq[0][6]);base[profile]=eligible;
  const pool={available:new Set(),eligible,seed,size:j.trinketSlots,shifts:[5,9,7]};
  for(const [peek,id,before,after,refill,warn,eligibleIds] of seq){
   assert.deepEqual([pool.available.size,pool.seed],before);assert.equal(Number(!pool.available.size),refill);
   if(refill)assert.deepEqual([...eligible],eligibleIds);
   const got=nativeTrinketDraw(pool,{peek:!!peek,gold:profile==='all'});assert.equal(got.id,id,'trinket '+[profile,seed,peek,id]);
   assert.equal(Number(got.scan),warn);assert.deepEqual([pool.available.size,pool.seed],after);
   scans+=warn;refills+=refill;trinketCalls++;
  }
 }
 for(const [greed,prof,seed,force,id,after,eligibleIds] of j.trinketTags){
  const eligible=eligibleOrdinaryTrinkets(j.trinketRows,{unlocked:()=>prof==='all',greedMode:greed});
  if(eligibleIds)assert.deepEqual([...eligible],eligibleIds);
  const pool={available:new Set(),eligible,size:j.trinketSlots,seed,shifts:[5,9,7]};
  assert.equal(nativeTrinketDraw(pool,{gold:prof==='all',forceGold:force}).id,id);assert.deepEqual([pool.available.size,pool.seed],after);
 }
 const casesByKey=new Map(),domains={70:new Set(),300:new Set(),350:new Set()},runeDomain=new Set(),runeAt=new Map();
 for(const [i,role,sub,seed,prof,args,pick,end,before,after] of j.joins){
  const [q,o]=factory.rows[i],src=o[2].find(e=>e[0]==='spawn');assert.deepEqual([q[0],q[4],...src.slice(2)],[82,role,pick[0],sub,seed]);const v=pick[0];
  if(v===70)assert.equal(nativePillColor(args[0],{gold:prof==='all',horse:prof==='all'}),pick[1]);
  if(v===300)assert.equal(cardDraw(args[0],prof,role,0,args.slice(1)),pick[1]);
  if(v===350){
   const pool={available:new Set(),eligible:base[prof],seed:(seed^17)>>>0||1,size:j.trinketSlots,shifts:[5,9,7]};
   assert.deepEqual([0,pool.seed],before);assert.equal(nativeTrinketDraw(pool,{peek:!!args[0],gold:prof==='all'}).id,pick[1]);assert.deepEqual([pool.available.size,pool.seed],after);
  }
  casesByKey.set(i+':'+prof,[...pick,end]);domains[v].add(pick[1]);
 }
 for(const [i,role,[seed,...args],prof,id,spawnSeed,pick] of j.runes){
  const [q,o]=factory.rows[i];assert.equal(q[0],91);assert.ok(o[2].some(e=>e[0]==='rune'&&e[1]===seed));
  assert.equal(cardDraw(seed,prof,role,0,args),id);assert.deepEqual(pick,[300,id]);runeDomain.add(id);runeAt.set(i+':'+prof,[seed,id,spawnSeed]);
 }
 const observed={82:{},91:{}};let emitted=0;
 for(const [i,prof,n] of j.producers){
  const [q]=factory.rows[i], [variant,count,seed,bff,role,invalid,t22,g,shifts]=q;
  const cfg={valid:!invalid,bff,playerType:role,trinket22:t22,globalNext:()=>g,selectRune:s=>cardDraw(s,prof,role,0,[0,0xffffffff,0,1])};
  const r=nativeFamiliarReward({variant,count,seed,shifts},cfg);
  assert.deepEqual([r.count,r.seed,Number(r.spawnAnimation)],n.state);assert.deepEqual(r.spawn?[[r.spawn.type,r.spawn.variant,r.spawn.subtype,r.spawn.seed]]:[],n.spawn);
  if(n.spawn.length){emitted++;const s=r.spawn;
   if(variant===91){const [bodySeed,id,spawnSeed]=runeAt.get(i+':'+prof);assert.deepEqual(n.pools,[[0x734180,[bodySeed,0,0xffffffff,0,1]]]);assert.deepEqual([s.subtype,s.seed],[id,spawnSeed]);assert.deepEqual(n.pickup.slice(0,2),[300,id]);}
   else if([70,300,350].includes(s.variant))assert.deepEqual(n.pickup,casesByKey.get(i+':'+prof));
   const [v,st]=n.pickup;(observed[variant][v]??=new Set()).add(st);
  }else assert.deepEqual(n.pools,[]);
 }
 assert.ok(scans>0&&refills>4);
 const sorted=s=>[...s].sort((a,b)=>a-b);
 for(const map of Object.values(observed))for(const k of Object.keys(map))map[k]=sorted(map[k]);
 const allRunes=[];
 for(const [q,prof,z,pick] of j.allRunes){
  const [variant,count,seed,bff,role,,,,shifts]=q;
  const reward=nativeFamiliarReward({variant,seed,count,shifts},{valid:true,bff,playerType:role,selectRune:s=>cardDraw(s,prof,role,0,[0,0xffffffff,0,1])});
  assert.deepEqual([reward.spawn.type,reward.spawn.variant,reward.spawn.subtype,reward.spawn.seed],z.spawn[0]);assert.deepEqual(pick,[300,reward.spawn.subtype]);allRunes.push(pick[1]);
 }
 assert.deepEqual(allRunes,j.cards.filter(row=>row[1]===2).map(row=>row[0]));
 const blockedRune=allRunes.filter(n=>!CARD_ACTIONS[n]);
 const result={pe:j.pe,sourceSHA:j.sourceSHA,producerSHA:j.producerSHA,fixtureSHA:createHash('sha256').update(buf('qa/pocket-pools-10362/numeric.json.gz')).digest('hex'),producers:j.producers.length,emitted,joinedMissingPoolCases:j.joins.length,runeSourceCases:j.runes.length,cardMatrix:j.standalone.length,pillRare:j.pillRare.length,allRuneIds:allRunes,runePlayableConsumers:allRunes.filter(n=>CARD_ACTIONS[n]),trinketModeCases:j.trinketTags.length,trinketCalls,scanFallbacks:scans,refills,observed,missingRuneEffectsObserved:blockedRune,playableAdded:[],limits:j.limits};
 return result;
}
if(process.argv[1]&&import.meta.url===pathToFileURL(path.resolve(process.argv[1])).href){const r=verify();if(process.argv[2])fs.writeFileSync(process.argv[2],JSON.stringify(r,null,2)+'\n',{flag:'wx'});console.log(JSON.stringify({...r,observed:undefined,limits:undefined}));}
