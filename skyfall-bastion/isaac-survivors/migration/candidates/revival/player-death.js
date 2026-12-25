import {nativeAnimationState,nativePlayAnimation,nativeUpdateAnimation} from './native-animation-playback.js';
// Ordinary single-player submission at 0x789bb8; the original source of delta and
// the special form flags are not assumed to exist in the Skyfall inventory.
export function playerDeathSound({delta=0,small=false,binky=false,inner=false,stage=0,excluded=false},frame){
 const f=Math.fround;let pitch=f(1+f(f(delta)*f(.1)));
 if(small||inner)pitch=f(pitch+.5);
 if(binky)pitch=f(pitch+f(.2));
 if(stage>=3&&!excluded)pitch=f(pitch-f(.2));
 return {id:217,volume:1,delay:2,loop:0,pitch:Math.min(2,Math.max(.5,pitch)),pan:0,frame};
}
export function beginPlayerDeath(g){
 if(g.mode!=='playing')return;
 const sprite=nativeAnimationState();
 if(!nativePlayAnimation(sprite,g.data.playerDeathAnimation,'Death',true))throw Error('Missing original Death animation');
 g.deathPlayback={sprite,carry:0,ticks:0};g.mode='dying';
}
export function stepPlayerDeath(g,dt){
 const d=g.deathPlayback;if(g.mode!=='dying'||!d)return;
 // Skyfall adapter: regular fixed 30 Hz player-sprite ticks; don't advance combat or rewards.
 d.carry+=Math.min(1/30,Math.max(0,dt))*30;
 while(d.carry+1e-9>=1&&d.sprite.playing){
  d.carry=Math.max(0,d.carry-1);d.ticks++;nativeUpdateAnimation(d.sprite,g.data.playerDeathAnimation,1);
  if(d.sprite.triggered&4)g.event('nativePickupSound',g.player.x,g.player.y,{request:playerDeathSound({small:!!g.items[598],binky:!!g.items[438]},Math.floor(g.time*60)+d.ticks*2)});
 }
 if(!d.sprite.playing){g.mode='dead';g.event('death');}
}
