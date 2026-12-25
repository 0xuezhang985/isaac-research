import test from 'node:test';
import assert from 'node:assert/strict';
import fs from 'node:fs';

const doc = fs.readFileSync(new URL('../docs/HANDOFF-2026-10-21.md', import.meta.url), 'utf8');
const data = JSON.parse(fs.readFileSync(new URL('../assets/data.json', import.meta.url)));
const status = JSON.parse(fs.readFileSync(new URL('../qa/migration-status.json', import.meta.url)));
const record = JSON.parse(fs.readFileSync(new URL('../qa/v1.03.0/verification-summary.json', import.meta.url)));

test('the dated handoff quotes the live counts', () => {
  assert.match(doc, new RegExp('\\| 道具 \\| ' + data.items.length + ' \\|'));
  assert.match(doc, new RegExp('\\| 敌人 \\| ' + status.enemies.total + '（普通 ' + status.enemies.ordinary));
  assert.match(doc, new RegExp('\\| 动画 actor \\| ' + Object.keys(data.actors).length + ' \\|'));
  assert.ok(doc.includes(String(record.ruleTests)), 'rules count');
  assert.ok(doc.includes(String(record.portable.bytes)), 'artifact bytes');
});

test('the handoff keeps the discipline and the next moves', () => {
  assert.match(doc, /accepted 0\/5/);
  assert.match(doc, /F:\/xuhuohua\/isaac-re-analysis/);
  assert.match(doc, /qa\/active-charge-migration\.json/);
  assert.match(doc, /GHIDRA_INSTALL_DIR/);
});
