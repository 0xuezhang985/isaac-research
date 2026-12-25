import {enemyBaseStats} from './enemy-base-stats.mjs';
import test from 'node:test';
import assert from 'node:assert/strict';
import fs from 'node:fs';
import {Game} from '../game.js';
import {ENEMIES} from '../content.js';
const data=JSON.parse(fs.readFileSync(new URL('../assets/data.json',import.meta.url)));
const fresh=()=>{const g=new Game(data,5,'isaac');for(const r of g.rooms){r.enemies=[];r.rocks=[];r.spawn=999;}g.world.invalidate();g.player.invuln=999;g.autoAim=false;return g;};
const only=(g,kind)=>{g.alive.length=0;g.room.enemies.length=0;return g.spawn(kind,{x:g.player.x+150,y:g.player.y});};

test('Trite, Rock Spider and Black Bony use entities2 baseHP and the 0.8 radius scale',()=>{
  assert.deepEqual(enemyBaseStats('trite'),{hp:10,speed:45,r:10.4,xp:2});
  assert.deepEqual(enemyBaseStats('rockSpider'),{hp:12,speed:50,r:10.4,xp:2});
  assert.deepEqual(enemyBaseStats('blackBony'),{hp:8,speed:45,r:10.4,xp:2});
  for(const k of ['trite','rockSpider','blackBony'])assert.ok(Math.abs(ENEMIES[k].r-13*0.8)<1e-9,`${k} radius`);
});

test('Trite hops on its own frames while the other two walk',()=>{
  assert.ok(data.actors.trite.animations.Hop&&data.actors.trite.animations.BigJumpUp,'Trite Hop/BigJumpUp');
  assert.ok(data.actors.rockSpider.animations.Walk,'Rock Spider Walk');
  assert.ok(data.actors.blackBony.animations.WalkHori,'Black Bony WalkHori');
  // 0.73.0: Trite is driven by the BigJump phases (windup/air/land), not the legacy jump state.
  const g=fresh();const trite=only(g,'trite');
  // BigJump only starts when the target is far enough away, so place it across the room.
  trite.x=g.player.x+200;trite.y=g.player.y;let jumped=false;
  for(let i=0;i<300;i++){g.step(1/60,{});if(trite.jumpPhase==='air')jumped=true;}
  assert.equal(jumped,true,'Trite leaps through the BigJump machine');
  for(const kind of ['rockSpider','blackBony']){
    const g2=fresh();const e=only(g2,kind);const x0=e.x;
    for(let i=0;i<120;i++)g2.step(1/60,{});
    assert.ok(Math.abs(e.x-x0)>5,`${kind} walks`);
  }
});
