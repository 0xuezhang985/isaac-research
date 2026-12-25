import fs from 'node:fs';
const ev = JSON.parse(fs.readFileSync(new URL('../qa/native-item-stats/evidence.json', import.meta.url)));
const raw = ev.rawTable || ev.items || {};
for (const id of ['1', '2', '3', '8', '149', '330']) {
  const v = raw[id];
  if (!v) { console.log(id, 'missing'); continue; }
  console.log(id, JSON.stringify({ x1: v.x1, x2: v.x2 }));
}
const values = Object.values(raw);
const changes = values.filter(v => {
  const x = v.x1 || {};
  return ['damage', 'firedelay', 'range', 'speed', 'shotspeed', 'luck'].some(k => typeof x[k] === 'number' && Math.abs(x[k] - 1) > 1e-6);
});
console.log('items whose x1 differs from 1 in some stat:', changes.length, 'of', values.length);
