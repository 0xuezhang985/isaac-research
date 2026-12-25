import fs from 'node:fs';
// Correct the composite rule: variants of one entity are not parts (poky/slide/wallHugger are three spike bodies, not one creature). A composite is a
// signature whose animation names describe body segments, or whose kinds share a multi-part name prefix such as mrMaw/mrMine.
const root = 'F:/xuhuohua/skyfall-bastion/isaac-survivors/';
const g = JSON.parse(fs.readFileSync(root + 'qa/new-signature-groups.json', 'utf8'));
const qa = JSON.parse(fs.readFileSync(root + 'qa/enemy-candidates.json', 'utf8'));
const data = JSON.parse(fs.readFileSync(root + 'assets/data.json', 'utf8'));
const { ENEMIES } = await import('file:///' + (root + 'content.js').replace(/\\/g, '/'));
const actorNames = new Set(Object.keys(data.actors));

const prefixOf = kinds => {
  const lower = kinds.map(k => k.toLowerCase());
  for (const p of ['mrmaw', 'mrredmaw', 'mrmine']) if (lower.some(k => k.startsWith(p))) return p;
  return null;
};
const rows = g.groups.map(group => {
  const segment = /Body|Neck|Head|Segment/i.test(group.signature);
  const prefix = prefixOf(group.kinds);
  const composite = segment || !!prefix;
  const blocked = group.kinds.some(k => ENEMIES[k] || actorNames.has(k));
  return {
    signature: group.signature, count: group.count, kinds: group.kinds, files: group.files,
    composite, blocked,
    reason: segment ? 'animation names describe body segments' : prefix ? 'kinds share the ' + prefix + ' part prefix' : 'standalone body'
  };
});
const out = { schema: 'composite-bodies@2', signatures: rows.length, composite: rows.filter(r => r.composite).length, standalone: rows.filter(r => !r.composite && !r.blocked).length, rows };
fs.writeFileSync(root + 'qa/composite-bodies.json', JSON.stringify(out, null, 1) + '\n', 'utf8');
console.log('composite', out.composite, 'standalone', out.standalone);
for (const r of rows.filter(x => x.composite)) console.log('composite', r.count, r.kinds.join('+'), '|', r.reason);
