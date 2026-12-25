import {nativeFindFamiliarTarget} from 'file:///F:/xuhuohua/skyfall-bastion/isaac-survivors/native-familiar-targeting.js';
import {nativeGlobalRandomUnit} from 'file:///F:/xuhuohua/skyfall-bastion/isaac-survivors/native-global-rng.js';

// Evidence model, NOT imported by the game. Four ordinary advanced familiars.
// Derived from 0x616db0 and 0x7e4703..0x7e4837, not from captured outputs.
// A clear LOS, distance < 750 and a selected direct target are explicit inputs.
// Does not implement the grid, LOS query, path cache, Sprite or Effect factory.
const f=Math.fround;
const squared=(x,y)=>f(f(y*y)+f(x*x));
export function advancedClearControl(q,input,rng){
 if(![46,47,71,72].includes(q.variant)||input.clearLine!==true||(input.mode??0)!==0)throw new RangeError('Unverified advanced-control domain');
 const calls=[],range=f(f(f(q.damage??([46,71].includes(q.variant)?5:10))*15)+65);
 calls.push({kind:'search',range,interval:8,options:0,direction:[0,0],cone:15});
 const entries=input.entries.map(e=>({type:10,collision:4,flags:0,removed:false,dead:false,...e,x:f(e.x),y:f(e.y)}));
 q.targetId=nativeFindFamiliarTarget({id:q.id,origin:[q.x,q.y],owner:input.owner,range,interval:8,options:0,
  frame:input.frame,paused:input.paused??false,frozen:false,existing:q.targetId??null,entries}).targetId;
 const target=entries.find(e=>e.id===q.targetId),position=(target?[target.x,target.y]:input.owner).map(f);
 const dx=f(position[0]-q.x),dy=f(position[1]-q.y),d2=squared(dx,dy);
 if(d2>(target?0:6400)){
  const length=f(Math.sqrt(d2));
  if(length>=750)throw new RangeError('Unverified long-path branch');
  const speed=f(f(q.variant===47?2.2:1.8)*f(.83));
  calls.push({kind:'path',target:position,speed,grid:0,far:1});
  if(position[0]===0&&position[1]===0)q.friction=f(q.friction*f(.85));
  else if(length<=1)q.friction=f(q.friction*f(.5));
  else{
   const strength=f(Math.min(f(length*f(.1)),2)*f(1*speed));
   q.friction=f(q.friction*f(.7));
   if(q.friction!==0){
    q.vx=f(q.vx+f(f(f(f(dx/length)*strength)*q.step)/q.friction));
    q.vy=f(q.vy+f(f(f(f(dy/length)*strength)*q.step)/q.friction));
   }
  }
 }
 if([46,47].includes(q.variant)&&(rng.next()&3)===0){
  const seed=rng.next();
  calls.push({kind:'effectFactory',type:1000,variant:7,subtype:0,seed,position:[q.x,q.y],velocity:[0,0]});
  const scale=f(f(nativeGlobalRandomUnit(rng.next())*f(.3))+f(.1));
  calls.push({kind:'effectUpdate',scale:[scale,scale]});
 }
 q.friction=f(q.friction*f(.85));
 const speed=f(Math.sqrt(squared(q.vx,q.vy)));
 const horizontal=Math.abs(q.vy)<Math.abs(q.vx);
 const animation=speed<2?'Idle':horizontal?'WalkHori':'WalkVert';
 if(q.animation!==animation||q.loop!==false&&!q.playing){
  calls.push({kind:'animation',name:animation,force:1},{kind:'animationReset'});
  q.animation=animation;q.playing=true;
 }
 if(speed>=2&&horizontal)q.flip=q.vx<0;
 return calls;
}
