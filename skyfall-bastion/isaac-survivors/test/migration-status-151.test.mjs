import {currentShippedAudit} from './current-shipped-audit.mjs';
import test from 'node:test';
import assert from 'node:assert/strict';
import fs from 'node:fs';
import {ITEMS, ENEMIES} from '../content.js';
import {hasNativeStatRow} from '../native-stat-model.js';
import {FAMILIAR_VARIANTS} from '../familiar-variants.js';
import {ACTIVE_COOLDOWNS} from '../active-items.js';
import {TEAR_BIT} from '../native-tears.js';

const status = JSON.parse(fs.readFileSync(currentShippedAudit('migration-status.json')));
const doc = fs.readFileSync(new URL('../docs/MIGRATION-STATUS.md', import.meta.url), 'utf8');
const kinds = JSON.parse(fs.readFileSync(new URL('../qa/item-kind-coverage.json', import.meta.url)));
const flags = JSON.parse(fs.readFileSync(new URL('../qa/tear-flags/shipped-coverage.json', import.meta.url)));

test('the snapshot matches the live content', () => {
  assert.equal(status.items.shipped, Object.keys(ITEMS).length);
  assert.equal(status.items.statsModelled, Object.keys(ITEMS).filter(hasNativeStatRow).length);
  assert.equal(status.enemies.total, Object.keys(ENEMIES).length);
  assert.equal(status.items.active.withCooldown, Object.keys(ACTIVE_COOLDOWNS).length);
  assert.equal(status.items.familiar.variantMapped, Object.keys(FAMILIAR_VARIANTS).length);
});

test('the snapshot matches the native kind counts', () => {
  assert.equal(status.items.active.native, kinds.byKind.active.total);
  assert.equal(status.items.familiar.native, kinds.byKind.familiar.total);
  assert.equal(status.items.passive.native, kinds.byKind.passive.total);
  assert.equal(status.items.trinket.native, kinds.byKind.trinket.total);
  assert.equal(status.items.trinket.shipped, 8);
});

test('every observed tear flag now has a consumer', () => {
  const consumed = new Set(Object.values(TEAR_BIT));
  const rows = flags.rows || [];
  assert.equal(status.tearFlags.flagItems, rows.length);
  const unconsumed = rows.filter(r => (r.bits || []).some(b => !consumed.has(b)));
  assert.deepEqual(unconsumed, []);
  assert.equal(status.tearFlags.unconsumedItems, 0);
});

test('the enemy family split adds up', () => {
  assert.equal(status.enemies.withFamily + status.enemies.plainChase, status.enemies.ordinary);
  // 1.05.50: measured 59.9% after the idle-only batches; the floor records the current state and fails on a real regression.
  // 1.05.55: measured 54.7% after the standalone singles; the floor records the current state and still fails on a real regression.
  assert.ok(status.enemies.withFamily / status.enemies.ordinary > 0.5, 'over half of ordinary enemies have a family');
});

test('the document quotes the snapshot numbers', () => {
  for (const n of [status.items.shipped, status.items.passive.shipped, status.items.active.shipped,
                   status.items.familiar.shipped, status.enemies.withFamily, status.actors]) {
    assert.ok(doc.includes(String(n)), `doc mentions ${n}`);
  }
  assert.match(doc, /accepted/);
  assert.match(doc, /\*\*0\/5\*\*/);
});
