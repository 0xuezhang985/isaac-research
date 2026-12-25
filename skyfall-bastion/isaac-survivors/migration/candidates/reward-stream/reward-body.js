// Factory 0x6fe410 -> familiar Init/base Init -> immediate body Update from CheckFamiliar.
// Ordinary live single-player reward bodies only. Runtime/world RNG interleaving is not asserted.
export function startRewardBody(g,f){
 if(!Number.isInteger(f.initSeed)||f.initSeed<=0||f.initSeed>0xffffffff)throw new RangeError('Missing native familiar InitSeed');
 f.rewardState={variant:f.variant,count:0,seed:f.initSeed,shifts:[4,3,17]};
 f.rewardBirth={phase:60+(g.tearRng.next()>>>0)%60,remaining:4,stamp:g.time};
}
export function delayRewardFollow(g,f){
 const b=f.rewardBirth;
 if(!b.remaining)return false;
 if(--b.remaining===3){
  const actor='starsPoof',anim='Poof',def=g.data.actors[actor],seed=g.tearRng.next()>>>0;
  g.itemEntities.push({kind:'starsFx',actor,anim,x:f.x,y:f.y,age:0,t:def.animations[anim].length/def.fps,visualOnly:true,hitClock:0,sourceFamiliar:f.id,spawnSeed:seed});
 }
 return true;
}
