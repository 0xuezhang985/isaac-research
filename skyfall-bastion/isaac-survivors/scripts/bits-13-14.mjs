import fs from 'node:fs';
// Which shipped items roll bits the demo does not consume (charm 13, confusion 14), and which bits does the runtime sweep
// actually observe?
const flags = JSON.parse(fs.readFileSync(new URL('../qa/tear-flags/item-tear-flags.json', import.meta.url)));
const rows = Array.isArray(flags) ? flags : (flags.items || flags.rows || []);
const items = {};
for (const r of rows) {
  const id = Number(r.id ?? r.item);
  const bits = r.bits ?? r.tearBits ?? [];
  if (!Number.isFinite(id)) continue;
  items[id] = bits;
}
const withCharm = Object.entries(items).filter(([, b]) => b.includes(13)).map(([id]) => +id);
const withConfusion = Object.entries(items).filter(([, b]) => b.includes(14)).map(([id]) => +id);
console.log('items rolling charm(13):', withCharm.join(',') || '(none)');
console.log('items rolling confusion(14):', withConfusion.join(',') || '(none)');
console.log('sample rows:', JSON.stringify(rows.slice(0, 3)));
