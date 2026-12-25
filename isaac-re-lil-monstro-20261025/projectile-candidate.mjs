import {isCommonShooter,isDirectionalShooter} from 'file:///F:/xuhuohua/skyfall-bastion/isaac-survivors/native-familiar-shooting.js';
import {isNativeOrbiter} from 'file:///F:/xuhuohua/skyfall-bastion/isaac-survivors/native-familiar-orbit.js';

// Original 0x639750, common ten, orbital45/70 and Bandage71/72. See NATIVE-ORBITAL-FIRE.md.
// Units are native; factory defaults, inventory queries and owner TearParams are
// explicit inputs. This is NOT the tear Update/collision or original scheduler.
const fp32=Math.fround;
const fpWhite=()=>[1,1,1,1,0,0,0,0,0,0,0];
const fpBit=(flags,b)=>!!((flags[b>>>5]>>>(b&31))&1);
const fpSet=(flags,b)=>{flags[b>>>5]=(flags[b>>>5]|(1<<(b&31)))>>>0;};
const fpClear=(flags,b)=>{flags[b>>>5]=(flags[b>>>5]&~(1<<(b&31)))>>>0;};
const fpBits=u=>new Float32Array(new Uint32Array([u]).buffer)[0];
const fpTrinketActive=(q,id)=>((q.trinkets?.[id]??0)>(q.blockedTrinket===id&&!q.trinketOverride?1:0));

// Bounded 0x60dc40 ordinary owner branch. Co-op owner-index reduction is not
// represented; none of the currently playable five characters has that branch.
export function nativeCommonFamiliarGain(q){
  if(!isCommonShooter(q.variant))throw new RangeError('Unsupported familiar gain variant');
  return nativeOrdinaryFamiliarGain(q);
}
export function nativeOrdinaryFamiliarGain(q){
  if(!isCommonShooter(q.variant)&&!isNativeOrbiter(q.variant)&&![46,47,71,72,108].includes(q.variant))throw new RangeError('Unsupported familiar gain variant');
  let gain=q.items?.[247]?2:(q.items?.[248]||q.hiveEffect)&&(q.configFlags&3)?2:1;
  if(fpTrinketActive(q,89))gain=fp32(gain+fp32(fp32(q.trinkets[89])*.25));
  if(q.playerType===36)gain=fp32(gain*.75);
  if(q.playerType===29||q.playerType===38)throw new RangeError('Co-op familiar gain is not ported');
  return gain;
}

