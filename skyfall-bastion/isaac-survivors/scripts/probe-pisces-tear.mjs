import fs from 'node:fs';
// Compare the native tear output of Pisces (309, sets bit 24) with plain tears-up items to see whether bit 24 changes
// anything observable (variant, scale, colour, flags).
const ev = JSON.parse(fs.readFileSync('qa/native-tears/evidence.json', 'utf8'));
console.log('keys:', Object.keys(ev).join(','));
const cases = ev.tearCases || ev.cases || [];
console.log('tear cases:', cases.length);
if (cases.length) console.log('shape:', JSON.stringify(cases[0]).slice(0, 320));
const has = (c, id) => (c.items && (c.items[id] !== undefined || c.items[String(id)] !== undefined)) || c.item === id;
for (const id of [309, 51, 103]) {
  const rows = cases.filter(c => has(c, id)).slice(0, 3);
  console.log(`--- ${id}: ${rows.length}`);
  for (const r of rows) console.log('   ', JSON.stringify(r).slice(0, 300));
}
