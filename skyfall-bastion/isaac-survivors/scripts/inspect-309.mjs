import fs from 'node:fs';
const ev = JSON.parse(fs.readFileSync(new URL('../qa/native-item-stats/evidence.json', import.meta.url)));
const raw = ev.rawTable || ev.items || {};
console.log('309 x1:', JSON.stringify(raw['309']?.x1));
console.log('309 x2:', JSON.stringify(raw['309']?.x2));
console.log('cache:', raw['309']?.cache, 'queriedBy:', raw['309']?.queriedBy);
