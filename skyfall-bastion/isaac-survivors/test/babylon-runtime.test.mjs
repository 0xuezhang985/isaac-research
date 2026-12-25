import test from 'node:test';import assert from 'node:assert/strict';import fs from 'node:fs';
import {Game,stats} from '../game.js';import {nativeStats} from '../native-stat-model.js';
import {ItemCostumeRuntime} from '../item-costume-runtime.js';
import {itemDetails} from '../hud.js';
const data=JSON.parse(fs.readFileSync(new URL('../assets/data.json',import.meta.url)));
const fixture=JSON.parse(fs.readFileSync(new URL('../qa/babylon-10342/native-stats.json',import.meta.url)));
const near=(a,b)=>assert.ok(Math.abs(a-b)<=Math.max(1e-5,Math.abs(b)*3e-6),`${a} != ${b}`);
for(const [i,c] of fixture.cases.entries())test(`physical Babylon and Empress native scalar comparison ${i}`,()=>{
 const q=c.input,n=nativeStats(q.character,q.inventory,{collectibleEffects:q.effects});
 for(const [a,b] of [['damage','damage'],['speed','speed'],['fireDelay','maxFireDelay'],['shotSpeed','shotSpeed'],['range','range'],['luck','luck']])near(n[a],c.native[b]);
});
const fresh=hero=>{const g=new Game(data,7,hero??'isaac',null,{spawning:{rate:0,cap:0}});g.room.pickups=[];g.room.chests=[];return g;};
const count=g=>g.temporaryEffects.find(e=>e.id===122&&e.kind===1)?.count??0;
const room=g=>{const r=g.rooms.find(r=>r.id!==g.roomId&&r.kind==='combat');g.player.x=r.cx;g.player.y=r.cy;g.updateRoom();};
const empress=g=>{g.pocketCard={id:4};assert.equal(g.useCard(),true);};
for(const hero of ['isaac','magdalene','cain','judas','samson'])test(`physical 122 real contact/health/room chain ${hero}`,()=>{
 const g=fresh(hero),base=g.stats.damage;g.room.pickups=[{kind:'item',id:122,x:g.player.x,y:g.player.y,age:0}];g.step(1/60,{});
 assert.equal(g.items[122],1);assert.equal(count(g),0);near(g.stats.damage,base);
 g.setHealth({...g.health,red:1,soul:8});assert.equal(count(g),1);assert.ok(g.stats.damage>base);
 const c=new ItemCostumeRuntime(data);c.update(g,1/30);assert.ok(c.state().records.some(r=>r.identity.startsWith('passive:122:')));
 const boosted=g.stats.damage;g.addItem(122);assert.equal(g.items[122],2);assert.equal(count(g),1);near(g.stats.damage,boosted);
 g.changeHealth('red',24);assert.equal(count(g),1);near(g.stats.damage,boosted);
 room(g);assert.equal(count(g),0);c.update(g,1/30);assert.ok(!c.state().records.some(r=>r.identity.startsWith('passive:122:')));
 g.setHealth({...g.health,red:1});room(g);assert.equal(count(g),1);
 g.floor++;g.newFloor();assert.equal(count(g),1);
 g.gainXp(1000);assert.equal(g.player.hp,g.stats.maxHp);assert.equal(count(g),1);room(g);assert.equal(count(g),0);
});
test('normal damage crosses the threshold and updates damage consumers',()=>{
 const g=fresh();g.addItem(122);g.setHealth({...g.health,red:2});g.player.damageCooldown=0;g.player.invuln=0;g.hurt(1);
 assert.equal(g.player.hp,1);assert.equal(count(g),1);g.shoot(0);assert.ok(g.shots.length>0);for(const shot of g.shots)assert.equal(shot.damage,Math.fround(g.stats.damage));
});
test('zero red with soul hearts triggers; soul-only healing never suppresses',()=>{
 const g=fresh();g.setHealth({...g.health,red:0,soul:6});g.addItem(122);assert.equal(count(g),1);g.changeHealth('soul',2);assert.equal(count(g),1);room(g);assert.equal(count(g),1);
});
test('Empress first prevents physical re-trigger; Empress after physical adds exactly one count',()=>{
 const a=fresh();empress(a);a.setHealth({...a.health,red:1});a.addItem(122);assert.equal(count(a),1);
 const b=fresh();b.addItem(122);b.setHealth({...b.health,red:1});empress(b);assert.equal(count(b),2);
 const c=new ItemCostumeRuntime(data);c.update(b,1/30);assert.equal(c.state().records.filter(r=>r.identity.startsWith('passive:122:')).length,2);
 room(b);assert.equal(count(b),1);near(b.stats.damage,stats('isaac',b.items,{},b.temporaryEffects).damage);
});
test('high-heart physical ownership alone does not add costume or change tear color',()=>{
 const g=fresh();g.addItem(122);const c=new ItemCostumeRuntime(data);c.update(g,1/30);assert.equal(count(g),0);assert.ok(!c.state().records.some(r=>r.identity.startsWith('passive:122:')));assert.equal(g.stats.projectileColor,null);
});
test('nearby preview keeps existing temporary effects and never mutates the run',()=>{
 const g=fresh();g.addItem(122);g.setHealth({...g.health,red:1});empress(g);
 const before=JSON.stringify({inventory:g.items,effects:g.temporaryEffects,stats:g.stats});
 assert.deepEqual(itemDetails(g,122).changes,[]);
 const ordinary=itemDetails(g,1);assert.ok(ordinary.changes.some(c=>c.key==='rate'));assert.ok(!ordinary.changes.some(c=>c.key==='damage'||c.key==='speed'));
 assert.equal(JSON.stringify({inventory:g.items,effects:g.temporaryEffects,stats:g.stats}),before);
});
test('unowned low-heart preview predicts actual trigger, including conversion to soul health',()=>{
 const g=fresh();g.setHealth({...g.health,red:1,soul:2});const p=itemDetails(g,122);assert.equal(g.temporaryEffects.length,0);assert.ok(p.changes.some(c=>c.key==='damage'&&c.after>c.before));
 g.addItem(122);for(const c of p.changes)if(c.key==='damage')near(c.after,g.stats.damage);
 g.changeHealth('red',24);room(g);assert.equal(count(g),0);
 const abaddon=itemDetails(g,230);g.addItem(230);assert.equal(count(g),1);for(const c of abaddon.changes)if(c.key==='damage')near(c.after,g.stats.damage);
});
