import test from 'node:test';
import assert from 'node:assert/strict';
import fs from 'node:fs';
import {Game,xpNeeded,LEFT} from '../game.js';
import {ENEMIES} from '../content.js';
import {ENEMY_UNIT,stepBoomFly} from '../enemy-behaviors.js';
import {enemyScaling} from '../difficulty.js';
const data=JSON.parse(fs.readFileSync(new URL('../assets/data.json',import.meta.url)));
const fresh=(seed=42)=>{const g=new Game(data,seed);for(const r of g.rooms){r.enemies=[];r.rocks=[];r.spawn=999;}g.world.invalidate();g.autoAim=false;g.player.invuln=100;return g;};
const tick=(g,n=1)=>{for(let i=0;i<n;i++)g.updateEnemies(1/30);};
const near=(a,b,eps=1e-9)=>assert.ok(Math.abs(a-b)<eps,`${a} != ${b}`);
const explosions=g=>g.events.filter(e=>e.kind==='explosion').length;
// A fly that holds still for blast tests (velocity is only read when it ticks).
const fly=(g,x,y,room=g.room)=>g.spawn('boomFly',{x,y},room);

test('ordinary Boom Fly 25:0 identity: native HP, radius, contact damage and imported animations',()=>{
  assert.equal(ENEMIES.boomFly.hp,8);near(ENEMIES.boomFly.r,13*ENEMY_UNIT);assert.equal(ENEMIES.boomFly.contactDamage??1,1);
  const actor=data.actors.boomFly;assert.match(actor.source,/025\.000_boom fly\.anm2$/);assert.equal(actor.fps,30);
  assert.deepEqual(Object.keys(actor.animations).sort(),['Appear','Fly']);
  assert.equal(actor.animations.Fly.length,2);assert.equal(actor.animations.Fly.loop,true);assert.equal(actor.animations.Appear.length,28);
  const g=fresh(),e=fly(g,340,100);assert.equal(e.animation,'Fly');near(Math.hypot(e.nvx,e.nvy),1,1e-12);
  assert.equal(e.damage,enemyScaling(g.difficulty).damage);
});

test('spawn heading comes from the seeded RNG and is reproducible',()=>{
  const a=fly(fresh(7),340,100),b=fly(fresh(7),340,100),c=fly(fresh(8),340,100);
  assert.deepEqual([a.nvx,a.nvy],[b.nvx,b.nvy]);assert.notDeepEqual([a.nvx,a.nvy],[c.nvx,c.nvy]);
});

test('drive: friction 0.9 with +-0.45 toward the velocity sign, zero counts as positive, steady 4.5 per axis',()=>{
  const free=()=>({x:false,y:false}),e={nvx:1,nvy:-2,animationFrame:0};
  stepBoomFly(e,{speedScale:1,fly:free});near(e.nvx,(1+.45/.9)*.9);near(e.nvy,(-2-.45/.9)*.9);
  const z={nvx:0,nvy:-0,animationFrame:0};stepBoomFly(z,{speedScale:1,fly:free});near(z.nvx,.45);near(z.nvy,.45);
  for(let i=0;i<300;i++)stepBoomFly(e,{speedScale:1,fly:free});near(e.nvx,4.5,1e-6);near(e.nvy,-4.5,1e-6);
  let moved=null;stepBoomFly(e,{speedScale:1.2,fly:(body,dx,dy)=>{moved={dx,dy};return free();}});
  near(moved.dx,e.nvx*ENEMY_UNIT*1.2);near(moved.dy,e.nvy*ENEMY_UNIT*1.2);
});

