import test from 'node:test';
import assert from 'node:assert/strict';
import { nativeStats } from '../native-stat-model.js';
import { cacheStatBonus } from '../native-cache-stats.js';

test('a cache-only active adds its bonus per copy', () => {
  assert.equal(nativeStats('isaac', {}).luck, 0);
  assert.equal(nativeStats('isaac', { 439: 1 }).luck, cacheStatBonus(439).luck);
  assert.equal(nativeStats('isaac', { 439: 3 }).luck, 3 * cacheStatBonus(439).luck);
});

test('the bonus touches only its own stat, and items with rows are unaffected', () => {
  const base = nativeStats('isaac', {});
  const withCache = nativeStats('isaac', { 439: 2 });
  assert.equal(withCache.damage, base.damage);
  assert.equal(withCache.tearsPerSecond, base.tearsPerSecond);
  assert.equal(withCache.speed, base.speed);
  assert.equal(withCache.range, base.range);
  assert.equal(withCache.shotSpeed, base.shotSpeed);
  // 1 (Sad Onion) still goes through its native row, not the cache path.
  assert.ok(nativeStats('isaac', { 1: 1 }).tearsPerSecond > base.tearsPerSecond);
});

test('a rejected cache item contributes nothing', () => {
  const base = nativeStats('isaac', {});
  const withRejected = nativeStats('isaac', { 130: 2, 181: 2 });
  assert.equal(withRejected.speed, base.speed);
  assert.equal(withRejected.luck, base.luck);
});
