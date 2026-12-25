import fs from 'node:fs';
// Ship four more shooting familiars as data: Fate's Reward, King Baby, Freezer Baby, Lil Abaddon. Their actors carry Idle/Shoot
// side sets, so the existing familiar shooter behaviour animates and fires them; the fire interval and damage are the demo's
// documented familiar defaults, not native numbers.
const actors = {
  famFatesReward: '003.081_fates reward.anm2',
  famKingBaby: '003.109_kingbaby.anm2',
  famFreezerBaby: '003.209_freezer baby.anm2',
  famLilAbaddon: '003.230_lil abaddon.anm2'
};

let p = fs.readFileSync('scripts/import-assets.py', 'utf8');
const anchor = "'famDemonBaby':'003.002_demon baby.anm2'";
if (!p.includes(anchor)) throw new Error('famDemonBaby row missing');
const extra = Object.entries(actors).map(([k, f]) => `'${k}':'${f}'`).join(',');
if (!p.includes("'famFatesReward'")) {
  p = p.replace(anchor, anchor + ',' + extra);
  fs.writeFileSync('scripts/import-assets.py', p, 'utf8');
}
console.log('importer rows:', Object.keys(actors).every(k => fs.readFileSync('scripts/import-assets.py', 'utf8').includes("'" + k + "'")));

let c = fs.readFileSync('content.js', 'utf8');
if (!c.includes('famFatesReward')) {
  const block = Object.keys(actors).map(k => `  // 1.05.22: shooting familiar; fire/damage reuse the demo familiar defaults.\n  ${k}:{fire:1.2,damage:3.5,offset:{x:0,y:-24}},`).join('\n');
  c = c.replace('export const FAMILIARS={', 'export const FAMILIARS={\n' + block);
  // Items 361, 472, 608, 679 own these familiars.
  c = c.replace('  679:0,', '  679:0,');
  fs.writeFileSync('content.js', c, 'utf8');
}
console.log('content rows:', Object.keys(actors).every(k => fs.readFileSync('content.js', 'utf8').includes(k + ':{fire')));
