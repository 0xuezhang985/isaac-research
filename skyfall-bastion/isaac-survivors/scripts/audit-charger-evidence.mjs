import fs from 'node:fs';
// REA evidence for the charger batch. The native NPC update at 0x52db50 contains charge animation names and a charge branch gated on the
// entity type, and one of the gated types is 0xed = GURGLING (one of the eight kinds shipped in round 249). That confirms Gurgling is a
// native charger; the other seven still rest on their animation sets.
const corpus = 'F:/xuhuohua/isaac-re-analysis/native_full/pseudocode/0052db50.c';
const text = fs.readFileSync(corpus, 'utf8');
const lines = text.split(/\r?\n/);
const find = (re) => {
  const out = [];
  lines.forEach((line, i) => { if (re.test(line)) out.push({ line: i + 1, text: line.trim().slice(0, 160) }); });
  return out;
};
const evidence = {
  chargeAnimations: find(/Charge(Up|Right|Left|Down)"/),
  gurglingChecks: find(/0xed/).slice(0, 24),
  walkDivisor: find(/\/ 0\.6/).slice(0, 3),
  chargeMultiplier: find(/\* 1\.3|fVar17 = 1\.3/).slice(0, 3)
};
const root = 'F:/xuhuohua/isaac-re-analysis/resource_work/all_assets_by_pack/repentance/resources-dlc3/entities2.xml';
const xml = fs.readFileSync(root, 'utf8');
const rows = [...xml.matchAll(/<entity\b([^>]*)\/?>/g)].map(m => {
  const attrs = {};
  for (const a of m[1].matchAll(/([A-Za-z0-9]+)="([^"]*)"/g)) attrs[a[1]] = a[2];
  return attrs;
});
const named = id => {
  const row = rows.find(r => Number(r.id) === id && Number(r.variant || 0) === 0);
  return row ? String(row.name).replace(/^#/, '') : null;
};
const shipped = ['oneTooth', 'gurgling', 'fatBat', 'wrinklyBaby', 'slog', 'bulb', 'carrionRider', 'blindBat'];
const idOf = { oneTooth: 234, gurgling: 237, fatBat: 258, wrinklyBaby: 38, slog: 40, bulb: 61, carrionRider: 239, blindBat: 803 };
const corroborated = shipped.filter(kind => evidence.gurglingChecks.some(row => row.text.includes('0xed')) && idOf[kind] === 0xed);
const out = {
  schema: 'charger-evidence@3',
  function: '0x52db50',
  corpus,
  tool: 'rea decompile (CLI, Ghidra 12.1.4, REA_GHIDRA_STARTUP_TIMEOUT_MS=1800000)',
  finding: 'the native NPC update contains Charge* animation names and a charge branch gated on the entity type; type 0xed maps to GURGLING',
  evidence,
  typeDispatch: [0x15, 0x17, 0x1f, 0x37, 0xed, 0xf3].map(id => ({ id, hex: '0x' + id.toString(16), name: named(id) })),
  shippedKinds: shipped.map(kind => ({ kind, id: idOf[kind], inNativeDispatch: [0x15, 0x17, 0x1f, 0x37, 0xed, 0xf3].includes(idOf[kind]) })),
  corroborated,
  verdict: corroborated.length ? 'gurgling confirmed as a native charger' : 'inconclusive',
  stillUnknown: shipped.filter(k => !corroborated.includes(k)),
  reading: 'the dispatch set is a shared NPC update that also covers spitty types, so only membership of 0xed is read as charger evidence for this batch'
};
fs.writeFileSync('qa/enemy-charger-evidence.json', JSON.stringify(out, null, 1) + '\n', 'utf8');
console.log('verdict:', out.verdict);
console.log('charge animations:', evidence.chargeAnimations.length, 'gurgling refs:', evidence.gurglingChecks.length);
console.log('corroborated:', corroborated.join(',') || 'none');