test('flies over rocks, bounces off walls and never leaves the walkable space',()=>{
  const g=fresh(),r=g.room;r.rocks=[{x:r.cx,y:r.cy,r:13}];g.world.invalidate();
  const e=fly(g,r.cx-50,r.cy-50);e.nvx=4.5;e.nvy=4.5;let closest=Infinity;
  for(let i=0;i<30;i++){tick(g);closest=Math.min(closest,Math.hypot(e.x-r.cx,e.y-r.cy));}
  assert.ok(closest<3,'passes over the rock');assert.equal(g.canStand(r.cx,r.cy,e.r),false);
  // Room 0 has solid west and south walls (no neighbours there).
  const b=fly(g,r.x+60,r.y+r.height-60);b.nvx=-4.5;b.nvy=4.5;let flipsX=0,flipsY=0;
  for(let i=0;i<60;i++){const sx=Math.sign(b.nvx),sy=Math.sign(b.nvy);tick(g);if(Math.sign(b.nvx)!==sx)flipsX++;if(Math.sign(b.nvy)!==sy)flipsY++;
    assert.ok(g.world.canFly(b.x,b.y,b.r),`inside at ${b.x},${b.y}`);}
  assert.ok(flipsX>0&&flipsY>0,'reflects on both axes');assert.ok(b.nvx>0&&b.nvy<0);
});

test('a locked boss gate stops flight; an open one lets it through',()=>{
  const g=fresh(),from=g.rooms[4],boss=g.rooms[5];boss.active=true;
  const e=fly(g,from.x+from.width-60,from.cy,from);let far=-Infinity;
  // Pin the lane so only the gate decides; the sign drive would otherwise drift it off the corridor.
  for(let i=0;i<600;i++){e.nvy=0;e.y=from.cy;tick(g);far=Math.max(far,e.x);}
  assert.ok(far<=from.x+from.width-32,`stopped at ${far}`);
  // It bounced back west through the corridors meanwhile; restart at the gate.
  boss.ready=true;e.x=from.x+from.width-60;for(let i=0;i<120;i++){e.nvy=0;e.y=from.cy;e.nvx=Math.abs(e.nvx);tick(g);far=Math.max(far,e.x);}
  assert.ok(far>boss.x+LEFT);
});

test('30/60/144 Hz callers and Stop Watch share the 30 Hz logic clock',()=>{
  const results=[];
  for(const hz of [30,60,144]){const g=fresh(),e=fly(g,300,120);for(let i=0;i<hz*4;i++)g.updateEnemies(1/hz);results.push({frame:g.enemyFrame,x:e.x,y:e.y,vx:e.nvx,vy:e.nvy,anim:e.animationFrame});}
  assert.deepEqual(results[0],results[1]);assert.deepEqual(results[0],results[2]);
  const g=fresh();g.addItem(232);fly(g,300,120);for(let i=0;i<120;i++)g.updateEnemies(1/60);assert.equal(g.enemyFrame,48);
});

test('death queues one native-damage-40 blast: enemies, rocks and the player share the bomb pipeline',()=>{
  const g=fresh(),r=g.room;g.player.invuln=0;r.rocks=[{x:300,y:200,r:13}];g.world.invalidate();
  const e=fly(g,280,144),gaper=g.spawn('gaper',{x:340,y:144});gaper.hp=gaper.maxHp=100;
  // Settled directly: a full step() would also re-apply time growth to the sturdy target's HP.
  g.damageEnemy(e,99);assert.equal(g.blasts.length,1);assert.equal(explosions(g),0);
  assert.equal(g.settleBlasts(),true);
  assert.equal(explosions(g),1);assert.equal(g.blasts.length,0);assert.equal(gaper.maxHp-gaper.hp,40);
  assert.equal(r.rocks.length,0);assert.equal(g.player.hp,g.stats.maxHp-2);
  assert.equal(g.bombEntities.length,0,'never an entity Chub could swallow');
  assert.equal(g.kills,1);
});

test('chain reaction resolves iteratively: every fly explodes exactly once',()=>{
  const g=fresh(),flies=[0,1,2,3].map(i=>fly(g,300+i*70,144));
  g.damageEnemy(flies[0],99);g.step(1/60);
  assert.equal(explosions(g),4);assert.ok(flies.every(f=>f.hp<=0));assert.equal(g.kills,4);
  g.step(1/60);assert.equal(explosions(g),4);
});

