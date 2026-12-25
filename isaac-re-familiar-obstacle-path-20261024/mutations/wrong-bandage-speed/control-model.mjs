import {pathControl} from './path-model.mjs';
import {nativeFindFamiliarTarget} from 'file:///F:/xuhuohua/skyfall-bastion/isaac-survivors/native-familiar-targeting.js';
import {nativeGlobalRandomUnit} from 'file:///F:/xuhuohua/skyfall-bastion/isaac-survivors/native-global-rng.js';

// Evidence model, NOT imported by the game. Four ordinary advanced familiars.
// Derived from 0x616db0 and 0x7e4703..0x7e4837, not from captured outputs.
// Original obstacle-path model is separate; Sprite/Effect factory remain boundaries.
const f=Math.fround;
const squared=(x,y)=>f(f(y*y)+f(x*x));
export function advancedObstacleControl(q,input,rng){
 if(![46,47,71,72].includes(q.variant)||(input.mode??0)!==0)throw new RangeError('Unverified advanced-control domain');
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
  const speed=f(f([47,72].includes(q.variant)?2.2:1.8)*f(.83));
  calls.push({kind:'path',target:position,speed,grid:0,far:1});
  pathControl(q,input,{position,speed,rng,calls});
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
