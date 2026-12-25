// Guards the enemy fidelity report: every shipped kind must be classified exactly once, so "how many enemies"
// can never hide "how many behaviours" or an unshipped stats entry.
import test from 'node:test';
import assert from 'node:assert/strict';
import fs from 'node:fs';
import {ENEMIES} from '../content.js';
import {classify,report} from '../scripts/enemy-fidelity.mjs';

test('every shipped enemy is classified in exactly one behaviour group',()=>{
  const {missing,dupes,unknown}=classify();
  assert.deepEqual(missing,[],'no shipped kind is unclassified');
  assert.deepEqual(dupes,[],'no kind is counted twice');
  assert.deepEqual(unknown,[],'no group names a kind that is not shipped');
});

test('the report counts add up to the shipped enemies',()=>{
  const r=report();
  assert.equal(r.totalEnemies,Object.keys(ENEMIES).length);
  const sum=r.groups.reduce((a,g)=>a+g.count,0);
  assert.equal(sum,r.totalEnemies,'group counts sum to the enemy count');
  assert.ok(r.perVariantGroups>=3,'the source-derived groups are tracked separately from the shared ones');
});

test('the shared groups really are shared and the source groups really are per-variant',()=>{
  const r=report();
  const byId=Object.fromEntries(r.groups.map(g=>[g.id,g]));
  assert.equal(byId.burrower.perVariant,false);
  assert.equal(byId.burrower.count,9); // 1.05.55: measured after the standalone singles
  assert.equal(byId.spitter.count,6); // 1.05.55: measured after moving lump
  assert.equal(byId.boomFly.perVariant,true);
  assert.equal(byId.sourceDerived.perVariant,true);
});
