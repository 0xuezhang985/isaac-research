import test from 'node:test';
import assert from 'node:assert/strict';
import fs from 'node:fs';
import {TEAR_BIT} from '../native-tears.js';

const idx = JSON.parse(fs.readFileSync(new URL('../qa/tear-flags/word-bit-index.json', import.meta.url)));
const single = idx.rows.filter(r => r.bits.length === 1);

test('fourteen mask constants pair directly with a flag word', () => {
  assert.equal(idx.rows.length, 14);
});

test('four of them are single-bit masks', () => {
  assert.equal(single.length, 4);
  const linear = single.map(r => r.bits[0].linear).sort((a, b) => a - b);
  assert.deepEqual(linear, [8, 10, 42, 127]);
});

test('the direct pairing agrees with the modelled boomerang bit', () => {
  const boomerang = single.find(r => r.bits[0].linear === TEAR_BIT.boomerang);
  assert.ok(boomerang, 'a mask yields linear bit 8');
  assert.equal(boomerang.bits[0].word, 0);
  assert.equal(boomerang.bits[0].bit, 8);
});

test('bit 127 stays the exclusion bit seen in the Ipecac branch', () => {
  const bit127 = single.find(r => r.bits[0].linear === 127);
  assert.equal(bit127.value, '0x80000000');
  assert.equal(bit127.bits[0].word, 3);
  assert.equal(bit127.bits[0].bit, 31);
});

test('word 1 bit 10 is linear 42, not 10', () => {
  const mask42 = single.find(r => r.bits[0].linear === 42);
  assert.equal(mask42.bits[0].word, 1);
  assert.equal(mask42.bits[0].bit, 10);
});
