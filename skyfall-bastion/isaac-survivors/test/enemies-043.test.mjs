import {enemyBaseStats} from './enemy-base-stats.mjs';
import test from 'node:test';
import assert from 'node:assert/strict';
import fs from 'node:fs';
import {Game} from '../game.js';
import {ENEMIES} from '../content.js';
const data=JSON.parse(fs.readFileSync(new URL('../assets/data.json',import.meta.url)));
const fresh=()=>{const g=new Game(data,5,'isaac');for(const r of g.rooms){r.enemies=[];r.rocks=[];r.spawn=999;}g.world.invalidate();g.player.invuln=999;g.autoAim=false;return g;};
const only=(g,kind)=>{g.alive.length=0;g.room.enemies.length=0;return g.spawn(kind,{x:g.player.x+150,y:g.player.y});};

test('the gaper variants and Holy Bony use entities2 baseHP and the 0.8 radius scale',()=>{
  assert.deepEqual(enemyBaseStats('flamingGaper'),{hp:9,speed:45,r:10.4,xp:2});
  assert.deepEqual(enemyBaseStats('rottenGaper'),{hp:24,speed:45,r:10.4,xp:4});
  assert.deepEqual(enemyBaseStats('holyBony'),{hp:60,speed:40,r:16,xp:8});
  assert.ok(Math.abs(ENEMIES.holyBony.r-20*0.8)<1e-9,'Holy Bony uses its own radius 20, not 13');
});

test('their animation sets fit the branch each one uses',()=>{
  assert.ok(data.actors.flamingGaper.animations.WalkHori&&data.actors.flamingGaper.animations.Head,'Flaming Gaper WalkHori/Head');
  assert.ok(data.actors.rottenGaper.animations.WalkHori&&data.actors.rottenGaper.animations.Head,'Rotten Gaper WalkHori/Head');
  assert.ok(data.actors.holyBony.animations.WalkLeft&&data.actors.holyBony.animations.WalkRight,'Holy Bony directional walk');
});

test('all three walk toward the player and die normally',()=>{
  for(const kind of ['flamingGaper','rottenGaper','holyBony']){
    const g=fresh();const e=only(g,kind);const before={x:e.x,y:e.y};
    for(let i=0;i<120;i++)g.step(1/60,{});
    const moved=Math.hypot(e.x-before.x,e.y-before.y);
    assert.ok(moved>5,`${kind} walks (${moved.toFixed(1)} px)`);
    const kills=g.kills;g.damageEnemy(e,9999,'test');
    assert.ok(g.kills>kills,`${kind} counts as a kill`);
  }
});
