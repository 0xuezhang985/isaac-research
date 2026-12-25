import test from 'node:test';
import assert from 'node:assert/strict';
import fs from 'node:fs';
import {nativeStats} from '../native-stat-model.js';
import {Game} from '../game.js';
import {ItemCostumeRuntime} from '../item-costume-runtime.js';
import {NATIVE_ITEM_STAT_ADDITIONS} from '../native-item-stat-additions.js';
const data=JSON.parse(fs.readFileSync(new URL('../assets/data.json',import.meta.url)));
const fixture=JSON.parse(fs.readFileSync(new URL('../qa/mascara-10336/native-fixtures.json',import.meta.url)));
const near=(a,b)=>assert.ok(Math.abs(a-b)<=Math.max(1e-5,Math.abs(b)*3e-6),`${a} != ${b}`);
for(const [i,c] of fixture.cases.entries())test(`Mascara native ordinary cache combination ${i}`,()=>{
 const q=c.input,b=q.effects.find(e=>e.id===34)?.count??0,n=nativeStats(q.character,q.inventory,{extraUps:b?b+1:0,collectibleEffects:q.effects});
 for(const [k,j] of [['damage','damage'],['fireDelay','maxFireDelay'],['shotSpeed','shotSpeed'],['range','range'],['speed','speed'],['luck','luck']])near(n[k],c.native[j]);
 c.native.tearColor.forEach((v,k)=>near(n.color[k],v));
 const bits=(n.flags^Buffer.from(c.native.tearFlags,'hex').readUInt32LE())>>>0;
 assert.ok(bits===0||(bits===0x1000000&&q.inventory[309]),'Only the documented legacy Pisces bit24 projection is excluded');
});
const setup=(hero='isaac')=>{const g=new Game(data,7,hero);g.setSpawning({rate:0,cap:0});g.room.pickups=[];g.autoAim=false;return g;};
for(const hero of ['isaac','magdalene','cain','judas','samson'])test(hero+': touch pickup reaches stats, shot color/damage, original costume and room persistence',()=>{
 const g=setup(hero),before={...g.stats};g.room.pickups=[{kind:'item',id:310,x:g.player.x,y:g.player.y,age:0}];g.step(1/60,{x:0,y:0});
 assert.equal(g.items[310],1);near(g.stats.damage,before.damage*2);near(g.stats.rate/before.rate,Math.fround(.66));assert.ok(g.stats.shotSpeed<before.shotSpeed);assert.deepEqual(g.stats.tearColor,[.2,.2,.2,1,0,0,0,0,0,0,0]);
 g.shoot(0);assert.ok(g.shots.length);assert.ok(g.shots.every(s=>s.damage===Math.fround(g.stats.damage)));
 const r=new ItemCostumeRuntime(data);g.player.pickupT=0;r.update(g,1/30);assert.ok(r.records.some(c=>c.configId===310));const draw=[];r.draw({actor:(...a)=>draw.push(a)},g,data.images[hero],0);assert.ok(draw.some(a=>a[0]==='costumeMascara'));
 const once={...g.stats};g.addItem(310);near(g.stats.damage,once.damage);near(g.stats.rate,once.rate);near(g.stats.shotSpeed,once.shotSpeed);
 const room=g.rooms.find(x=>x.kind==='combat');g.player.x=room.cx;g.player.y=room.cy;g.updateRoom();assert.equal(g.items[310],2);near(g.stats.damage,once.damage);
 r.update(setup(hero),0);assert.ok(!r.records.some(c=>c.configId===310));
});
test('Mascara uses presence multipliers, ordered shared damage, native color priorities and temporal effects',()=>{
 const held={310:1,4:1,12:1},base=nativeStats('isaac',{4:1,12:1});near(nativeStats('isaac',held).damage,base.damage*2);
 assert.deepEqual(nativeStats('isaac',{310:1,3:1}).color,nativeStats('isaac',{3:1}).color);
 assert.deepEqual(nativeStats('isaac',{310:1,259:1}).color,nativeStats('isaac',{259:1}).color);
 assert.deepEqual(nativeStats('isaac',{310:1},{collectibleEffects:[{id:192,kind:3,count:1}]}).color,nativeStats('isaac',{3:1}).color);
 assert.deepEqual(Object.keys(NATIVE_ITEM_STAT_ADDITIONS),['6','310']);
});
test('Mascara is in original treasure pools once with original icon and bilingual partial disclosure',()=>{
 const rows=data.items.filter(x=>x.id===310);assert.equal(rows.length,1);assert.equal(rows[0].name[1],'夏娃的睫毛膏');
 for(const name of ['treasure','greedTreasure'])assert.deepEqual(data.pools[name].filter(r=>r.id===310),[{id:310,weight:1,decrease:1,remove:.1}]);
});

test('Mascara disclosure describes native tear-impact splats rather than an unproven flight trail',async()=>{
 const {ITEMS}=await import('../content.js');
 assert.match(ITEMS[310].desc[0],/dark impact stains/);
 assert.match(ITEMS[310].desc[1],/泪弹消失时留下原版黑色地面血迹/);
 assert.doesNotMatch(ITEMS[310].desc.join(' '),/trail|拖尾/);
});
