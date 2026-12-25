import test from 'node:test';
import assert from 'node:assert/strict';
import fs from 'node:fs';
import { chubHealthSyncRequests } from '../native-chub-health.js';
import { settleChubHits } from '../chub.js';

// A huge or non-finite hit used to reach the strict native kernel and throw, which froze the run (RangeError: Outside prepared finite health domain).
// The kernel keeps its strict contract; the settle boundary is where values are made safe.
test('the native kernel still rejects invalid scalars', () => {
  assert.throws(() => chubHealthSyncRequests([{ hp: 1e9, pendingDamage: 0 }]), /finite health domain/);
  assert.throws(() => chubHealthSyncRequests([{ hp: NaN, pendingDamage: 0 }]), /finite health domain/);
  assert.throws(() => chubHealthSyncRequests([]), /one-to-three-segment/);
});

test('settle clamps an oversized hit instead of letting it reach the kernel', () => {
  const parts = [{ hp: 300, pendingHits: [{ amount: 1e7, source: 'test' }] }];
  const hits = settleChubHits(parts);
  assert.ok(hits.length >= 1);
  assert.equal(parts[0].hp, 0, 'the body dies rather than crashing the frame');
  assert.ok(Number.isFinite(parts[0].hp));
});

test('settle survives a non-finite amount', () => {
  const parts = [{ hp: 100, pendingHits: [{ amount: NaN, source: 'test' }] }];
  const hits = settleChubHits(parts);
  assert.ok(Array.isArray(hits));
  assert.ok(Number.isFinite(parts[0].hp));
});

test('a very large but legal chain still resolves in one frame', () => {
  const parts = [
    { hp: 500, pendingHits: [{ amount: 10, source: 'a' }] },
    { hp: 500, pendingHits: [{ amount: 200, source: 'b' }] },
    { hp: 500, pendingHits: [] }
  ];
  const hits = settleChubHits(parts);
  assert.ok(hits.length >= 2);
  for (const p of parts) assert.ok(Number.isFinite(p.hp) && p.hp >= 0);
  assert.ok(fs.existsSync(new URL('../chub.js', import.meta.url)));
});
