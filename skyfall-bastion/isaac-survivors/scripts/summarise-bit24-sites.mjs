import fs from 'node:fs';
// Summarise the exact 0x1000000 sites by shape and target field to show why bit 24 cannot be named from them alone.
const qa = JSON.parse(fs.readFileSync('qa/bit24-tests.json', 'utf8'));
const sites = qa.sites || [];
const byShape = { test: 0, push: 0, orField: 0, other: 0 };
const fields = new Map();
for (const s of sites) {
  const ins = s.ins.toUpperCase();
  if (ins.includes('AND') || ins.includes('TEST')) byShape.test++;
  else if (ins.includes('PUSH')) byShape.push++;
  else if (ins.includes('OR DWORD PTR')) {
    byShape.orField++;
    const m = s.ins.match(/\+ (0x[0-9a-fA-F]+)/);
    if (m) fields.set(m[1], (fields.get(m[1]) || 0) + 1);
  } else byShape.other++;
}
const out = {
  schema: 'tearflag-bit-confound@1',
  bit: 24,
  value: '0x1000000',
  totalSites: sites.length,
  byShape,
  orTargetFields: Object.fromEntries([...fields.entries()].sort((a, b) => b[1] - a[1])),
  conclusion: '0x1000000 is used as a generic bit in many unrelated structures (at least one OR targets +0x168), so matching this immediate alone cannot identify the tear-flag consumer',
  onlyTearRelevantSite: {
    address: '0x0079725d',
    reason: 'it is the only site whose window also reads the tear-flag field +0x1488',
    applyHelper: '0x00456490 (OR into +0x438/+0x43c)'
  },
  decision: 'bit 24 stays out of the mask; naming it needs a reader of the +0x438 word inside tear update code, not more immediate scans'
};
fs.writeFileSync('qa/bit24-confound.json', JSON.stringify(out, null, 1) + '\n', 'utf8');
console.log(JSON.stringify(out, null, 1).slice(0, 600));
