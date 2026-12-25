import test from 'node:test';
import assert from 'node:assert/strict';
import fs from 'node:fs';

const q = JSON.parse(fs.readFileSync(new URL('../qa/moms-box.json', import.meta.url)));
const xml = fs.readFileSync('F:/xuhuohua/isaac-re-analysis/resource_work/all_assets_by_pack/repentance/resources-dlc3/items.xml', 'utf8');

test('Mom\'s Box is a passive-cache active, per the item XML', () => {
  assert.equal(q.status, 'ready');
  assert.equal(q.passiveCache, true);
  assert.match(xml, /<active[^>]*id="439"[^>]*passivecache="true"/);
  assert.match(q.evidence.xml, /passivecache="true"/);
});

test('the charge question is answered by evidence, not by an invented effect', () => {
  assert.match(q.useEffect, /^none/);
  assert.equal(q.blocker, null);
  assert.deepEqual(q.shipPlan.passive, { luck: 1 });
  assert.equal(q.shipPlan.charges, 4);
  assert.match(q.evidence.dispatcher, /0x790225/);
});

test('the icon the plan will reference really exists in assets', () => {
  assert.ok(fs.existsSync('F:/xuhuohua/skyfall-bastion/isaac-survivors/' + q.shipPlan.icon));
});
