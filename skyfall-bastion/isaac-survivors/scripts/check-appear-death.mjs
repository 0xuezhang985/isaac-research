// Appear / Death coverage: which shipped enemies carry those animations in their actor, and does the game use them?
import fs from 'node:fs';
import {ENEMIES} from '../content.js';
import {Game} from '../game.js';

const data = JSON.parse(fs.readFileSync(new URL('../assets/data.json', import.meta.url)));
const rows = [];
for (const [kind, cfg] of Object.entries(ENEMIES)) {
  const actor = data.actors[kind];
  const anims = Object.keys(actor?.animations || {});
  const appear = anims.filter(a => /^Appear/i.test(a));
  const death = anims.filter(a => /^Death/i.test(a));
  rows.push({
    kind,
    boss: !!cfg.boss,
    appear: appear.length,
    death: death.length,
    appearSeconds: actor ? +Game.appearSeconds(actor).toFixed(3) : 0
  });
}
const ordinary = rows.filter(r => !r.boss);
const withAppear = ordinary.filter(r => r.appear);
const appearUsed = withAppear.filter(r => r.appearSeconds > 0);
const appearIgnored = withAppear.filter(r => r.appearSeconds === 0);
const withDeath = ordinary.filter(r => r.death);
const noDeath = ordinary.filter(r => !r.death);
console.log('ordinary enemies:', ordinary.length);
console.log('  with Appear animation:', withAppear.length, '| of those actually held:', appearUsed.length, '| ignored:', appearIgnored.length, appearIgnored.map(r => `${r.kind}(${r.appear})`).join(','));
console.log('  with Death animation:', withDeath.length, '| no Death animation:', noDeath.length, noDeath.map(r => r.kind).join(','));
fs.writeFileSync(new URL('../qa/enemy-appear-death.json', import.meta.url), JSON.stringify({ rows, appearIgnored, noDeath }, null, 1), 'utf8');