test('Pyromaniac turns the blast into healing; the Wafer still halves it',()=>{
  const p=fresh();p.addItem(223);p.player.invuln=0;p.player.hp=3;p.damageEnemy(fly(p,250,144),99);p.step(1/60);assert.equal(p.player.hp,4);
  const w=fresh();w.addItem(108);w.player.invuln=0;w.damageEnemy(fly(w,250,144),99);w.step(1/60);assert.equal(w.player.hp,w.stats.maxHp-1);
});

test('a lethal blast ends the run, drops later blasts, and later kills cannot revive',()=>{
  const g=fresh();g.player.invuln=0;g.player.hp=2;
  const close=fly(g,250,144),far=fly(g,240,230);g.damageEnemy(close,99);g.damageEnemy(far,99);g.step(1/60);
  assert.equal(g.mode,'dead');assert.equal(explosions(g),1);assert.equal(g.player.hp,0);
  const level=g.level,other=g.spawn('gaper',{x:400,y:144});
  g.gainXp(xpNeeded(level)*3);g.damageEnemy(other,999);g.step(1/60);
  assert.equal(g.level,level);assert.equal(g.player.hp,0);assert.equal(g.mode,'dead');assert.ok(other.hp>0);
});

test('a closed Host shrugs off the blast and plays Bombed; Chub takes it through its queue',()=>{
  const g=fresh(),host=g.spawn('host',{x:330,y:144});g.damageEnemy(fly(g,300,144),99);g.step(1/60);g.step(1/60);
  assert.equal(host.hp,host.maxHp);assert.equal(host.animation,'Bombed');
  const c=fresh();c.roomId=5;const room=c.room,head=c.spawnChub({x:room.cx+100,y:room.cy},room);c.player.x=room.cx-150;c.player.y=room.cy;
  c.damageEnemy(fly(c,head.x-30,head.y,room),99);c.step(1/60);c.step(1/60);
  assert.ok(head.hp<head.maxHp);assert.equal(c.bombEntities.length,0);
});

test('Boom Fly unlocks in floor-5 combat waves and respects the cap',()=>{
 const g=new Game(data,11);g.floor=5;g.newFloor();g.floorTime=60;g.player.invuln=999;g.autoAim=false;
 const room=g.rooms.find(r=>r.kind==='combat');g.player.x=room.cx;g.player.y=room.cy;g.updateRoom();
 const seen=new Set();const spawn=g.spawn.bind(g);g.spawn=(kind,...args)=>{seen.add(kind);return spawn(kind,...args);};
 for(let i=0;i<1200;i++){for(const r of g.rooms){r.spawn=0;r.enemies=[];}g.step(1/60,{});}assert.ok(seen.has('boomFly'));
 g.setSpawning({cap:0});assert.equal(g.spawn('boomFly',{x:300,y:180}),null);
});

test('time growth scales the fly like other ordinary enemies; pause freezes it',()=>{
  const g=fresh(),e=fly(g,300,120);g.time=420;g.scaleEnemy(e);assert.ok(e.maxHp>8);assert.ok(e.damage>1);
  g.mode='paused';const before=structuredClone(e);g.step(1/30);assert.deepEqual(e,before);
});

test('wave-spawned flies stay inside walkable space during long runs',()=>{
  // Deterministic: spawn the flies the test is about, then run long enough for movement to leave the room if it could.
  // Relying on the wave RNG made this test fail whenever the late table grew (0.57.0 knights diluted it).
  const g=fresh(5);g.time=61;
  const placed=[];
  // Only the active room has walkable geometry in this harness, so place them around the player.
  for(const off of [-30,0,30])placed.push(g.spawn('boomFly',{x:g.player.x+off,y:g.player.y+20},g.room));
  for(let i=0;i<600;i++){for(const r of g.rooms)r.spawn=999;g.step(1/60);}
  const flies=g.alive.filter(e=>e.kind==='boomFly');
  assert.ok(flies.length>0,'the spawned flies survive the run');
  for(const e of flies)assert.ok(g.world.canFly(e.x,e.y,e.r),'a fly stays in flyable space');
});

