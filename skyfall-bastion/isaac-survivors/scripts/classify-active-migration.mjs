import fs from 'node:fs';
// Classify the remaining cooldown assertions so the migration round can work file by file: an assertion is time-dependent when its file also
// advances the clock, otherwise it only reads the slot's bookkeeping and can stay as-is under native charge semantics.
const qa = JSON.parse(fs.readFileSync('qa/active-charge-migration.json', 'utf8'));
const rows = [];
for (const entry of qa.byFile) {
  const text = fs.readFileSync('test/' + entry.file, 'utf8');
  const timeDriven = /\badvance\(|\bwait\(|for\s*\(let i = 0; i < Math\.round/.test(text);
  const assertsDenial = /useActive\(\),false|useActive\(\)\)\s*,\s*false/.test(text);
  rows.push({ file: entry.file, lines: entry.count, timeDependent: timeDriven, assertsDenial });
}
const out = {
  schema: 'active-charge-migration@2',
  files: rows.length,
  timeDependent: rows.filter(r => r.timeDependent).map(r => r.file),
  bookkeepingOnly: rows.filter(r => !r.timeDependent).map(r => r.file),
  plan: [
    'rewrite only the time-dependent files first: they are the ones whose expectations change when the cooldown disappears',
    'files that only read remaining/cooldown stay valid as long as the slot keeps those fields for display',
    'delete the parallel cooldown last, after the time-dependent files are green'
  ]
};
fs.writeFileSync('qa/active-charge-migration@2.json', JSON.stringify(out, null, 1) + '\n', 'utf8');
console.log('files', rows.length, 'timeDependent', out.timeDependent.length, 'bookkeepingOnly', out.bookkeepingOnly.length);
console.log('first batch:', out.timeDependent.slice(0, 6).join(', '));
