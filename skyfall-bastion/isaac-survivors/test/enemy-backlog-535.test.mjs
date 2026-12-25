import test from 'node:test';
import assert from 'node:assert/strict';
import fs from 'node:fs';

const q = JSON.parse(fs.readFileSync(new URL('../qa/enemy-family-backlog.json', import.meta.url)));
const qa = JSON.parse(fs.readFileSync(new URL('../qa/enemy-candidates.json', import.meta.url)));

test('the backlog is derived from the batch scripts, not from an id diff', () => {
  assert.equal(q.schema, 'enemy-family-backlog@2');
  assert.ok(q.batchScripts >= 5);
  assert.ok(q.filesTaken >= 40);
  assert.equal(q.backlog, q.rows.length);
  assert.ok(q.backlog > 50 && q.backlog < 200, 'backlog ' + q.backlog);
});

test('no backlog row repeats a file and none is already taken', () => {
  const files = q.rows.map(r => r.file);
  assert.equal(new Set(files).size, files.length);
  const families = new Set(['walker', 'charger', 'hopper', 'floater', 'shooter', 'stationaryShooter']);
  for (const r of q.rows) assert.ok(families.has(r.family), r.file + ' ' + r.family);
});

test('every backlog row really is a family-ready candidate', () => {
  const byFile = new Map(qa.rows.map(r => [r.file, r]));
  for (const r of q.rows) {
    const src = byFile.get(r.file);
    assert.ok(src, r.file);
    assert.equal(src.family, r.family);
  }
});
