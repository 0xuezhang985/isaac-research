import fs from 'node:fs';
import test from 'node:test';
import assert from 'node:assert/strict';
import {Game} from '../game.js';
import {ENEMIES} from '../content.js';
import {stepHorf} from '../enemy-behaviors.js';
const data=JSON.parse(fs.readFileSync(new URL('../assets/data.json',import.meta.url),'utf8'));
const arena=()=>{const g=new Game(data,42);for(const r of g.rooms){r.enemies=[];r.rocks=[];r.spawn=999;r.pickups=[];r.chests=[];}g.world.invalidate();g.autoAim=false;g.player.invuln=100;return g;};
const spawn=g=>g.spawn('horf',{x:340,y:144});
const tick=(g,n)=>{for(let i=0;i<n;i++)g.updateEnemies(1/30);};
test('Horf source stats, source asset timeline and no Host armor',()=>{
 const g=arena(),e=spawn(g);assert.deepEqual(e.horfFrames,{shoot:4,end:20});assert.equal(ENEMIES.horf.hp,10);assert.equal(e.r,10.4);
 assert.equal(e.animation,'Shake');g.damageEnemy(e,3);assert.equal(e.hp,7);
});
test('gate7 starts Attack, exactly one aimed projectile at event4; returns to Shake',()=>{
 const g=arena(),e=spawn(g);tick(g,6);assert.equal(e.state,'idle');tick(g,1);assert.equal(e.animation,'Attack');assert.equal(e.horfCooldown,28);
 tick(g,3);assert.equal(e.animationFrame,4);assert.equal(g.hostile.length,0);tick(g,1);assert.equal(g.hostile.length,1);
 assert.equal(g.hostile[0].vx,-168);assert.equal(g.hostile[0].vy,0);tick(g,16);assert.equal(e.animation,'Shake');assert.equal(g.hostile.length,1);
 tick(g,8);assert.equal(e.animation,'Attack');assert.equal(e.horfCooldown,28);tick(g,4);assert.equal(g.hostile.length,2);
 assert.equal(e.x,340);assert.equal(e.y,144);
});
test('aim follows the player at Shoot, not the earlier attack start',()=>{
 const g=arena();spawn(g);tick(g,7);g.player.x=340;g.player.y=80;tick(g,4);assert.equal(g.hostile[0].vx,0);assert.equal(g.hostile[0].vy,-168);
});
test('strict 200 native unit range and spawn sequence phase',()=>{
 const g=arena(),e=spawn(g);g.player.x=180;tick(g,14);assert.equal(e.state,'idle');g.player.x=180.01;tick(g,7);assert.equal(e.state,'attack');
 const other=arena();spawn(other);const shifted=other.spawn('horf',{x:350,y:144});tick(other,6);assert.equal(shifted.state,'attack');
});
test('line of sight blocks initiation but not a committed Shoot event',()=>{
 const g=arena(),e=spawn(g);g.rooms[0].rocks.push({x:290,y:144,r:13});g.world.invalidate();tick(g,14);assert.equal(e.state,'idle');
 g.rooms[0].rocks=[];g.world.invalidate();tick(g,7);assert.equal(e.state,'attack');g.rooms[0].rocks.push({x:290,y:144,r:13});g.world.invalidate();tick(g,4);assert.equal(g.hostile.length,1);
});
test('projectile actually damages the player and is consumed',()=>{
 const g=arena();spawn(g);g.player.invuln=0;tick(g,11);for(let i=0;i<36;i++)g.updateShots(1/60);assert.equal(g.player.hp,5);assert.equal(g.hostile.length,0);
});
test('projectile does not pass a rock',()=>{
 const g=arena();spawn(g);tick(g,11);g.rooms[0].rocks.push({x:290,y:144,r:13});g.world.invalidate();g.player.invuln=0;
 for(let i=0;i<36;i++)g.updateShots(1/60);assert.equal(g.player.hp,6);assert.equal(g.hostile.length,0);
});
test('contact damage uses ordinary health gate',()=>{
 const g=arena(),e=spawn(g);g.player.invuln=0;g.player.x=e.x;g.player.y=e.y;tick(g,1);assert.equal(g.player.hp,5);tick(g,10);assert.equal(g.player.hp,5);
});
test('Horf death grants XP once, retains corpse and blood events, then cleans up',()=>{
 const g=arena(),e=spawn(g);g.damageEnemy(e,100);g.damageEnemy(e,100);assert.equal(g.kills,1);assert.equal(g.xp,3);assert.equal(g.alive.length,0);
 assert.ok(g.enemies.includes(e));assert.ok(g.events.some(x=>x.kind==='kill'));tick(g,40);assert.ok(!g.enemies.includes(e));assert.equal(g.hostile.length,0);
});
test('30/60/144 Hz callers produce the same logical attack count',()=>{
 const results=[];for(const hz of [30,60,144]){const g=arena(),e=spawn(g);for(let i=0;i<hz*2;i++)g.updateEnemies(1/hz);results.push([g.hostile.length,e.horfCooldown,e.horfClock,e.animationFrame]);}
 assert.deepEqual(results[0],results[1]);assert.deepEqual(results[1],results[2]);
});
test('Stop Watch delays the whole adapted Horf clock',()=>{
 const normal=arena(),slow=arena();spawn(normal);spawn(slow);slow.addItem(232);tick(normal,11);tick(slow,11);assert.equal(normal.hostile.length,1);assert.equal(slow.hostile.length,0);tick(slow,3);assert.equal(slow.hostile.length,1);
});
test('paused, dead and won freeze Horf through Game.step',()=>{
 for(const mode of ['paused','dead','won']){const g=arena(),e=spawn(g);g.mode=mode;g.step(1/30,{});assert.equal(e.horfClock,0);assert.equal(g.hostile.length,0);}
});
test('time difficulty scales Horf health and attacks while preserving missing health ratio',()=>{
 const g=arena(),e=spawn(g);g.damageEnemy(e,5);g.time=180;g.scaleEnemy(e);assert.ok(e.maxHp>10);assert.equal(e.hp/e.maxHp,.5);assert.ok(e.projectileDamage>1);
});
test('Horf is introduced on floor 2, not the opening floor',async()=>{
 const {enemyPool}=await import('../encounters.js');
 assert.ok(!enemyPool(1).includes('horf'));assert.ok(enemyPool(2).includes('horf'));
});

test('restart and floor transition cannot retain a prior Horf timer',()=>{
 const g=arena();spawn(g);tick(g,9);g.newFloor();assert.equal(g.alive.length,0);const e=spawn(g);assert.equal(e.horfCooldown,0);assert.equal(e.horfClock,0);
});
