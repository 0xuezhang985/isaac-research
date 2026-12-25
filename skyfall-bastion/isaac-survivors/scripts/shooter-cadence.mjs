import fs from 'node:fs';
// Native cadence is animation-frame driven (0x4b1ee0 keeps the state in [0x2d9] and reads the current animation frame), so once the
// Shoot animation finishes the shooter may start the next one. Drop the shared 20/30 s rest for kinds that carry timing.
const path = 'game.js';
let g = fs.readFileSync(path, 'utf8');
const old = "if(e.state==='attack'&&e.stateTime>animLength)e.state='walk';";
if (!g.includes(old)) throw new Error('attack end line missing');
if (!g.includes('cadence from the animation')) {
  g = g.replace(old, old + "\r\n        // 0x4b1ee0: the state is frame driven, so the next cycle starts when the Shoot animation ends.\r\n        if(e.state==='walk'&&timing&&e.timer>animLength)e.timer=animLength;");
  fs.writeFileSync(path, g, 'utf8');
}
console.log('cadence wired:', fs.readFileSync(path, 'utf8').includes('cadence from the animation'));
