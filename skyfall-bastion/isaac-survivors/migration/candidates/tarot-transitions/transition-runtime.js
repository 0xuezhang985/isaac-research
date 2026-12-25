import {nativeInitRngStep,nativePocketUseSeed} from './native-player-rng-stream.js';
import {transitionPrograms} from './transition-generated.js';
import {queueCardVoice} from './ordinary-payment.js';

// Ordinary room types queried by the compiled upright-card family, not the Level API's special sentinels.
export function pickTransitionRoom(rows,type,prefer,ignoreParent,dim,parent,stream){
 const allowed=r=>r[2]===dim&&(ignoreParent||r[4]===-1||r[4]===parent);
 let pool=rows.filter(r=>r[1]===type&&allowed(r)),fallback=!pool.length;
 if(fallback)pool=rows.filter(r=>r[1]===1&&allowed(r));
 for(let i=pool.length-1;i>0;i--){stream.seed=nativeInitRngStep(stream.seed,[5,9,7]);const j=stream.seed%(i+1);[pool[i],pool[j]]=[pool[j],pool[i]];}
 return ((fallback?null:pool.find(r=>!!r[3]===!!prefer))??pool[0])?.[0]??-1;
}
// Source request order and RNG stay distinct from the single resulting continuous-world crossing.
export function runTransitionProgram(id,cloth,env){
 const cfg=transitionPrograms[id];if(!cfg)return false;
 const dispatch=(inner,flags)=>{env.emit('dispatch',id,flags);if(cloth&&!inner)dispatch(true,32);
  const word=env.roll();env.emit('roll',word);if(inner&&!cfg.innerBody)return;
  let idx=env.start;const lookup=t=>{env.emit('query',t,0,0);return pickTransitionRoom(env.rows,t,0,0,env.dim,env.parent,env.stream);};
  for(let i=0;i<cfg.types.length;i++){const t=cfg.types[i];idx=lookup(t);if(i===cfg.types.length-1||env.rows.some(r=>r[0]===idx&&r[2]===env.dim&&r[1]===t))break;}
  if(idx>=0){env.emit('request',idx,-1,3,cfg.dimension,-1);if(!env.lock){env.target=idx;env.flags=0;}
   if(cloth&&cfg.flag){env.flags|=cfg.flag;env.emit('flags',cfg.flag);}}
  if(cloth&&cfg.soul&&!(env.rows.find(r=>r[0]===idx&&r[2]===env.dim)?.[3]??env.absentVisits)){env.emit('healthCall',cfg.soul,0);env.health(cfg.soul);}
  if(idx<0)env.emit('pose',id);
  if(!(word&1)&&env.floor!==13){env.emit('voice',cfg.announcer,cfg.delay,900);env.voice(cfg);}
 };dispatch(false,4);return true;
}
const transitionKind=Object.freeze({start:1,combat:1,boss:5,shop:2,secret:7,treasure:4,planetarium:24,library:12});
function transitionLanding(g,r){
 const points=[{x:r.cx,y:r.cy}],avoid=[...r.chests.filter(c=>!c.opened),...r.pickups.filter(p=>!p.gone),...(r.spikes??[]),...r.enemies.filter(e=>!e.dead)];
 for(let y=r.y+48;y<=r.y+r.height-48;y+=32)for(let x=r.x+48;x<=r.x+r.width-48;x+=32)points.push({x,y});
 const playerR=g.player.r??12;return points.sort((a,b)=>Math.hypot(a.x-r.cx,a.y-r.cy)-Math.hypot(b.x-r.cx,b.y-r.cy)).find(p=>g.world.canStand(p.x,p.y,playerR)&&g.world.roomAt(p.x,p.y)===r&&!avoid.some(o=>Math.hypot(o.x-p.x,o.y-p.y)<playerR+(o.r??18)+4));
}
export function useTransitionCard(g,id){
 if(!Object.hasOwn(transitionPrograms,id))return false;
 const rows=g.rooms.map(r=>[r.id,r.nativeRoomType??transitionKind[r.kind]??-99,r.dimension??0,+!!r.visited,r.parentIndex??-1]),start=g.rooms.find(r=>r.kind==='start'),streams=g.pocketSourceStreams??={},key='card:'+id,stream={seed:streams[key]??nativePocketUseSeed(g.seed||1,'card',id)};
 const env={rows,start:start.id,stream,dim:g.room.dimension??0,parent:g.room.parentIndex??-1,absentVisits:0,floor:g.floor,lock:false,target:-1,flags:0,
  emit:()=>{},roll:()=>g.tearRng.next(),voice:cfg=>queueCardVoice(g,cfg),health:n=>g.changeHealth('soul',n)};
 runTransitionProgram(id,!!g.items[451],env);streams[key]=stream.seed;
 const r=g.rooms.find(r=>r.id===env.target);if(!r)return true;
 const p=transitionLanding(g,r);if(!p)return true; // never materialize inside a wall, hazard or reward
 if(r.sealed==='secret'){r.sealed=null;g.world.invalidate();} // continuous-world exit; never unseal a boss/deal gate
 Object.assign(g.player,{...p,vx:0,vy:0,teleportT:.5,teleportDir:'Down'});g.updateRoom();return true;
}
export function transitionPreview(id,lang,cloth){
 const c=transitionPrograms[id];if(!c)return null;
 const zh=lang==='zh',names={2:['shop','商店'],4:['treasure room','宝箱房'],5:['boss room','首领房'],7:['secret room','隐藏房'],24:['planetarium','天文馆']};
 if(!c.types.length)return zh?'返回本层的起始房间。':'Return to the starting room on this floor.';
 const list=c.types.map(t=>names[t][+zh]).join(zh?'，其次是':' or, failing that, the ');
 return (zh?'优先前往未访问的'+list+'；没有对应房间时，传送至普通房。':'Prefer an unvisited '+list+'; fall back to an ordinary room if none exists.')+(cloth&&c.soul?(zh?' 目标未访问时获得一颗魂心。':' Gain a soul heart if the destination is unvisited.'):'')+(cloth&&c.flag?(zh?' 塔罗布的额外入房效果尚未接入。':' The extra Tarot Cloth room effect is not implemented.'):'');
}
