import fs from 'node:fs';
import {ENEMIES} from '../content.js';
import {deriveAxisWalk} from '../enemy-behaviors.js';
import {coverage} from './animation-coverage.mjs';

const data = JSON.parse(fs.readFileSync('assets/data.json', 'utf8'));
const map = deriveAxisWalk(data.actors);
console.log('twoAxis:', [...map].filter(([, v]) => v === 'twoAxis').map(([k]) => k).sort().join(','));
console.log('fourWay:', [...map].filter(([, v]) => v === 'fourWay').map(([k]) => k).sort().join(','));
const r = coverage();
console.log('coverage enemies:', r.enemies, '| ENEMIES:', Object.keys(ENEMIES).length);
const covered = new Set(r.rows.map(x => x.kind));
console.log('not covered:', Object.keys(ENEMIES).filter(k => !covered.has(k)));
console.log('actors without shipped enemy:', Object.keys(data.actors).filter(k => !ENEMIES[k]));
