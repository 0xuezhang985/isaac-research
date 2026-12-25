import test from 'node:test';
import assert from 'node:assert/strict';
import fs from 'node:fs';
import {Game,stats,MOVE_UNIT} from '../game.js';
import {ITEMS} from '../content.js';
import {nativeStats} from '../native-stat-model.js';
import {addRoomItemEffect} from '../native-temporary-item-effects.js';
import {pocketDetails,autoPocketCard} from '../pocket-cards.js';
const data=JSON.parse(fs.readFileSync(new URL('../assets/data.json',import.meta.url)));
const fixture=JSON.parse(fs.readFileSync(new URL('../qa/item-effects-10333/native-fixtures.json',import.meta.url)));
const near=(a,b,label)=>assert.ok(Math.abs(a-b)<=Math.max(1e-5,Math.abs(b)*3e-6),`${label}: ${a} != ${b}`);
const ordinary=fixture.cases.filter(c=>Object.keys(c.input.inventory).every(id=>ITEMS[id]));
test('all original prepared samples including formerly diagnostic Mascara now pass',()=>{
 assert.equal(fixture.cases.length,480);assert.equal(ordinary.length,480);
 assert.ok(ITEMS[310]);assert.equal(fixture.cases.filter(c=>c.input.inventory[310]).length,30);
});
for(const [i,c] of ordinary.entries())test(`temporary effect native stat/color/flag comparison ${i}`,()=>{
 const q=c.input,e=q.effects,b=e.find(e=>e.id===34)?.count??0;
 const n=nativeStats(q.character,q.inventory,{extraUps:b?b+1:0,collectibleEffects:e});
 for(const [key,source] of [['damage','damage'],['fireDelay','maxFireDelay'],['shotSpeed','shotSpeed'],['range','range'],['speed','speed'],['luck','luck']])near(n[key],c.native[source],key);
 assert.equal(n.flags>>>0,Buffer.from(c.native.tearFlags,'hex').readUInt32LE());
 c.native.tearColor.forEach((v,k)=>near(n.color[k],v,`color ${k}`));
 const s=stats(q.character,q.inventory,{belial:b},e.filter(e=>e.id!==34));
 near(s.damage,c.native.damage,'runtime damage');near(s.speed/MOVE_UNIT,c.native.speed,'runtime speed');
 if(c.falling)for(const key of ['height','fallingSpeed','fallingAcceleration'])near(s.nativeFlightCache[key],c.falling[key],key);
});
const setup=()=>{const g=new Game(data,7,'isaac');g.setSpawning({rate:0,cap:0});g.room.pickups=[];return g;};
const use=(g,id)=>{g.pocketCard={id};assert.equal(g.useCard(),true);assert.equal(g.pocketCard,null);};
for(const id of [2,4])test(`card ${id}: real pickup, use once, persistent effect until room exit without inventory mutation`,()=>{
 const g=setup(),inventory={...g.items};g.room.pickups=[{kind:'card',id,x:g.player.x,y:g.player.y,age:0}];
 g.step(1/60,{x:0,y:0});assert.equal(g.pocketCard.id,id);assert.equal(g.temporaryEffects.length,0);
 use(g,id);assert.equal(g.useCard(),false);assert.equal(g.temporaryEffects.length,1);assert.deepEqual(g.items,inventory);
 for(let i=0;i<1200;i++)g.step(1/30,{x:0,y:0});
 assert.equal(g.temporaryEffects.length,1);
 const r=g.rooms.find(r=>r.id!==g.roomId&&r.kind==='combat');g.player.x=r.cx;g.player.y=r.cy;g.updateRoom();
 assert.equal(g.temporaryEffects.length,0);assert.equal(g.stats.homing,false);near(g.stats.damage,3.5,'restored damage');
});
test('Magician uses original purple homing, extended range and doubled native height; no additive range on repeated use',()=>{
 const g=setup(),base=g.stats.tearLife;use(g,2);const life=g.stats.tearLife;assert.ok(life>base);assert.equal(g.stats.homing,true);assert.equal(g.stats.projectileColor,'purple');assert.equal(g.stats.nativeFlightCache.height,-47.5);
 g.shoot(0);assert.ok(g.shots.length);assert.ok(g.shots.every(s=>s.homing));
 use(g,2);assert.equal(g.stats.tearLife,life);assert.equal(g.temporaryEffects[0].count,2);
});
test('Magician Brimstone consumes the same live homing flag and clears when leaving, while owned Bent Spoon persists',()=>{
 const g=setup();g.addItem(118);use(g,2);g.shoot(0);assert.ok(g.beams.length);g.updateBeams(1/30);assert.ok(g.beams.every(b=>b.homing&&b.color==='purple'));
 g.addItem(3);const r=g.rooms.find(r=>r.kind==='combat');g.player.x=r.cx;g.player.y=r.cy;g.updateRoom();assert.equal(g.stats.homing,true);assert.equal(g.items[3],1);assert.equal(g.stats.nativeFlightCache.height,-23.75);
});
test('Empress squares count before the original damage root and respects the speed cap',()=>{
 const g=setup();use(g,4);near(g.stats.damage,5.85662,'one Empress');near(g.stats.speed,169,'one speed');
 use(g,4);near(g.stats.damage,10.022475,'two Empress');near(g.stats.speed,208,'two speed');
 use(g,4);use(g,4);near(g.stats.speed,260,'capped speed');assert.equal(g.stats.maxHp,6);
});
test('Belial + Blood of the Martyr shares its x1.5 with Cricket and Mushroom, never double multiplies',()=>{
 for(const extra of [{},{4:1},{12:1},{4:1,12:1}]){
  const items={7:1,...extra},withEffect=stats('isaac',items,{belial:1}),without=stats('isaac',items,{});
  const reference=nativeStats('isaac',items,{extraUps:2});
  near(withEffect.damage,reference.damage*(Object.keys(extra).length?1:1.5),'shared multiplier');assert.ok(withEffect.damage>without.damage);
 }
});
test('source config and counts remain independent from permanent inventory and timed shield',()=>{
 const shield={kind:3,id:58,count:1,timeout:300,persistent:false,varData:0},original=[shield];
 const e=addRoomItemEffect(addRoomItemEffect(original,192),122);assert.deepEqual(original,[shield]);assert.equal(e[1].kind,3);assert.equal(e[2].kind,1);assert.equal(e[1].timeout,0);
 assert.equal(addRoomItemEffect(e,12).at(-1).kind,1);
 assert.throws(()=>addRoomItemEffect(e,20),/Unverified/);
});
test('new cards have specific English/Chinese previews, tactical AI use, and death/pause guards',()=>{
 for(const id of [2,4]){assert.match(pocketDetails(id,'zh').description,/[\u4e00-\u9fff]/);assert.doesNotMatch(pocketDetails(id).description,/not connected/);
  const g=setup();g.pocketCard={id};g.mode='dead';assert.equal(g.useCard(),false);g.mode='playing';autoPocketCard(g,{x:g.player.x+50,y:g.player.y});assert.equal(g.pocketCard,null);
 }
});
