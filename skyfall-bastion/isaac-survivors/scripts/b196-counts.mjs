import fs from 'node:fs';
// Make the handoff guard compute the enemy counts instead of pinning 85/89, then refresh the document line.
import {ENEMIES} from '../content.js';

const ordinary = Object.values(ENEMIES).filter(e => !e.boss).length;
const total = Object.values(ENEMIES).length;
const data = JSON.parse(fs.readFileSync('assets/data.json', 'utf8'));
const line = `${data.items.length} / ${ordinary} / ${total} / 23 / 5`;
console.log('computed line:', line);

let t = fs.readFileSync('test/handoff-118.test.mjs', 'utf8');
t = t.replace("assert.ok(doc.includes(`${data.items.length} / 85 / 89 / 23 / 5`), `content counts present (${data.items.length})`);",
  "assert.ok(doc.includes(`${data.items.length} / ${Object.values(ENEMIES).filter(e => !e.boss).length} / ${Object.values(ENEMIES).length} / 23 / 5`), `content counts present (${data.items.length})`);");
if (!t.includes('import {ENEMIES}')) t = t.replace("import fs from 'node:fs';", "import fs from 'node:fs';\nimport {ENEMIES} from '../content.js';");
fs.writeFileSync('test/handoff-118.test.mjs', t, 'utf8');
console.log('guard now computes:', t.includes('Object.values(ENEMIES).filter'));

for (const file of ['docs/HANDOFF-2026-10-20.md', 'docs/HANDOFF-SYSTEM-FIRST-2026-10-18.md']) {
  let d = fs.readFileSync(file, 'utf8');
  d = d.replace(/154 \/ 85 \/ 89 \/ 23 \/ 5/g, line).replace(/153 \/ 85 \/ 89 \/ 23 \/ 5/g, line);
  fs.writeFileSync(file, d, 'utf8');
}
console.log('docs updated');
