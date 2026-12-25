import fs from 'node:fs';
import {fileURLToPath} from 'node:url';

const root = fileURLToPath(new URL('../', import.meta.url));
const data = JSON.parse(fs.readFileSync(root + 'assets/data.json', 'utf8'));
const offenders = [];
for (const [name, actor] of Object.entries(data.actors)) {
  for (const [animation, a] of Object.entries(actor.animations)) {
    for (const layer of a.layers) {
      const sheet = actor.sheets[actor.layers[layer.id].SpritesheetId];
      const png = fs.readFileSync(root + sheet);
      const w = png.readUInt32BE(16), h = png.readUInt32BE(20);
      for (const f of layer.frames) {
        if (f.Visible === false || !f.Width || !f.Height) continue;
        const inside = f.XCrop >= 0 && f.YCrop >= 0 && f.XCrop + f.Width <= w && f.YCrop + f.Height <= h;
        if (!inside) offenders.push({ name, animation, x: f.XCrop, y: f.YCrop, w: f.Width, h: f.Height, sheetW: w, sheetH: h });
      }
    }
  }
}
const uniq = [...new Map(offenders.map(o => [JSON.stringify(o), o])).values()];
console.log('offenders', uniq.length);
for (const o of uniq.slice(0, 20)) console.log(o.name, o.animation, `${o.w}x${o.h}@${o.x},${o.y}`, `sheet ${o.sheetW}x${o.sheetH}`);
