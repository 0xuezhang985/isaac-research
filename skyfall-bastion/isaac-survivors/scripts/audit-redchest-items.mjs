import fs from 'node:fs';
import {ITEMS} from '../content.js';

// Raw redChest ids from the native pool XML; the filtered import kept none of them, so classify what they are.
const ids = [81, 133, 134, 140, 145, 212, 297, 316, 371, 475, 565, 580, 588, 589, 590];
const ev = JSON.parse(fs.readFileSync('qa/native-item-stats/evidence.json', 'utf8'));
const model = ev.model ?? {};
const cls = ev.classification ?? {};
for (const id of ids) {
  const m = model[String(id)] ?? model[id];
  const c = cls[String(id)] ?? cls[id];
  console.log(id, JSON.stringify({ shipped: Boolean(ITEMS[id]), inModel: Boolean(m), class: c ?? null, keys: m ? Object.keys(m).slice(0, 6) : [] }));
}
console.log('demoItems', ev.demoItems.length, 'newItems', ev.newItems.length);
console.log('possible redChest ids already in model:', ids.filter(id => model[String(id)] || model[id]).length);
