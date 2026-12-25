import test from 'node:test';
import assert from 'node:assert/strict';
import fs from 'node:fs';
import {Game} from '../game.js';
import {itemCollectResource} from '../item-effects.js';
import {pocketHud} from '../pocket-cards.js';
import {forcePillEffect} from '../native-pill-pool.js';
import {originalPickupActor} from '../original-item-visuals.js';
const read=p=>JSON.parse(fs.readFileSync(new URL(p,import.meta.url))),data=read('../assets/data.json'),native=read('../qa/pill-lifecycle-10362/use.json');
const fresh=()=>new Game(data,123);
for(const [id,big,b,k,gb,gk,ops,nb,nk,ngb,ngk] of native)test('use original resource request '+[id,big,b,k,gb,gk],()=>{
 const g=fresh();g.bombs=b;g.keys=k;g.goldenBomb=!!gb;g.goldenKey=!!gk;g.changeHealth('red',-2);const old=[g.player.hp,g.stats.maxHp,g.player.soul];
 const color=forcePillEffect(g.pillPool,id)|(big?2048:0);assert.ok(itemCollectResource(g,{kind:'pill',color,x:0,y:0}));assert.deepEqual([g.player.hp,g.stats.maxHp,g.player.soul],old);assert.ok(g.useCard());
 assert.deepEqual([g.bombs,g.keys,+g.goldenBomb,+g.goldenKey],[nb,nk,ngb,ngk]);assert.equal(g.pocketCard,null);assert.equal(g.lastPillUse.effect,id);assert.ok(g.pillPool.identified[color&2047]);
 let [hp,max,soul]=old;
 for(const [kind,delta] of ops){if(kind==='max'){max+=delta;hp=Math.min(hp,max);}if(kind==='soul')soul+=delta;if(kind==='fill')hp=max;}
 assert.deepEqual([g.player.hp,g.stats.maxHp,g.player.soul],[hp,max,soul]);
});
test('pending & gold effects stay swappable; never substitute fake damage or mark identified',()=>{
 const g=fresh();const c=forcePillEffect(g.pillPool,0);const p={kind:'pill',color:c,x:g.player.x,y:g.player.y};assert.ok(itemCollectResource(g,p));const before=g.stats.damage;assert.equal(g.useCard(),false);assert.equal(g.pillPool.identified[c],false);assert.match(pocketHud(g,'zh').held.name,/待移植/);assert.equal(g.stats.damage,before);
 assert.equal(itemCollectResource(g,{kind:'card',id:6}),false);g.pocketPickLock=0;assert.ok(itemCollectResource(g,{kind:'card',id:6}));const drop=g.room.pickups.find(p=>p.droppedPocket);assert.equal(drop.color,c);assert.ok(drop.waitForLeave);assert.ok(drop.pickDelay>0);
 g.pocketPickLock=0;assert.ok(itemCollectResource(g,{kind:'pill',color:14}));assert.equal(g.useCard(),false);assert.equal(g.pocketCard.color,14);
});
test('no unsupported default effect and no regeneration on floor change',()=>{
 const g=fresh(),p=g.pillPool;assert.equal(itemCollectResource(g,{kind:'pill'}),false);const c=forcePillEffect(p,2);g.pocketCard={kind:'pill',color:c};g.useCard();g.newFloor();assert.equal(g.pillPool,p);assert.ok(p.identified[c]);assert.equal(fresh().pillPool.identified[c],false);
});
test('all 28 ground/HUD appearances use an actual original actor',()=>{for(const c of [...Array(14)].map((_,i)=>i+1))for(const d of [0,2048]){const a=data.actors[originalPickupActor({kind:'pill',color:c+d})];assert.ok(a.animations.Idle&&a.animations.HUD);}});