// GetTearHitParams callback receives the ACTUAL call site: source=null,
// weaponType=1, gain as damageScale and a random eye. Do not substitute the
// player FireTear/familiar source branch or copy multishot/Brimstone.
export function nativeCommonFamiliarProjectiles(q,random,ownerTearParams){
  if(!isDirectionalShooter(q.variant)&&q.variant!==108)throw new RangeError('Unsupported familiar projectile variant');
  const rnd=()=>random()>>>0,gain=nativeOrdinaryFamiliarGain(q);
  let vx=fp32(fp32(q.direction[0])*10),vy=fp32(fp32(q.direction[1])*10);
  if(!q.ignoreVelocity){
    const ox=fp32(fp32(q.ownerVX??0)*fp32(.6)),oy=fp32(fp32(q.ownerVY??0)*fp32(.6));
    // 0x639971/0x639975 double the increment before adding it. The old
    // pseudocode's reassociation changes the result by one float32 ULP.
    vx=fp32(vx+fp32(ox+ox));vy=fp32(vy+fp32(oy+oy));
    const lengthSquared=fp32(fp32(vx*vx)+fp32(vy*vy));
    if(q.variant!==108&&lengthSquared<100&&lengthSquared>0){
      const reciprocal=fp32(1/fp32(Math.sqrt(lengthSquared)));
      vx=fp32(fp32(vx*reciprocal)*10);vy=fp32(fp32(vy*reciprocal)*10);
    }
  }
  let damage=3.5,scale=fp32(fp32(fp32(gain*.25)+.75)*fp32(.8)),variant=0;
  let flags=[0,0,0,0],color=fpWhite(),fall=0,accel=0;
  const v=q.variant,choice=v===11?rnd()%10+1:0;
  const tint=(r,g,b,a=1)=>{color.splice(0,4,...[r,g,b,a].map(fp32));};
  if(v===9||choice===1){fpSet(flags,0);tint(1.5,2,2,.5);}
  else if(v===10||choice===2){damage=4;scale=fp32(scale*fp32(.9));variant=1;}
  else if(choice===3){damage=3;scale=fp32(scale*fp32(.8));variant=1;fall=fp32(1.2);}
  else if(choice===4){damage=5;scale=fp32(scale*fp32(1.06));variant=1;}
  else if(v===4||choice===5){fpSet(flags,3);fpSet(flags,32);tint(.95,.8,.6);color.fill(fpBits(0xbf169697),8);}
  else if(v===5||choice===6){variant=21;fpSet(flags,2);fall=-3;}
  else if(choice===7){fpSet(flags,0);fpSet(flags,2);fall=-3;tint(1.5,2,2,.5);}
  else if(v===45){variant=1;}
  else if(choice===8||v>=70&&v<=72){const roll=rnd();if(choice===8||roll%10===0)fpSet(flags,13);tint(1,0,1);color[8]=fpBits(0x3e48c8ca);if(v===72)fpSet(flags,15);}
  else if(v===7||choice===10){damage=6;tint(.9,0,0);}
  else if(v===81){
    const params=ownerTearParams({weaponType:1,damageScale:gain,eye:(rnd()&1)*2-1,source:null});
    variant=params.variant;damage=fp32(params.damage);scale=fp32(params.scale);
    color=params.color.map(fp32);flags=params.flags.map(n=>n>>>0);
    for(const b of [11,15,127])fpClear(flags,b);
    if(q.items?.[149])fpSet(flags,12);
    fall=fp32(-fp32(q.fallingSpeed));accel=fp32(q.fallingAcceleration);
  }
  else if(v===108){
    // 0x67f070 and 0x639ef5: random unit vector uses native float32 3.14, not Math.PI.
    const unit=()=>fp32(fp32(rnd())*2**-32),angle=fp32(fp32(unit()*fp32(3.14))*2),radius=unit();
    const rx=fp32(fp32(Math.cos(angle))*radius),ry=fp32(fp32(Math.sin(angle))*radius);
    vx=fp32(vx+fp32(rx+rx));vy=fp32(vy+fp32(ry+ry));
    const parity=rnd()&1,fine=fp32(unit()*fp32(.05));
    scale=fp32(scale*fp32(fine+fp32(fp32(parity*fp32(.4))+fp32(.9))));
    fall=fp32(-fp32(fp32(unit()*15)+5));accel=.5;variant=1;
  }
  else if(v===92){damage=(q.mode??0)<2?10:6;scale=fp32(1.1);fpSet(flags,2);tint(1.5,2,2);vx=fp32(vx*.75);vy=fp32(vy*.75);fall=-.75;}
  else if(v===209){variant=41;scale=fp32(scale*fp32(1.1));fpSet(flags,65);if(rnd()%10===0)fpSet(flags,5);}
  if(q.specialTint){if(variant===0)variant=1;color.splice(4,4,fp32(2.4),fp32(2.4),fp32(2.4),1);}
  if(fpBit(flags,62)&&!q.items?.[233]){
    const h=fp32(q.height);
    fall=fp32(fp32(fp32(h*.75)/fp32(q.shotSpeed))*fp32(23.75/-h));accel=fp32(1.3);
  }
  if(q.ownerHidden)color[3]=fp32(color[3]*.25);
  const vectors=v===10||choice===9?
    [[fp32(vx-fp32(vy*fp32(.2))),fp32(fp32(vx*fp32(.2))+vy)],
     [fp32(fp32(vy*fp32(.2))+vx),fp32(vy-fp32(vx*fp32(.2)))]]:[[vx,vy]];
  damage=fp32(damage*gain);scale=Math.max(fp32(.01),scale);
  return vectors.map(([x,y])=>{
    const spawnSeed=rnd();
    // Native Spawn 0x6fe410 -> Tear.Init 0x6660a0 consumes Random even though
    // this emitter replaces Init's falling speed. Mode>=2 adds 0x42b560's draw.
    // false is only for historical prepared-factory evidence, never the game.
    if(q.factoryConsumesRandom!==false){if((q.mode??0)>=2)rnd();rnd();}
    const fallingSpeed=fp32(fp32(fp32(fp32(rnd())*2**-32)*fp32(.2))+fall);
    const tear={x:fp32(q.x),y:fp32(q.y),vx:x,vy:y,damage,baseDamage:damage,
      height:fp32(q.factoryHeight??-23),fallingSpeed,fallingAcceleration:accel,
      scale,baseScale:scale,range:fp32(q.factoryRange??260),variant,flags:[...flags],color:[...color],
      parentIsFamiliar:true,parity:rnd()&1,spawnSeed,initSeed:spawnSeed,dropRng:[spawnSeed,4,3,17]};
    // 0x634000 -> 0x633ea0: existing homing tears keep their original colour.
    if(fpTrinketActive(q,127)){
      if(!fpBit(tear.flags,2)){
        fpSet(tear.flags,2);tear.color=[.4,.15,.38,1,0,0,0,0].map(fp32);
        tear.color.push(...[0x3e5cdcde,0x3ca0a0a1,0x3ebebebf].map(fpBits));
      }
      if(q.trinkets[127]>1)fpSet(tear.flags,71);
      if(q.trinkets[127]>2){tear.height=fp32(tear.height*2);tear.fallingSpeed=fp32(tear.fallingSpeed*.5);tear.range=fp32(tear.range+120);}
    }
    return tear;
  });
}
