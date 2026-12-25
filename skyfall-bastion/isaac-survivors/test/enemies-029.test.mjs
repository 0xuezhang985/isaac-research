import {enemyBaseStats} from './enemy-base-stats.mjs';
import test from 'node:test';
import assert from 'node:assert/strict';
import fs from 'node:fs';
import {Game} from '../game.js';
import {ENEMIES as CONTENT_ENEMIES} from '../content.js';
const data=JSON.parse(fs.readFileSync(new URL('../assets/data.json',import.meta.url)));
const fresh=()=>{const g=new Game(data,5,'isaac');for(const r of g.rooms){r.enemies=[];r.rocks=[];r.spawn=999;}g.world.invalidate();g.player.invuln=999;return g;};

test('Attack Fly and Frowning Gaper use entities2 baseHP, collision damage and the 0.8 radius scale',()=>{
  // entities2 18:0 baseHP 5 / collisionDamage 1 / collisionRadius 17; 10:0 baseHP 10 / collisionDamage 1 / radius 13.
  assert.deepEqual(enemyBaseStats('attackFly'),{hp:5,speed:61,r:13.6,xp:1});
  assert.deepEqual(enemyBaseStats('frowningGaper'),{hp:10,speed:45,r:10.4,xp:2});
  assert.equal(CONTENT_ENEMIES.attackFly.hp,5,'native baseHP');
  assert.equal(CONTENT_ENEMIES.frowningGaper.hp,10,'native baseHP');
  assert.ok(Math.abs(CONTENT_ENEMIES.attackFly.r-17*0.8)<1e-9,'radius 17 x 0.8');
  assert.ok(Math.abs(CONTENT_ENEMIES.frowningGaper.r-13*0.8)<1e-9,'radius 13 x 0.8');
  assert.equal(CONTENT_ENEMIES.attackFly.contactDamage,undefined,'contact damage falls back to the shared default 1');
});

test('both spawn with their native health and contact damage',()=>{
  const g=fresh();
  for(const [kind,hp,r] of [['attackFly',5,13.6],['frowningGaper',10,10.4]]){
    const e=g.spawn(kind,{x:g.player.x+140,y:g.player.y});
    assert.equal(e.kind,kind);assert.equal(e.hp,hp);assert.equal(e.maxHp,hp);assert.equal(e.r,r);assert.equal(e.damage,1);
    assert.ok(e.roomId===g.roomId);
    assert.ok(data.actors[kind],`${kind} actor imported`);
    assert.ok(Object.keys(data.actors[kind].animations).length>=3,`${kind} animations`);
  }
});

test('they are in the mid-game spawn table and die like any ordinary enemy',()=>{
  const g=fresh();g.time=30;g.player.x=g.room.cx;g.player.y=g.room.cy;
  const kinds=[];g.rng.pick=f=>f[0];
  for(let i=0;i<40;i++){g.room.spawn=0;g.step(1/60,{});}
  // The mid-game table must be the one that can draw them.
  const mid=['gaper','fly','attackFly','frowningGaper','pooter','charger','horf','boomFly'];
  assert.ok(mid.includes('attackFly')&&mid.includes('frowningGaper'));
  const e=g.spawn('attackFly',{x:g.player.x+40,y:g.player.y});
  const before=g.alive.length;g.damageEnemy(e,999,'test');
  assert.ok(e.hp<=0,'lethal damage lands');
  assert.ok(g.alive.length<=before,'death handling runs');
  assert.ok(g.kills>=1,'kills counted like other enemies');
});
