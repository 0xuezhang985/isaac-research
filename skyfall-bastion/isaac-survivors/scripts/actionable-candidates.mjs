import fs from 'node:fs';
// A candidate is actionable when every bit it sets already has a consumer in the demo.
import {TEAR_BIT} from '../native-tears.js';
import {ITEMS} from '../content.js';

const qa = JSON.parse(fs.readFileSync(new URL('../qa/tear-flags/admission-candidates.json', import.meta.url)));
const consumed = new Set(Object.values(TEAR_BIT));
const rows = qa.candidates.map(c => ({
  id: c.id,
  bits: c.bits,
  shipped: !!ITEMS[c.id],
  blocked: c.bits.filter(b => !consumed.has(b))
}));
const actionable = rows.filter(r => !r.shipped && r.blocked.length === 0);
const blocked = rows.filter(r => !r.shipped && r.blocked.length > 0);
console.log('candidates:', rows.length, 'actionable:', actionable.length, 'blocked:', blocked.length);
console.log('actionable ids:', actionable.map(r => `${r.id}:${r.bits}`).join(' '));
console.log('blocked ids:', blocked.map(r => `${r.id}:${r.blocked}`).join(' '));
