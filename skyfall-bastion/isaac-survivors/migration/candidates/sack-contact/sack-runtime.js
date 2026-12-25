import {nativeSackPlan,nativeSackScatter} from './native-sack-opening.js';
import {resolveResourcePickup} from './native-resource-pickup-selector.js';
import {ordinaryRandomResources} from './native-random-resource.js';
import {nativeBatterySubtype} from './native-battery-charge.js';
import {dropSourceResource,roomHeartSpot} from './heart-source-runtime.js';
import {enqueuePocketResource} from './book-of-sin-runtime.js';
import {ENEMY_UNIT} from './enemy-behaviors.js';
// Standalone profile, not the Steam save: brown and black sacks enabled, pocket achievements locked.
const bagUnlocks=Object.freeze({sticky:true,lucky:true,goldCoin:true,goldBomb:true,blackSack:true});
function sackSound(g,p,id){
 g.event('nativePickupSound',p.x,p.y,{request:{id,volume:1,delay:2,loop:0,pitch:1,pan:0,frame:Math.floor(g.time*60+1e-7)}});
}
export function createRewardSack(g,r,origin,source,placement=null,onRoomEntry=false){
 const sel=resolveResourcePickup({variant:69,subtype:r.subtype,seed:r.seed,mode:0,ownerType:g.stats.playerType??0,items:[],unlocks:bagUnlocks,randomContext:ordinaryRandomResources});
 const {room,x,y}=placement??roomHeartSpot(g,origin),p={kind:'rewardSack',subtype:sel.subtype,spawnSeed:r.seed,x,y,age:0,resourceSource:source,sackAnim:onRoomEntry?'Idle':'Appear',sackCollision:onRoomEntry,sackFrame:0,sackTicks:0,opened:false};
 room.pickups.push(p);return p;
}
export const sackActor=p=>p.subtype===2?'pickupBlackSack':'pickupGrabBag';
export function openRewardSack(g,room,p){
 if(p.gone||p.opened||!p.sackCollision||p.kind!=='rewardSack')return false;
 const plan=nativeSackPlan(p.subtype,p.spawnSeed,true),origin={x:p.x/ENEMY_UNIT,y:p.y/ENEMY_UNIT},rows=nativeSackScatter(p.spawnSeed,origin,plan.requests);
 p.opened=true;p.sackCollision=false;p.sackAnim='Collect';p.sackFrame=0;p.sackTicks=0;p.endSeed=plan.dropSeed;sackSound(g,p,252);
 for(const [index,r] of rows.entries()){
  const pos={room,x:r.x*ENEMY_UNIT,y:r.y*ENEMY_UNIT},src={kind:'sack',id:69,parentSeed:p.spawnSeed,index};let child;
  if(r.variant===90||r.variant===70||r.variant===300){
   const sub=r.variant===90?nativeBatterySubtype(r.seed,false,false,false).subtype:r.subtype;
   child=enqueuePocketResource(g,{...r,subtype:sub},pos,src);
  }else child=dropSourceResource(g,r,pos,src,pos);
  child.sackSource=src;child.spawnSeed=r.seed;
  // These are native units per pickup update (including its immediate first update).
  child.sackMotion={x:r.x,y:r.y,vx:r.vx,vy:r.vy,ticks:0,steps:0};
  advanceSackScatter(g,child,1/30);
 }
 return true;
}
export function stepSack(g,room,p,dt){
 if(p.kind!=='rewardSack')return false;
 if(p.gone)return true;
 const a=g.data.actors[sackActor(p)];p.sackTicks+=dt*a.fps;
 while(p.sackTicks>=1-1e-8){p.sackTicks=Math.max(0,p.sackTicks-1);const len=a.animations[p.sackAnim].length;
  ++p.sackFrame;if(p.sackAnim==='Appear'&&a.animations.Appear.events.some(t=>a.eventNames[t.EventId]==='DropSound'&&t.AtFrame===p.sackFrame)){p.sackCollision=true;sackSound(g,p,38);}
  if(p.sackFrame>=len){p.sackFrame=0;if(p.opened){p.gone=true;break;}p.sackAnim='Idle';}
 }
 if(!p.opened&&p.sackCollision&&Math.hypot(g.player.x-p.x,g.player.y-p.y)<15&&g.lineClear(p,g.player))openRewardSack(g,room,p);
 return true;
}
export function advanceSackScatter(g,p,dt){
 const m=p.sackMotion;if(!m||p.gone||p.walletCollect||p.nativeHeart?.collected)return;
 m.ticks+=dt*30;const f=Math.fround;
 while(m.ticks>=1-1e-8){m.ticks=Math.max(0,m.ticks-1);
  if(m.steps++){m.vx=f(m.vx*f(.965));m.vy=f(m.vy*f(.965));}
  m.x=f(p.x/ENEMY_UNIT);m.y=f(p.y/ENEMY_UNIT);
  const x=f(m.x+m.vx),y=f(m.y+m.vy);
  // Continuous-room collision belongs to Skyfall; never launch a pickup through a wall.
  if(g.canStand(x*ENEMY_UNIT,p.y,3)){m.x=x;p.x=x*ENEMY_UNIT;}else m.vx=0;
  if(g.canStand(p.x,y*ENEMY_UNIT,3)){m.y=y;p.y=y*ENEMY_UNIT;}else m.vy=0;
  if(Math.abs(m.vx)+Math.abs(m.vy)<.01){delete p.sackMotion;break;}
 }
}
