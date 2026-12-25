import test from 'node:test';
import assert from 'node:assert/strict';
import fs from 'node:fs';
import {Game} from '../game.js';
import {FAMILIARS} from '../content.js';
const data=JSON.parse(fs.readFileSync(new URL('../assets/data.json',import.meta.url)));
const fresh=items=>{const g=new Game(data,5,'isaac');for(const r of g.rooms){r.enemies=[];r.rocks=[];r.spawn=999;}g.world.invalidate();g.autoAim=false;g.player.invuln=0;for(const i of items)g.addItem(i);return g;};
const healthOf=g=>JSON.stringify(g.health);

test('Halo of Flies is the blocking familiar and Distant Admiration is not',()=>{
  assert.equal(FAMILIARS[10].blocks,true);
  assert.ok(!FAMILIARS[57].blocks,'the attack fly does not block');
});

test('a blocking familiar eats the hostile shot before it reaches the player',()=>{
  const g=fresh([10]);const before=healthOf(g);
  g.updateFamiliars(1/30);const f=g.familiars[0];
  g.enemyShot({x:f.x,y:f.y},Math.PI,90);
  g.updateShots(0);
  assert.equal(g.hostile.length,0,'a shot overlapping the original orbital radius is blocked');
  assert.equal(healthOf(g),before,'Halo of Flies blocked the shot');
});

test('a non-blocking familiar lets the same shot through',()=>{
  const g=fresh([57]);const before=healthOf(g);
  g.enemyShot({x:g.player.x+120,y:g.player.y},Math.PI,90);
  for(let i=0;i<120;i++)g.step(1/60,{});
  assert.notEqual(healthOf(g),before,'Distant Admiration does not block');
});

test('Halo is defensive: ordinary enemies do not take contact damage',()=>{
  const g=fresh([10]);
  const e=g.spawn('gaper',{x:g.player.x,y:g.player.y});e.r=40;const hp=e.hp;
  for(let i=0;i<180;i++)g.updateFamiliars(1/60);
  assert.equal(e.hp,hp,'original variant 33 has no ordinary contact damage');
});
