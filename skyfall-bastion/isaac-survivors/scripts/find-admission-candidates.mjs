// Candidates for admission: items whose tear-flag branch is ALREADY ported in native-tears.js (q.has(0xNN) ... bit(k))
// but which the demo does not ship yet. These need no new reverse engineering, only the admission record.
import fs from 'node:fs';

const src = fs.readFileSync('native-tears.js', 'utf8').split('\n');
const content = fs.readFileSync('content.js', 'utf8');
const shipped = new Set([...content.matchAll(/^\s*(\d+):\{/gm)].map(m => +m[1]));
const behaviour = new Set(JSON.parse(fs.readFileSync('qa/behaviour-only.json', 'utf8')).items.map(x => x.id));

const rows = [];
src.forEach((line, i) => {
  for (const m of line.matchAll(/q\.(?:has|effect)\((0x[0-9a-f]+)\)/g)) {
    const id = parseInt(m[1], 16);
    // collect bits from this statement (and a following brace block)
    const chunk = [line];
    let depth = (line.match(/\{/g) || []).length - (line.match(/\}/g) || []).length;
    for (let j = i + 1; depth > 0 && j < Math.min(src.length, i + 4); j++) {
      chunk.push(src[j]);
      depth += (src[j].match(/\{/g) || []).length - (src[j].match(/\}/g) || []).length;
    }
    const bits = [...chunk.join(' ').matchAll(/bit\((\d+)\)/g)].map(x => +x[1]);
    if (!bits.length) continue;
    rows.push({ line: i + 1, id, bits, shipped: shipped.has(id), behaviourOnly: behaviour.has(id) });
  }
});

const uniq = new Map();
for (const r of rows) if (!uniq.has(r.id)) uniq.set(r.id, r);

const candidates = [...uniq.values()].filter(r => !r.shipped && !r.behaviourOnly);
console.log('items with a ported flag branch:', uniq.size);
console.log('already shipped:', [...uniq.values()].filter(r => r.shipped).length);
console.log('behaviour-only:', [...uniq.values()].filter(r => r.behaviourOnly).map(r => r.id).join(', '));
console.log('CANDIDATES (ported branch, not shipped):', candidates.length);
for (const c of candidates) console.log(`  item ${c.id} (0x${c.id.toString(16)}) -> bits ${c.bits.join(',')}  [line ${c.line}]`);

fs.writeFileSync('qa/tear-flags/admission-candidates.json', JSON.stringify({ candidates, all: [...uniq.values()] }, null, 1), 'utf8');
console.log('wrote qa/tear-flags/admission-candidates.json');
