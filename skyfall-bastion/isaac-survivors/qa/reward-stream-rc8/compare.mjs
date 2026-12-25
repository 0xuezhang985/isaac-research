import fs from 'node:fs';import path from 'node:path';import assert from 'node:assert/strict';import {pathToFileURL} from 'node:url';
const [raw,st]=process.argv.slice(2).map(x=>path.resolve(x)),mod=n=>import(pathToFileURL(path.join(st,n+'.js')).href);
const {Game}=await mod('game'),{nativeFamiliarReward}=await mod('native-familiar-rewards'),{startRewardBody,delayRewardFollow}=await mod('reward-body'),{settleRewardEncounter}=await mod('familiar-reward-runtime');
const data=JSON.parse(fs.readFileSync(path.join(st,'assets/data.json'))),d=JSON.parse(fs.readFileSync(raw)),ids=[94,96,98,131,271],variants=new Set(),spawned=new Set();let clears=0,spawns=0,tailCalls=0,runes=0,updates=0;
for(const r of d.rows){
 const {item,variant,seed,warm,frames,hero,bff,tail}=r;variants.add(variant);let words=[warm,r.poof[2]],g={time:4,tearRng:{next(){assert.ok(words.length);return words.shift();}},data,itemEntities:[]},f={id:13,variant,initSeed:seed,x:1,y:2};startRewardBody(g,f);assert.equal(f.rewardBirth.phase,r.phase);
 let follows=0;for(const [age,remaining,visible,nativeFollowCalls] of frames){if(age&&!delayRewardFollow(g,f))follows++;assert.deepEqual([f.rewardBirth.remaining,+(f.rewardBirth.remaining===0),follows],[remaining,visible,nativeFollowCalls]);}
 assert.deepEqual(words,[]);assert.deepEqual(g.itemEntities.map(v=>[v.actor,v.anim,v.spawnSeed]),[['starsPoof','Poof',r.poof[2]]]);
 assert.deepEqual(r.globalSites,[['global','spawn','0x60e345'],['global','update','0x61dce9']]);assert.equal(r.poof[1],1);
 assert.ok(r.seedWriteSites.every(v=>v[0]==='spawn'||v[0]==='clear'));updates+=r.enters['0x61da10'];const state=f.rewardState;
 for(const [tick,word,before,endCount,endSeed,events,clips] of r.clears){
  clears++;assert.deepEqual([state.count,state.seed,...state.shifts],before);let global=0,chosen=[];
  const o=nativeFamiliarReward(state,{valid:true,bff,playerType:hero,trinket22:tail,globalNext:()=>{global++;return word;},selectRune:s=>{chosen.push(s);return 35;}});
  assert.deepEqual([o.count,o.seed],[endCount,endSeed],item+' @'+tick);assert.equal(global,events.filter(e=>e[0]==='global').length);tailCalls+=global;
  assert.deepEqual(chosen,events.filter(e=>e[0]==='runeSelector').map(e=>e[1]));runes+=chosen.length;
  assert.deepEqual(o.spawn?[[o.spawn.variant,o.spawn.subtype,o.spawn.seed]]:[],events.filter(e=>e[0]==='spawn').map(e=>e.slice(1)));if(o.spawn){spawns++;spawned.add(item);}
  assert.deepEqual(o.sound?[o.sound]:[],events.filter(e=>e[0]==='sound').map(e=>e[2]));assert.equal(o.spawnAnimation,clips.includes('Spawn'));
  state.count=o.count;state.seed=o.seed;
 }
}
assert.equal(variants.size,8);assert.equal(spawned.size,8);assert.ok(tailCalls>0&&runes>0);assert.equal(d.invalid.length,16);assert.equal(new Set(d.invalid.map(x=>x.join(':'))).size,16);
const roomFor=g=>({id:91,kind:'combat',rewardEncounter:true,rewardDefeat:true,enemies:[],pickups:[]});
for(const id of ids){
 const mk=(serial)=>{const g=new Game(data,42);g.serial+=serial;g.addItem(id);return g;},g=mk(0),alt=mk(90),f=g.familiars[0],a=alt.familiars[0];assert.notEqual(f.id,a.id);assert.deepEqual(f.rewardState,a.rewardState);
 for(let i=0;i<31;i++)alt.rng.next();const originalSeed=f.initSeed;
 const ready=roomFor(g);assert.ok(settleRewardEncounter(g,ready));assert.equal(settleRewardEncounter(g,ready),false);assert.ok(settleRewardEncounter(alt,roomFor(alt)));assert.deepEqual(f.rewardState,a.rewardState);
 const retained={...f.rewardState};g.addItem(id);assert.equal(g.familiars[0],f);assert.notEqual(g.familiars[1].initSeed,originalSeed);g.temporaryEffects.push({id,kind:4,count:1});g.syncFamiliarQuantity(id);assert.equal(g.familiars.length,3);g.clearRoomHealthEffects();assert.equal(g.familiars.length,2);assert.equal(g.familiars[0],f);assert.deepEqual(f.rewardState,retained);
 for(const k of ['cacheAlive','cacheOwner']){const old=f[k];f[k]=k==='cacheOwner'?{}:false;settleRewardEncounter(g,roomFor(g));assert.deepEqual(f.rewardState,retained);f[k]=old;}
}
for(const id of [362,389,500])assert.ok(!data.items.some(v=>v.id===id));
console.log(JSON.stringify({families:variants.size,fixtures:d.rows.length,clears,spawns,tailCalls,boundedRuneCalls:runes,updates,invalid:d.invalid.length,runtimeIds:ids,numericOnly:[362,389,500]}));
