import fs from 'node:fs';import path from 'node:path';import assert from 'node:assert/strict';import {pathToFileURL} from 'node:url';
const [raw,st]=process.argv.slice(2).map(x=>path.resolve(x)),mod=k=>import(pathToFileURL(path.join(st,k+'.js')).href),read=k=>JSON.parse(fs.readFileSync(path.join(raw,k+'-a.json')));
const {Game}=await mod('game'),{settleRewardEncounter}=await mod('familiar-reward-runtime'),{nativeFamiliarReward}=await mod('native-familiar-rewards'),{nativeSackChildren}=await mod('native-sack-children'),{createRewardSack,openRewardSack,advanceSackScatter,stepSack}=await mod('sack-runtime');
const d=JSON.parse(fs.readFileSync(path.join(st,'assets/data.json'))),e=read('sacks'),motion=read('motion'),bits=n=>new Uint32Array(new Float32Array([n]).buffer)[0],UNIT=.8;let spawned=0,updates=0;const children=new Set(),parents=new Set();
assert.deepEqual(d.sackTrialIds,[500]);assert.ok(!Object.values(d.pools).flat().some(v=>v.id===500));assert.ok(d.boxEligibleFamiliars.includes(500));assert.equal(d.items.filter(v=>v.id===500).length,1);
for(const row of e.rows){
 const {init,bff,role,emptyClears,request,selected,origin,unlock}=row,s={variant:114,count:0,seed:init,shifts:[4,3,17]};let a;
 for(let n=0;n<=emptyClears;n++){a=nativeFamiliarReward(s,{valid:true,bff,playerType:role});s.count=a.count;s.seed=a.seed;if(n<emptyClears)assert.equal(a.spawn,null);}
 assert.deepEqual([a.spawn.variant,a.spawn.subtype,a.spawn.seed],request);const [x,y]=origin,expected=nativeSackChildren({seed:request[2],origin:{x,y},role,resourceUnlocks:unlock});assert.equal(expected.parent.subtype,selected);assert.equal(expected.dropSeed,row.end);
 assert.deepEqual(expected.children.map(c=>[c.variant,c.subtype,c.seed,c.identity,[bits(c.x),bits(c.y)],[bits(c.vx),bits(c.vy)]]),row.children);
 const g=new Game(d,17,['isaac','magdalene','cain','judas',null,null,'samson'][role]),room=g.room;
 // Explicit resolved parent is necessary: ordinary runtime enables black sacks; locked profile witnesses remain locked here.
 const p=createRewardSack(g,{variant:69,subtype:selected,seed:request[2]},g.player,null,{room,x:x*UNIT,y:y*UNIT},true);parents.add(p.subtype);
 assert.equal(openRewardSack(g,room,p),true);assert.equal(openRewardSack(g,room,p),false);assert.equal(p.endSeed,row.end);
 const actual=[...room.pickups,...g.rewardBombs].filter(v=>v.sackSource?.parentSeed===p.spawnSeed).sort((a,b)=>a.sackSource.index-b.sackSource.index);assert.equal(actual.length,row.children.length);
 for(let j=0;j<actual.length;j++){const z=actual[j],[cv,cs,seed,identity]=row.children[j];assert.equal(z.spawnSeed,seed);children.add(cv);spawned++;
  if(cv===300)assert.deepEqual([z.kind,z.id],['card',identity[1]]);else if(cv===70)assert.deepEqual([z.kind,z.color],['pill',identity[1]]);else if(cv===90)assert.deepEqual([z.kind,z.walletSubtype],['battery',identity[1]]);else if(cv===10)assert.equal(z.kind,cs===11?'bone':'black');
  else {
   // Changing the parent unlock profile can change its type. Live wallet is configured separately; compare raw child using its *own* seed instead.
   const {resolveResourcePickup}=await mod('native-resource-pickup-selector'),{ordinaryRandomResources}=await mod('native-random-resource');const sub=resolveResourcePickup({variant:cv,subtype:cs,seed,mode:0,ownerType:role,items:[],unlocks:{sticky:true,lucky:true,goldCoin:true,goldBomb:true,blackSack:true},randomContext:ordinaryRandomResources}).subtype;
   if(cv===40&&[3,5,6].includes(sub))assert.ok(g.rewardBombs.includes(z));else assert.deepEqual([z.kind,z.walletSubtype],[{20:'coin',30:'key',40:'bomb'}[cv],sub]);}
 }
}
assert.equal(parents.size,2);assert.equal(children.size,7);assert.ok(motion.every(v=>v.steps?.length));
for(const row of motion){const f={x:245.5*UNIT,y:196.25*UNIT,sackMotion:{x:245.5,y:196.25,vx:3.75,vy:-2.5,steps:0,ticks:0}},g={canStand:()=>true};for(const [x,y,vx,vy] of row.steps){advanceSackScatter(g,f,1/30);const m=f.sackMotion;assert.deepEqual([m.x,m.y,m.vx,m.vy].map(bits),[x,y,vx,vy],row.v+'.'+row.sub+' #'+m.steps);updates++;}}
const contact=read('contact'),fl=n=>new Float32Array(new Uint32Array([n]).buffer)[0];
for(const row of motion.filter(r=>r.v===69)){const g=new Game(d,9),room=g.room,issued=[],req=[];g.event=(name,x,y,p)=>{if(name==='nativePickupSound')issued.push(p.request);};const p=createRewardSack(g,{subtype:row.sub,seed:123457},g.player,null,{room,x:g.player.x+70,y:g.player.y},row.rf===100);
 for(const [, , , ,anim,collision,sounds] of row.steps){stepSack(g,room,p,1/30);assert.equal(p.sackAnim,anim);assert.equal(+p.sackCollision*4,collision);for(const a of sounds)req.push([a.id,fl(a.volumeBits),a.delay,a.loop,fl(a.pitchBits),fl(a.panBits)]);}
 assert.deepEqual(issued.map(a=>[a.id,a.volume,a.delay,a.loop,a.pitch,a.pan]),req);}
