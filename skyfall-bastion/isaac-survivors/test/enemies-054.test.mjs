import {enemyBaseStats} from './enemy-base-stats.mjs';
import test from 'node:test';
import assert from 'node:assert/strict';
import fs from 'node:fs';
import {Game} from '../game.js';
import {ENEMIES} from '../content.js';
const data=JSON.parse(fs.readFileSync(new URL('../assets/data.json',import.meta.url)));
const flyers=['sucker','spit','soulSucker','moter','ink','taintedSucker','ringFly','dartFly','swarm','hushFly','armyFly'];
const fresh=()=>{const g=new Game(data,5,'isaac');for(const r of g.rooms){r.enemies=[];r.rocks=[];r.spawn=999;}g.world.invalidate();g.player.invuln=999;g.autoAim=false;return g;};

test('the Appear+Fly family uses entities2 baseHP and its radius',()=>{
  assert.deepEqual(enemyBaseStats('sucker'),{hp:10,speed:55,r:13.6,xp:3});
  assert.deepEqual(enemyBaseStats('soulSucker'),{hp:18,speed:50,r:13.6,xp:4});
  assert.deepEqual(enemyBaseStats('taintedSucker'),{hp:14,speed:50,r:16,xp:4});
  // radii come from entities2 * 0.8: 17 -> 13.6, 20 -> 16, 14 -> 11.2, 9 -> 7.2
  const radiusOf={sucker:13.6,spit:13.6,soulSucker:13.6,moter:13.6,ink:13.6,taintedSucker:16,
    ringFly:13.6,dartFly:13.6,swarm:11.2,hushFly:7.2,armyFly:11.2};
  for(const k of flyers)assert.equal(ENEMIES[k].r,radiusOf[k],`${k} radius`);
});

test('every flyer is in the shared flying set and walks are not',()=>{
  for(const k of flyers)assert.equal(Game.FLYING.has(k),true,`${k} flies`);
  for(const k of ['skinny','rotty','gaper','nulls'])assert.equal(Game.FLYING.has(k),false,`${k} walks`);
});

test('flyers move through world.fly while walkers go through world.move',()=>{
  const count=(kind)=>{
    const g=fresh();const e=g.spawn(kind,{x:g.player.x+120,y:g.player.y});
    let fly=0,move=0;
    const flyFn=g.world.fly.bind(g.world),moveFn=g.world.move.bind(g.world);
    // Count only calls whose body is the enemy: the player also moves every frame through world.move.
    g.world.fly=(b,dx,dy)=>{if(b===e)fly++;return flyFn(b,dx,dy);};
    g.world.move=(b,dx,dy)=>{if(b===e)move++;return moveFn(b,dx,dy);};
    for(let i=0;i<30;i++)g.step(1/60,{});
    return {fly,move};
  };
  for(const kind of ['sucker','moter']){
    const r=count(kind);
    assert.ok(r.fly>0,`${kind} uses world.fly`);
    assert.equal(r.move,0,`${kind} never uses world.move`);
  }
  const walker=count('skinny');
  assert.equal(walker.fly,0,'a walker never uses world.fly');
  assert.ok(walker.move>0,'a walker uses world.move');
});

test('a flyer still takes damage and dies through the ordinary path',()=>{
  const g=fresh();const e=g.spawn('sucker',{x:g.player.x+120,y:g.player.y});
  const kills=g.kills;g.damageEnemy(e,9999,'test');
  assert.ok(g.kills>kills,'flyer counts as a kill');
});
