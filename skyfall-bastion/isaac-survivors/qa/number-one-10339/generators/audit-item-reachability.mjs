import fs from 'node:fs';
// Item reachability v3: an item counts as obtainable only when at least one of its pools can actually be opened by the demo.
// Pools whose names never appear in game.js are dormant data, so an item that lives only there is not obtainable.
import {ITEMS} from 'file:///F:/xuhuohua/skyfall-bastion/isaac-survivors/content.js';

const data = JSON.parse(fs.readFileSync('assets/data.json', 'utf8'));
const game = fs.readFileSync('game.js', 'utf8');
const livePools = new Set(Object.keys(data.pools).filter(name => new RegExp("['\"]" + name + "['\"]").test(game)));

const inPool = new Map();
for (const [pool, rows] of Object.entries(data.pools)) {
  for (const row of rows) {
    if (!(row.weight > 0) || !ITEMS[row.id]) continue;
    if (!inPool.has(row.id)) inPool.set(row.id, []);
    inPool.get(row.id).push(pool);
  }
}

const rows = Object.keys(ITEMS).map(id => {
  const pools = inPool.get(Number(id)) ?? [];
  return {
    id: Number(id),
    name: ITEMS[id].en ?? String(id),
    pools,
    obtainable: pools.some(p => livePools.has(p))
  };
});
const obtainable = rows.filter(r => r.obtainable);
const dormantOnly = rows.filter(r => r.pools.length && !r.obtainable);
const noPool = rows.filter(r => !r.pools.length);

const out = {
  schema: 'item-reachability@3',
  shipped: rows.length,
  obtainable: obtainable.length,
  dormantPoolOnly: dormantOnly.length,
  noPool: noPool.length,
  livePools: [...livePools].sort(),
  dormantPools: Object.keys(data.pools).filter(n => !livePools.has(n)).sort(),
  dormantPoolItems: dormantOnly.map(r => ({ id: r.id, name: r.name, pools: r.pools })),
  noPoolItems: noPool.map(r => ({ id: r.id, name: r.name })),
  reading: 'obtainable means at least one of the item\'s pools is opened somewhere in game.js; dormantPoolOnly items are pooled only in pools the demo never opens'
};
fs.writeFileSync('qa/number-one-10339/item-reachability.json', JSON.stringify(out, null, 1) + '\n', 'utf8');
console.log('shipped', out.shipped, 'obtainable', out.obtainable, 'dormantPoolOnly', out.dormantPoolOnly, 'noPool', out.noPool);
console.log('dormant-only:', out.dormantPoolItems.map(i => i.id + ':' + i.name + ' (' + i.pools.join('/') + ')').join(', ') || 'none');
console.log('no pool:', out.noPoolItems.map(i => i.id + ':' + i.name).join(', ') || 'none');
