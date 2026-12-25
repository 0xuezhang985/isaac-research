// Original bounded floor/clear paths. Mode 37 and challenge masks are prepared contexts, not selectable Skyfall modes.
export const curseStep=seed=>{let s=seed>>>0;s^=s>>>5;s^=s<<9;return (s^(s>>>7))>>>0;};
export function curseDen(floor,hard=false,first=false,late=false,full=false){return floor===13||(floor===1&&!late)?0:full?(hard?3:5):late?(hard?6:10):first?(hard?20:30):(hard?40:80);}
export function rollCurses({seed,den,held,floor,difficulty=0,mode=0,challenge=0,on=0,off=0,alt=0}){
 if(!(seed>>>0))throw new RangeError('Native floor RNG requires a nonzero seed');
 const xl=floor>0&&floor<8&&(floor&1)&&challenge!==44&&difficulty!==2&&difficulty!==3;
 let mask=0;const calls=[];if(den>0){calls.push(['candle']);if(!held&&mode!==18){calls.push(['rng',den]);seed=curseStep(seed);
  if(seed%den===0){seed=curseStep(seed);mask=[xl?2:0,(difficulty===2||difficulty===3||challenge===44)?0:4,1,8,difficulty===2||difficulty===3?0:32,alt?0:64][seed%6];}calls.push(['callback',mask]);}}
 if(mode===37)mask|=76;if(challenge){mask=(mask|on)&~off;if(!xl)mask&=~2;}
 return {mask:mask>>>0,seed:seed>>>0,calls};
}
export const effectiveCurse=(stored,extra=0,forced=0,forbid=0)=>((stored|extra|forced)&~forbid)>>>0;
export function clearCurses(before,request,challenge=0,on=0,off=0){
 let mask=(before&~(request&0xffffff7d))>>>0;if(challenge)mask=((mask|on)&~off)>>>0;
 return {mask,removed:(before&~mask)>>>0};
}
// Preserve all six native outcomes without rerolling. Only enable consumers with real gameplay.
// Darkness lighting, room swapping and double floors must not ship as a badge with no effect.
const supported=4|8|64;
function commit(f,mask){f.nativeCurseMask=mask>>>0;f.curses=mask&supported;f.pendingCurseMask=(mask&~supported)>>>0;}
export function removeFloorCurse(g,request){const f=g.floorFeatures,old=f.nativeCurseMask??f.curses??0,v=clearCurses(old,request);commit(f,v.mask);return v.removed;}
export function floorCurse(g,bit){return !!((g.floorFeatures?.curses??0)&bit);}
export function buildFloorCurses(g){
 // Continuous Skyfall worlds already use (run seed + floor) as their World seed. This is not recovery of Isaac's run -> stage seed array.
 const seed=((g.seed+g.floor)>>>0)||1;
 commit(g.floorFeatures,rollCurses({seed,den:curseDen(g.floor),held:!!g.items[260],floor:g.floor}).mask);
}
export function curseBadges(g,ownedCount){const flags=g.floorFeatures?.curses??0;return Array.from({length:8},(_,i)=>i).filter(i=>flags&(1<<i)).slice(0,Math.max(0,7-ownedCount));}
