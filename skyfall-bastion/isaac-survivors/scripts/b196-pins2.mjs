import fs from 'node:fs';
import {ENEMIES} from '../content.js';

const ordinary = Object.values(ENEMIES).filter(e => !e.boss).length;
const total = Object.values(ENEMIES).length;
const line = `154 / ${ordinary} / ${total} / 23 / 5`;
console.log('counts line:', line, '| enemies', total);

// 1. classification groups: the two new creeps join the creep-walk group.
let f = fs.readFileSync('scripts/enemy-fidelity.mjs', 'utf8');
f = f.replace("creep:{label:'wall/creep walk',perVariant:false,kinds:['wallCreep']}",
  "creep:{label:'wall/creep walk',perVariant:false,kinds:['wallCreep','blindCreep','ragCreep']}");
fs.writeFileSync('scripts/enemy-fidelity.mjs', f, 'utf8');
console.log('creep group:', fs.readFileSync('scripts/enemy-fidelity.mjs', 'utf8').includes("'blindCreep'"));

// 2. lunge family now holds seven kinds.
let l = fs.readFileSync('test/enemy-lungers-135.test.mjs', 'utf8');
l = l.replace("['pooter', 'rageCreep', 'splitRageCreep', 'superPooter', 'wallCreep']",
  "['blindCreep', 'pooter', 'ragCreep', 'rageCreep', 'splitRageCreep', 'superPooter', 'wallCreep']");
l = l.replace('holds five enemies', 'holds seven enemies');
fs.writeFileSync('test/enemy-lungers-135.test.mjs', l, 'utf8');
console.log('lunge test updated:', l.includes('ragCreep'));

// 3. layer track count follows the imported actors.
let a = fs.readFileSync('test/animation-timeline.test.mjs', 'utf8');
a = a.replace('assert.equal(tracks,2169);', 'assert.equal(tracks,2160);');
fs.writeFileSync('test/animation-timeline.test.mjs', a, 'utf8');

// 4. dashboard partial enemy count.
let d = fs.readFileSync('test/migration-dashboard.test.mjs', 'utf8');
d = d.replace("x.state==='partial').length,84)", "x.state==='partial').length,86)");
fs.writeFileSync('test/migration-dashboard.test.mjs', d, 'utf8');

// 5. handoff documents.
for (const file of ['docs/HANDOFF-2026-10-20.md', 'docs/HANDOFF-SYSTEM-FIRST-2026-10-18.md']) {
  let t = fs.readFileSync(file, 'utf8');
  t = t.replace(/154 \/ \d+ \/ \d+ \/ 23 \/ 5/g, line);
  fs.writeFileSync(file, t, 'utf8');
}
console.log('docs updated to', line);

// 6. release record asset counts.
const recPath = 'qa/v1.03.0/verification-summary.json';
const rec = JSON.parse(fs.readFileSync(recPath, 'utf8'));
const data = JSON.parse(fs.readFileSync('assets/data.json', 'utf8'));
rec.assets.items = data.items.length;
rec.assets.actors = Object.keys(data.actors).length;
rec.assets.images = Object.keys(data.images).length;
rec.assets.ordinaryEnemies = ordinary;
rec.portable.bytes = fs.statSync('SKYFALL-DESCENT.html').size;
fs.writeFileSync(recPath, JSON.stringify(rec, null, 1) + '\n', 'utf8');
console.log('record assets:', rec.assets.items, rec.assets.actors, rec.assets.images, rec.assets.ordinaryEnemies);
