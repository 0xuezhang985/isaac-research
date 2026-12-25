import test from 'node:test';import assert from 'node:assert/strict';import fs from 'node:fs';
import {Game} from '../game.js';
import {visitBombLaser,newBombLaserState} from '../bomb-laser.js';
import {capture} from '../qa/pickup-batch-10347/scenarios.mjs';
import {gunzipSync} from 'node:zlib';
import {heldLaserColor} from '../native-held-laser-color.js';
const read=f=>JSON.parse(fs.readFileSync(new URL('../'+f,import.meta.url))),data=read('assets/data.json'),laser=read('qa/bomb-children-10351/laser-sequences.json');
const colorFixture=f=>JSON.parse(gunzipSync(fs.readFileSync(new URL('../qa/bomb-children-10351/'+f+'.json.gz',import.meta.url))));
for(const [ids,character,expected] of colorFixture('colors').rows)test('original laser color cache '+character+' / '+ids.join('+'),()=>{
 assert.deepEqual(heldLaserColor(Object.fromEntries(ids.map(id=>[id,1]))),expected);
});
for(const [ids,character,active,expected] of colorFixture('temp').rows)test('temporary laser cache '+character+'/'+active+'/'+ids.join('+'),()=>{
 assert.deepEqual(heldLaserColor(Object.fromEntries(ids.map(id=>[id,1])),active?[{kind:3,id:192}]:[]),expected);
});
for(const t of laser.tracks)test('native bomb-laser visits / '+[t.variant,t.anchored,t.step].join('/'),()=>{
 const q=newBombLaserState(64,80,38.5,t.variant);
 const factory=laser.factories.find(f=>f.flags===0&&f.held&&f.parent&&f.variant===t.variant);
 assert.equal(q.timeout,factory.timeout);assert.equal(factory.parentLinked,true);
 [q.offsetX,q.offsetY]=factory.offset;q.disableFollowParent=t.anchored;q.parent.field164c=.25;q.parent.field1650=1.5;
 t.frames.forEach((row,n)=>{q.previous=Math.max(0,n-1)*t.step;q.current=n*t.step;q.parent.x=200+n*3;q.parent.y=144-n*2;
   const v=visitBombLaser(q);assert.deepEqual([q.x,q.y,v.damageDue,q.timeout,q.shrink,q.scaleX,v.removed],row);});
});
const fresh=()=>{const g=new Game(data,11);g.autoAim=false;g.setSpawning({rate:0,cap:100});for(const r of g.rooms){r.rocks=[];r.enemies=[];r.spawn=1e8;r.pickups=[];r.chests=[];}g.world.invalidate();g.player.invuln=999;g.tearRng.next=()=>0;return g};
const touch=(g,id)=>{g.room.pickups.push({kind:'item',id,x:g.player.x,y:g.player.y,age:0});g.step(0)};
const plant=g=>{g.nextPlaceBombFrame=0;g.bombs++;assert.ok(g.bomb());return g.bombEntities.at(-1)};
for(const r of read('qa/bomb-children-10351/tear-flags.json').rows)test('fresh tear final flags '+r.old+'/'+r.params,()=>{
 const g=fresh();const p={variant:0,flags:r.params.slice(),scale:1,knockback:1,velocity:1,color:[1,1,1,1,0,0,0,0,0,0,0]};const s=g.makePlayerTear(p,120,120,80,0,3.5);
 assert.deepEqual(s.flags,r.childFlags);assert.equal(s.homing,!!(r.childFlags[0]&4));assert.equal(s.pierce,!!(r.childFlags[0]&2));
});
test('220 grants the real pickup in eight compared starting states',()=>{
 const expected=read('qa/pickup-batch-10347/oracle.json').filter(r=>r.id===220),got=capture([220]).rows;assert.equal(got.length,8);
 for(const v of got)assert.deepEqual(v,expected.find(r=>r.layout===v.layout&&r.copy===v.copy));
});
test('three source-pool weights and the physical icon',()=>{
 const a=read('qa/bomb-children-10351/admissions.json')[0];assert.deepEqual(data.items.find(x=>x.id===220),a.item);
 assert.deepEqual(Object.entries(data.pools).flatMap(([pool,v])=>v.filter(x=>x.id===220).map(r=>({pool,...r}))),a.pools);
});
test('independent ordinary bomb sends a real damaging fan, not a second primary multishot',()=>{
 const g=fresh(),old=plant(g);touch(g,220);touch(g,2);touch(g,3);const eye=g.eye;g.explodeBomb(old);assert.equal(g.shots.length,0);
 const b=plant(g),e=g.spawn('gaper',{x:b.x+110,y:b.y});e.hp=e.maxHp=1000;g.explodeBomb(b);g.explodeBomb(b);
 const fan=g.shots.filter(s=>s.bombSource===b.id);assert.equal(fan.length,10);assert.equal(g.eye,eye);assert.equal(e.hp,1000);
 assert.ok(fan.every(s=>s.x===b.x&&s.y===b.y-8&&s.homing&&s.color&&s.scale>1&&s.damage>25));
 for(let i=0;i<30;i++)g.updateShots(1/60);assert.ok(e.hp<1000);
 const noFan={...b,id:999,exploded:false,flagWords:undefined};g.explodeBomb(noFan);assert.ok(g.shots.every(s=>s.bombSource!==999));
});
test('snapshot bomb flag and live detonation weapon; secondary beam remains anchored and cannot lock primary fire',()=>{
 const g=fresh();touch(g,220);const b=plant(g);touch(g,118);touch(g,3);touch(g,2);const eye=g.eye;
 const e=g.spawn('monstro',{x:b.x+135,y:b.y});e.hp=e.maxHp=5000;g.explodeBomb(b);
 const fan=g.beams.filter(v=>v.bombSource===b.id);assert.equal(fan.length,10);assert.equal(g.eye,eye);assert.ok(fan.every(x=>x.homing&&x.color&&x.ticks===1));assert.ok(e.hp<5000);
 const colorBefore=fan[0].color.slice();touch(g,6);assert.notDeepEqual(heldLaserColor(g.items),colorBefore);assert.deepEqual(fan[0].color,colorBefore);
 g.player.x+=55;g.shoot(0);const primary=g.beams.filter(x=>!x.laser);assert.equal(primary.length,3);
 for(let i=0;i<16;i++)g.updateBeams(1/60);assert.ok(fan.every(x=>x.x===b.x&&x.y===b.y-8&&x.laser.shrink));assert.ok(primary.every(x=>x.x===g.player.x));
 for(let i=0;i<38;i++)g.updateBeams(1/60);assert.equal(g.beams.filter(x=>x.laser).length,0);assert.equal(g.beams.filter(x=>!x.laser).length,3);
});
