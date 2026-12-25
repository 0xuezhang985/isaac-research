import test from 'node:test';import assert from 'node:assert/strict';import fs from 'node:fs';import crypto from 'node:crypto';
import {Game} from '../game.js';
import {WALLET_PICKUPS,walletPickupRow} from '../wallet-pickup.js';
import {drawItemResource} from '../item-render.js';
import {expeditionInput} from '../autonomy.js';
const read=n=>fs.readFileSync(new URL('../'+n,import.meta.url)),json=n=>JSON.parse(read(n));
const data=json('assets/data.json'),evidence=json('qa/reward-resource-pipeline/contact.json').rows;
const game=()=>{const g=new Game(data,45678,'isaac');g.setSpawning({rate:0,cap:60});for(const r of g.rooms){r.pickups=[];r.chests=[];}return g;};
for(const row of WALLET_PICKUPS)for(const start of [0,98,99]){
 const oracle=evidence.find(x=>x.producerIndex===null&&x.variant===row.variant&&x.resolved===row.subtype&&x.start===start);
 test('game contact, renderer, duplicate rejection and removal: '+[row.variant,row.subtype,start].join('/'),()=>{
  assert.equal(oracle.phase,'collected');const g=game(),k=row.kind==='coin'?'coins':'bombs';g[k]=start;
  const p={kind:row.kind,walletSubtype:row.subtype,x:g.player.x,y:g.player.y,age:2};g.room.pickups.push(p);g.step(1/60);
  const final=oracle.changes[0]?.[2]??start;assert.equal(g[k],final);assert.equal(p.walletCollect.anim.frame,0);
  for(let h=0;h<oracle.frames*2;h++){
   assert.ok(g.room.pickups.includes(p));assert.equal(g[k],final);
   const calls=[];assert.equal(drawItemResource({actor(...args){calls.push(args);}},p),true);assert.equal(calls[0][0],row.actor);assert.equal(calls[0][1],'Collect');assert.equal(calls[0][6].frame,Math.floor(h/2));
   g.step(1/60);
  }
  assert.ok(!g.room.pickups.includes(p));assert.equal(g[k],final);
  assert.deepEqual(g.events.filter(e=>e.kind==='nativePickupSound').map(e=>e.request.id),oracle.sfx);
 });
}
test('four original sound IDs use all five byte-identical local sample files',()=>{
 const files=json('assets/SOURCE-MANIFEST.json').files;
 for(const r of WALLET_PICKUPS)for(const k of data.originalPickupSounds[r.sound]){
  const out=data.sounds[k],origin=files.find(f=>f.output===out);assert.ok(origin);assert.equal(crypto.createHash('sha256').update(read(out)).digest('hex'),origin.sha256);
 }
 assert.equal(new Set(WALLET_PICKUPS.flatMap(r=>data.originalPickupSounds[r.sound])).size,5);
});
test('real tarot drop producer, no second reward even after spending during Collect',()=>{
 const g=game();g.coins=98;g.bombs=98;g.pocketCard={id:9};assert.equal(g.useCard(),true);
 const picks=g.room.pickups.filter(p=>['coin','bomb'].includes(p.kind));assert.equal(picks.length,2);
 for(const p of picks)Object.assign(p,{x:g.player.x,y:g.player.y});
 for(let i=0;i<27;i++)g.step(1/60);
 assert.deepEqual([g.coins,g.bombs],[99,99]);assert.ok(picks.every(p=>p.walletCollect));
 g.coins=50;g.bombs=40;for(let i=0;i<40;i++)g.step(1/60);
 assert.deepEqual([g.coins,g.bombs],[50,40]);assert.ok(picks.every(p=>!g.room.pickups.includes(p)));
});
test('AI ignores collected bodies and full ordinary wallet, but still targets a nearby uncollected coin',()=>{
 const g=game();g.setAutonomy(true);const p={kind:'coin',value:1,x:g.player.x+38,y:g.player.y,age:1};g.room.pickups.push(p);
 expeditionInput(g,1/60);assert.equal(g.autonomy.status,'coins');
 g.coins=99;expeditionInput(g,1/60);assert.notEqual(g.autonomy.status,'coins');
 g.coins=0;p.x=g.player.x;g.setAutonomy(false);g.step(1/60);assert.ok(p.walletCollect);g.setAutonomy(true);expeditionInput(g,1/60);assert.notEqual(g.autonomy.status,'coins');
});
test('a special explicit type cannot silently mint currency or an ordinary bomb',()=>{
 for(const [kind,sub] of [['coin',8],['bomb',3],['bomb',7],['bomb',5],['bomb',6]])assert.throws(()=>walletPickupRow({kind,walletSubtype:sub}),RangeError);
});

