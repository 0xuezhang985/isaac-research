import {pathToFileURL} from 'node:url';
import fs from 'node:fs';
import {Game} from '../../game.js';
import {ITEMS,VERSION} from '../../content.js';
import {COLLECTIBLE_PICKUP_GRANTS as grants} from '../../collectible-pickup-grants.js';
const data=JSON.parse(fs.readFileSync(new URL('../../assets/data.json',import.meta.url)));
export const layouts={wounded:[1,0,0,0],nearCap:[1,17,0,97],fullSoul:[6,18,0,99],mixed:[3,18,128,95]};
export function capture(ids=Object.keys(grants).map(Number).filter(id=>ITEMS[id])){
 const rows=[];
 for(const id of ids)for(const [layout,[hp,soul,blackMask,wallet]] of Object.entries(layouts)){
   const g=new Game(data,7);g.setHealth({maxRed:6,red:hp,soul,blackMask});g.coins=g.keys=g.bombs=wallet;
   for(let copy=1;copy<=2;copy++){
    const pickup={kind:'item',id:+id,x:g.player.x,y:g.player.y,age:0};g.room.pickups.push(pickup);g.step(0);
    if(g.room.pickups.includes(pickup)||g.items[id]!==copy)throw Error('not collected '+id);
    rows.push({id:+id,layout,copy,health:g.health,coins:g.coins,bombs:g.bombs,keys:g.keys});
   }
 }
 return {version:VERSION,rows};
}
if(process.argv[1]&&pathToFileURL(process.argv[1]).href===import.meta.url&&process.argv[2])fs.writeFileSync(process.argv[2],JSON.stringify(capture(),null,1)+'\n',{flag:'wx'});
