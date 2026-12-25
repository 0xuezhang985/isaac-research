import test from 'node:test';
import assert from 'node:assert/strict';
import fs from 'node:fs';
import crypto from 'node:crypto';

const sha = p => crypto.createHash('sha256').update(fs.readFileSync(p)).digest('hex');
const progress = JSON.parse(fs.readFileSync(new URL('../migration-progress.json', import.meta.url)));
const rec = JSON.parse(fs.readFileSync(new URL(`../qa/v${progress.playableVersion}/verification-summary.json`, import.meta.url)));
const data = JSON.parse(fs.readFileSync(new URL('../assets/data.json', import.meta.url)));

test('the release record matches the shipped artifact byte for byte', () => {
  assert.equal(fs.statSync(new URL('../SKYFALL-DESCENT.html', import.meta.url)).size, rec.portable.bytes);
  assert.equal(sha(new URL('../SKYFALL-DESCENT.html', import.meta.url)), rec.portable.sha256);
});

test('the release record matches the content counts', () => {
  assert.equal(rec.version, progress.playableVersion);
  assert.equal(data.items.length, rec.assets.items);
  const actors = Array.isArray(data.actors) ? data.actors.length : Object.keys(data.actors || {}).length;
  assert.equal(actors, rec.assets.actors);
  assert.equal(data.items.length, progress.playableContent.items);
});

test('the release record keeps the honest milestone count', () => {
  assert.equal(rec.acceptedMilestonesAdded, 0);
  assert.equal(progress.acceptedMilestones, 0);
  assert.ok(typeof rec.ledgerAtRelease === 'number', 'the record snapshots the ledger length');
  assert.ok(progress.workUnits.length >= rec.ledgerAtRelease, 'the ledger may only grow after a release');
});
