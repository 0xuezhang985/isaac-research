import test from 'node:test';
import assert from 'node:assert/strict';
import fs from 'node:fs';
import { FLOOR_THEMES, themeForFloor, BOSS_ROSTER, bossForFloor, floorScaling, BOSS_UNLOCKS } from '../levels.js';
import { ENEMIES } from '../content.js';

test('floors never end and every floor has a theme', () => {
  for (const floor of [1, 2, 3, 7, 12, 40, 999, 100000]) assert.ok(FLOOR_THEMES.includes(themeForFloor(floor)), String(floor));
  assert.equal(themeForFloor(1), FLOOR_THEMES[0]);
  assert.equal(themeForFloor(FLOOR_THEMES.length * 2 + 1), FLOOR_THEMES[0]);
});

test('guardians unlock by floor and all six shipped bosses have a reachable encounter',()=>{
 assert.equal(bossForFloor(1,0),'monstro');assert.equal(bossForFloor(2,1),'duke');assert.equal(bossForFloor(3,1),'chub');assert.equal(bossForFloor(5,1),'ragmega');assert.equal(bossForFloor(7,1),'darkEsau');
 const seen=new Set();for(let f=1;f<=30;f++)for(let seed=0;seed<30;seed++){const k=bossForFloor(f,seed);assert.ok(BOSS_UNLOCKS[k]<=f);assert.ok(ENEMIES[k].boss);seen.add(k);}assert.deepEqual([...seen].sort(),BOSS_ROSTER.slice().sort());
});

test('depth scaling grows health faster than damage faster than speed', () => {
  const a = floorScaling(1), b = floorScaling(6);
  assert.equal(a.health, 1);
  assert.ok(b.health > b.damage && b.damage > b.speed && b.speed > 1);
  for (const k of ['health', 'damage', 'speed']) {
    for (let f = 1; f < 30; f++) assert.ok(floorScaling(f + 1)[k] >= floorScaling(f)[k]);
  }
});

test('themes occupy two-floor chapters without resetting difficulty gates',()=>{
 for(let f=1;f<20;f+=2)assert.equal(themeForFloor(f),themeForFloor(f+1));assert.notEqual(themeForFloor(2),themeForFloor(3));
});

test('the game loop has no victory branch left on a floor number', () => {
  const src = fs.readFileSync(new URL('../game.js', import.meta.url), 'utf8');
  assert.ok(!/floor===2\)\{this\.mode='won'/.test(src), 'no win at floor 2');
  assert.ok(src.includes('bossForFloor(this.floor'), 'guardian comes from the floor rules');
  assert.ok(src.includes('pickWaveEnemy(this.rng,this.floor,this.floorTime'), 'floor encounter director is wired');
});
