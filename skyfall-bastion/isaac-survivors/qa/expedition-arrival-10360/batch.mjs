import fs from 'node:fs';
import assert from 'node:assert/strict';
import {Game} from '../../game.js';
import {ITEMS,VERSION} from '../../content.js';
import {TRINKET_FLAG_IDS} from '../../trinket-flags.js';
import {PLAYABLE_CARD_IDS} from '../../pocket-cards.js';
const data=JSON.parse(fs.readFileSync(new URL('../../assets/data.json',import.meta.url)));
const previous=JSON.parse(fs.readFileSync(new URL('../room-bombs-10359/natural-long.json',import.meta.url))).last;
const dx=previous.pickups[0].x-previous.player.x,dy=previous.pickups[0].y-previous.player.y;
const groups={item:Object.keys(ITEMS).map(Number),card:PLAYABLE_CARD_IDS,trinket:TRINKET_FLAG_IDS};
const rows=[];
for(const [kind,ids] of Object.entries(groups))for(const id of ids){
  const g=new Game(data,11,'isaac',null,{roomSize:'large',auto:true});
  g.room.rocks=[];g.room.chests=[];g.room.pickups=[];g.world.invalidate();g.coins=0;
  g.stats.speed=previous.stats.speed;
  const p={kind,id,x:g.player.x+dx,y:g.player.y+dy,age:3},start={x:g.player.x,y:g.player.y};
  const credit=()=>kind==='item'?(g.activeSlot?.id===id?1:g.items[id]??0):kind==='card'?Number(g.pocketCard?.id===id):Number(g.heldTrinkets.includes(id));
  const before=credit();g.room.pickups.push(p);
  let frame=0;
  while(frame<120&&g.room.pickups.includes(p)){g.step(1/60);frame++;}
  const row={kind,id,frame,ai:g.autonomy.enabled,moved:Math.hypot(g.player.x-start.x,g.player.y-start.y)>0,
    removed:!g.room.pickups.includes(p),before,after:credit()};
  rows.push(row);
}
const failed=rows.filter(r=>!r.ai||!r.moved||!r.removed||r.after<=r.before);
fs.writeFileSync(new URL('batch.json',import.meta.url),JSON.stringify({version:VERSION,
  scope:'Prepared open room, one eligible ground pickup, empty slot and recorded high speed. Pickup and credit only, not item effect or native parity.',
  groups:Object.fromEntries(Object.entries(groups).map(([k,v])=>[k,v.length])),rows,failed},null,2)+'\n');
console.log('cases',rows.length,'failed',JSON.stringify(failed));assert.equal(failed.length,0);
