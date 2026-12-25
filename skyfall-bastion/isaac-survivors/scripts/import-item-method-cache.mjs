import fs from 'node:fs';
// Import the declared item kind and stat caches from items.xml. The XML tag names the type (passive/familiar/active) and the cache
// attribute lists the stat caches the item is supposed to touch, which is the strongest evidence available offline.
const path = 'scripts/import-assets.py';
let p = fs.readFileSync(path, 'utf8');
const old = `        n=nodes[id]; items.append({'id':id,'sourceName':n.get('name'),'name':official(n.get('name')),'quote':official(n.get('description')),
                                   'icon':copy(resolve('gfx/items/collectibles/'+n.get('gfx')))})`;
if (!p.includes(old)) throw new Error('item record block not in expected form');
const next = `        n=nodes[id]; items.append({'id':id,'sourceName':n.get('name'),'name':official(n.get('name')),'quote':official(n.get('description')),
                                   'method':n.tag,
                                   'cache':[c for c in (n.get('cache') or '').split() if c],
                                   'icon':copy(resolve('gfx/items/collectibles/'+n.get('gfx')))})`;
p = p.replace(old, next);
fs.writeFileSync(path, p, 'utf8');
console.log('importer updated:', fs.readFileSync(path, 'utf8').includes("'method':n.tag"));
