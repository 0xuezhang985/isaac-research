import test from 'node:test';
import assert from 'node:assert/strict';
import fs from 'node:fs';

const qa = JSON.parse(fs.readFileSync(new URL('../qa/enemy-reachability.json', import.meta.url)));

test('every shipped enemy has a way to appear', () => {
  assert.equal(qa.unreachable, 0);
  assert.deepEqual(qa.unreachableKinds, []);
  assert.equal(qa.reachable, qa.shipped);
});

test('the reachability classes cover every shipped kind exactly once', () => {
  const kinds = qa.rows.map(r => r.kind);
  assert.equal(new Set(kinds).size, qa.shipped);
  for (const row of qa.rows) {
    assert.equal(Boolean(row.boss || row.inSpawnTables || row.specialSpawn), true, row.kind);
  }
});

test('the audit reports current floor gates and actual boss and summon sources',async()=>{
 const {ENEMIES}=await import('../content.js');const {enemyPool}=await import('../encounters.js');
 const pool=enemyPool(999);for(const row of qa.rows){assert.equal(row.inSpawnTables,pool.includes(row.kind));assert.equal(row.unlockFloor,ENEMIES[row.kind].unlockFloor??null);}
});
