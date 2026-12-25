import {enemyBaseStats} from './enemy-base-stats.mjs';
import test from 'node:test';
import assert from 'node:assert/strict';
import fs from 'node:fs';
import {Game} from '../game.js';
import {ENEMIES} from '../content.js';
const data=JSON.parse(fs.readFileSync(new URL('../assets/data.json',import.meta.url)));
const fresh=()=>{const g=new Game(data,5,'isaac');for(const r of g.rooms){r.enemies=[];r.rocks=[];r.spawn=999;}g.world.invalidate();g.player.invuln=999;g.autoAim=false;return g;};
const only=(g,kind)=>{g.alive.length=0;g.room.enemies.length=0;return g.spawn(kind,{x:g.player.x+150,y:g.player.y});};

test('the three spiders use entities2 baseHP and the 0.8 radius scale',()=>{
  assert.deepEqual(enemyBaseStats('bigSpider'),{hp:20,speed:55,r:10.4,xp:3});
  assert.deepEqual(enemyBaseStats('tickingSpider'),{hp:13,speed:45,r:10.4,xp:3});
  assert.deepEqual(enemyBaseStats('coalSpider'),{hp:15,speed:50,r:10.4,xp:3});
  for(const k of ['bigSpider','tickingSpider','coalSpider'])assert.ok(Math.abs(ENEMIES[k].r-13*0.8)<1e-9,`${k} radius`);
});

test('their own animation sets exist for the branch each one uses',()=>{
  assert.ok(data.actors.bigSpider.animations.Walk&&data.actors.bigSpider.animations.Death,'Big Spider Walk/Death');
  assert.ok(data.actors.coalSpider.animations.Walk,'Coal Spider Walk');
  assert.ok(data.actors.tickingSpider.animations.InAir&&data.actors.tickingSpider.animations.Walk,'Ticking Spider InAir/Walk');
  assert.equal(data.actors.tickingSpider.animations.Death,undefined,'Ticking Spider has no Death animation (fallback duration applies)');
});

test('the Ticking Spider jumps through the hopper branch while the walkers chase',()=>{
  const g=fresh();const tick=only(g,'tickingSpider');let jumped=false;
  for(let i=0;i<300;i++){g.step(1/60,{});if(tick.state==='jump')jumped=true;}
  assert.equal(jumped,true,'Ticking Spider enters the jump state');
  for(const kind of ['bigSpider','coalSpider']){
    const g2=fresh();const e=only(g2,kind);const x0=e.x;
    for(let i=0;i<120;i++)g2.step(1/60,{});
    assert.ok(Math.abs(e.x-x0)>5,`${kind} chases on foot`);
  }
});
