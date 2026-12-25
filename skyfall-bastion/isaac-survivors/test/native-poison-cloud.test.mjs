import test from 'node:test';
import assert from 'node:assert/strict';
import fs from 'node:fs';
import crypto from 'node:crypto';
import {nativePoisonCloud} from '../native-poison-cloud.js';
const root = new URL('../', import.meta.url);
const evidence = JSON.parse(fs.readFileSync(new URL('qa/native-poison-cloud-evidence.json', root), 'utf8'));
const hash = file => crypto.createHash('sha256').update(fs.readFileSync(new URL(file, root))).digest('hex');
const base = () => structuredClone(evidence.cases.find(r => r.label === 'first matching history or damage then poison' && !r.input.targets[0].hitHistory.length).input);
const float = bits => { const v = new DataView(new ArrayBuffer(4)); v.setUint32(0, bits, true); return v.getFloat32(0, true); };

test('native proof identifies PE, original helper graph and exactly four unresolved world endpoints', () => {
  assert.equal(evidence.peSha256, '3bdfc8bae0dc7e334b76009d0ad45dfbb16ee5f00c06ffbc3a0094e34d44616b');
  assert.equal(evidence.generatorSha256, hash('scripts/verify-native-poison-cloud.py'));
  for (const [name, value] of Object.entries(evidence.dependencySha256)) assert.equal(value, hash('scripts/' + name));
  assert.deepEqual(evidence.adapters.map(x => x.service), ['nearby', 'damage', 'poison', 'remove']);
  for (const address of ['0x6ac760', '0x6fd350', '0x9b7650', '0x838210', '0x431310', '0x4175b0', '0x861410']) assert.ok(evidence.helperCalls[address] > 0);
  assert.ok(evidence.limits.some(x => x.includes('post-common-update')));
});
for (const [i, row] of evidence.cases.entries()) test(`native poison cloud ${i}: ${row.label}`, () => assert.deepEqual(nativePoisonCloud(row.input), row.native));
for (const trajectory of evidence.trajectories) test(`native shared-memory trajectory: ${trajectory.label}`, () => {
  const q = structuredClone(trajectory.steps[0].input);
  for (const [i, row] of trajectory.steps.entries()) {
    if (i) {
      q.world.frame++;
      for (const t of q.targets) { t.field3a0 = t.field3a4; t.field3a4++; }
    }
    assert.deepEqual(q, row.input, 'prepared external clocks and carried native state');
    const out = nativePoisonCloud(q); assert.deepEqual(out, row.native);
    Object.assign(q.cloud, {life: out.life, removed: out.removed, alpha: float(out.alphaBits), damping: float(out.dampingBits)});
    for (const [j, t] of q.targets.entries()) for (const [k, h] of t.hitHistory.entries()) h.damage = float(out.hitHistoryBits[j][k]);
  }
  assert.deepEqual(trajectory.steps.at(-1).native.events, [{kind: 'remove'}]);
});

test('damage failure does not suppress a subsequent poison request', () => {
  const q = base(); q.targets[0].damageCallbackResult = false;
  const out = nativePoisonCloud(q);
  assert.deepEqual(out.events.map(e => e.kind), ['damage', 'poison']);
  assert.equal(out.events[0].returned, false);
  assert.equal(out.events[1].duration, 60); assert.equal(float(out.events[1].damageBits), 3.5);
});
test('first matching pending damage is max-merged, with no new damage or poison calls', () => {
  const q = base(); q.targets[0].hitHistory = [
    {type: 1000, variant: 140, damage: 1}, {type: 1000, variant: 141, damage: 2}, {type: 1000, variant: 141, damage: 3}];
  const out = nativePoisonCloud(q);
  assert.deepEqual(out.hitHistoryBits[0].map(float), [1, 7, 3]); assert.deepEqual(out.events, []);
});
test('friendly threshold follows alpha update; zero lifetime requests removal only when already removed', () => {
  const q = base(); q.cloud.alpha = 0; q.cloud.life = 0;
  assert.deepEqual(nativePoisonCloud(q).events, []);
  q.cloud.removed = true; assert.deepEqual(nativePoisonCloud(q).events, [{kind: 'remove'}]);
  q.cloud.attachedParentRemoved = false;
  assert.equal(nativePoisonCloud(q).life, 59); assert.deepEqual(nativePoisonCloud(q).events, []);
});
test('hostile cloud uses strict player radius and zero-amount damage flag, not NPC poison damage', () => {
  const q = base(); q.cloud.spawnerType = 10; q.targets[0].type = 1; q.targets[0].position = {x: 40, y: 0};
  assert.deepEqual(nativePoisonCloud(q).events, []);
  q.targets[0].position.x = 39;
  const events = nativePoisonCloud(q).events;
  assert.equal(events.length, 1); assert.equal(events[0].amountBits, 0); assert.equal(events[0].flagsLo, 0x8000);
});
test('NPC branch trusts supplied spatial result; it does not invent a second distance filter', () => {
  const q = base(); q.targets[0].position = {x: 1000, y: 1000};
  assert.equal(nativePoisonCloud(q).events.length, 2);
  q.nearby = []; assert.deepEqual(nativePoisonCloud(q).events, []);
});
test('target float clock controls poison request; pause and freeze suppress it without suppressing cloud fade', () => {
  const q = base(); q.world.paused = true;
  const out = nativePoisonCloud(q); assert.deepEqual(out.events, []); assert.ok(float(out.alphaBits) > q.cloud.alpha);
  q.world.paused = false; q.targets[0].flagsLo = 0x4000; assert.deepEqual(nativePoisonCloud(q).events, []);
  q.targets[0].flagsLo = 0; q.targets[0].field3a0 = 31; q.targets[0].field3a4 = 9;
  assert.equal(nativePoisonCloud(q).events.length, 2, 'any nonzero timer crossing, including negative');
});
test('prepared snapshots are not mutated and results do not alias hit history', () => {
  for (const row of evidence.cases) {
    const q = structuredClone(row.input), copy = structuredClone(q), out = nativePoisonCloud(q);
    out.hitHistoryBits[0]?.fill(0); assert.deepEqual(q, copy);
  }
});
test('unsupported subtype and invalid fields are rejected instead of approximated', () => {
  for (const change of [q => q.cloud.subtype = 1, q => q.cloud.alpha = NaN, q => q.cloud.life = 1.5,
    q => q.cloud.flagsLo = -1, q => q.world.paused = undefined, q => q.nearby = [99], q => q.cloud.scaleX = -1,
    q => q.cloud.sourceTargetIndex = 99, q => q.targets[0].field3a4 = Infinity]) {
    const q = base(); change(q); assert.throws(() => nativePoisonCloud(q));
  }
});
test('proof-only module is not silently integrated into Game or portable build', () => {
  for (const name of ['game.js', 'main.js', 'scripts/build-portable.mjs']) assert.doesNotMatch(fs.readFileSync(new URL(name, root), 'utf8'), /native-poison-cloud/);
  assert.doesNotMatch(fs.readFileSync(new URL('native-poison-cloud.js', root), 'utf8'), /Math\.random|Date\.|setTimeout/);
});
