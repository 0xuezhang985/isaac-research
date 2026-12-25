// Independent model of the ordinary small-familiar branches of 0x7e33c0,
// 0x7f0df0 and its native vector/heap helpers. Explicit prepared13x7 world.
// This is NOT imported by the game and does NOT generate native grid costs.
const f=Math.fround;
const length=(x,y)=>f(Math.sqrt(f(f(y*y)+f(x*x))));
function gridIndex([x,y]){
 const c=Math.trunc(f(f(f(f(x)-40)/40)+.5)),r=Math.trunc(f(f(f(f(y)-120)/40)+.5));
 return c<0||c>=13||r<0||r>=7?-1:r*13+c;
}
const center=i=>[i%13*40+40,Math.trunc(i/13)*40+120];
function neighbors(i){const c=i%13,r=Math.trunc(i/13);return [c>0?i-1:-1,r>0?i-13:-1,c<12?i+1:-1,r<6?i+13:-1];}
export function lineCheck(q,from,to){
 const dx=f(from[0]-to[0]),dy=f(from[1]-to[1]),d=length(dx,dy);if(d===0)return true;
 const vx=f(f(dx/d)*10),vy=f(f(dy/d)*10),origin=gridIndex(from);let x=from[0],y=from[1],count=0;
 for(let t=0;t<d;t=f(t+10)){
  x=f(x-vx);y=f(y-vy);
  for(const [ox,oy] of [[-5,-5],[-5,5],[5,5],[5,-5]]){
   const i=gridIndex([f(x+ox),f(y+oy)]),cell=q.roomCells.find(c=>c.index===i),cost=i<0?0:q.roomCost[i];
   const collision=i<0?4:cell?.collision??(cost>=3000&&cost<4000?1:cost>999?3:0);
   if(collision!==0)return false;
   if(i!==origin&&cost>900)count++;
  }
 }
 return count<=8;
}
// MSVC min-heap: equal keys do not bubble on push; pop selects the right child
// on equal child costs. Neighbors are visited left/up/right/down.
function push(heap,item,hole=heap.length){
 while(hole>0){const parent=(hole-1)>>1;if(heap[parent].cost<=item.cost)break;heap[hole]=heap[parent];hole=parent;}
 heap[hole]=item;
}
function pop(heap){
 const first=heap[0],last=heap.pop(),n=heap.length;if(n===0)return first;
 let hole=0,child=1;
 while(child+1<n){if(heap[child].cost>=heap[child+1].cost)child++;heap[hole]=heap[child];hole=child;child=hole*2+1;}
 if(child<n){heap[hole]=heap[child];hole=child;}
 push(heap,last,hole);return first;
}
function findPath(q,target){
 q.grid=[...q.roomCost];q.pathFound=false;const heap=[];push(heap,{index:target,cost:0});
 while(heap.length&&!q.pathFound){
  const cur=pop(heap);if(cur.cost>=45)break;
  for(const i of neighbors(cur.index)){
   if(i<0||q.grid[i]<0||q.grid[i]>=951)continue;
   const cost=cur.cost+(q.grid[i]<1?1:7);q.grid[i]=-cost;
   if(i===q.pathIndex)q.pathFound=true;
   push(heap,{index:i,cost});
  }
 }
}
export function pathControl(q,input,{position,speed,rng,calls}){
 let target=gridIndex(position),current=gridIndex([q.x,q.y]);
 if(target>=0&&q.roomCost[target]<=999)q.cachedTarget=[...position];
 else if(q.cachedTarget.some(x=>x!==0))target=gridIndex(q.cachedTarget);
 if(target<0||current<0)throw new RangeError('Unverified outside-grid path branch');
 if(current!==q.pathIndex){
  q.pathDelay=(q.pathDelay-10)>>>0;
  if((q.pathDelay|0)<0){q.pathIndex=current;q.pathDelay=Math.trunc(f(20/Math.max(speed,f(.2))));}
 }
 if(!input.paused&&(input.frame+q.id)%10===0){
  const from=center(current),to=center(gridIndex(position));q.pathClear=lineCheck(q,from,to);
  calls.push({kind:'lineQuery',from,to,args:[0,900,0,0,0],result:q.pathClear});
 }
 let waypoint=[0,0];
 if(q.pathClear&&length(f(position[0]-q.x),f(position[1]-q.y))<750){
  waypoint=position;q.pathCooldown=(q.pathCooldown-10)>>>0;q.pathDelay=(q.pathDelay-50)>>>0;
 }else{
  if(q.pathIndex!==target){
   if(q.roomCost[q.pathIndex]===1000||(q.pathCooldown|0)>0)q.pathCooldown=(q.pathCooldown-1)>>>0;
   else{q.pathCooldown=rng.next()%10+10;findPath(q,target);}
  }
  if(q.pathFound){
   let chosen=q.pathIndex,best=-1000;
   for(const i of neighbors(q.pathIndex))if(i>=0&&q.grid[i]<0&&q.grid[i]>best){best=q.grid[i];chosen=i;}
   waypoint=center(chosen);
  }
 }
 if(waypoint[0]===0&&waypoint[1]===0){q.friction=f(q.friction*f(.85));return;}
 const dx=f(waypoint[0]-q.x),dy=f(waypoint[1]-q.y),d=length(dx,dy);
 if(d<=1){q.friction=f(q.friction*f(.5));return;}
 const strength=f(Math.min(f(d*f(.1)),2)*f(1*speed));q.friction=f(q.friction*f(.7));
 if(q.friction!==0){
  q.vx=f(q.vx+f(f(f(f(dx/d)*strength)*q.step)/q.friction));
  q.vy=f(q.vy+f(f(f(f(dy/d)*strength)*q.step)/q.friction));
 }
}
