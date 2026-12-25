import test from 'node:test';
import assert from 'node:assert/strict';
import fs from 'node:fs';
import {Game} from '../game.js';
import {ACTIVE_COOLDOWNS} from '../active-items.js';
import {ACTIVE_EFFECTS, activeEffect} from '../active-effects.js';
const data=JSON.parse(fs.readFileSync(new URL('../assets/data.json',import.meta.url)));
const fresh=()=>{const g=new Game(data,5,'isaac');for(const r of g.rooms){r.enemies=[];r.rocks=[];r.spawn=999;}g.world.invalidate();g.player.damageCooldown=0;return g;};
const use=(g,id)=>{g.addItem(id);g.player.damageCooldown=0;return g.useActive();};

test('every active collectible has a row, and every row names a real id',()=>{
  for(const id of Object.keys(ACTIVE_COOLDOWNS))assert.ok(activeEffect(+id),`${id} has a row`);
  for(const id of Object.keys(ACTIVE_EFFECTS))assert.ok(ACTIVE_COOLDOWNS[id],`${id} is a real active`);
});

test('heal rows heal the right pool by the declared amount',()=>{
  const g=fresh();g.player.hp=4;const before=g.health.red;
  assert.equal(use(g,45),true);
  assert.equal(g.health.red,before+2);
  const h=fresh();const soulBefore=h.health.soul;
  use(h,78);
  assert.equal(h.health.soul,soulBefore+2);
});

test('status rows apply their declared duration to room enemies',()=>{
  const g=fresh();g.spawn('gaper',{x:g.player.x+50,y:g.player.y});
  use(g,39);
  assert.equal(g.alive[0].stun,4);
  const h=fresh();h.spawn('gaper',{x:h.player.x+50,y:h.player.y});
  use(h,41);
  assert.equal(h.alive[0].fear,4);
});

test('bomb rows reach the shared bomb entity with the declared fuse',()=>{
  const g=fresh();use(g,40);
  assert.equal(g.bombEntities.length,1);
  assert.ok(g.bombEntities[0].t<=0.05);
  const h=fresh();use(h,47);
  assert.ok(Math.abs(h.bombEntities[0].x-(h.player.x+160))<1e-6);
});

test('shot, coin, poop and floor rows use the existing paths',()=>{
  const g=fresh();use(g,38);
  assert.equal(g.shots.length,10);
  const c=fresh();const before=c.room.pickups.length;use(c,97);
  assert.equal(c.room.pickups.length,before+1);
  const p=fresh();const rocks=p.room.rocks.length;use(p,36);
  assert.equal(p.room.rocks.length,rocks+1);
  const d=fresh();const floor=d.floor;use(d,84);
  assert.equal(d.floor,floor+1);
  assert.equal(d.player.teleportDir,'Down');
});

test('an unknown kind throws instead of silently doing nothing',()=>{
  const g=fresh();
  assert.throws(()=>g.applyActiveEffect({kind:'not-a-kind'}),/Unknown active effect kind/);
});
