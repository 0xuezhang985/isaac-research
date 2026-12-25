import fs from 'node:fs';
import {SPITTERS} from '../enemy-behaviors.js';
const lines = fs.readFileSync('game.js', 'utf8').split(/\r\n|\r|\n/);
console.log(JSON.stringify(lines[840]));
console.log('SPITTERS', [...SPITTERS].join(','));
console.log('has conjoinedFatty?', SPITTERS.has('conjoinedFatty'));
