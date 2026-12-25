import test from 'node:test';
import assert from 'node:assert/strict';
import fs from 'node:fs';
import {Game,stats,xpNeeded} from "file:///F:/xuhuohua/isaac-re-batch-machineprizes-proof03/candidate/stage/game.js";
import {CHARACTERS} from "file:///F:/xuhuohua/isaac-re-batch-machineprizes-proof03/candidate/stage/content.js";
import {itemDetails,buildHudState} from "file:///F:/xuhuohua/isaac-re-batch-machineprizes-proof03/candidate/stage/hud.js";
const data=JSON.parse(fs.readFileSync(new URL('../assets/data.json',"file:///F:/xuhuohua/isaac-re-batch-machineprizes-proof03/candidate/stage/test/active-items.test.mjs"),'utf8'));
const fresh=(hero='magdalene')=>{const g=new Game(data,42,hero);for(const r of g.rooms)r.spawn=1e6;g.player.invuln=1e6;return g;};
const near=(a,b)=>assert.ok(Math.abs(a-b)<1e-8,`${a} != ${b}`);
const advance=(g,seconds)=>{for(let i=0;i<Math.round(seconds*60);i++)g.step(1/60);};

test('Magdalene starts with four hearts, slower movement and ready Yum Heart',()=>{
  const g=fresh();assert.equal(g.player.hp,8);near(g.stats.speed,110.5);assert.deepEqual(g.activeSlot,{id:45,remaining:0,cooldown:40});assert.deepEqual(g.items,{});
});
test('Judas starts with one heart, source-derived damage multiplier and ready Book',()=>{
  const g=fresh('judas');assert.equal(g.player.hp,2);near(g.stats.damage,4.725);assert.equal(g.coins,3);assert.equal(g.activeSlot.id,34);assert.equal(g.activeSlot.remaining,0);
});
test('Yum Heart heals one red heart, not two, and cannot exceed maximum HP',()=>{
  const g=fresh();g.player.hp=3;assert.equal(g.useActive(),true);assert.equal(g.player.hp,5);assert.equal(g.activeSlot.remaining,40);assert.equal(g.useActive(),false);assert.equal(g.player.hp,5);advance(g,40);assert.equal(g.useActive(),true);assert.equal(g.player.hp,7);assert.equal(g.activeCharges,0);
  g.activeSlot.remaining=0;g.player.hp=7;g.useActive();assert.equal(g.player.hp,8);
});
test('ordinary full-health use still consumes the timed cooldown',()=>{
  const g=fresh();assert.equal(g.useActive(),true);assert.equal(g.player.hp,8);assert.equal(g.activeSlot.remaining,40);
});
test('time alone recharges; levels only heal, do not add choices or cooldown reduction',()=>{
  const g=fresh();g.useActive();g.player.hp=1;g.gainXp(xpNeeded(1));assert.equal(g.player.hp,8);assert.equal(g.activeSlot.remaining,40);assert.equal(g.text().upgradeChoices,0);
  assert.equal(g.activeCharges,0);assert.equal(g.useActive(),false);advance(g,60);assert.equal(g.activeSlot.remaining,0);assert.equal(g.activeCharges,4);assert.equal(g.useActive(),true);
});
test('active use is rejected while paused, dead, won or without an active item',()=>{
  for(const mode of ['paused','dead','won']){const g=fresh();g.mode=mode;assert.equal(g.useActive(),false);assert.equal(g.activeSlot.remaining,0);}
  assert.equal(fresh('isaac').useActive(),false);
});
test('Belial uses nonlinear damage-up count, stacks after timed recharge, and affects fired tears',()=>{
  const g=fresh('judas');g.useActive();near(g.stats.damage,4.725*Math.sqrt(3.4));g.shoot(0);near(g.shots[0].damage,Math.fround(g.stats.damage));  // 0.20.0: tear damage passes through the float32 TearParams
  advance(g,30.1);g.useActive();assert.equal(g.effects.belial,2);near(g.stats.damage,4.725*Math.sqrt(4.6));
});
test('Belial survives pickup recalculation, but clears on actual room entry and new floors',()=>{
  // Native accumulator: Belial's 2 ups join Cricket's Head's 0.5 inside the sqrt, then Judas x1.35 and x1.5.
  const g=fresh('judas'),dmg=ups=>3.5*Math.sqrt(1+1.2*ups)*1.35*1.5;g.useActive();g.addItem(4);assert.ok(Math.abs(g.stats.damage-dmg(2.5))<1e-5);
  const cooldown=g.activeSlot.remaining,r=g.rooms[1];g.player.x=r.cx;g.player.y=r.cy;g.updateRoom();assert.equal(g.effects.belial,0);assert.ok(Math.abs(g.stats.damage-dmg(.5))<1e-5);assert.equal(g.activeSlot.remaining,cooldown);
  g.activeSlot.remaining=0;g.useActive();g.floor++;g.newFloor();assert.equal(g.effects.belial,0);assert.equal(g.activeSlot.remaining,30);
});
test('swapped actives retain cooldown, wait for departure, and keep charging on the ground',()=>{
  const g=fresh();g.useActive();g.addItem(34);const old=g.room.pickups.find(x=>x.id===45);assert.equal(old.activeRemaining,40);assert.equal(old.waitForLeave,true);
  advance(g,1);assert.equal(g.activeSlot.id,34);near(old.activeRemaining,39);assert.equal(g.room.pickups.filter(x=>x.id===45).length,1);
  g.player.x+=50;g.step(1/60);assert.equal(old.waitForLeave,false);g.player.x=old.x;g.player.y=old.y;g.step(1/60);
  assert.equal(g.activeSlot.id,45);near(g.activeSlot.remaining,39-2/60);assert.equal(g.useActive(),false);
  assert.equal(g.room.pickups.filter(x=>x.id===34&&x.waitForLeave).length,1);
});
test('equipping an active does not turn it into a passive or instantly cast it',()=>{
  const g=fresh('isaac');g.player.hp=1;g.addItem(45);assert.equal(g.items[45],undefined);assert.equal(g.player.hp,1);assert.equal(g.activeSlot.remaining,0);
});
test('HUD exposes timed recharge, readiness, active-slot ownership and localized descriptions',()=>{
  const g=fresh();let hud=buildHudState(g);assert.equal(hud.active.ready,true);assert.equal(hud.active.status,'Q · READY');g.useActive();advance(g,1);hud=buildHudState(g,'zh');near(hud.active.remaining,39);assert.equal(hud.active.ready,false);assert.equal(hud.active.name,'美味的心');
  for(const id of [34,45])for(const lang of ['en','zh']){const d=itemDetails(g,id,lang);assert.ok(d.description.includes(id===34?'30':'40'));assert.equal(d.owned,id===45?1:0);assert.equal(d.changes.length,0);assert.ok(!d.notes.some(x=>x.includes('no further effect')||x.includes('不再增强')));}
});
test('passive preview retains the current temporary damage effect',()=>{
  const g=fresh('judas');g.useActive();const d=itemDetails(g,4),change=d.changes.find(x=>x.key==='damage');g.addItem(4);near(change.after,g.stats.damage);near(change.before,4.725*Math.sqrt(3.4));
});
test('all five loadouts have their own source sheet and required costume actor',()=>{
  assert.equal(Object.keys(CHARACTERS).length,5);
  for(const hero of Object.values(CHARACTERS)){assert.ok(data.images[hero.skin]);if(hero.head)assert.ok(data.actors[hero.head].animations.HeadDown);}
});
test('legacy characters keep their damage and starting inventory; movement follows native MoveSpeed',()=>{
  // 0.17.0: Cain moves at native 1.3 x 130 px/s (was a hand-tuned 145).
  const a=fresh('isaac'),b=fresh('cain');assert.equal(a.stats.damage,3.5);assert.equal(a.stats.speed,130);assert.equal(a.bombs,1);assert.ok(Math.abs(b.stats.damage-4.2)<1e-5);assert.ok(Math.abs(b.stats.speed-169)<1e-4);assert.deepEqual(b.items,{46:1});assert.equal(a.activeSlot,null);assert.equal(b.activeSlot,null);
  assert.throws(()=>fresh('unknown'),/Unknown character/);assert.deepEqual(stats('isaac',{}),a.stats);
});
