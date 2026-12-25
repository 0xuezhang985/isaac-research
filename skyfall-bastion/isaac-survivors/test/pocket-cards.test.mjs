import test from 'node:test';
import assert from 'node:assert/strict';
import fs from 'node:fs';
import {Game} from '../game.js';
import {HudCanvas} from '../hud-canvas.js';
import {createHash} from 'node:crypto';
import {CARD_CATALOG} from '../card-catalog.js';
import {CARD_ACTIONS,PLAYABLE_CARD_IDS,pocketResourceDouble,collectPocketCard,pocketHud,autoPocketCard} from '../pocket-cards.js';
import {itemDrop,itemCollectResource} from '../item-effects.js';
import {buildHudState} from '../hud.js';
import {originalPickupActor} from '../original-item-visuals.js';
const data=JSON.parse(fs.readFileSync(new URL('../assets/data.json',import.meta.url)));
const cardGame=()=>{const g=new Game(data,7,'isaac');g.setSpawning({rate:0,cap:0});g.room.pickups=[];return g;};
const use=(g,id)=>{g.pocketCard={id};assert.equal(g.useCard(),true);assert.equal(g.pocketCard,null);};
test('all 97 source identities retained; only 26 real consumers enter the playable pool',()=>{
  assert.deepEqual(Object.keys(CARD_CATALOG).map(Number),Array.from({length:97},(_,i)=>i+1));assert.equal(PLAYABLE_CARD_IDS.length,27);
  for(const c of Object.values(CARD_CATALOG)){assert.ok(c.names.every(Boolean));assert.ok(c.quote.every(Boolean));assert.equal(c.front,c.id);assert.ok(data.actors.cardFronts.animations.CardFronts.layers.find(l=>l.frames.length===98).frames[c.id]);}
  assert.match(CARD_CATALOG[6].names[1],/[\u4e00-\u9fff]/);
  const g=cardGame();for(let i=0;i<1000;i++){const p=itemDrop(g,'card');assert.ok(CARD_ACTIONS[p.id]);assert.equal(p.effect,undefined);}
});
test('unsupported ID never consumes a card, grants fake heal, or enters a pocket',()=>{const g=cardGame();g.player.hp=1;assert.equal(itemCollectResource(g,{kind:'card',id:97}),false);g.pocketCard={id:97};assert.equal(g.useCard(),false);assert.equal(g.player.hp,1);assert.equal(g.pocketCard.id,97);});
for(const [id,resource] of [[23,'bombs'],[24,'coins'],[25,'keys']])for(const value of [0,1,2,37,50,98,99])test(`card ${id} ${resource} ${value} follows native zero/double/cap`,()=>{const g=cardGame();g[resource]=value;use(g,id);assert.equal(g[resource],pocketResourceDouble(value));});
test('two hearts heals red only; no container or soul duplication',()=>{const g=cardGame();g.player.hp=2;g.player.soul=4;use(g,26);assert.equal(g.player.hp,4);assert.equal(g.player.soul,4);assert.equal(g.stats.maxHp,6);g.player.hp=5;use(g,26);assert.equal(g.player.hp,6);});
for(const [id,expected] of [[6,[['soul',2],['soul',2]]],[7,[['red',2],['red',2]]],[9,[['red',1],['bomb',1],['key',1],['coin',1]]]])test(`card ${id} spawns specified original rewards instead of immediate healing`,()=>{const g=cardGame();g.player.hp=1;use(g,id);assert.deepEqual(g.room.pickups.map(p=>[p.kind,p.value]),expected);assert.equal(g.player.hp,1);});
for(const [id,kind] of [[1,'start'],[5,'boss'],[10,'shop'],[18,'treasure'],[19,'secret']])test(`card ${id} targets ${kind}, never random-room substitution`,()=>{const g=cardGame();const from=g.rooms.find(r=>r.kind==='combat');g.player.x=from.cx;g.player.y=from.cy;g.updateRoom();use(g,id);assert.equal(g.room.kind,kind);assert.equal(g.room.sealed??null,null);assert.equal(g.player.x,g.room.cx);});
test('missing room keeps teleport card rather than doing a fake fallback',()=>{const g=cardGame();g.rooms=g.rooms.filter(r=>r.kind!=='secret');g.pocketCard={id:19};assert.equal(g.useCard(),false);assert.equal(g.pocketCard.id,19);});
test('hangman and devil clear on room exit without removing held items',()=>{const g=cardGame();use(g,13);assert.equal(g.roomFlight,true);const before=g.stats.damage;use(g,16);assert.ok(g.stats.damage>before);const r=g.rooms.find(r=>r.kind==='combat');g.player.x=r.cx;g.player.y=r.cy;g.updateRoom();assert.equal(g.roomFlight,false);assert.equal(g.stats.damage,before);});
test('Algiz uses 600 native effect ticks; mixes with Book of Shadows; room clear removes',()=>{const g=cardGame();use(g,39);assert.equal(g.shadowRemaining,20);g.applyActiveEffect({kind:'shadow'});assert.equal(g.shadowRemaining,30);g.hurt(1);assert.equal(g.player.hp,6);g.updateTemporaryEffects(29);assert.equal(g.shadowRemaining,1);g.updateTemporaryEffects(1);assert.equal(g.shadowRemaining,0);use(g,39);g.newFloor();assert.equal(g.shadowRemaining,0);});
test('Sun heals only red, damages current-room enemies by 100 and does not damage neighbors',()=>{const g=cardGame();g.player.hp=1;g.player.soul=2;g.setSpawning({rate:0,cap:10});const e=g.spawn('gaper',{x:g.player.x+100,y:g.player.y});e.hp=250;const r=g.rooms.find(r=>r.kind==='combat'),other=g.spawn('gaper',{x:r.cx,y:r.cy},r);other.hp=250;use(g,20);assert.equal(e.hp,150);assert.equal(other.hp,250);assert.equal(g.player.hp,6);assert.equal(g.player.soul,2);assert.ok(g.rooms.every(r=>r.cardRevealed));});
test('Hagalaz destroys only current-room rocks and preserves pit geometry',()=>{const g=cardGame();g.room.rocks=[{x:g.player.x+70,y:g.player.y,r:12}];const r=g.rooms.find(r=>r.kind==='combat');const count=r.rocks.length,pits=JSON.stringify(g.room.pits);use(g,32);assert.equal(g.room.rocks.length,0);assert.equal(r.rocks.length,count);assert.equal(JSON.stringify(g.room.pits),pits);});
test('Perthro rerolls pedestals, not trinkets/resources, without retaining obsolete cooldown',()=>{const g=cardGame();g.room.pickups=[{kind:'item',id:34,activeRemaining:8,price:12},{kind:'card',id:6},{kind:'trinket',id:9}];let calls=0;g.drawItem=()=>{calls++;return 3;};use(g,37);assert.equal(calls,1);assert.equal(g.room.pickups[0].id,3);assert.equal(g.room.pickups[0].activeRemaining,undefined);assert.equal(g.room.pickups[0].price,12);assert.equal(g.room.pickups[1].id,6);});
test('Credit Card frees only current-room shop/deal prices, not unopened survivor chests',()=>{const g=cardGame();g.room.pickups=[{kind:'item',id:3,price:15,containerPrice:2,heartPrice:2}];const r=g.rooms.find(r=>r.kind==='shop');r.pickups=[{kind:'item',id:3,price:15}];use(g,43);assert.equal(g.room.pickups[0].price,undefined);assert.equal(g.room.pickups[0].containerPrice,undefined);assert.equal(r.pickups[0].price,15);});
test('Question Card invokes held active even when uncharged, preserving its timer',()=>{const g=cardGame();g.addItem(45);g.activeSlot.remaining=9;g.player.hp=1;use(g,48);assert.equal(g.player.hp,3);assert.equal(g.activeSlot.remaining,9);assert.equal(g.events.filter(e=>e.kind==='activeUse').length,1);});
test('Question Card without an active is retained, no fake default heal',()=>{const g=cardGame();g.pocketCard={id:48};g.player.hp=1;assert.equal(g.useCard(),false);assert.equal(g.pocketCard.id,48);assert.equal(g.player.hp,1);});
test('Ancient Recall produces three identified cards, never auto-uses them',()=>{const g=cardGame();use(g,53);assert.equal(g.room.pickups.length,3);assert.ok(g.room.pickups.every(p=>p.kind==='card'&&CARD_ACTIONS[p.id]));assert.equal(g.events.filter(e=>e.kind==='cardUse').length,1);});
test('Queen of Hearts count comes from its own original card stream, not global loot',()=>{for(const [seed,count] of [[103,1],[32,2],[65,20]]){const g=cardGame();g.pocketSourceStreams={'card:79':seed};g.rng.next=()=>{throw Error('wrong RNG stream');};use(g,79);assert.equal(g.room.pickups.length,count);assert.ok(g.room.pickups.every(p=>p.kind==='red'&&p.value===2));}});
test('contact stores without using; C path consumes once; swaps require leaving and global cooldown',()=>{
 const g=cardGame();g.player.hp=1;assert.equal(collectPocketCard(g,{kind:'card',id:6,x:g.player.x,y:g.player.y}),true);assert.equal(g.player.soul,0);assert.equal(collectPocketCard(g,{kind:'card',id:7}),false);
 g.pocketPickLock=0;assert.equal(collectPocketCard(g,{kind:'card',id:7,x:g.player.x,y:g.player.y}),true);const old=g.room.pickups[0];assert.equal(old.id,6);assert.equal(old.waitForLeave,true);assert.equal(old.droppedPocket,true);
 use(g,7);assert.equal(g.useCard(),false);assert.equal(g.events.filter(e=>e.kind==='cardUse').length,1);
});
test('AI retains held cards and ignores discarded swaps; resource doubles used once',()=>{const g=cardGame();g.setAutonomy(true);g.pocketCard={id:24};assert.equal(collectPocketCard(g,{kind:'card',id:6}),false);g.coins=7;autoPocketCard(g);assert.equal(g.coins,14);assert.equal(g.pocketCard,null);assert.equal(collectPocketCard(g,{kind:'card',id:6,droppedPocket:true}),false);});
test('AI collision does not repeatedly swap a pocket while walking across another',()=>{const g=cardGame();g.setAutonomy(true);g.pocketCard={id:13};g.room.pickups=[{kind:'card',id:6,x:g.player.x,y:g.player.y,age:0}];for(let i=0;i<120;i++)g.step(1/60,{x:0,y:0});assert.equal(g.pocketCard.id,13);assert.equal(g.events.filter(e=>e.kind==='cardPickup').length,0);});
test('real pickup step stores card, counts cooldown once per step not once per room',()=>{const g=cardGame();g.room.pickups=[{kind:'card',id:6,x:g.player.x,y:g.player.y,age:0}];g.step(1/60,{x:0,y:0});assert.equal(g.pocketCard.id,6);assert.equal(g.player.soul,0);g.step(1/60,{x:0,y:0});assert.ok(g.pocketPickLock>.27);});
test('pocket survives floor transition; new run starts empty; dead game cannot consume',()=>{const g=cardGame();g.pocketCard={id:6};g.newFloor();assert.equal(g.pocketCard.id,6);g.mode='dead';assert.equal(g.useCard(),false);assert.equal(cardGame().pocketCard,null);});
test('bilingual live preview and original pickup/front art track actual ID',()=>{const g=cardGame();g.room.pickups=[{kind:'card',id:6,x:g.player.x+25,y:g.player.y}];assert.equal(pocketHud(g).nearby.id,6);assert.equal(buildHudState(g).item.pocket,true);assert.match(buildHudState(g,'zh').item.description,/[\u4e00-\u9fff]/);assert.equal(originalPickupActor({kind:'card',id:24}),'pickupSuitCard');assert.equal(originalPickupActor({kind:'card',id:39}),'pickupRune2');assert.equal(originalPickupActor({kind:'card',id:43}),'pickupCreditCard');});

test('original card HUD indexes actual card ID, including 79 beyond the declared 78 frames',()=>{
 const calls=[],h={width:720,ctx:{},renderer:{actor:(...args)=>calls.push(args)},text(){},rects:{}};
 HudCanvas.prototype.pocket.call(h,{front:79},76);assert.equal(calls[0][0],'cardFronts');assert.equal(calls[0][1],'CardFronts');assert.equal(calls[0][6].frame,79);assert.equal(calls[0][6].rawFrame,true);assert.ok(h.rects.pocket.y>=76);
});
test('new card animation records and sheets equal the source import witness',()=>{
 const proof=JSON.parse(fs.readFileSync(new URL('../qa/cards-1038/asset-provenance.json',import.meta.url)));
 for(const [key,p] of Object.entries(proof.actors)){assert.equal(data.actors[key].sha256,p.sha256);assert.deepEqual(data.actors[key].animations,p.animations);}
 for(const p of proof.sheets)assert.equal(createHash('sha256').update(fs.readFileSync(new URL('../'+p.output,import.meta.url))).digest('hex'),p.sha256);
});
