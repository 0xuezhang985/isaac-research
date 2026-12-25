import test from 'node:test';
import assert from 'node:assert/strict';
import fs from 'node:fs';
import {Game} from '../game.js';
import {ENEMIES} from '../content.js';
import {BURROWING} from '../enemy-behaviors.js';
const data=JSON.parse(fs.readFileSync(new URL('../assets/data.json',import.meta.url)));
const diggers=['roundWorm','tubeWorm','nightCrawler','roundy','ulcer','taintedRoundWorm','taintedTubeWorm','fireWorm'];
const fresh=()=>{const g=new Game(data,5,'isaac');for(const r of g.rooms){r.enemies=[];r.rocks=[];r.spawn=999;}g.world.invalidate();g.player.invuln=999;g.autoAim=false;return g;};

test('the digger family uses entities2 baseHP and radius',()=>{
  assert.equal(ENEMIES.roundWorm.hp,10);
  assert.equal(ENEMIES.nightCrawler.hp,35);
  assert.equal(ENEMIES.taintedRoundWorm.hp,100);
  assert.equal(ENEMIES.taintedRoundWorm.r,20*0.8);
  for(const k of diggers)assert.equal(ENEMIES[k].r===10.4||ENEMIES[k].r===16,true,`${k} radius`);
});

test('every digger carries DigIn and DigOut; walkers do not burrow',()=>{
  for(const k of diggers){
    const anims=Object.keys(data.actors[k].animations);
    assert.ok(anims.includes('DigIn')&&anims.includes('DigOut'),`${k} has both dig animations`);
    assert.equal(BURROWING.has(k),true,`${k} is a burrower`);
  }
  for(const k of ['gaper','knight','sucker'])assert.equal(BURROWING.has(k),false,`${k} does not burrow`);
});

test('one shared cycle drives every digger through walk -> digIn -> buried -> digOut',()=>{
  const g=fresh();const e=g.spawn('roundWorm',{x:g.player.x+100,y:g.player.y});
  const seen=new Set();for(let i=0;i<900;i++){g.step(1/60,{});seen.add(e.burrowPhase);}
  assert.deepEqual([...seen].sort(),['buried','digIn','digOut','walk']);
});

test('a buried or digging-in digger is untouchable; a surfaced one takes damage',()=>{
  const g=fresh();const e=g.spawn('roundWorm',{x:g.player.x+100,y:g.player.y});
  for(const phase of ['buried','digIn']){
    e.burrowPhase=phase;const hp=e.hp;g.damageEnemy(e,5,'tear');
    assert.equal(e.hp,hp,`${phase} is immune`);
  }
  e.burrowPhase='walk';const hp=e.hp;g.damageEnemy(e,5,'tear');
  assert.ok(e.hp<hp,'surfaced takes damage');
});

test('a digger moves faster underground and stops while digging',()=>{
  const g=fresh();const e=g.spawn('roundWorm',{x:g.player.x+120,y:g.player.y});
  e.burrowPhase='digIn';e.burrowT=9;const x0=e.x;
  for(let i=0;i<30;i++)g.step(1/60,{});
  assert.ok(Math.abs(e.x-x0)<1,'digging in does not move');
  // Time-based enemy scaling nudges maxHp every frame, so this test only measures movement; the immunity
  // itself is asserted directly above by calling damageEnemy.
  e.burrowPhase='buried';e.burrowT=9;const x1=e.x;
  for(let i=0;i<60;i++)g.step(1/60,{});
  assert.ok(Math.abs(e.x-x1)>5,'it moves while buried');
  assert.equal(e.burrowPhase,'buried','it stays buried for the whole window');
});
