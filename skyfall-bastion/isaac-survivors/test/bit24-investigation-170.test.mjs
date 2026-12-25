import test from 'node:test';
import assert from 'node:assert/strict';
import fs from 'node:fs';

const doc = fs.readFileSync(new URL('../docs/FLAG-MASK-COVERAGE.md', import.meta.url), 'utf8');

test('the document records the located but undumped bit-24 consumer', () => {
  assert.match(doc, /0079725d/);
  assert.match(doc, /0x1488/);
  assert.match(doc, /PUSH 0x1000000/);
});

test('the document states the two unsuccessful extraction attempts', () => {
  assert.match(doc, /DumpAt\.java/);
  assert.match(doc, /请求超时/);
});

test('bit 24 is still excluded from the mask', async () => {
  const { NATIVE_ITEM_STATS } = await import('../native-item-stats.js');
  assert.equal(NATIVE_ITEM_STATS.items[309].flags, 0);
  assert.equal(NATIVE_ITEM_STATS.items[309].flagsRaw, 2 ** 24);
});

test('the disassembly evidence records the apply path for bit 24', () => {
  const qa = JSON.parse(fs.readFileSync(new URL('../qa/bit24-sites.json', import.meta.url)));
  assert.equal(qa.bit, 24);
  assert.equal(qa.value, '0x1000000');
  assert.ok(qa.listing.some(l => l.includes('AND EAX,0x1000000')));
  assert.ok(qa.listing.some(l => l.includes('CALL 0x00456490')));
  assert.match(qa.open_question, /semantic/);
});

test('the document explains the DumpNear workaround and the disk failure', () => {
  const doc = fs.readFileSync(new URL('../docs/FLAG-MASK-COVERAGE.md', import.meta.url), 'utf8');
  assert.match(doc, /DumpNear\.java/);
  assert.match(doc, /磁盘空间不足/);
  assert.match(doc, /0x00456490/);
});

test('the apply helper is a two-word OR into the player flag fields', () => {
  const qa = JSON.parse(fs.readFileSync(new URL('../qa/bit24-helper.json', import.meta.url)));
  assert.equal(qa.helper, '0x00456490');
  assert.match(qa.body, /\+0x438/);
  assert.match(qa.body, /\+0x43c/);
  assert.equal(qa.callSites, 2);
  assert.deepEqual(qa.callSiteFlagValues, ['0x1000000', '0x1000000']);
});

test('the helper sites put bit 24 in the persistent word, not the per-tear array', () => {
  const qa = JSON.parse(fs.readFileSync(new URL('../qa/bit24-helper.json', import.meta.url)));
  assert.match(qa.reading, /\+0x438/);
  assert.ok(qa.otherWriters.some(w => w.pattern.includes('0x80')), 'bit 7 gates the write');
  assert.match(qa.open_question, /unknown/);
});

test('the confound summary counts every exact 0x1000000 site', () => {
  const qa = JSON.parse(fs.readFileSync(new URL('../qa/bit24-confound.json', import.meta.url)));
  assert.equal(qa.totalSites, 126);
  assert.equal(qa.byShape.test + qa.byShape.push + qa.byShape.orField + qa.byShape.other, 126);
  assert.equal(qa.orTargetFields['0x168'], 9);
  assert.equal(qa.orTargetFields['0x438'], 2);
});

test('only one site is tear-relevant and the decision is explicit', () => {
  const qa = JSON.parse(fs.readFileSync(new URL('../qa/bit24-confound.json', import.meta.url)));
  assert.equal(qa.onlyTearRelevantSite.address, '0x0079725d');
  assert.match(qa.decision, /stays out of the mask/);
  const doc = fs.readFileSync(new URL('../docs/FLAG-MASK-COVERAGE.md', import.meta.url), 'utf8');
  assert.match(doc, /126 处/);
  assert.match(doc, /通用位/);
});
