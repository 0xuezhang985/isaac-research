import fs from 'node:fs';
// Orbit familiars are an existing mode: entries 57 (Distant Admiration) and 10 (Halo of Flies) already use mode:'orbit' with
// count/radius/speed/damage/hitEvery/blocks. Cube of Meat and Ball of Bandages fit that mode, so they are data only.
const plan = [
  { item: 73, kind: 'famCubeOfMeat', file: '003.045_cube of meat l2.anm2', name: 'Cube Of Meat' },
  { item: 207, kind: 'famBallOfBandages', file: '003.207_ballofbandages l2.anm2', name: 'Ball Of Bandages' }
];
const stage = process.argv.find(a => a.startsWith('--stage='))?.split('=')[1] ?? 'prepare';

if (stage === 'prepare') {
  let p = fs.readFileSync('scripts/import-assets.py', 'utf8');
  const anchor = "'famDemonBaby':'003.002_demon baby.anm2'";
  let added = 0;
  for (const row of plan) {
    if (!p.includes("'" + row.kind + "'")) {
      p = p.replace(anchor, anchor + ",'" + row.kind + "':'" + row.file + "'");
      added++;
    }
  }
  const ids = plan.map(r => r.item).filter(id => !p.includes('            ' + id + ','));
  if (ids.length) {
    const tail = '            361,472,608,679,\n            # 1.05.23: remaining shooting familiar candidates.\n            537]';
    if (!p.includes(tail)) throw new Error('allowlist tail changed: ' + tail);
    p = p.replace(tail, tail.replace('537]', '537,\n            # 1.05.24: orbit familiars.\n            ' + ids.join(',') + ']'));
  }
  fs.writeFileSync('scripts/import-assets.py', p, 'utf8');
  fs.writeFileSync('qa/familiar-orbit-plan.json', JSON.stringify({ plan, ids }, null, 1) + '\n', 'utf8');
  console.log('actors added', added, 'items added', ids.length);
} else {
  const data = JSON.parse(fs.readFileSync('assets/data.json', 'utf8'));
  let c = fs.readFileSync('content.js', 'utf8');
  const eol = c.includes('\r\n') ? '\r\n' : '\n';

  // FAMILIARS orbit rows, keyed by item id.
  const fStart = c.indexOf('export const FAMILIARS={');
  const fEnd = c.indexOf('};', fStart) + 2;
  let fam = c.slice(fStart, fEnd);
  const famRows = [];
  for (const row of plan) {
    if (new RegExp('\\n  ' + row.item + ':\\{').test(fam)) continue;
    famRows.push(`  // 1.05.24: orbiting familiar; radius/speed/damage reuse the existing orbit mode defaults (adapters).${eol}  ${row.item}:{kind:'${row.kind}',mode:'orbit',count:1,radius:36,speed:2.4,damage:7,hitEvery:.35,blocks:true},`);
  }
  if (!famRows.length) throw new Error('no orbit rows to add');
  fam = fam.replace('export const FAMILIARS={' + eol, 'export const FAMILIARS={' + eol + famRows.join(eol) + eol);
  c = c.slice(0, fStart) + fam + c.slice(fEnd);

  // ITEMS rows.
  const iStart = c.indexOf('export const ITEMS={');
  const iEnd = c.indexOf('export const ENEMIES=');
  let itemsBlock = c.slice(iStart, iEnd);
  const itemRows = [];
  for (const row of plan) {
    if (new RegExp('^  ' + row.item + ':\\{en:', 'm').test(itemsBlock)) continue;
    const item = data.items.find(i => i.id === row.item);
    if (!item) throw new Error('item missing ' + row.item);
    const q = s => String(s ?? '').replace(/'/g, "\\'");
    itemRows.push(`  // 1.05.24: imported from items.xml; owns the ${item.method} that orbits the player.${eol}  ${row.item}:{en:'${q(item.name[0])}',zh:'${q(item.name[1])}',desc:['${q(item.quote?.[0])}','${q(item.quote?.[1])}']},`);
  }
  if (!itemRows.length) throw new Error('no item rows to add');
  itemsBlock = itemsBlock.replace('export const ITEMS={' + eol, 'export const ITEMS={' + eol + itemRows.join(eol) + eol);
  c = c.slice(0, iStart) + itemsBlock + c.slice(iEnd);
  fs.writeFileSync('content.js', c, 'utf8');
  console.log('fam rows', famRows.length, 'item rows', itemRows.length);
}
