import fs from 'node:fs';
// Group the new signatures by size: kinds that share an identical animation key set are the candidates for one shared mechanism, so the biggest
// signature is the next system to build.
const root = 'F:/xuhuohua/skyfall-bastion/isaac-survivors/';
const q = JSON.parse(fs.readFileSync(root + 'qa/unknown-enemy-classification.json', 'utf8'));
const fresh = q.rows.filter(r => r.confidence==='unknown');
const by = new Map();
for (const r of fresh) {
  if (!by.has(r.signature)) by.set(r.signature, []);
  by.get(r.signature).push(r);
}
const groups = [...by.entries()]
  .map(([signature, rows], i) => ({ id: 'sig' + (i + 1), signature, count: rows.length, kinds: rows.map(r => r.kind), files: rows.map(r => r.file) }))
  .sort((a, b) => b.count - a.count);
const out = { schema: 'new-signature-groups@1', signatures: groups.length, kinds: fresh.length, groups };
fs.writeFileSync(root + 'qa/new-signature-groups.json', JSON.stringify(out, null, 1) + '\n', 'utf8');
console.log('signatures', groups.length, 'kinds', fresh.length);
for (const g of groups.slice(0, 6)) console.log(g.count, g.signature.slice(0, 70), '|', g.kinds.slice(0, 6).join(','));
