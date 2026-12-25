import fs from 'node:fs';
// Apply the recovered float/chase speed factor to the actual movement step, not just to a stored field.
const path = 'game.js';
let g = fs.readFileSync(path, 'utf8');
const from = 'this.move(e,dir.x*speed*enemyDt,dir.y*speed*enemyDt,this.flyers.has(e.kind));';
if (!g.includes(from)) throw new Error('movement line missing');
if (!g.includes('e.speedFactor??1')) {
  g = g.replace(from, 'this.move(e,dir.x*speed*(e.speedFactor??1)*enemyDt,dir.y*speed*(e.speedFactor??1)*enemyDt,this.flyers.has(e.kind));');
  fs.writeFileSync(path, g, 'utf8');
}
console.log('speed factor applied:', fs.readFileSync(path, 'utf8').includes('e.speedFactor??1'));
