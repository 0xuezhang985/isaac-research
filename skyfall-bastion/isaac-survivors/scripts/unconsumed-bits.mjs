import fs from 'node:fs';
// Use the shipped-coverage rows: which of the 17 observed flag items roll a bit the demo does not consume?
const cov = JSON.parse(fs.readFileSync(new URL('../qa/tear-flags/shipped-coverage.json', import.meta.url)));
const consumed = new Set([0, 1, 2, 3, 4, 5, 8, 20]); // spectral, piercing, homing, slow, poison, freeze, boomerang, fear
const rows = cov.rows || [];
const unconsumed = rows.filter(r => (r.bits || []).some(b => !consumed.has(b)));
console.log('rows:', rows.length);
console.log('rows rolling a bit without a consumer:', unconsumed.length, unconsumed.map(r => `${r.item}:${r.bits}`).join(', '));
const withCharmOrConfusion = rows.filter(r => (r.bits || []).some(b => b === 13 || b === 14));
console.log('rows rolling charm/confusion:', withCharmOrConfusion.map(r => `${r.item}:${r.bits}`).join(', ') || '(none)');
