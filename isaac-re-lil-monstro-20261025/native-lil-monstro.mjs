// Original 0x62d300 variant108, 0x651810 and 0x6142e0 selection.
// Input, target selection, sound replacement and Sprite.Play/Seek are explicit boundaries.
const cf=Math.fround;
const vectors=[[-1,0],[0,-1],[1,0],[0,1]];
export function nativeFamiliarChargeDelay(multiplier=0){return multiplier>2?10:multiplier===2?12:multiplier>0?15:30;}
export function nativeLilMonstroStep(s,q,animations,{random=()=>0,onFire}={}){
 if(s.variant!==108)throw new RangeError('Only Lil Monstro charge is verified');
 const events=[];let draws=0,direction=q.direction;
 const x=cf(q.aim[0]),y=cf(q.aim[1]),length=cf(Math.sqrt(cf(cf(x*x)+cf(y*y))));
 if(length<.5&&!q.digitalInput)direction=-1;
 let vector=vectors[s.direction]??[0,0];
 if(q.targetOverride){vector=q.targetVector.map(cf);s.direction=q.targetDirection;if(s.fireDelay<0)direction=-1;}
 if((q.flags&0x100)&&s.fireDelay<0)direction=-1;
 const play=(name,force=false)=>{s.animation=name;events.push({kind:'animation',name,force});};
 const directional=(prefix,d)=>{s.flip=d===0;const suffix=d===0||d===2?'Side':d===1?'Up':d===3?'Down':null;if(suffix)play(prefix+suffix);};
 if(!q.paused&&!q.owner1398&&!q.owner139a&&!q.gameGate&&q.ownerActive&&q.ownerGate<=0){
  if(direction===-1){
   if(s.fireDelay<0&&(vector[0]!==0||vector[1]!==0)){
    const v=vector.map(value=>cf(value*cf(.7)));
    for(let i=0;i<12;i++){const event={kind:'fire',vector:[...v],ignoreVelocity:!!q.targetOverride};events.push(event);onFire?.(event);}
    const id=11+((~random())&1);draws++;
    events.push({kind:'soundLookup',id},{kind:'sound',id,volume:cf(.7),frameDelay:2,loop:false,pitch:1,pan:0});
    s.shootTimer=20;directional('FloatShoot',s.direction);
   }
   s.fireDelay=nativeFamiliarChargeDelay(q.trinket141);
  }else{if(s.shootTimer<=8)s.fireDelay--;s.direction=direction;}
  if(s.shootTimer>8)s.shootTimer--;
  else{
   if(direction===-1)directional('Float',q.bodyDirection);
   else{
    const oldLength=animations[s.animation]??0,hasCharge=s.animation?.includes('Charge');
    const frame=hasCharge?Math.trunc(cf(cf(1-cf(s.fireDelay/30))*oldLength)):0;
    s.flip=s.direction===0;const suffix=s.direction===0||s.direction===2?'Side':s.direction===1?'Up':s.direction===3?'Down':null;
    if(suffix){play('FloatCharge'+suffix,true);events.push({kind:'seek',frame});}
    if(frame>=(animations[s.animation]??0)&&s.fireDelay<0&&!(q.flags&0x4000)&&!q.suppressFlash&&q.frame%5===0){
     events.push({kind:'color',color:[1,.5,.5,1,0,0,0,0,cf(.19607845),0,0],duration:2,priority:0,fade:true,share:true});
    }
   }
   s.shootTimer=8;
  }
 }
 return {events,draws};
}
