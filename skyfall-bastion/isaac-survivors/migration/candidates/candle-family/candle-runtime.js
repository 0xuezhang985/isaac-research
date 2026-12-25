import {candleRules} from './candle-generated.js';
import {ENEMY_UNIT,ENEMY_LOGIC_HZ,enemyTargetable,hostVulnerable} from './enemy-behaviors.js';
const candleF32=Math.fround,candleUnitRate=ENEMY_UNIT*ENEMY_LOGIC_HZ;
export function candleShots(id,aim,inherited,battery,fire=true,blocked=false){
 const rule=candleRules[id];if(!rule||!fire||blocked)return [];
 return rule.speeds.slice(0,battery?2:1).map(speed=>({variant:rule.variant,timeout:rule.timeout,damage:rule.damage,
  velocity:aim.map((v,i)=>candleF32(candleF32(candleF32(v)*speed)+candleF32(candleF32(candleF32(inherited[i])*.5)*2)))}));
}
export function candleHitPower(scale,damage){return candleF32(candleF32(damage)*Math.max(.5,scale));}
export function candleContact(scale,accepted){return accepted?candleF32(scale-.25):scale;}
export function candleBlocks(dx,dy,r,other,flags=0){return !(flags&0x80000000)&&dx*dx+dy*dy<(r+other)*(r+other);}
export function armCandle(g,id){g.candleHeld={id,slot:g.activeSlot,at:g.time};}
export function releaseCandle(g,emit){
 const h=g.candleHeld;if(!h)return;if(h.slot!==g.activeSlot){g.candleHeld=null;return;}
 const p=g.player,target=g.nearest(p,560,false);if(!target)return;const d=Math.hypot(target.x-p.x,target.y-p.y);if(!d)return;
 const rays=candleShots(h.id,[(target.x-p.x)/d,(target.y-p.y)/d],[p.vx/candleUnitRate,p.vy/candleUnitRate],g.items[356]>0);
 g.candleHeld=null;for(const ray of rays)emit({kind:'flame',candleId:h.id,variant:ray.variant,seed:g.tearRng.next(),x:p.x,y:p.y,vx:ray.velocity[0]*candleUnitRate,vy:ray.velocity[1]*candleUnitRate,damage:ray.damage,r:16*ENEMY_UNIT,
  ticks:0,clock:0,remaining:ray.timeout,strength:1,t:1,ending:0,hits:new Set()});
 g.event('nativePickupSound',p.x,p.y,{request:{id:471,volume:1,delay:2,loop:0,pitch:1,pan:0,frame:Math.floor(g.time*60)}});
}
export function stepCandle(g,e,dt){
 e.clock+=dt*ENEMY_LOGIC_HZ;while(e.clock>=1-1e-8&&e.t>0){e.clock=Math.max(0,e.clock-1);e.ticks++;
  if(e.ending){if(e.variant===10||++e.ending>g.data.actors.itemRedFlame.animations.Disappear.length)e.t=0;continue;}
  // The ordinary base entity moves before the variant sets next tick's friction.
  if(e.ticks>1){e.vx=candleF32(e.vx*candleF32(.95));e.vy=candleF32(e.vy*candleF32(.95));}
  const nx=e.x+e.vx/ENEMY_LOGIC_HZ,ny=e.y+e.vy/ENEMY_LOGIC_HZ;
  if(g.world.contains(nx,ny)&&g.lineClear(e,{x:nx,y:ny})){e.x=nx;e.y=ny;}else{e.vx=0;e.vy=0;}
  if((g.frame??e.ticks)%5===0)e.hits.clear();
  const power=candleHitPower(e.strength,e.damage);
  for(const target of g.alive){
   if(!enemyTargetable(target)||(target.hostLike||target.kind==='host')&&!hostVulnerable(target)||target.type===245||!candleBlocks(target.x-e.x,target.y-e.y,e.r,target.r)||e.hits.has(target))continue;
   e.hits.add(target);const old=target.hp;g.damageEnemy(target,e.variant===52?power:e.damage,'candle');
   if(e.variant===52)e.strength=candleContact(e.strength,target.hp<old);
  }
  for(const b of g.hostile)if(b.life>0&&candleBlocks(b.x-e.x,b.y+8-e.y,e.r,b.r,b.projectileFlags??0)){b.life=0;if(e.variant===52)e.strength=candleContact(e.strength,true);}
  e.strength=Math.max(0,e.strength);if(e.variant===52&&!e.strength)e.ending=1;
  if(e.remaining>0&&--e.remaining===0)e.ending=1;
 }
}
export function drawCandle(renderer,e){
 const red=e.variant===52,actor=red?'itemRedFlame':'itemBlueFlame',bank=renderer.data.actors[actor],appear=bank.animations.Appear?.length??0;
 const anim=red?(e.ending?'Disappear':'Idle'):(e.ticks<appear?'Appear':'Idle');
 const seconds=(red?(e.ending?e.ending-1:e.ticks):e.ticks<appear?e.ticks:e.ticks-appear)/bank.fps;
 renderer.actor(actor,anim,seconds,e.x,e.y,red?Math.max(.25,e.strength):1);
}
