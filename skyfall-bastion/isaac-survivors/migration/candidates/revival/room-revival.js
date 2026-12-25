import {ordinaryRebuild,revivalSelection} from './revival-family.js';
import {mixedContainerSlots} from './mixed-container-slots.js';
import {removeOrdinaryCopy} from './collectible-history.js';
const heroes={isaac:0,magdalene:1,cain:2,judas:3,samson:6};
export const slideSources=Object.freeze({5:161,6:81,7:11,8:212,9:311,10:332});
export function roomHistory(current,previous,target){
 if(target===current)return previous;
 if(target===-14)return previous;
 return (target>=0&&current!==-14&&current!==-15)||current>=0||[-4,-3].includes(current)||[-11,-13].includes(current)?current:previous;
}
export function slideRequest(kind,dir,target,current,dim,requestedDim,busy=false){
 if(busy)return null;
 if(target===current&&dim===requestedDim)dir=-1;
 return {phase:1,tick:0,length:dir===-1?3:7,dir,target,dimension:requestedDim<0?dim:requestedDim,kind};
}
export function slideTick(slide,actor){
 if(slide.phase!==3)return [];
 if(slide.tick<slide.length){slide.tick++;return [];}
 slide.tick=0;slide.phase=4;return [...(slide.kind===7?[['sound',1]]:[]),...(actor?[['show',slideSources[slide.kind]]]:[])];
}
export function grantDeadCat(g){
 const old=g.health,cap=mixedContainerSlots({...old,maxRed:0,red:0},'max',2),next=mixedContainerSlots(cap,'red',old.red+2);
 g.catLives=(g.catLives||0)+9;commitRebuiltHealth(g,next);
}
export function clampCatLives(g){g.catLives=Math.min(g.catLives||0,9*(g.items[81]||0));}
function commitRebuiltHealth(g,h){
 // Use actual effective capacity: a raw cap above 24 or a borrowed container must not resurrect it on the next refresh.
 g.effects.capacityAdjustment=(g.effects.capacityAdjustment||0)+h.maxRed-g.stats.rawMaxHp;
 g.refreshStats();g.setHealth(h);
 if(h.eternal!==undefined)g.player.eternal=h.eternal;
}
export function noteRoom(g,oldId,next){
 const prev=g.rooms[oldId];g.previousRevivalRoom=roomHistory(oldId,g.previousRevivalRoom??oldId,next.id);
 if(!prev||prev===next)return;
 const dx=next.gx-prev.gx,dy=next.gy-prev.gy;
 // Native cardinal ordering is left/up/right/down. Room IDs and floor-space coordinates belong to Skyfall.
 g.arrivalDoor=Math.abs(dx)>Math.abs(dy)?(dx>0?0:2):(dy>0?1:3);
}
export function tryRoomRevival(g){
 const hero=heroes[g.character];if(hero===undefined||(!g.items[11]&&!g.items[81]))return false;
 const choice=revivalSelection(g.items,g.catLives||0,hero,0);if(![11,81].includes(choice.item))return false;
 const to=g.rooms[g.previousRevivalRoom??g.roomId];if(!to)throw Error('Missing same-floor resurrection target');
 const hp=ordinaryRebuild(choice.item,g.stats.maxHp,hero,to.id,g.arrivalDoor??-1),current=g.room;
 for(const id of choice.removed){removeOrdinaryCopy(g.items,g.collectibleHistory,id);g.syncFamiliarQuantity(id);}
 g.catLives=choice.catLives;clampCatLives(g);commitRebuiltHealth(g,hp.health);g.player.charge=0;g.player.vx=0;g.player.vy=0;g.player.damageCooldown=1;
 // Original room load is replaced with a continuous-map adapter. Choose a walkable, inset doorway landing.
 const dx=Math.sign(current.gx-to.gx),dy=Math.sign(current.gy-to.gy);let pos=null;
 for(const frac of [.36,.27,.18,.09,0]){const x=to.cx+dx*to.width*frac,y=to.cy+dy*to.height*frac;if(g.world.roomAt(x,y)===to&&g.canStand(x,y,g.player.r)){pos={x,y};break;}}
 if(!pos)for(let i=1;!pos&&i<=12;i++)for(let k=0;!pos&&k<16;k++){const x=to.cx+Math.cos(k*Math.PI/8)*i*8,y=to.cy+Math.sin(k*Math.PI/8)*i*8;if(g.world.roomAt(x,y)===to&&g.canStand(x,y,g.player.r))pos={x,y};}
 if(!pos)throw Error('No walkable resurrection landing');
 const slide=slideRequest(hp.transition,hp.direction,to.id,current.id,0,-1);
 Object.assign(g.player,pos);if(to!==current)g.updateRoom();
 for(const f of g.familiars){f.x=pos.x;f.y=pos.y;delete f.nativeFollow;}
 g.deathPlayback=null;g.mode='reviving';slide.phase=3;g.revivalPlayback={slide,source:choice.item,carry:0,pose:0};
 return true;
}
export function stepRoomRevival(g,dt){
 const r=g.revivalPlayback;r.carry+=Math.max(0,Math.min(1/30,dt))*30;
 while(r.carry+1e-9>=1&&g.mode==='reviving'){
  r.carry=Math.max(0,r.carry-1);
  if(r.slide.phase===3){for(const [op,id] of slideTick(r.slide,true)){
   if(op==='sound')g.event('nativePickupSound',g.player.x,g.player.y,{request:{id,volume:1,delay:2,loop:0,pitch:1,pan:0,frame:Math.floor(g.time*60)}});
   if(op==='show'){r.pose=0;g.player.sacrificeIcon=id;}
  }}else if(++r.pose>=g.data.actors.player.animations.Pickup.length){
   g.revivalPlayback=null;g.player.sacrificeIcon=null;g.mode='playing';g.lastRevival=r.source;
  }
 }
}
