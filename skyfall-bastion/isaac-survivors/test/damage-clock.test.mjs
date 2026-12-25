import test from 'node:test';
import assert from 'node:assert/strict';
import fs from 'node:fs';
import {Game} from '../game.js';
import {installDamageClock,advanceDamageClock} from '../damage-clock.js';
const data=JSON.parse(fs.readFileSync(new URL('../assets/data.json',import.meta.url),'utf8'));
function fresh(){const g=new Game(data,42);g.player.invuln=0;for(const r of g.rooms){r.enemies=[];r.rocks=[];r.pickups=[];r.chests=[];r.spawn=999;}g.world.invalidate();return g;}
function advance(g,seconds,hz=60){for(let i=0;i<Math.round(seconds*hz);i++)g.step(1/hz,{});}
test('ordinary half/full hits create 60/120 integer cooldown ticks',()=>{for(const [amount,ticks] of [[1,60],[1.49,60],[1.5,120],[2,120],[4,120]]){const g=fresh();g.hurt(amount);assert.equal(g.player.damageCooldown,ticks);assert.equal(g.player.invuln,ticks/60);assert.equal(g.text().player.hurtCooldownTicks,ticks);}});
test('second hit is rejected before expiry and accepted exactly at expiry',()=>{const g=fresh();g.hurt(2);assert.equal(g.player.hp,4);advance(g,119/60);g.hurt(1);assert.equal(g.player.hp,4);assert.equal(g.player.damageCooldown,1);g.step(1/60);g.hurt(1);assert.equal(g.player.hp,3);assert.equal(g.player.damageCooldown,60);});
test('Wafer affects heart loss but not the original rounded-amount duration',()=>{const g=fresh();g.addItem(108);g.hurt(2);assert.equal(g.player.hp,5);assert.equal(g.player.damageCooldown,120);});
test('red-priority flag does not masquerade as Astral Projection bonus',()=>{const g=fresh();g.changeHealth('soul',4);g.hurt(1,32);assert.equal(g.player.hp,5);assert.equal(g.player.soul,4);assert.equal(g.player.damageCooldown,60);});
test('30/60/144 Hz rendering yields the same integer cooldown',()=>{for(const hz of [30,60,144]){const g=fresh();g.hurt(2);advance(g,1,hz);assert.equal(g.player.damageCooldown,60);advance(g,1,hz);assert.equal(g.player.damageCooldown,0);}});
test('paused/dead/won clocks do not consume cooldown or fractional phase',()=>{for(const mode of ['paused','dead','won']){const g=fresh();g.hurt(1);g.step(1/144);g.mode=mode;const phase=g.damageAccumulator,count=g.player.damageCooldown;advance(g,2);assert.equal(g.damageAccumulator,phase);assert.equal(g.player.damageCooldown,count);}});
test('Stop Watch does not slow the damage clock',()=>{const g=fresh();g.addItem(232);g.hurt(2);advance(g,1);assert.equal(g.player.damageCooldown,60);});
test('blocked shield hits do not start or extend ordinary damage cooldown',()=>{const g=fresh();g.addItem(58);g.useActive();g.hurt(2);assert.equal(g.player.damageCooldown,0);advance(g,1);assert.equal(g.shadowRemaining,9);assert.equal(g.player.damageCooldown,0);});
test('Pyromaniac still heals blasts during cooldown without refreshing it',()=>{const g=fresh();g.addItem(223);g.hurt(2);advance(g,.5);g.hurt(2,4);assert.equal(g.player.hp,5);assert.equal(g.player.damageCooldown,90);});
test('zero/sub-half damage does not start a damage clock',()=>{const g=fresh();for(const amount of [0,.1,.49])g.hurt(amount);assert.equal(g.player.hp,6);assert.equal(g.player.damageCooldown,0);});
test('soul/black damage uses same clock and blocks duplicate black bursts',()=>{const g=fresh();g.changeHealth('black',4);g.hurt(2);g.hurt(2);assert.equal(g.player.soul,2);assert.equal(g.player.damageCooldown,120);assert.equal(g.events.filter(e=>e.kind==='blackHeart').length,1);});
test('upgrade heals without resetting cooldown; corridor/room crossing preserves it',()=>{const g=fresh();g.hurt(2);g.gainXp(40);assert.equal(g.player.hp,6);assert.equal(g.player.damageCooldown,120);g.player.x=g.rooms[1].cx;g.player.y=g.rooms[1].cy;g.updateRoom();assert.equal(g.player.damageCooldown,120);});
test('new-floor spawn grace remains explicitly 1.2 seconds; restart resets phase',()=>{const g=fresh();g.hurt(2);g.floor=2;g.newFloor();assert.equal(g.player.damageCooldown,72);assert.equal(g.player.invuln,1.2);assert.equal(new Game(data,42).damageAccumulator,0);});
test('compatibility seconds accessor has no stale parallel timer',()=>{const p={};installDamageClock(p);p.invuln=.25;assert.equal(p.damageCooldown,15);p.damageCooldown=60;assert.equal(p.invuln,1);let phase=0;for(let i=0;i<30;i++)phase=advanceDamageClock(p,phase,1/30);assert.equal(p.damageCooldown,0);assert.throws(()=>{p.invuln=Infinity;});assert.throws(()=>advanceDamageClock(p,0,-1));});
