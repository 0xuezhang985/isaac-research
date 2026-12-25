import test from 'node:test';import assert from 'node:assert/strict';import fs from 'node:fs';
import {nativeStats} from '../native-stat-model.js';import {nativeNumberOneFire,nativeNumberOneRange} from '../native-number-one.js';
import {Game,stats} from '../game.js';import {ItemCostumeRuntime} from '../item-costume-runtime.js';
const read=p=>JSON.parse(fs.readFileSync(new URL('../qa/number-one-10339/'+p,import.meta.url),'utf8'));
const data=JSON.parse(fs.readFileSync(new URL('../assets/data.json',import.meta.url),'utf8'));
const near=(a,b)=>assert.ok(Math.abs(a-b)<=Math.max(1e-5,Math.abs(b)*3e-6),`${a} != ${b}`);
for(const [i,c] of read('stat-corrected.json').cases.entries())test(`Number One actual stat cache combination ${i}`,()=>{
 const q=c.input,b=q.effects.find(e=>e.id===34)?.count??0,n=nativeStats(q.character,q.inventory,{extraUps:b?b+1:0,collectibleEffects:q.effects});
 for(const [a,b] of [['damage','damage'],['fireDelay','maxFireDelay'],['shotSpeed','shotSpeed'],['range','range'],['speed','speed'],['luck','luck']])near(n[a],c.native[b]);
 c.native.tearColor.forEach((v,k)=>near(n.color[k],v));const delta=(n.flags^Buffer.from(c.native.tearFlags,'hex').readUInt32LE())>>>0;assert.ok(delta===0||(delta===0x1000000&&q.inventory[309]));
});
for(const [i,c] of read('weapon-native-1.json').cases.entries())test(`Number One original fire window ${i}`,()=>{
 const q=c.input,n=nativeNumberOneFire(q);assert.equal(n.eye,c.native.eye);if(q.sourceType===1)assert.equal(n.timer,c.native.playerTimer);if(q.sourceType===3)assert.equal(n.timer,c.native.familiarTimer);if(![1,3].includes(q.sourceType))assert.equal(n.timer,q.timer);
});
for(const [i,c] of read('flight-native-1.json').cases.entries())test(`Number One actual falling cache ${i}`,()=>{
 const hero=({0:'isaac',1:'magdalene',2:'cain',3:'judas',6:'samson'})[c.character],s=stats(hero,c.items,{},c.effects),n=nativeStats(hero,c.items,{collectibleEffects:c.effects});
 near(n.range,c.output.range);near(n.shotSpeed,c.output.shotSpeed);for(const k of ['height','fallingSpeed','fallingAcceleration'])near(s.nativeFlightCache[k],c.output[k]);
});
const setup=(hero='isaac')=>{const g=new Game(data,0,hero);g.setSpawning({rate:0,cap:0});g.room.pickups=[];g.autoAim=false;return g;};
for(const hero of ['isaac','magdalene','cain','judas','samson'])test(hero+': actual pickup reaches shot, flight, appearance, stain and persistence',()=>{
 const g=setup(hero),before=g.stats.rate;g.room.pickups=[{kind:'item',id:6,x:g.player.x,y:g.player.y,age:0}];g.step(1/60,{x:0,y:0});assert.equal(g.items[6],1);assert.ok(g.stats.rate>before);assert.equal(g.stats.nativeFlightCache.height,-5.75);
 g.shoot(0);assert.equal(g.shots.length,1);near(g.shots[0].y,g.player.y-8);assert.equal(g.player.headFrameDelay,16);assert.notEqual(g.eye,0);
 const r=new ItemCostumeRuntime(data);g.player.pickupT=0;r.update(g,1/30);assert.ok(r.records.some(x=>x.configId===6));const calls=[];r.draw({actor:(...a)=>calls.push(a)},g,data.images[hero],0);assert.ok(calls.some(x=>x[0]==='costumeNumberOne'));
 const once={...g.stats};g.addItem(6);assert.ok(g.stats.rate>=once.rate);assert.equal(g.stats.tearLife,once.tearLife);assert.equal(g.stats.nativeFlightCache.height,once.nativeFlightCache.height);
 const room=g.rooms.find(x=>x.kind==='combat');g.player.x=room.cx;g.player.y=room.cy;g.updateRoom();assert.equal(g.items[6],2);assert.equal(g.stats.nativeFlightCache.height,-5.75);r.update(setup(hero),0);assert.ok(!r.records.some(x=>x.configId===6));
});
test('Number One native range clamp is neither affine fit nor a global minimum',()=>{assert.equal(nativeNumberOneRange(180),160);assert.equal(nativeNumberOneRange(260),160);assert.equal(nativeNumberOneRange(100),100);near(nativeNumberOneRange(400),272);assert.equal(nativeStats('samson',{6:1,5:1}).range,380);});
test('Number One shares homing, multishot, temporary telepathy and the approved sustained-beam adapter',()=>{
 const g=setup();for(const id of [6,3,2,118])g.addItem(id);g.shoot(0);assert.equal(g.beams.length,3);assert.ok(g.beams.every(b=>b.color==='purple'));assert.ok(g.stats.rate>stats('isaac',{3:1,2:1,118:1}).rate);assert.equal(g.player.headFrameDelay??0,0); // ordinary fire window is not guessed for lasers
 const s=stats('isaac',{6:1},{},[{id:192,kind:3,count:1}]);assert.equal(s.nativeFlightCache.height,-29.5);assert.equal(s.projectileColor,'purple');
});
test('Number One original registration is unique and has no invented pickup resources',()=>{const rows=data.items.filter(x=>x.id===6);assert.equal(rows.length,1);assert.equal(rows[0].name[1],'小号');for(const key of ['treasure','greedTreasure'])assert.equal(data.pools[key].filter(x=>x.id===6).length,1);});


test('state export preserves missing death timing as unknown instead of throwing or inventing zero',()=>{
 const g=setup();g.setSpawning({rate:0,cap:10});const e=g.spawn('gaper',{x:g.player.x+80,y:g.player.y});assert.ok(e);e.hp=0;delete e.deathAge;const before=Object.keys(e);
 const row=g.text().deaths.find(x=>x.id===e.id);assert.equal(row.age,null);assert.deepEqual(Object.keys(e),before);delete e.death;assert.equal(g.text().deaths.find(x=>x.id===e.id).remaining,null);
 e.death=.25;e.deathAge=.6;assert.deepEqual(g.text().deaths.find(x=>x.id===e.id),{id:e.id,kind:e.kind,remaining:.25,age:.6});
});
