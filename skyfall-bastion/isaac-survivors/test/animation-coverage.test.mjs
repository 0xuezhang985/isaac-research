// Guards the animation-coverage measurement: the report must stay computable and its headline stays honest.
import test from 'node:test';
import assert from 'node:assert/strict';
import fs from 'node:fs';
import {coverage} from '../scripts/animation-coverage.mjs';
import {ENEMIES} from '../content.js';

test('the coverage report covers every shipped enemy exactly once',()=>{
  const r=coverage();
  assert.equal(r.enemies,Object.keys(ENEMIES).length);
  const kinds=r.rows.map(x=>x.kind);
  assert.equal(new Set(kinds).size,kinds.length,'no duplicate rows');
});

test('an animation counted as unreferenced really is absent from the sources',()=>{
  const r=coverage();
  const files=['render.js','game.js','enemy-behaviors.js','hud-canvas.js','main.js','native-tears.js','native-projectiles.js','special-bosses.js','floor-render.js','native-rag-mega.js','ragmega-runtime.js','native-ragling-control.js','ragling-runtime.js'];
  const src=files.map(f=>fs.readFileSync(new URL('../'+f,import.meta.url),'utf8')).join('\n');
  let checked=0;
  for(const row of r.rows.slice(0,20)){
    for(const anim of row.unused){
      // Spot-check only names of length >= 6 to avoid short decorators that could be substrings of other words.
      if(anim.length<6)continue;
      assert.ok(!src.includes(`'${anim}'`)||src.includes(`'${anim}'+`),`${row.kind}/${anim} must not appear as a plain literal`);
      checked++;
    }
  }
  assert.ok(checked>10,`checked ${checked} names`);
});

test('after 0.61.0 the appear animation is referenced and the shared groups play their state sets',()=>{
  const r=coverage();
  // 0.61.0 added the shared appear phase, so Appear is no longer an unreferenced name.
  assert.ok(r.rows.every(x=>!x.unused.includes('Appear')),'Appear is played by the shared appear phase');
  const burrowers=r.rows.filter(x=>x.group==='burrower');
  for(const row of burrowers)assert.deepEqual(row.unused,[],`${row.kind} plays every animation it ships`);
  assert.equal(r.byGroup.spitter.unused,0,'spitters play their four attack/walk sets');
});
