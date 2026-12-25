import fs from 'node:fs';
// Planetarium source: the demo had the pool but no room, so Uranus was unobtainable. Add an 11th room that only exists on
// floor 2 and draws from the planetarium pool. The entrance rule is a demo adapter: natively the door is a special door, and
// the only planetarium evidence in the corpus is the door asset and the room name.
const path = 'game.js';
let g = fs.readFileSync(path, 'utf8');

if (!g.includes("'planetarium'")) {
  const layout = "const positions=[[0,0,'start'],[1,0,'combat'],[0,-1,'treasure'],[1,-1,'shop'],[2,0,'combat'],[3,0,'boss'],[2,1,'relic'],[1,1,'combat'],[2,-1,'library'],[3,-1,'vault']];";
  if (!g.includes(layout)) throw new Error('layout line missing');
  g = g.replace(layout, "const positions=[[0,0,'start'],[1,0,'combat'],[0,-1,'treasure'],[1,-1,'shop'],[2,0,'combat'],[3,0,'boss'],[2,1,'relic'],[1,1,'combat'],[2,-1,'library'],[3,-1,'vault'],[3,1,'planetarium']];");

  const libraryLine = "      if(room.kind==='library'){const ids=this.drawDistinct('library',2);for(let n=0;n<ids.length;n++)room.pickups.push({kind:'item',id:ids[n],x:room.cx+(n?56:-56),y:room.cy,age:0});}";
  if (!g.includes(libraryLine)) throw new Error('library line missing');
  const planetarium = "      // 1.05.21: the planetarium holds one planetarium-pool item. Natively the entrance is a special door; the demo adapter is that it appears on floor 2 only.\n      if(room.kind==='planetarium'&&this.floor===2){const ids=this.drawDistinct('planetarium',1);for(let n=0;n<ids.length;n++)room.pickups.push({kind:'item',id:ids[n],x:room.cx,y:room.cy,age:0});}";
  g = g.replace(libraryLine, libraryLine + '\n' + planetarium);
  fs.writeFileSync(path, g, 'utf8');
}
const out = fs.readFileSync(path, 'utf8');
console.log('room added:', out.includes("'planetarium']"), '| pedestal:', out.includes("drawDistinct('planetarium'"));
