import fs from 'node:fs';import path from 'node:path';import assert from 'node:assert/strict';import {pathToFileURL} from 'node:url';
const [stage,raw,out]=process.argv.slice(2).map(s=>path.resolve(s)),mod=k=>import(pathToFileURL(path.join(stage,k+'.js'))),rows=k=>JSON.parse(fs.readFileSync(path.join(raw,k+'-a.json'))).rows;
const {ivUsePlan,charmRolls,brownCharmPrize,lootCharmIds}=await mod('prize-rules'),{nativeSackPlan}=await mod('native-sack-opening'),{Game}=await mod('game'),{heldCharms}=await mod('prize-runtime'),d=JSON.parse(fs.readFileSync(path.join(stage,'assets/data.json')));
const iv=rows('iv'),chest=rows('chests'),sacks=rows('charms');let spawns=0,bonuses=0,misses=0;const winners=new Set(),cats=new Set();
for(const [seed,mode,c,phd,variant,hit,guard,end,after,ev] of iv){
 if(variant){assert.deepEqual([end,after,ev],[seed,guard,[]]);continue;}
 const plan=ivUsePlan(seed,mode,phd,c),drops=ev.filter(r=>r[0]==='spawn');assert.deepEqual([plan.bodySeed,after,plan.count],[end,0,drops.length]);assert.deepEqual(ev.find(r=>r[0]==='damage'),['damage',0x3f800000,plan.flags,plan.countdown]);assert.deepEqual(ev.find(r=>r[0]==='gain'),['gain',0x3f800000,2,0,0x3f800000]);assert.deepEqual(ev.find(r=>r[0]==='sound'),['sound',1056]);assert.deepEqual(ev.find(r=>r[0]==='priorGuard'),['priorGuard',0]);for(const [i,r] of drops.entries()){assert.deepEqual(r,['spawn',5,20,0,[70,0x12345678,19][i],0,0]);spawns++;}assert.ok(ev.filter(r=>r[0]==='position').every(r=>r[1]===120&&r[2]===100));
}
function checkFlags(won,frames){assert.deepEqual(won.slice().sort((a,b)=>a-b),[36,44,41,34,45].filter((_,i)=>frames.at(-1)[i+1]).sort((a,b)=>a-b));}
for(const [s,sub,profile,commit,end,req,flags] of sacks){
 const x=charmRolls(s,profile);checkFlags(x.won,flags);const p=nativeSackPlan(sub,x.cursor,true);assert.equal(commit?p.dropSeed:s,end);assert.deepEqual(p.requests.map(r=>[5,r.variant,r.subtype,r.seed,0]),req);
}
for(const [s,profile,choice,weights,category,req,flags] of chest){
 const x=brownCharmPrize(s,profile);checkFlags(charmRolls(s,profile).won,flags);assert.deepEqual(weights,[[0,10],[1,1],[2,1],[4,10],[3,78]]);assert.equal(x.choiceSeed,choice);assert.equal(x.category,category);cats.add(category);
 assert.deepEqual(x.reward?[[5,x.reward.variant,0,x.reward.seed,0]]:[],req);if(x.reward){bonuses++;winners.add(x.reward.id);}else misses++;
}
assert.deepEqual([...winners].sort((a,b)=>a-b),lootCharmIds.slice().sort((a,b)=>a-b));assert.deepEqual([...cats].sort(),[0,1,2,3,4]);
const game=new Game(d,1,'isaac',null);assert.ok(game.addItem(135));assert.equal(game.activeSlot.cooldown,.5);assert.equal(game.addTrinket(34),true);assert.equal(game.addTrinket(36),true);assert.deepEqual(heldCharms(game),{36:1});assert.ok(game.room.pickups.some(p=>p.kind==='trinket'&&p.id===34&&p.waitForLeave));game.addItem(439);assert.deepEqual(heldCharms(game),{36:2});game.addItem(135);assert.deepEqual(heldCharms(game),{36:1});
const hp=game.player.hp;assert.ok(game.useActive());assert.equal(game.player.hp,hp-1);const feedback=game.events.filter(e=>e.kind==='activeUse'||e.kind==='hurt').slice(-2);assert.deepEqual(feedback.map(e=>e.kind),['activeUse','hurt']);assert.equal(feedback[0].request.id,1056);assert.equal(game.useActive(),false);assert.equal(game.player.hp,hp-1);assert.ok(game.room.pickups.some(p=>p.kind==='coin'&&p.ivSource));
const box=new Game(d,31,'isaac',null);box.addItem(439);const fromBox=new Set();for(let i=0;i<128;i++){box.activeSlot.remaining=0;assert.ok(box.useActive());const p=box.room.pickups.at(-1);assert.equal(p.kind,'trinket');fromBox.add(p.id);}assert.ok(lootCharmIds.every(id=>fromBox.has(id)));
const report={momsBoxDistinct:fromBox.size,ivCases:iv.length,ivCoinRequests:spawns,sackCases:sacks.length,chestCases:chest.length,bonusAwards:bonuses,noBonus:misses,ordinaryChestCategories:[...cats].sort(),winningCharms:[...winners].sort((a,b)=>a-b),ordinaryNativeHealthReceiverTested:false};fs.writeFileSync(out,JSON.stringify(report,null,2));console.log(report);
