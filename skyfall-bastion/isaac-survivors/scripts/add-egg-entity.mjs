import fs from 'node:fs';
// Real egg entity: entity 0x55 from 00531ab0.c becomes a placed egg that cracks and hatches a spider, replacing the round-218
// adapter that spawned the child directly. The mystery egg actor (003.124) carries Idle/Crack.
let c = fs.readFileSync('content.js', 'utf8');
if (!c.includes('\n  egg:')) {
  c = c.replace('export const ENEMIES={', 'export const ENEMIES={\n  // 1.05.19: entity 0x55 egg (003.124); hatches into a spider after EGG_HATCH seconds. No contact damage.\n  egg:{hp:1,speed:0,r:8,xp:0,neutral:true,contactDamage:0},');
  fs.writeFileSync('content.js', c, 'utf8');
}
console.log('content egg:', fs.readFileSync('content.js', 'utf8').includes('\n  egg:'));

let p = fs.readFileSync('scripts/import-assets.py', 'utf8');
const anchor = p.match(/'spider':'\d+\.\d+_spider\.anm2'/);
if (!anchor) throw new Error('spider anchor missing');
if (!p.includes("'egg':")) {
  p = p.replace(anchor[0], anchor[0] + ",'egg':'003.124_mystery egg.anm2'");
  fs.writeFileSync('scripts/import-assets.py', p, 'utf8');
}
console.log('importer egg:', fs.readFileSync('scripts/import-assets.py', 'utf8').includes("'egg':"));
