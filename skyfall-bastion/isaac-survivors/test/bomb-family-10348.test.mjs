import test from 'node:test';import assert from 'node:assert/strict';import fs from 'node:fs';
import {Game} from '../game.js';import {ordinaryPlacedBomb} from '../placed-bomb.js';import {ITEMS} from '../content.js';
const read=p=>JSON.parse(fs.readFileSync(new URL('../'+p,import.meta.url)));
const data=read('assets/data.json'),q='qa/bomb-family-10348/',ref=read(q+'native-bomb-fixtures.json');
const fresh=()=>{const g=new Game(data,7);for(const r of g.rooms){r.enemies=[];r.rocks=[];r.pickups=[];r.chests=[];r.spawn=1e8}g.world.invalidate();g.setSpawning({rate:0,cap:100});g.autoAim=false;g.player.invuln=999;return g};
const touch=(g,id)=>{g.room.pickups.push({kind:'item',id,x:g.player.x,y:g.player.y,age:0});g.step(0);assert.equal(g.items[id],1)};
for(const v of ref.rows)test('ordinary x86 placement damage, size, fuse and lock '+[v.mega,v.fast,+v.other420,v.flag].join('/'),()=>{
 assert.deepEqual(ordinaryPlacedBomb({106:v.mega,517:v.fast,420:+v.other420},v.flag),{damage:v.damage,radius:v.radius,fuseTicks:v.fuse,lockTicks:v.cooldown});
});
test('all four are actually in their exact source pools, with correct weights and touch pickup',()=>{
 for(const r of read(q+'admissions.json')){
  const g=fresh(),id=r.item.id;assert.equal(ITEMS[id].en,r.item.name[0]);
  assert.deepEqual(Object.entries(data.pools).flatMap(([pool,rows])=>rows.filter(v=>v.id===id).map(v=>({pool,...v}))),r.pools);
  g.player.hp=1;g.keys=0;g.bombs=0;touch(g,id);
  if(id===106||id===517)assert.equal(g.bombs,id===106?5:7);
  if(id===184){assert.equal(g.stats.flight,true);assert.equal(g.health.maxRed,8);assert.equal(g.player.hp,5)}
  if(id===17){assert.equal(g.keys,99);g.coins=0;const c={x:g.player.x,y:g.player.y,opened:false,variant:'goldenChest',cost:99,pool:'goldenChest',age:0};g.room.chests.push(c);g.step(1/60);assert.ok(c.opened);assert.equal(g.keys,98);assert.equal(g.coins,0)}
 }
});
test('planted bombs combine without stacking or reducing the fuse; normal and fast locks reject extra attempts',()=>{
 for(const fast of [false,true]){const g=fresh();touch(g,106);if(fast)touch(g,517);
  const n=g.bombs;assert.ok(g.bomb());assert.equal(g.bombs,n-1);assert.ok(!g.bomb());const b=g.bombEntities[0];assert.equal(b.damage,185);assert.equal(b.radius,1.5);
  const span=fast?1:30;for(let i=0;i<span;i++){g.step(1/30);assert.ok(!g.bomb())}g.step(1/30);assert.ok(g.bomb());assert.equal(g.bombs,n-2);assert.ok(!b.exploded);
 }
});
test('an ordinary placement actually inflicts the correct damage and extends the blast to the outer target',()=>{
 for(const mega of [false,true]){const g=fresh();if(mega)touch(g,106);g.bombs=1;assert.ok(g.bomb());const b=g.bombEntities[0];const enemies=[20,100,125].map(dx=>{const e=g.spawn('horf',{x:b.x+dx,y:b.y});e.x=b.x+dx;e.y=b.y;e.hpScale=1;e.hp=e.maxHp=1000;return e});g.explodeBomb(b);assert.deepEqual(enemies.map(e=>1000-e.hp),mega?[185,185,0]:[100,0,0]);}
});
import {capture} from '../qa/pickup-batch-10347/scenarios.mjs';
test('all 42 live XML-grant pickups (including the new four) match the previous independent x86 oracle in 336 states',()=>{
 const old=read('qa/pickup-batch-10347/cohort.json').frozenCohort;
 const ids=[...old,17,106,184,517].sort((a,b)=>a-b);const ref=read('qa/pickup-batch-10347/oracle.json');
 assert.equal(new Set(ids).size,42);const got=capture(ids).rows;assert.equal(got.length,336);
 const byId=new Map(ref.map(r=>[[r.id,r.layout,r.copy].join('/'),r]));
 for(const r of got)assert.deepEqual(r,byId.get([r.id,r.layout,r.copy].join('/')));
});
