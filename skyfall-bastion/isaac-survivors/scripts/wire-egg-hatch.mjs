import fs from 'node:fs';
// Wire the egg entity: it cracks for a moment, then hatches a spider where it stands. This replaces the round-218 adapter that
// spawned the child directly from the layer.
let b = fs.readFileSync('enemy-behaviors.js', 'utf8');
b = b.replace("export const EGG_LAYING = Object.freeze({ delay: 3.5, cap: 3, child: 'spider' });",
  "export const EGG_LAYING = Object.freeze({ delay: 3.5, cap: 3, child: 'egg' });\nexport const EGG_HATCH = Object.freeze({ crack: 1.0, hatch: 3.0, child: 'spider' });");
fs.writeFileSync('enemy-behaviors.js', b, 'utf8');
console.log('egg timing:', fs.readFileSync('enemy-behaviors.js', 'utf8').includes('EGG_HATCH'));

let g = fs.readFileSync('game.js', 'utf8');
const m = g.match(/import \{([^}]*)\} from '\.\/enemy-behaviors\.js';/);
if (!m) throw new Error('import missing');
if (!m[1].includes('EGG_HATCH')) {
  g = g.replace(m[0], 'import {' + m[1].trim() + ',EGG_HATCH} from \'./enemy-behaviors.js\';');
}
const anchor = 'e.eggT=(e.eggT??EGG_LAYING.delay)-dt;';
if (!g.includes(anchor)) throw new Error('egg hook missing');
if (!g.includes('EGG_HATCH.hatch')) {
  g = g.replace(anchor, anchor + '');
  const eggHook = "      // 00531ab0.c / entity 0x55: the egg cracks, then hatches a spider where it stands.\n      if(e.kind==='egg'){e.hatchT=(e.hatchT??EGG_HATCH.hatch)-dt;e.animation=e.hatchT<=EGG_HATCH.crack?'Crack':'Idle';if(e.hatchT<=0){this.spawn(EGG_HATCH.child,{x:e.x,y:e.y+6},room);e.hp=0;}}";
  g = g.replace(anchor, anchor + '\n' + eggHook);
  fs.writeFileSync('game.js', g, 'utf8');
}
const gout = fs.readFileSync('game.js', 'utf8');
console.log('egg hatch hook:', gout.includes("e.kind==='egg'"));
