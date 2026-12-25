import fs from 'node:fs';
// Ship every remaining shooting familiar candidate in one pass: add actors to the importer, add their items to the import
// allowlist, then (after the import) write FAMILIARS + ITEMS rows. Run with --stage=prepare before the import and --stage=content
// after it.
const stage = process.argv.find(a => a.startsWith('--stage='))?.split('=')[1] ?? 'prepare';
const qa = JSON.parse(fs.readFileSync('qa/familiar-coverage.json', 'utf8'));
const skip = {"73":"orbits and blocks, not a shooter","206":"the Guillotine orbits the player, not a shooter","207":"orbits and blocks, not a shooter","473":"chaser that bites, not a shooter"};
const pending = qa.shooterRows.filter(r => !r.shipped && r.item && !r.actorImported && !skip[r.item]);

const slug = name => {
  const clean = name.replace(/[^A-Za-z0-9 ]/g, ' ').trim().split(/\s+/);
  return 'fam' + clean.map(w => w[0].toUpperCase() + w.slice(1).toLowerCase()).join('');
};

if (stage === 'prepare') {
  let p = fs.readFileSync('scripts/import-assets.py', 'utf8');
  const anchor = "'famDemonBaby':'003.002_demon baby.anm2'";
  let added = 0;
  const plan = [];
  for (const row of pending) {
    const kind = slug(row.name);
    plan.push({ item: row.item, kind, file: row.file, name: row.itemName });
    if (!p.includes("'" + kind + "'")) {
      p = p.replace(anchor, anchor + ",'" + kind + "':'" + row.file + "'");
      added++;
    }
  }
  // items allowlist
  const ids = pending.map(r => r.item).filter(id => !p.includes('            ' + id + ','));
  if (ids.length) {
    const tail = '            361,472,608,679]';
    if (!p.includes(tail)) throw new Error('allowlist tail missing');
    p = p.replace(tail, '            361,472,608,679,\n            # 1.05.23: remaining shooting familiar candidates.\n            ' + ids.join(',') + ']');
  }
  fs.writeFileSync('scripts/import-assets.py', p, 'utf8');
  fs.writeFileSync('qa/familiar-batch-plan.json', JSON.stringify({ plan, ids }, null, 1) + '\n', 'utf8');
  console.log('actors added', added, 'items added', ids.length, 'plan', plan.length);
} else {
  const { plan } = JSON.parse(fs.readFileSync('qa/familiar-batch-plan.json', 'utf8'));
  const data = JSON.parse(fs.readFileSync('assets/data.json', 'utf8'));
  let c = fs.readFileSync('content.js', 'utf8');
  const eol = c.includes('\r\n') ? '\r\n' : '\n';
  // Familiar entries keyed by item id.
  let famBlock = c.slice(c.indexOf('export const FAMILIARS={'), c.indexOf('});', c.indexOf('export const FAMILIARS={')) + 3);
  const famRows = [];
  for (const row of plan) {
    if (new RegExp('^  ' + row.item + ':\\{', 'm').test(famBlock)) continue;
    const item = data.items.find(i => i.id === row.item);
    if (!item) throw new Error('item missing ' + row.item);
    famRows.push(`  // 1.05.23: ${item.name[0]}; fire/damage reuse the demo familiar defaults.${eol}  ${row.item}:{kind:'${row.kind}',fire:1.2,damage:3.5,offset:{x:0,y:-24}},`);
  }
  if (famRows.length) {
    famBlock = famBlock.replace('export const FAMILIARS={' + eol, 'export const FAMILIARS={' + eol + famRows.join(eol) + eol);
    c = c.replace(c.slice(c.indexOf('export const FAMILIARS={'), c.indexOf('});', c.indexOf('export const FAMILIARS={')) + 3), famBlock);
  }
  // Item entries.
  const start = c.indexOf('export const ITEMS={');
  const end = c.indexOf('export const ENEMIES=');
  let itemsBlock = c.slice(start, end);
  const itemRows = [];
  for (const row of plan) {
    if (new RegExp('^  ' + row.item + ':\\{en:', 'm').test(itemsBlock)) continue;
    const item = data.items.find(i => i.id === row.item);
    const q = s => String(s ?? '').replace(/'/g, "\\'");
    itemRows.push(`  // 1.05.23: imported from items.xml; owns the ${item.method} familiar.${eol}  ${row.item}:{en:'${q(item.name[0])}',zh:'${q(item.name[1])}',desc:['${q(item.quote?.[0])}','${q(item.quote?.[1])}']},`);
  }
  if (itemRows.length) {
    itemsBlock = itemsBlock.replace('export const ITEMS={' + eol, 'export const ITEMS={' + eol + itemRows.join(eol) + eol);
    c = c.slice(0, start) + itemsBlock + c.slice(end);
  }
  fs.writeFileSync('content.js', c, 'utf8');
  console.log('fam rows', famRows.length, 'item rows', itemRows.length);
}
