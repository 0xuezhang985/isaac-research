import fs from 'node:fs';
// Familiar coverage, the same shape as the item audit: which familiar items the demo ships, and which shooting familiars exist in
// the candidate report but are still unshipped. The report is the pipeline for the next batch.
import {FAMILIARS} from '../content.js';

const report = JSON.parse(fs.readFileSync('qa/familiar-candidates/report.json', 'utf8'));
const data = JSON.parse(fs.readFileSync('assets/data.json', 'utf8'));
const shipped = new Set(Object.keys(FAMILIARS).map(Number));
const rows = report.actors.map(a => ({
  item: a.item,
  itemName: a.itemName,
  actor: a.actor,
  file: a.file,
  shooter: !!a.shooter,
  shipped: shipped.has(a.item),
  actorImported: Object.values(data.actors).some(x => x.source && String(x.source).includes(a.file))
}));
const shooters = rows.filter(r => r.shooter);
const out = {
  schema: 'familiar-coverage@1',
  shipped: shipped.size,
  candidates: rows.length,
  shootingCandidates: shooters.length,
  shootingUnshipped: shooters.filter(r => !r.shipped).length,
  shooterRows: shooters.map(r => ({ item: r.item, name: r.itemName, file: r.file, shipped: r.shipped, actorImported: r.actorImported })),
  reading: 'shootingCandidates come from the actor animation sets; shipping one requires its actor to be imported as well'
};
fs.writeFileSync('qa/familiar-coverage.json', JSON.stringify(out, null, 1) + '\n', 'utf8');
console.log('shipped', out.shipped, 'candidates', out.candidates, 'shooting', out.shootingCandidates, 'shootingUnshipped', out.shootingUnshipped);
console.log(out.shooterRows.filter(r => !r.shipped).map(r => r.item + ':' + r.name).slice(0, 20).join(', '));
