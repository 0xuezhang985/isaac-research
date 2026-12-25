import fs from 'node:fs';
// Trinket tear flags, generated from the native replay: qa/trinket-tear-flags.json. Only trinkets that set a flag are
// listed; the game ORs these words into the tear state so a held trinket behaves like the original.
const qa = JSON.parse(fs.readFileSync('qa/trinket-tear-flags.json', 'utf8'));
const rows = (qa.rows || []).filter(r => (r.bits || []).length).map(r => ({ id: r.trinket, bits: r.bits }));
const words = bits => {
  const w = [0, 0, 0, 0];
  for (const b of bits) w[Math.floor(b / 32)] |= (1 << (b % 32)) >>> 0;
  return w;
};
const body = rows.map(r => `  ${r.id}:${JSON.stringify(words(r.bits))}`).join(',\n');
fs.writeFileSync('trinket-flags.js', `// Generated from qa/trinket-tear-flags.json (native replay with the trinket slot enabled).
// Each value is the four tear-flag words a single held copy adds. Do not edit by hand.
export const TRINKET_TEAR_FLAGS=Object.freeze({
${body}
});
export const TRINKET_FLAG_IDS=Object.freeze(Object.keys(TRINKET_TEAR_FLAGS).map(Number));
export function trinketTearFlags(held){
  const out=[0,0,0,0];
  for(const id of held||[]){
    const words=TRINKET_TEAR_FLAGS[id];
    if(!words)continue;
    for(let i=0;i<4;i++)out[i]=(out[i]|words[i])>>>0;
  }
  return out;
}
`, 'utf8');
console.log('trinket-flags.js with', rows.length, 'entries');
console.log(rows.map(r => `${r.id}:${JSON.stringify(words(r.bits))}`).join('\n'));
