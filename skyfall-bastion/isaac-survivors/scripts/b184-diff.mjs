import fs from 'node:fs';
import {ITEMS} from '../content.js';

const data = JSON.parse(fs.readFileSync('assets/data.json', 'utf8'));
const e = JSON.parse(fs.readFileSync('qa/native-item-stats/evidence.json', 'utf8'));
const ids = Object.keys(ITEMS).map(Number);
const BULK = ids.filter(id => ITEMS[id].bulk);
const FLIGHT = ids.filter(id => ITEMS[id].flight);
const TEAR = ids.filter(id => ITEMS[id].tear);
const SOLO = [30, 51, 62, 194, 208, 438, 465, 571, 601, 632, 708];
const actual = [...BULK, ...FLIGHT, ...TEAR, 309].sort((a, b) => a - b);
const expected = [...e.newItems].filter(id => !SOLO.includes(id)).sort((a, b) => a - b);
console.log('only actual:', actual.filter(x => !expected.includes(x)));
console.log('only expected:', expected.filter(x => !actual.includes(x)));
console.log('dupes actual:', actual.filter((x, i) => actual.indexOf(x) !== i));
