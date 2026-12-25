import {currentShippedAudit} from './current-shipped-audit.mjs';
import test from 'node:test';
import assert from 'node:assert/strict';
import fs from 'node:fs';

const qa = JSON.parse(fs.readFileSync(currentShippedAudit('literal-asset-audit.json')));
const data = JSON.parse(fs.readFileSync(new URL('../assets/data.json', import.meta.url)));

test('every literal actor call names an animation its actor carries', () => {
  assert.deepEqual(qa.actorProblems, []);
  assert.ok(qa.actorCalls >= 8, `actor calls ${qa.actorCalls}`);
});

test('every shipped item icon file exists on disk', () => {
  assert.equal(qa.itemIcons, data.items.length);
  assert.deepEqual(qa.itemIconProblems, []);
});

test('every shipped trinket has its trinketIcon key', () => {
  assert.deepEqual(qa.trinketIconProblems, []);
  for (const key of ['trinketIcon9', 'trinketIcon10', 'trinketIcon144']) assert.ok(key in data.images, key);
});

test('computed animation arguments are excluded from the literal audit', () => {
  assert.match(qa.reading, /runtime/);
});
