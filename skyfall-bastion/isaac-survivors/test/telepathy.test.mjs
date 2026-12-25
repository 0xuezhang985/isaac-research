import test from 'node:test';
import assert from 'node:assert/strict';
import fs from 'node:fs';
import {Game} from '../game.js';
import {addRoomItemEffect} from '../native-temporary-item-effects.js';
import {tickTemporaryEffects,clearTemporaryEffects} from '../native-invulnerability.js';
import {activeChargeInfo,advanceActiveCooldown} from '../active-items.js';
import {ITEMS} from '../content.js';
import {expeditionInput} from '../autonomy.js';
const data=JSON.parse(fs.readFileSync(new URL('../assets/data.json',import.meta.url)));
const native=JSON.parse(fs.readFileSync(new URL('../qa/telepathy-10334/native-lifecycle.json',import.meta.url)));
const clean=e=>e.map(({duration,...v})=>v);
for(const [i,c] of native.lifecycle.entries())test(`Telepathy original construct/add/tick/clear ${i}`,()=>{
 let effects=clean(c.starting);
 for(const expected of c.afterEachAdd){effects=addRoomItemEffect(effects,192);assert.deepEqual(effects,expected);}
 for(let n=0;n<30;n++)effects=tickTemporaryEffects(effects).effects;
 assert.deepEqual(effects,c.after30Ticks);assert.deepEqual(clearTemporaryEffects(effects).effects,c.afterClear);
});
const fresh=()=>{const g=new Game(data,7,'isaac');g.setSpawning({rate:0,cap:0});g.room.pickups=[];return g;};
test('Telepathy uses the actual pickup, active slot and timed cooldown; owning it alone grants no homing',()=>{
 const g=fresh();g.room.pickups=[{kind:'item',id:192,x:g.player.x,y:g.player.y,age:0}];g.step(1/60);
 assert.equal(g.activeSlot.id,192);assert.equal(g.items[192],undefined);assert.equal(g.stats.homing,false);
 assert.equal(g.useActive(),true);assert.equal(g.stats.homing,true);assert.equal(g.stats.projectileColor,'purple');assert.equal(g.stats.nativeFlightCache.height,-47.5);
 assert.equal(g.activeSlot.remaining,20);assert.equal(g.useActive(),false);assert.equal(activeChargeInfo(192).maxcharges,2);
 const life=g.stats.tearLife;advanceActiveCooldown(g.activeSlot,20);assert.equal(g.useActive(),true);assert.equal(g.stats.tearLife,life);assert.equal(g.temporaryEffects[0].count,2);
});
test('card and active share one record, survive swapping slots, and clear at room transition without charging',()=>{
 const g=fresh();g.addItem(192);g.useActive();g.pocketCard={id:2};g.useCard();assert.equal(g.temporaryEffects.length,1);assert.equal(g.temporaryEffects[0].count,2);
 g.addItem(45);assert.equal(g.stats.homing,true);const room=g.rooms.find(r=>r.kind==='combat');g.player.x=room.cx;g.player.y=room.cy;g.updateRoom();assert.equal(g.stats.homing,false);assert.deepEqual(g.temporaryEffects,[]);
 g.addItem(192);g.useActive();const remaining=g.activeSlot.remaining;g.player.x=g.rooms[0].cx;g.player.y=g.rooms[0].cy;g.updateRoom();assert.equal(g.activeSlot.remaining,remaining);assert.equal(g.stats.homing,false);
});
test('dead or paused use cannot spend cooldown or add effects; a fresh run has none',()=>{
 for(const mode of ['dead','paused']){const g=fresh();g.addItem(192);g.mode=mode;assert.equal(g.useActive(),false);assert.equal(g.activeSlot.remaining,0);assert.deepEqual(g.temporaryEffects,[]);}
 assert.equal(fresh().stats.homing,false);
});
test('expedition activates Telepathy against enemies but does not waste a recharge on existing homing',()=>{
 const g=fresh();g.setSpawning({rate:0,cap:1});g.addItem(192);g.spawn('horf',{x:g.player.x+100,y:g.player.y});g.setAutonomy(true);expeditionInput(g,1/30);
 assert.equal(g.stats.homing,true);assert.equal(g.activeSlot.remaining,20);advanceActiveCooldown(g.activeSlot,20);g.autonomy.nextDecision=0;expeditionInput(g,1/30);assert.equal(g.activeSlot.remaining,0);
});
test('native name, original icon/sound and pool rows are present with explicit mode cooldown',()=>{
 const row=data.items.find(i=>i.id===192);assert.deepEqual([ITEMS[192].en,ITEMS[192].zh],row.name);assert.equal(row.method,'active');assert.match(ITEMS[192].desc[0],/20 s/);assert.match(ITEMS[192].desc[1],/20 秒/);
 for(const p of [row.icon,data.sounds.telepathyUse])assert.ok(fs.existsSync(new URL('../'+p,import.meta.url)));
 assert.equal(Object.values(data.pools).filter(p=>p.some(r=>r.id===192)).length,3);
});

const tails=JSON.parse(fs.readFileSync(new URL('../qa/telepathy-10334/native-use-tail.json',import.meta.url)));
for(const [i,c] of tails.cases.entries())test(`actual active caller tail ${i}`,()=>{let records=c.input.owned?[{kind:3,id:192,count:1,timeout:0,varData:0,persistent:false}]:[];if(c.input.apply)records=addRoomItemEffect(records,192);assert.deepEqual(records,c.effects);assert.equal(c.cache,c.input.preparedCacheMask);assert.equal(c.reached,c.cache?'0x763570':'0x5c7295');});
