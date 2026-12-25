import {bombFlagWords} from './bomb-flags.js';
import {roomHeartSpot} from './heart-source-runtime.js';
import {initRewardBomb} from './native-reward-bomb.js';
import {ENEMY_UNIT} from './enemy-behaviors.js';

// Original 0x786373: TickEffects precedes player effect update. Accept the post-tick vector.
export function towerPulseDue(effects){
 const row=effects.find(e=>[1,3,4].includes(e.kind)&&e.id===65);
 return !!row&&row.timeout%5===0;
}
// Original GetRandomPosition's radius, not FindFreePickupSpawnPosition's usual 40.
export function towerSearchRadius(word,width,height){
 const f=Math.fround;return f(f(f(word>>>0)*f(2**-32))*Math.max(f(width),f(height)));
}
export function updateTowerFamily(g){
 if(!towerPulseDue(g.temporaryEffects))return;
 const room=g.room;
 // Skyfall enlarged rooms are projected over 13 x 7 native cell centres.
 const radius=towerSearchRadius(g.rng.next(),480,240);
 const p=roomHeartSpot(g,{x:room.cx,y:room.cy},radius),childSeed=g.rng.next()||1;
 const body=initRewardBomb(3,childSeed);
 const flagWords=bombFlagWords(g.items,()=>g.rng.next(),g.stats.nativeLuck);
 g.rewardBombs.push({...body,id:g.serial++,actor:'rewardTroll',x:p.x,y:p.y,r:16*ENEMY_UNIT,
  sourceRoomId:room.id,childSeed,flagWords,towerOwned:true,anim:'Appear',animTick:0,acc:0,removed:false});
}
