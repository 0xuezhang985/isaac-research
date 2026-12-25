import test from 'node:test';import assert from 'node:assert/strict';import fs from 'node:fs';
import {bombFlagWords,bombFlags,BOMB_WORD_BITS} from '../bomb-flags.js';
import {bombPulseResult,bombConfusionTimer} from '../bomb-pulse.js';import {Game} from '../game.js';
import {capture} from '../qa/pickup-batch-10347/scenarios.mjs';
const read=k=>JSON.parse(fs.readFileSync(new URL('../'+k,import.meta.url)));
const flags=read('qa/bomb-pulse-10350/flags.json'),pulse=read('qa/bomb-pulse-10350/pulse.json'),data=read('assets/data.json');
for(const [n,r] of flags.rows.entries())if(!r.mode)test('x86 planted four-word flags '+n,()=>{
 const items={};for(const id of r.ids)items[id]=(items[id]||0)+1;let i=0;
 assert.deepEqual(bombFlagWords(items,()=>{assert.ok(i<r.rolls.length);return r.rolls[i++]},r.luck),r.words);assert.equal(i,r.rolls.length);
});
test('mode one is a control, not used as the placed bomb implementation',()=>{
 assert.ok(flags.rows.some(r=>r.mode===1&&r.ids[0]===517&&r.words.every(x=>!x)));
 assert.deepEqual(BOMB_WORD_BITS[517],[0,0,0,0x40000000]);assert.deepEqual(bombFlags({563:2,353:1}),[353,563]);
});
for(const [n,r] of pulse.rows.entries())test('original room loop: damage requests, status requests and special heals '+n,()=>{
 const events=[],health=[];for(const [i,[type,variant,collisionClass,hidden,removed,excluded,related]] of pulse.specs.entries()){
  const v=bombPulseResult(r.words,r.scale,{type,variant,collisionClass,hidden,removed,excluded,related,maxHp:100,hp:50},r.skipSpecialHeal);
  if(v?.damage)events.push([i,'damage',v.damage],[i,'confusion',v.confusionFrames]);health.push(v?.healTo??50);
 }assert.deepEqual(events,r.events.filter(e=>e[0]!=='room'));assert.deepEqual(health,r.afterHP);
});
test('209 physical pickup matches all eight original wallet/health states',()=>{
 const expected=read('qa/pickup-batch-10347/oracle.json').filter(r=>r.id===209);const observed=capture([209]).rows;
 assert.equal(observed.length,8);for(const r of observed)assert.deepEqual(r,expected.find(v=>v.layout===r.layout&&v.copy===r.copy));
});
function fresh(){const g=new Game(data,19);for(const r of g.rooms){r.enemies=[];r.rocks=[];r.pickups=[];r.chests=[];r.spawn=1e8}g.world.invalidate();g.setSpawning({rate:0,cap:100});g.autoAim=false;g.player.invuln=999;g.bombs=12;return g}
const touch=(g,id)=>{g.room.pickups.push({kind:'item',id,x:g.player.x,y:g.player.y,age:0});g.step(0)};
const plant=g=>{g.nextPlaceBombFrame=0;assert.ok(g.bomb());return g.bombEntities.at(-1)};
test('old placed bomb / active bomb / other room / duplicate detonation cannot consume a later pickup',()=>{
 const g=fresh(),old=plant(g),room=g.room,other=g.rooms.find(r=>r!==room),pos={x:g.player.x+185,y:g.player.y};
 const target=g.spawn('gaper',pos),off=g.spawn('gaper',pos,other),immune=g.spawn('gaper',pos);immune.nativeNoStatusEffects=true;

 touch(g,209);const held=plant(g);touch(g,106);const large=plant(g);g.roomId=other.id;for(const e of [target,off,immune])e.hp=e.maxHp=600;
 for(const b of [old,{...old,flagWords:undefined,exploded:false}])g.explodeBomb(b);assert.equal(target.hp,600);
 g.explodeBomb(held);g.explodeBomb(held);assert.equal(target.hp,590);assert.equal(target.confusion,2);assert.equal(immune.hp,590);assert.equal(immune.confusion||0,0);assert.equal(off.hp,600);
 g.explodeBomb(large);assert.equal(target.hp,575);assert.equal(target.confusion,4);
});


for(const r of read('qa/bomb-pulse-10350/timer.json').rows)test('native 60-frame confusion gate '+[r.old,+r.immune,r.lock].join('/'),()=>{
 const v=bombConfusionTimer(r.old/30,r.immune,r.lock);assert.equal(v!==null,r.updated);assert.equal(v===null?r.old:Math.round(v*30),r.ticks);
});
