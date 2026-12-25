import fs from 'node:fs';
import path from 'node:path';
// Size the cooldown -> native charge switch: list every test assertion that would change, grouped by file, so the migration is mechanical.
const dir = 'test';
const files = fs.readdirSync(dir).filter(f => f.endsWith('.test.mjs'));
const rows = [];
for (const file of files) {
  const lines = fs.readFileSync(path.join(dir, file), 'utf8').split(/\r?\n/);
  lines.forEach((line, i) => {
    if (!/remaining|cooldown|ACTIVE_COOLDOWNS/.test(line)) return;
    rows.push({ file, line: i + 1, text: line.trim().slice(0, 180) });
  });
}
const byFile = new Map();
for (const r of rows) {
  if (!byFile.has(r.file)) byFile.set(r.file, []);
  byFile.get(r.file).push(r);
}
const qa = JSON.parse(fs.readFileSync('qa/native-actives.json', 'utf8'));
const shipped = qa.rows.filter(r => r.shipped);
const out = {
  schema: 'active-charge-migration@1',
  shippedActives: shipped.map(r => ({ id: r.id, name: r.name, nativeCharges: r.maxcharges, cache: r.cache })),
  assertions: { total: rows.length, files: byFile.size },
  byFile: [...byFile.entries()].map(([file, items]) => ({ file, count: items.length, sample: items.slice(0, 3).map(i => `${i.line}: ${i.text}`) })),
  plan: [
    'charges already gate use (done, additive): zero charges refuse use, a room transition or floor change refills',
    'the remaining step is removing the parallel time cooldown, which is what the listed assertions still rely on',
    'rewrite them to native semantics (use while charges remain, no time recharge) in one scripted pass'
  ]
};
fs.writeFileSync('qa/active-charge-migration.json', JSON.stringify(out, null, 1) + '\n', 'utf8');
console.log('shipped actives', shipped.length, '| assertions', rows.length, 'in', byFile.size, 'files');
for (const [file, items] of [...byFile.entries()].sort((a, b) => b[1].length - a[1].length).slice(0, 6)) console.log(String(items.length).padStart(3), file);
