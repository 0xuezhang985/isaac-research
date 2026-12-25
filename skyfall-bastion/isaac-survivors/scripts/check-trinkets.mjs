// Do the shipped trinkets actually do anything? Check for a trinket system and for modelled stats on those ids.
import fs from 'node:fs';
import {ITEMS} from '../content.js';
import {NATIVE_ITEM_STATS} from '../native-item-stats.js';

const model = NATIVE_ITEM_STATS.items || {};
const qa = JSON.parse(fs.readFileSync(new URL('../qa/item-kind-coverage.json', import.meta.url)));
const trinkets = qa.byKind.trinket.ids;

const game = fs.readFileSync(new URL('../game.js', import.meta.url), 'utf8');
const hasTrinketSystem = /trinket/i.test(game);
console.log('game.js mentions trinket:', hasTrinketSystem);

const withStats = trinkets.filter(id => model[String(id)]);
console.log('shipped trinkets:', trinkets.length, '| with modelled stats:', withStats.length);
const inert = trinkets.filter(id => !model[String(id)]);
console.log('shipped trinkets with no modelled stat:', inert.length, inert.join(','));

// any behaviour hooks mentioning trinket ids?
const hooks = Object.keys(ITEMS).filter(id => /trinket/i.test(JSON.stringify(ITEMS[id])));
console.log('content entries mentioning trinket:', hooks.length);
fs.writeFileSync(new URL('../qa/trinket-coverage.json', import.meta.url), JSON.stringify({ trinkets, withStats, inert }, null, 1), 'utf8');
