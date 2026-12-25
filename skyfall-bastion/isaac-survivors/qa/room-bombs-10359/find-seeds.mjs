import fs from 'node:fs';
import {Game} from '../../game.js';
const data=JSON.parse(fs.readFileSync(new URL('../../assets/data.json',import.meta.url))),found={};
for(let seed=1;seed<=20000&&Object.keys(found).length<6;seed++){
 const g=new Game(data,seed);
 for(const r of g.rooms.filter(r=>r.template===32&&r.id===g.rooms[0].links.right)){
  g.player.x=r.x+48;g.player.y=r.cy;g.updateRoom();
  for(const b of [...r.pickups,...g.rewardBombs.filter(b=>b.sourceRoomId===r.id)]){
   if(b.roomBombSource?.template!==32)continue;const sub=b.walletSubtype??({3:3,4:5,18:6})[b.variant];
   found[sub]??={seed,room:r.id,cell:b.roomBombSource.cell};
  }
 }
}
if(Object.keys(found).length!==6)throw Error('incomplete seed search');
fs.writeFileSync(new URL('seeds.json',import.meta.url),JSON.stringify(found,null,2)+'\n');console.log(found);
