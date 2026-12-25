import fs from 'node:fs';
const root = 'F:/xuhuohua/skyfall-bastion/isaac-survivors/';
// The corrected report already carries kinds and files, so the plan only orders the parts.
const report = JSON.parse(fs.readFileSync(root + 'qa/composite-bodies.json', 'utf8'));
const qa = JSON.parse(fs.readFileSync(root + 'qa/enemy-candidates.json', 'utf8'));
const groups = report.rows.filter(r => r.composite).map(row => {
  const parts = row.kinds.map((kind, i) => {
    const file = row.files[i];
    const candidate = qa.rows.find(r => r.file === file);
    return { kind, file, variant: candidate ? candidate.variant : null, radius: candidate ? candidate.radius : null, hp: candidate ? candidate.hp : null };
  });
  return {
    signature: row.signature,
    head: parts[0].kind,
    segments: parts.slice(1).map(p => p.kind),
    parts,
    spacingRule: 'each segment follows the previous part at the sum of their radii'
  };
});
fs.writeFileSync(root + 'qa/composite-plan.json', JSON.stringify({ schema: 'composite-plan@2', creatures: groups.length, groups }, null, 1) + '\n', 'utf8');
console.log('creatures', groups.length, groups.map(g => g.head + '+' + g.segments.join('+')).join(' | '));
