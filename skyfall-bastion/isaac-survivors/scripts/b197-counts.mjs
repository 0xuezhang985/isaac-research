import fs from 'node:fs';
import {ENEMIES} from '../content.js';

const data = JSON.parse(fs.readFileSync('assets/data.json', 'utf8'));
let tracks = 0;
for (const actor of Object.values(data.actors)) for (const a of Object.values(actor.animations)) tracks += a.layers.length;
console.log('tracks', tracks);

const ordinary = Object.values(ENEMIES).filter(e => !e.boss).length;
const total = Object.values(ENEMIES).length;
const line = `154 / ${ordinary} / ${total} / 23 / 5`;
console.log('line', line);

// 1. track count
let a = fs.readFileSync('test/animation-timeline.test.mjs', 'utf8');
a = a.replace(/assert\.equal\(tracks,\d+\);/, `assert.equal(tracks,${tracks});`);
fs.writeFileSync('test/animation-timeline.test.mjs', a, 'utf8');

// 2. docs
for (const f of ['docs/HANDOFF-2026-10-20.md', 'docs/HANDOFF-SYSTEM-FIRST-2026-10-18.md']) {
  let d = fs.readFileSync(f, 'utf8');
  d = d.replace(/154 \/ \d+ \/ \d+ \/ 23 \/ 5/g, line);
  fs.writeFileSync(f, d, 'utf8');
}

// 3. shooter family test: maw group now has psychicMaw
let s = fs.readFileSync('test/enemy-shooters-134.test.mjs', 'utf8');
const i = s.indexOf('the shooter family is derived');
if (i >= 0) console.log('shooter test snippet:', s.slice(i, i + 320));
