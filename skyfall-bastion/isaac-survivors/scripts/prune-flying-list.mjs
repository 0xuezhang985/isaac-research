import fs from 'node:fs';
// Six entries in the hand-written flying list are crawling bodies with no hover animation and no hovering design (Baby Long Legs
// and friends). They no longer cross rocks. Everything else stays as-is until native flying flags are recovered.
const path = 'game.js';
let g = fs.readFileSync(path, 'utf8');
const m = g.match(/static FLYING=new Set\(\[([^\]]*)\]\)/);
if (!m) throw new Error('FLYING set not found');
const crawlers = ['babyLongLegs', 'crazyLongLegs', 'smallCrazyLongLegs', 'brain', 'maggot', 'soyCreep'];
const listed = [...m[1].matchAll(/'([A-Za-z0-9_]+)'/g)].map(x => x[1]);
const kept = listed.filter(k => !crawlers.includes(k));
const removed = listed.filter(k => crawlers.includes(k));
if (removed.length !== crawlers.length) throw new Error('not all crawlers were listed: ' + removed.join(','));
const rebuilt = `static FLYING=new Set([${kept.map(k => `'${k}'`).join(',')}])`;
g = g.replace(m[0], rebuilt);
fs.writeFileSync(path, g, 'utf8');
console.log('removed', removed.join(','), '| kept', kept.length);
