import fs from 'node:fs';
// Long Legs lay eggs (00531ab0.c: variant 0xce plays "Lay Egg" and spawns entity 0x55 at its own position). The demo has no
// egg actor, so the first stage is skipped and a spider appears after a delay; this is recorded as an adapter, not fidelity.
let b = fs.readFileSync('enemy-behaviors.js', 'utf8');
if (!b.includes('deriveEggLayers')) {
  b += `
// Egg layers: kinds with a "Lay Egg" animation. The native function spawns the egg entity first; the demo skips the egg stage
// (no egg actor) and spawns the child directly after a delay. Spawn cap and delay are demo adapters.
export const EGG_LAYING = Object.freeze({ delay: 3.5, cap: 3, child: 'spider' });
export function deriveEggLayers(actors){
  const out=new Set();
  for(const [kind,actor] of Object.entries(actors||{})) if(actor?.animations?.['Lay Egg'])out.add(kind);
  return out;
}
`;
  fs.writeFileSync('enemy-behaviors.js', b, 'utf8');
  console.log('egg layers added');
}

let g = fs.readFileSync('game.js', 'utf8');
const m = g.match(/import \{([^}]*)\} from '\.\/enemy-behaviors\.js';/);
if (!m) throw new Error('import missing');
if (!m[1].includes('deriveEggLayers')) {
  g = g.replace(m[0], 'import {' + m[1].trim() + ',deriveEggLayers,EGG_LAYING} from \'./enemy-behaviors.js\';');
}
if (!g.includes('this.eggLayers=')) {
  g = g.replace('this.floatFamily=deriveFloatFamily(data.actors);', 'this.floatFamily=deriveFloatFamily(data.actors);\n    this.eggLayers=deriveEggLayers(data.actors);');
}
const anchor = 'if(this.floatFamily.has(e.kind)){const f=stepFloat(e,{dt,player:this.player,clear,dist:d});e.speedFactor=f;}';
if (!g.includes(anchor)) throw new Error('float hook missing');
if (!g.includes('e.eggT')) {
  g = g.replace(anchor, anchor + "\n      // 00531ab0.c: an egg layer spawns a child; the egg stage itself is not modelled (adapter).\n      if(this.eggLayers.has(e.kind)){e.eggT=(e.eggT??EGG_LAYING.delay)-dt;if(e.eggT<=0&&(e.eggCount??0)<EGG_LAYING.cap){e.eggT=EGG_LAYING.delay;e.eggCount=(e.eggCount??0)+1;this.spawn(EGG_LAYING.child,{x:e.x,y:e.y+6},room);}}");
  fs.writeFileSync('game.js', g, 'utf8');
}
const gout = fs.readFileSync('game.js', 'utf8');
console.log('game wiring:', gout.includes('this.eggLayers.has(e.kind)'), '| import:', gout.includes('deriveEggLayers'));
