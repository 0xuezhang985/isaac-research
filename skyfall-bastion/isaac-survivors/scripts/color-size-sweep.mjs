// Runtime sweep for the tearcolor and size declarations: what do the shipped items actually change on the tear?
import fs from 'node:fs';
import {fileURLToPath} from 'node:url';
import {dirname, join} from 'node:path';
import {Game} from '../game.js';

const ROOT = dirname(dirname(fileURLToPath(import.meta.url)));
const data = JSON.parse(fs.readFileSync(join(ROOT, 'assets/data.json'), 'utf8'));
const decl = JSON.parse(fs.readFileSync(join(ROOT, 'qa/event-items/cache-declarations.json'), 'utf8')).declared;
const block = fs.readFileSync(join(ROOT, 'content.js'), 'utf8').match(/ITEMS\s*=\s*\{([\s\S]*?)\n\};/)[1];
const ids = new Set([...block.matchAll(/^\s*(\d+):\{/gm)].map(m => +m[1]));

const pick = field => Object.entries(decl)
  .filter(([k, v]) => v.some(f => f.toLowerCase() === field) && ids.has(+k))
  .map(([k]) => +k)
  .sort((a, b) => a - b);

const shootWith = item => {
  const g = new Game(data, 7, 'isaac');
  for (const r of g.rooms) { r.enemies = []; r.rocks = []; r.spawn = 999; }
  g.world.invalidate();
  if (item != null) g.addItem(item);
  g.tearRng.next = () => 0;
  g.shoot(0);
  return g.shots[0];
};

const base = shootWith(null);
const signal = shot => ({
  color: shot.color ? shot.color.slice(0, 4).map(v => +v.toFixed(3)) : null,
  scale: +shot.scale.toFixed(4),
  variant: shot.variant,
});
const baseSig = signal(base);

const out = { tearcolor: [], size: [] };
for (const item of pick('tearcolor')) {
  const s = signal(shootWith(item));
  const tints = s.color ? s.color.some((v, i) => Math.abs(v - (baseSig.color?.[i] ?? 0)) > 1e-3) : false;
  out.tearcolor.push({ item, ...s, changed: tints });
}
for (const item of pick('size')) {
  const s = signal(shootWith(item));
  out.size.push({ item, ...s, changed: Math.abs(s.scale - baseSig.scale) > 1e-4 });
}

console.log('baseline', JSON.stringify(baseSig));
console.log('tearcolor items:', out.tearcolor.length, 'changed:', out.tearcolor.filter(r => r.changed).length);
for (const r of out.tearcolor) console.log('  ', r.item, 'color', JSON.stringify(r.color), r.changed ? 'CHANGED' : '-');
console.log('size items:', out.size.length, 'changed:', out.size.filter(r => r.changed).length);
for (const r of out.size) console.log('  ', r.item, 'scale', r.scale, r.changed ? 'CHANGED' : '-');

fs.writeFileSync(join(ROOT, 'qa/tear-flags/color-size-sweep.json'), JSON.stringify(out, null, 1), 'utf8');
console.log('wrote qa/tear-flags/color-size-sweep.json');
