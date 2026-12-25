// Single ordinary player at the collectible selection window, after higher-priority pocket/effect checks.
// Trinkets 23/28, co-op, and special modes are not silently modeled here.
export const REVIVAL_ITEMS=Object.freeze([11,81,688,212,332,161,311,619]);
export function extraLives(items,catLives,hero){
 return catLives+[11,161,212,311,332,688].reduce((s,id)=>s+(items[id]||0),0)+(hero===31?(items[619]||0):0)+Number(hero===8);
}
export function revivalSelection(items,catLives,hero,collarSeed){
 const tried=[];let item=null,fromCharacter=false;
 function has(id){tried.push(id);return (items[id]||0)>0;}
 if(has(11))item=11;
 else if(hero===8){item=332;fromCharacter=true;}
 else if(has(81))item=81;
 else if(has(688))item=688;
 else if(has(212)&&(collarSeed&1))item=212;
 else if(has(332))item=332;
 else if(has(161))item=161;
 else if(has(311))item=311;
 else if(hero===31&&has(619))item=619;
 const removed=[];let nextCat=catLives;
 if(item===81){nextCat=Math.max(0,catLives-1);for(let copies=items[81];9*copies-8>nextCat;copies--)removed.push(81);}
 else if(item!==null&&item!==212&&!fromCharacter)removed.push(item);
 return {item,tried,removed,catLives:nextCat,fromCharacter};
}
// State written by the ordinary three-source rebuild BEFORE the registered room switch.
export function ordinaryRebuild(item,maxRed,hero,roomKey,direction){
 if(![0,1,2,3,6].includes(hero)||![11,81,212].includes(item))throw RangeError('Unverified revive form');
 const hp=item===81?2:maxRed===0?0:item===11?maxRed:1;
 return {health:{maxRed:item===81?2:maxRed,red:hp,soul:maxRed===0&&item!==81?1:0,blackMask:0,bone:0,boneMask:0,eternal:0,rotten:0},hero,roomKey,direction:direction%4,storedDirection:Math.max(-1,Math.min(7,direction)),transition:{11:7,81:6,212:8}[item]};
}
