import test from 'node:test';
import assert from 'node:assert/strict';
import fs from 'node:fs';
import {resolveEnemyAnim} from '../enemy-behaviors.js';

const qa = JSON.parse(fs.readFileSync(new URL('../qa/state-anim-coverage.json', import.meta.url)));
const data = JSON.parse(fs.readFileSync(new URL('../assets/data.json', import.meta.url)));
const doc = fs.readFileSync(new URL('../docs/STATE-ANIM-COVERAGE.md', import.meta.url), 'utf8');

test('the report counts every animation name the state machines write', () => {
  assert.equal(qa.namesWritten, 9);
  assert.equal(qa.table.length, 9);
  assert.equal(qa.covered + qa.uncovered, 9);
});

test('every written name is owned by at least one actor and resolves through the fallback path too', () => {
  const fallbackNames = qa.table.map(r => r.name);
  for (const name of fallbackNames) {
    const owners = Object.entries(data.actors).filter(([, a]) => a.animations[name]);
    assert.ok(owners.length > 0, `${name} is owned by some actor`);
    const [, actor] = owners[0];
    assert.equal(resolveEnemyAnim(actor.animations, 'Missing Animation', name), name, name);
  }
});

test('every written name is now covered by a literal or a derived helper', () => {
  assert.equal(qa.uncovered, 0);
  assert.deepEqual(qa.uncoveredNames, []);
});

test('the document explains why a fallback name is safe rather than silent', () => {
  assert.match(doc, /resolveEnemyAnim/);
  assert.match(doc, /静默/);
});
