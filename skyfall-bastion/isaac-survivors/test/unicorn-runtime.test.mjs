import test from 'node:test';import assert from 'node:assert/strict';import fs from 'node:fs';
import {Game} from '../game.js';
import {nativeStats} from '../native-stat-model.js';
import {addRoomItemEffect,nativeTemporarySpeedStage,nativeTemporaryShootBlocked} from '../native-temporary-item-effects.js';
import {nativeHasInvincibility,tickTemporaryEffects,clearTemporaryEffects} from '../native-invulnerability.js';
import {ItemCostumeRuntime} from '../item-costume-runtime.js';
const unicornRead=p=>JSON.parse(fs.readFileSync(new URL('../'+p,import.meta.url),'utf8'));
const unicornProof=unicornRead('qa/unicorn-runtime-10345/native-fixtures.json'),unicornStats=unicornRead('qa/unicorn-runtime-10345/native-stats.json'),unicornData=unicornRead('assets/data.json');
const makeUnicorn=(hero='isaac')=>{const g=new Game(unicornData,7,hero);g.setSpawning({rate:0,cap:0});g.autoAim=false;for(const room of g.rooms){room.pickups=[];room.chests=[];}g.addItem(77);g.player.pickupT=0;g.player.invuln=0;return g;};
for(const [i,row]of unicornProof.lifecycle.entries())test(`Unicorn original lifecycle ${i}`,()=>{
 const q=row.input;let effects=q.effects.map(e=>({kind:e.kind,id:e.id,count:e.count??1,timeout:e.timeout??0,varData:e.varData??0,persistent:!!e.persistent}));
 for(const step of row.native){if(step.action==='use')effects=addRoomItemEffect(effects,77,q.disabled);else if(step.action==='clear')effects=clearTemporaryEffects(effects,q.disabled).effects;else for(let i=0;i<step.action;i++)effects=tickTemporaryEffects(effects,q.disabled).effects;assert.deepEqual(effects,step.effects);assert.equal(nativeHasInvincibility({effects,disabled:q.disabled}),step.invincible);}
});
for(const [i,row]of unicornProof.speeds.entries())test(`Unicorn original speed window ${i}`,()=>assert.equal(nativeTemporarySpeedStage(row.input.baseSpeed,row.input.effects,row.input.disabled),row.native));
for(const [i,row]of unicornProof.shoots.entries())test(`Unicorn original shoot suppression ${i}`,()=>assert.equal(nativeTemporaryShootBlocked(row.input.effects,row.input.field418,row.input.disabled),row.native.flag279===0));
for(const [i,row]of unicornStats.cases.entries())test(`Unicorn original full prepared stats ${i}`,()=>{
 const n=row.native.stats,s=nativeStats(row.input.character,row.input.inventory,{collectibleEffects:row.input.effects});
 for(const [key,nkey]of [['damage','damage'],['fireDelay','maxFireDelay'],['speed','speed'],['range','range'],['shotSpeed','shotSpeed'],['luck','luck']])assert.ok(Math.abs(s[key]-n[nkey])<=Math.max(0.00002,Math.abs(n[nkey])*0.000002),`${key}: ${s[key]} != ${n[nkey]}`);assert.deepEqual(s.color,n.tearColor);
});
for(const hero of ['isaac','magdalene','cain','judas','samson'])test(`Unicorn ${hero} real use, additive repeat, exact expiry and room/floor cleanup`,()=>{
 const g=makeUnicorn(hero),base=g.stats.speed,hp=g.player.hp;assert.equal(g.unicornRemaining,0);assert.equal(g.useActive(),true);assert.equal(g.unicornRemaining,6);assert.equal(g.player.invuln,0);assert.equal(g.effects.unicorn,undefined);assert.ok(g.stats.speed>base);assert.equal(g.activeSlot.remaining,30);assert.equal(g.useActive(),false);
 g.hurt(2);assert.equal(g.player.hp,hp);g.shoot(0);assert.equal(g.shots.length,0);g.updateTemporaryEffects(3);g.activeSlot.remaining=0;g.useActive();assert.equal(g.unicornRemaining,9);assert.equal(g.temporaryEffects.find(e=>e.id===77).count,2);const boosted=g.stats.speed;g.refreshStats();assert.equal(g.stats.speed,boosted);
 for(let i=0;i<269;i++)g.updateTemporaryEffects(1/30);assert.equal(g.unicornRemaining,1/30);g.updateTemporaryEffects(1/30);assert.equal(g.unicornRemaining,0);assert.equal(g.stats.speed,base);g.hurt(1);assert.equal(g.player.hp,hp-1);g.shoot(0);assert.ok(g.shots.length);
 g.activeSlot.remaining=0;g.useActive();const room=g.rooms.find(r=>r.id!==g.roomId);g.player.x=room.cx;g.player.y=room.cy;g.updateRoom();assert.equal(g.unicornRemaining,0);assert.equal(g.stats.speed,base);assert.equal(g.activeSlot.remaining,30);
 g.activeSlot.remaining=0;g.useActive();g.newFloor();assert.equal(g.unicornRemaining,0);assert.equal(g.stats.speed,base);
});
test('Unicorn and Shadow expire independently; damage cooldown is never repurposed as effect duration',()=>{
 const g=makeUnicorn();g.player.invuln=.5;g.useActive();assert.equal(g.player.invuln,.5);g.applyActiveEffect({kind:'shadow'});g.updateTemporaryEffects(6);assert.equal(g.unicornRemaining,0);assert.equal(g.shadowRemaining,4);assert.equal(nativeHasInvincibility({effects:g.temporaryEffects}),true);g.updateTemporaryEffects(4);assert.equal(nativeHasInvincibility({effects:g.temporaryEffects}),false);
});
test('Unicorn effect survives active swap, clear removes costume but not unrelated headwear',()=>{
 const g=makeUnicorn('magdalene'),r=new ItemCostumeRuntime(unicornData);r.update(g,0);assert.ok(!r.state().records.some(c=>c.actor==='costumeUnicorn'));
 g.useActive();g.addItem(34);g.player.pickupT=0;r.update(g,1/30);assert.ok(r.state().records.some(c=>c.actor==='costumeUnicorn'));assert.equal(g.unicornRemaining,6);g.clearRoomHealthEffects();r.update(g,0);assert.ok(!r.state().records.some(c=>c.actor==='costumeUnicorn'));assert.ok(r.state().records.some(c=>c.actor==='maggyHair'));
});
for(const [face,name]of [['Left','HeadLeft'],['Up','HeadUp'],['Right','HeadRight'],['Down','HeadDown']])test(`Unicorn original costume request ${face} advances and is not overwritten by normal sync`,()=>{
 const g=makeUnicorn();g.useActive();g.player.bodyFace=face;const r=new ItemCostumeRuntime(unicornData);r.update(g,0);assert.deepEqual(r.state().requests,[{itemId:77,layer:0,name,frame:-1}]);const c=r.state().records.find(c=>c.actor==='costumeUnicorn');assert.equal(c.base,name);r.update(g,1/30);assert.equal(r.state().records.find(c=>c.actor==='costumeUnicorn').baseFrame,1);assert.deepEqual(r.state().warnings,[]);g.updateTemporaryEffects(6);r.update(g,0);assert.ok(!r.state().records.some(c=>c.actor==='costumeUnicorn'));
});
test('Temporary shooting queries use presence and the first 299 record, not total count or hurt cooldown',()=>{
 assert.equal(nativeTemporaryShootBlocked([{kind:3,id:77,count:0,timeout:0}]),true);assert.equal(nativeTemporaryShootBlocked([{kind:3,id:299,timeout:0},{kind:3,id:299,timeout:1}]),false);assert.equal(nativeTemporaryShootBlocked([],1),true);assert.equal(nativeTemporaryShootBlocked([],-1),false);
});
