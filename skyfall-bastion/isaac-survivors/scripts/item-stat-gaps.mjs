// Which shipped items change a native tear stat but have no entry in the demo model? Those behave as no-ops today.
import fs from 'node:fs';
import {ITEMS} from '../content.js';
import {NATIVE_ITEM_STATS} from '../native-item-stats.js';

const ev = JSON.parse(fs.readFileSync(new URL('../qa/native-item-stats/evidence.json', import.meta.url)));
const raw = ev.rawTable || ev.items || {};
const model = NATIVE_ITEM_STATS.items || {};
const BASE = { damage: 3.5, maxFireDelay: 10, shotSpeed: 1, range: 260, speed: 1, luck: 0 };
const fields = Object.keys(BASE);

const shipped = Object.keys(ITEMS).map(Number).sort((a, b) => a - b);
const rows = [];
for (const id of shipped) {
  const v = raw[String(id)]?.x1;
  if (!v) { rows.push({ id, state: 'noEvidence' }); continue; }
  const changed = fields.filter(k => typeof v[k] === 'number' && Math.abs(v[k] - BASE[k]) > 1e-6);
  const modelled = !!model[String(id)] || !!model[id];
  rows.push({ id, changed, modelled, state: modelled ? 'modelled' : changed.length ? 'gap' : 'neutral' });
}
const gaps = rows.filter(r => r.state === 'gap');
const neutral = rows.filter(r => r.state === 'neutral');
const noEvidence = rows.filter(r => r.state === 'noEvidence');
console.log('shipped items:', shipped.length);
console.log('  modelled:', rows.filter(r => r.state === 'modelled').length);
console.log('  neutral (no stat change, nothing to model):', neutral.length);
console.log('  GAP (stat change but not modelled):', gaps.length, gaps.map(r => `${r.id}:${r.changed.join('+')}`).join(', '));
console.log('  without evidence:', noEvidence.length, noEvidence.map(r => r.id).join(','));
fs.writeFileSync(new URL('../qa/item-stat-coverage.json', import.meta.url), JSON.stringify({ rows, gaps: gaps.map(r => r.id) }, null, 1), 'utf8');
