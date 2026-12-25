import {mixedContainerSlots} from './mixed-container-slots.js';
import {nativePocketUseSeed,nativeInitRngStep} from './native-player-rng-stream.js';
import {dropSourceHeart} from './heart-source-runtime.js';
// Original AddCollectible's first-touch/add-reward flag, not a "first copy ever" condition.
export function grantMarrow(game,applyBonus=true){
 if(!applyBonus)return [];
 const stream=game.pocketSourceStreams??={},key='collectible:541';
 let seed=stream[key]??nativePocketUseSeed(game.seed||1,'collectible',541);game.setHealth(mixedContainerSlots(game.health,'bone',1));
 const drops=[];for(let index=0;index<3;index++){seed=nativeInitRngStep(seed,[5,9,7]);
  const pickup=dropSourceHeart(game,{subtype:1,seed,immediate:true},game.player,{kind:'collectible',id:541});
  pickup.native554=index;drops.push(pickup);
 }
 stream[key]=seed;return drops;
}
