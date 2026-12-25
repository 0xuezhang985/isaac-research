import test from 'node:test';
import assert from 'node:assert/strict';
import fs from 'node:fs';
import {Game} from '../game.js';
import {ItemCostumeRuntime} from '../item-costume-runtime.js';
const data=JSON.parse(fs.readFileSync(new URL('../assets/data.json',import.meta.url),'utf8'));
const make=(hero='isaac')=>{const g=new Game(data,77,hero);g.setSpawning({rate:0,cap:0});g.autoAim=false;return [g,new ItemCostumeRuntime(data)];};
const sync=(g,r,dt=0)=>{g.player.pickupT=0;g.player.hit=0;g.player.teleportT=0;r.update(g,dt);};
const effect=(g,id,kind=1)=>{g.temporaryEffects.push({id,kind,count:1,timeout:-1});g.refreshStats();};
const draws=(g,r)=>{const rows=[];r.draw({actor:(...a)=>rows.push(a)},g,data.images[g.character],0);return rows;};
for(const hero of ['isaac','magdalene','cain','judas','samson']){
 test(hero+': shared Spoon overlay and original headwear priority',()=>{
  const [g,r]=make(hero);g.addItem(3);sync(g,r);
  assert.ok(r.records.some(c=>c.configId===3));
  for(let i=0;i<6;i++)sync(g,r,1/30);
  const spoon=r.records.find(c=>c.configId===3);assert.equal(spoon.overlay.frame,6);assert.equal(spoon.animations[spoon.overlay.animation].name,'HeadDown_Overlay');
  const before=spoon.overlay.frame;sync(g,r,0);assert.equal(spoon.overlay.frame,before);
  assert.ok(draws(g,r).some(a=>a[0]==='costumeSpoon'&&a[1]==='HeadDown_Overlay'&&a[6].onlyLayer===2));
  if(hero!=='isaac')assert.ok(r.selection.slots.some(s=>s.priority===99));
 });
 test(hero+': temporary122 splits head/body and restores Spoon after removal',()=>{
  const [g,r]=make(hero);g.addItem(3);effect(g,122);sync(g,r);
  const cs=r.records.filter(c=>c.configId===122);assert.equal(cs.length,2);
  assert.notEqual(r.selection.slots[1].index,r.selection.slots[4].index);
  assert.equal(r.selection.headSkin,1);assert.equal(r.selection.bodySkin,1);
  g.player.vx=60;sync(g,r,1/30);
  assert.match(cs[0].animations[cs[0].base.animation].name,/Walk/);assert.match(cs[1].animations[cs[1].base.animation].name,/Head/);
  assert.match(r.records.find(c=>c.configId===3).sheets['0'],/_black/);
  g.temporaryEffects=[];g.refreshStats();sync(g,r);
  assert.ok(!r.records.some(c=>c.configId===122));assert.ok(r.records.some(c=>c.configId===3));assert.equal(r.selection.headSkin,-1);
 });
}
test('holding active192 has no costume; real use produces it, cooldown repeat does not reset animation',()=>{
 const [g,r]=make();g.addItem(192);sync(g,r);assert.equal(r.records.length,0);
 assert.equal(g.useActive(),true);sync(g,r);assert.equal(r.records[0].configId,192);
 sync(g,r,1/6);const before=r.records[0].overlay.frame;g.useActive();sync(g,r);assert.equal(r.records[0].overlay.frame,before);
});
test('Magician and Empress real pocket use feeds shared identities, no permanent item ownership',()=>{
 const [g,r]=make();for(const id of [2,4]){g.pocketCard={id};assert.equal(g.useCard(),true);}sync(g,r);
 assert.ok(r.records.some(c=>c.configId===192));assert.ok(r.records.some(c=>c.configId===122));assert.ok(!g.items[3]&&!g.items[122]);
});
test('effect presence uses native semantics, duplicate effects do not duplicate costumes',()=>{
 const [g,r]=make();g.temporaryEffects=[{id:192,kind:3,count:0,timeout:-1},{id:192,kind:3,count:2,timeout:-1}];sync(g,r);assert.equal(r.records.length,1);
});
test('physical122 is not silently treated as an always-active transformation',()=>{const [g,r]=make();g.items[122]=1;sync(g,r);assert.equal(r.records.length,0);});
test('real room transition clears temporary appearance, keeps physical Spoon and active cooldown',()=>{
 const [g,r]=make();g.addItem(3);g.addItem(192);g.useActive();effect(g,122);sync(g,r);
 const room=g.rooms.find(x=>x.kind==='combat');g.player.x=room.cx;g.player.y=room.cy;g.updateRoom();sync(g,r);
 assert.deepEqual(r.records.map(c=>c.configId),[3]);assert.ok(g.activeSlot.remaining>0);
});
test('special actions use explicit old fallback, new game resets old overlay state',()=>{
 const [g,r]=make();g.addItem(3);sync(g,r);g.mode='dead';r.update(g,1/30);assert.equal(r.draw({},g,'',0),false);
 const [g2]=make();sync(g2,r);assert.equal(r.records.length,0);assert.equal(r.special,false);
});
test('original selected costume layer replaces base head; no arbitrary animation fallback',()=>{
 const [g,r]=make();g.addItem(3);sync(g,r);const rows=draws(g,r);
 assert.ok(!rows.some(a=>a[0]==='player'&&a[6].onlyLayer===4));
 assert.ok(rows.filter(a=>a[0]==='costumeSpoon').every(a=>a[6].strict&&a[6].rawFrame));
 const base=rows.findIndex(a=>a[0]==='costumeSpoon'&&a[1]==='HeadDown'&&a[6].onlyLayer===0);
 const overlay=rows.findIndex(a=>a[0]==='costumeSpoon'&&a[1]==='HeadDown_Overlay'&&a[6].onlyLayer===0);assert.ok(base>=0&&overlay>base);
});
test('native draw branch evidence is pinned and includes missing-layer/animation/not-loaded negatives',()=>{
 const p=JSON.parse(fs.readFileSync(new URL('../qa/costume-runtime-10335/draw-native.json',import.meta.url),'utf8'));
 assert.equal(p.cases.length,64);assert.equal(p.binarySha256,'3bdfc8bae0dc7e334b76009d0ad45dfbb16ee5f00c06ffbc3a0094e34d44616b');
 assert.ok(p.cases.some(c=>c.input.overlayFirst&&c.native[0]?.track==='overlay'));
 assert.ok(p.cases.some(c=>!c.input.loaded&&c.native.length===0));
});