for(const [sub,out,steps] of contact){assert.equal(out[0],'returned');assert.equal(out[2],1);assert.equal(out[3],0);const g=new Game(d,9),room=g.room,log=[];g.event=(nm,x,y,k)=>{if(nm==='nativePickupSound')log.push(k.request);};const p=createRewardSack(g,{subtype:sub,seed:123457},g.player,null,{room,x:g.player.x,y:g.player.y},true);stepSack(g,room,p,1/30);assert.equal(p.sackAnim,out[4]);assert.ok(p.opened&&!p.sackCollision);
 assert.deepEqual(log.map(a=>[a.id,bits(a.volume),a.delay,a.loop,bits(a.pitch),bits(a.pan)]),out[6]);for(const [,stop,anim,shown] of steps){assert.equal(stop,'returned');stepSack(g,room,p,1/30);assert.equal(!p.gone,shown);assert.equal(p.sackAnim,anim);}}
const g=new Game(d,9,'isaac',500),rooms=n=>({id:n,rewardEncounter:true,rewardDefeat:true,kind:'combat',enemies:[]});g.addItem(500);const body=g.familiars[0];assert.equal(body.variant,114);assert.equal(body.rewardState.seed,body.initSeed);
g.temporaryEffects.push({id:500,kind:4,count:1});g.syncFamiliarQuantity(500);assert.equal(g.familiars.length,2);g.clearRoomHealthEffects();assert.deepEqual(g.familiars,[body]);
for(let n=1;n<=7;n++){const room=rooms(n);assert.ok(settleRewardEncounter(g,room));assert.equal(settleRewardEncounter(g,room),false);assert.equal(g.room.pickups.filter(p=>p.kind==='rewardSack').length,+(n===7));}
const bag=g.room.pickups.find(v=>v.kind==='rewardSack');assert.equal(bag.rewardSource.item,500);assert.equal(bag.spawnSeed,bag.rewardSource.seed);g.player.x=bag.x;g.player.y=bag.y;
for(let i=0;i<45&&!bag.opened;i++)stepSack(g,g.room,bag,1/30);assert.ok(bag.opened);assert.equal(bag.sackAnim,'Collect');for(let i=0;i<21;i++)stepSack(g,g.room,bag,1/30);assert.ok(bag.gone);
console.log(JSON.stringify({nativeBodiesScanned:e.scanned,ordinaryBags:e.groups[1],blackBags:e.groups[2],nativeChildren:spawned,childTypes:[...children].sort((a,b)=>a-b),nativeMotionUpdates:updates,clearsToFirstBag:body.rewardState.count,trialOnly:500,ordinaryAdded:0}));
