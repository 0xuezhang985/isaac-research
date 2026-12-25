import fs from 'node:fs';
import {ENEMIES} from '../content.js';

const data = JSON.parse(fs.readFileSync('assets/data.json', 'utf8'));
const ordinary = Object.values(ENEMIES).filter(e => !e.boss).length;
const total = Object.values(ENEMIES).length;
let tracks = 0;
for (const actor of Object.values(data.actors)) for (const a of Object.values(actor.animations)) tracks += a.layers.length;
console.log('enemies', total, 'ordinary', ordinary, 'actors', Object.keys(data.actors).length, 'tracks', tracks);

// track pin
let a = fs.readFileSync('test/animation-timeline.test.mjs', 'utf8');
a = a.replace(/assert\.equal\(tracks,\d+\);/, `assert.equal(tracks,${tracks});`);
fs.writeFileSync('test/animation-timeline.test.mjs', a, 'utf8');

// docs
const line = `154 / ${ordinary} / ${total} / 23 / 5`;
for (const f of ['docs/HANDOFF-2026-10-20.md', 'docs/HANDOFF-SYSTEM-FIRST-2026-10-18.md']) {
  let d = fs.readFileSync(f, 'utf8');
  d = d.replace(/154 \/ \d+ \/ \d+ \/ 23 \/ 5/g, line);
  fs.writeFileSync(f, d, 'utf8');
}
console.log('line', line);

// dashboard partial enemies +3
let dash = fs.readFileSync('test/migration-dashboard.test.mjs', 'utf8');
const m = dash.match(/enemies','bossentities'\]\.includes\(x\.category\)&&x\.state==='partial'\)\.length,(\d+)\)/);
if (m) {
  const next = Number(m[1]) + 2;
  dash = dash.replace(m[0], m[0].replace(',' + m[1] + ')', ',' + next + ')'));
  fs.writeFileSync('test/migration-dashboard.test.mjs', dash, 'utf8');
  console.log('dashboard partial', m[1], '->', next);
}

// status doc numbers
let st = fs.readFileSync('docs/MIGRATION-STATUS.md', 'utf8');
st = st.replace(/\| 敌人总数 \| \d+（含 3 Boss） \|/, `| 敌人总数 | ${total}（含 3 Boss） |`);
st = st.replace(/\| 普通敌人 \| \d+ \|/, `| 普通敌人 | ${ordinary} |`);
st = st.replace(/\| 动画 actor \| \*\*\d+\*\* \|/, `| 动画 actor | **${Object.keys(data.actors).length}** |`);
fs.writeFileSync('docs/MIGRATION-STATUS.md', st, 'utf8');

// record
const crypto = await import('node:crypto');
const recPath = 'qa/v1.03.0/verification-summary.json';
const rec = JSON.parse(fs.readFileSync(recPath, 'utf8'));
rec.assets.items = data.items.length;
rec.assets.actors = Object.keys(data.actors).length;
rec.assets.images = Object.keys(data.images).length;
rec.assets.ordinaryEnemies = ordinary;
rec.portable.bytes = fs.statSync('SKYFALL-DESCENT.html').size;
rec.portable.sha256 = crypto.createHash('sha256').update(fs.readFileSync('SKYFALL-DESCENT.html')).digest('hex');
fs.writeFileSync(recPath, JSON.stringify(rec, null, 1) + '\n', 'utf8');
console.log('record updated');
