import test from 'node:test';
import assert from 'node:assert/strict';
import fs from 'node:fs';
import path from 'node:path';

const root = new URL('../', import.meta.url);
const read = f => fs.readFileSync(new URL(f, root), 'utf8');
const bundle = read('SKYFALL-DESCENT.html');

// The portable build used to be driven by a hand-written module list, and conditional-stats.js was missing from it: the page booted into
// "applyConditionalStats is not defined". These guards make a forgotten module fail here instead of in the browser.
const moduleOrder = () => {
  const seen = new Set(), order = [];
  const visit = file => {
    if (seen.has(file)) return;
    seen.add(file);
    const body = read(file);
    for (const m of body.matchAll(/^import[^;]*?from\s+'\.\/([^']+)';/gm)) visit(m[1]);
    order.push(file);
  };
  visit('main.js');
  return order;
};

test('every module reachable from main.js is inlined in the portable build', () => {
  const order = moduleOrder();
  assert.ok(order.length > 20, 'graph size ' + order.length);
  assert.ok(order.includes('conditional-stats.js'), 'conditional-stats is reachable');
  assert.ok(order.includes('levels.js'), 'levels is reachable');
  for (const file of order) {
    const src = read(file);
    const body = src.replace(/^export\s+/gm, '');
    // A module contributes its body verbatim; check the first distinctive declaration survives.
    const decl = /^(?:export\s+)?(?:function|const|class|let)\s+([A-Za-z_$][\w$]*)/m.exec(src);
    if (!decl) continue;
    assert.ok(bundle.includes(decl[1]), `bundled: ${decl[1]} from ${file}`);
  }
});

test('functions that the old list dropped are really defined in the bundle', () => {
  for (const name of ['applyConditionalStats', 'bossForFloor', 'themeForFloor', 'floorScaling', 'pickWaveEnemy', 'isChainHead', 'spikePhase']) {
    assert.ok(new RegExp(`(?:function|const)\\s+${name}\\b`).test(bundle), 'defined in bundle: ' + name);
  }
});

test('the bundle has no unresolved module import left', () => {
  assert.ok(!/from\s+'\.\/[^']+\.js'/.test(bundle), 'no relative imports remain');
  const scripts = bundle.match(/<script[^>]*src=/g) || [];
  assert.equal(scripts.length, 0, 'no external script tags');
});
