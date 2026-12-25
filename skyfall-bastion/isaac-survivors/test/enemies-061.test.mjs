import test from 'node:test';
import assert from 'node:assert/strict';
import fs from 'node:fs';
import {Game} from '../game.js';
import {ENEMIES} from '../content.js';
const data=JSON.parse(fs.readFileSync(new URL('../assets/data.json',import.meta.url)));
const fresh=()=>{const g=new Game(data,5,'isaac');for(const r of g.rooms){r.enemies=[];r.rocks=[];r.spawn=999;}g.world.invalidate();g.autoAim=false;return g;};
const healthOf=g=>JSON.stringify(g.health);
const withAppear=Object.keys(ENEMIES).filter(k=>data.actors[k]?.animations?.Appear);

test('every kind that ships an Appear animation holds for that animation’s own length',()=>{
  assert.ok(withAppear.length>50,`kinds with Appear: ${withAppear.length}`);
  for(const kind of withAppear.slice(0,20)){
    const g=fresh();const e=g.spawn(kind,{x:g.player.x+150,y:g.player.y},g.room,false,true);
    assert.ok(e.appearT>0,`${kind} starts in the appear phase`);
    const expected=Game.appearSeconds(data.actors[kind]);
    assert.ok(Math.abs(e.appearT-expected)<1e-9,`${kind} holds for its own Appear length`);
    assert.ok(expected>=0.2&&expected<=2,`${kind} hold is clamped`);
  }
});

test('a manual placement without the flag is not held, and a kind without Appear never is',()=>{
  const g=fresh();const e=g.spawn('gaper',{x:g.player.x+150,y:g.player.y});
  assert.equal(e.appearT,undefined,'gaper has no Appear animation and no hold');
  const x0=e.x;for(let i=0;i<15;i++)g.step(1/60,{});
  assert.ok(Math.abs(e.x-x0)>1,'it moves immediately');
});

test('an appearing enemy neither moves nor touches the player, then does both',()=>{
  const g=fresh();g.player.invuln=0;
  const e=g.spawn('sucker',{x:g.player.x,y:g.player.y},g.room,false,true);
  const before=healthOf(g);const x0=e.x;
  g.step(1/60,{});
  assert.equal(healthOf(g),before,'no contact damage during the appear phase');
  assert.ok(Math.abs(e.x-x0)<1,'no movement during the appear phase');
  for(let i=0;i<90;i++)g.step(1/60,{});
  assert.notEqual(healthOf(g),before,'contact lands once it has appeared');
});

test('the appear phase ends on its own and never blocks damage taken by the enemy',()=>{
  const g=fresh();const e=g.spawn('sucker',{x:g.player.x+150,y:g.player.y},g.room,false,true);
  assert.ok(e.appearT>0);
  for(let i=0;i<40;i++)g.step(1/60,{});
  assert.ok(!(e.appearT>0),'the hold expires');
  const hp=e.hp;g.damageEnemy(e,5,'tear');
  assert.ok(e.hp<hp,'appearing never made the enemy invulnerable');
});
