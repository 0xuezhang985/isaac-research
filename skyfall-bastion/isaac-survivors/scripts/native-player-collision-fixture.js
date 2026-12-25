// Explicit TEST callbacks only (browser and Node). Never import into game.js.
import {nativePlayerCollideWithGrid,nativeCanCrushGrid,nativeBridgePit} from '../native-player-collision.js';
export const actorFields=['x','y','vx','vy','normalX','normalY','oldVx','oldVy'];
const words=new Uint32Array(1),floats=new Float32Array(words.buffer);
export const bits=value=>{floats[0]=value;return words[0];};
const gridKeys=['type','variant','stateC','seed','field18','index','collisionClass','doorTargetA','doorTargetB','field194','flags3a0','field154','field164','field168','field16c','field17c','field180','field184','field188','field18c'];
export function replayCollisionFixture(row){
  let s=structuredClone(row.input),allocated=0,queries=0,result,replaced=false;
  const c=row.callbackFixture,trace=[],hooks={
    hasCollectible(s,id,ignore){trace.push(['hasCollectible',id,ignore]);return c.owned.includes(id);},
    dynamicCollectible(){trace.push(['dynamicCollectible']);return c.dynamicItem;},
    contact(s,e,arg,p){
      trace.push(['contact',e.uid,arg,{type:p.type,variant:p.variant,field34:p.field34,field38:p.field38,bits:[p.x,p.y,p.vx,p.vy].map(bits),flags:p.flags}]);
      if(c.contactClears)e.collisionClass=0;
      if(c.contactMove){s.x=Math.fround(c.contactMove.x);s.y=Math.fround(c.contactMove.y);}
      return c.contactReturn;
    },
    destroy(s,e,arg){
      trace.push(['destroy',e.uid,arg]);const r=s.grid.find(r=>r.index===e.index);
      if(c.destroyState!==null)r.state=c.destroyState;
      if(c.destroyReplaces&&!replaced){replaced=true;r.entity={...Object.fromEntries(gridKeys.map(k=>[k,0])),uid:'replacement0',type:1,index:e.index,collisionClass:3,seed:123456789};}
    },
    allocateRock(s,size){trace.push(['allocateRock',size]);return c.allocationFails?null:{uid:`new${allocated++}`};},
    constructGrid(s,e){trace.push(['constructGrid',e.uid]);Object.assign(e,Object.fromEntries(gridKeys.map(k=>[k,0])),{seed:123456789});},
    initRock(s,e,seed){trace.push(['initRock',e.uid,seed]);e.seed=seed;e.collisionClass=c.newRockClass;if(c.initRemoves)s.grid.find(r=>r.index===e.index).entity=null;},
    interactDoor(s,e,force){trace.push(['interactDoor',e.uid,force]);if(c.doorOpens){e.stateC=2;e.collisionClass=0;}},
    refreshPit(s,e){trace.push(['refreshPit',e.uid,e.stateC]);e.collisionClass=0;},
  };
  if(row.mode==='collision'){const out=nativePlayerCollideWithGrid(s,hooks);s=out.state;queries=out.queryCount;}
  else if(row.mode==='crush')result=nativeCanCrushGrid(s,hooks);
  else if(row.mode==='bridge')result=nativeBridgePit(s,s.grid.find(r=>r.index===row.target)?.entity??null,s.grid.find(r=>r.index===row.source)?.entity??null,hooks);
  else throw new Error(`Unknown native fixture mode ${row.mode}`);
  const out={actorBits:Object.fromEntries(actorFields.map(k=>[k,bits(s[k])])),collided:s.collided,grid:s.grid,queries,trace};
  if(row.mode!=='collision')out.result=result;
  return out;
}
