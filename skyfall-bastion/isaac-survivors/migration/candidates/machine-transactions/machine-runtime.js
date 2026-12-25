import {selectCardMachine,donationPrize,machinePayment} from './machine-rules.js';
import {nativePocketUseSeed} from './native-player-rng-stream.js';
import {nativeAnimationState,nativePlayAnimation,nativeUpdateAnimation} from './native-animation-playback.js';
import {roomHeartSpot,dropSourceResource} from './heart-source-runtime.js';
import {ENEMY_UNIT} from './enemy-behaviors.js';
const mtSource={kind:'donationMachine',variant:2},mtNear=(g,p)=>Math.hypot(p.x-g.player.x,p.y-g.player.y)<19&&g.lineClear(p,g.player);
export const machineTrialAction=(g,id)=>g.trialItem==='machine+practice'&&id===15?{kind:'bloodMachine'}:undefined;
function mtSound(g,p,id,volume=1){g.event('nativePickupSound',p.x,p.y,{request:{id,volume,delay:2,loop:0,pitch:1,pan:0,frame:Math.floor(g.time*60+1e-7)}});}
function mtShow(g,p,actor,anim){const a=g.data.actors[actor];const fx={kind:'machineFx',actor,anim,frame:0,ticks:0,x:p.x,y:p.y,age:0};if(!a?.animations[anim])throw Error('Missing original machine effect');return fx;}
export function useDonationCard(g){
 if(!machineTrialAction(g,15)||g.character!=='isaac')return false;
 const streams=g.pocketSourceStreams??={},k='card:15';g.tearRng.next(); // normal use announcer roll before dispatch
 const r=selectCardMachine(15,streams[k]??nativePocketUseSeed(g.seed||1,'card',15),()=>g.tearRng.next(),()=>false);streams[k]=r.seed;
 const {room,x,y}=roomHeartSpot(g,g.player,40),anim=nativeAnimationState();nativePlayAnimation(anim,g.data.actors.donationMachine.animations,'Idle');
 const m={kind:'donationMachine',x,y,age:0,state:1,appear:true,visible:false,delay:0,seed:r.seed,spawnSeed:r.seed,ticks:0,anim,paid:0,awards:0};room.pickups.push(m);mtSound(g,g.player,r.sound,r.volume);return true;
}
function mtAward(g,room,m){
 const profile={mode:0,available34:g.machineSpent34!==true,ivAvailable:g.machineIVRemoved!==true,bloodBagUnlocked:false,phd:!!g.items[75],coinHealth:false};
 const plan=donationPrize(m.seed,profile,()=>g.tearRng.next(),(dx,dy)=>g.lineClear(m,{x:m.x+dx*ENEMY_UNIT,y:m.y+dy*ENEMY_UNIT}));m.seed=plan.seed;m.awards++;
 if(plan.spent34)g.machineSpent34=true;
 for(const c of plan.children){let p;
  if(c.type===1000){room.pickups.push(mtShow(g,m,'bombExplosion','Explosion'));continue;}
  if(c.variant===20)p=dropSourceResource(g,c,m,mtSource,{room,x:m.x,y:m.y});
  else if(c.variant===100&&c.subtype===119){p={kind:'item',id:119,x:m.x,y:m.y,age:0};room.pickups.push(p);}
  else{if(c.variant===100&&c.subtype===135)g.machineIVRemoved=true;
   // Unported reward remains its original identity and art. No reroll, no inert item in inventory.
   p={kind:'machineUnported',machineId:c.subtype,machineVariant:c.variant,x:m.x,y:m.y,age:0};room.pickups.push(p);}
  p.machineSource=m.spawnSeed;p.spawnSeed=c.seed;
  if(c.vx||c.vy)p.sackMotion={x:p.x/ENEMY_UNIT,y:p.y/ENEMY_UNIT,vx:c.vx,vy:c.vy,ticks:0,steps:0};
 }
 if(plan.removed)m.gone=true;
}
export function stepMachine(g,room,m,dt){
 if(m.kind==='machineFx'){m.ticks+=dt*g.data.actors[m.actor].fps;m.frame=Math.floor(m.ticks);if(m.frame>=g.data.actors[m.actor].animations[m.anim].length)m.gone=true;return true;}
 if(m.kind==='machineUnported')return true;
 if(m.kind!=='donationMachine')return false;
 const bank=g.data.actors.donationMachine.animations;
 m.ticks+=dt*30;
 while(!m.gone&&m.ticks>=1-1e-8){m.ticks=Math.max(0,m.ticks-1);const old=m.anim.animation;
  if(m.appear){m.state=0;m.appear=false;m.delay=0;}
  if(m.state===0){if(m.delay===0){g.tearRng.next();room.pickups.push(mtShow(g,m,'starsPoof','Poof'));}if(++m.delay===3){m.visible=true;m.state=1;}continue;}
  if(m.delay>0)m.delay--;
  const play=n=>nativePlayAnimation(m.anim,bank,n);
  if(m.state===2){if(m.delay===0){play('Prize');
    if(m.anim.triggered&1)mtAward(g,room,m);
    if(!m.anim.playing){m.state=1;play('Idle');}
   }else if(!m.anim.playing)play('Wiggle');}
  const pay=!m.gone&&room.id===g.roomId&&mtNear(g,m)&&machinePayment(2,{state:m.state,delay:m.delay,damageCooldown:g.player.damageCooldown});
  if(pay){
   g.player.damageCooldown=0;g.hurt(pay.amount,pay.flags,'donationMachine');m.state=2;m.delay=30;m.paid++;mtSound(g,m,174);play('Initiate');
  }
  // Each new clip exposes frame zero before the next local actor tick.
  if(old===m.anim.animation)nativeUpdateAnimation(m.anim,bank,1);
 }
 return true;
}
export function drawMachine(renderer,p){
 if(p.kind==='donationMachine'){if(p.visible&&!p.gone)renderer.actor('donationMachine',p.anim.animation,0,p.x,p.y,1,{frame:p.anim.frame});return true;}
 if(p.kind==='machineFx'){if(!p.gone)renderer.actor(p.actor,p.anim,0,p.x,p.y,1,{frame:p.frame});return true;}
 if(p.kind!=='machineUnported')return false;
 const img=renderer.images[renderer.data.images['machineReward'+p.machineId]];if(img){if(p.machineVariant===100)renderer.actor('pedestal','Idle',0,p.x,p.y,1);renderer.ctx.drawImage(img,p.x-16,p.y-(p.machineVariant===100?32:16),32,32);}
 return true;
}
