import {nativeInitRngStep} from './native-player-rng-stream.js';
import {bossPrograms} from './boss-rewards-generated.js';
import {availableTrinkets} from './trinket-flags.js';
import {ENEMY_UNIT} from './enemy-behaviors.js';
import {ITEMS} from './content.js';
const step=n=>nativeInitRngStep(n,[5,9,7]);
// The ordinary native reward branch only. The caller supplies inventory, unlocked pool and RNG services.
export function bossPayout({bossId,seed,count,held,index,eligible,draw,remove,globalSeed,red=false,specialState=false}){
 let word=seed>>>0;if(!word)throw RangeError('Boss reward seed must not be zero');
 const next=()=>word=step(word),entry=bossPrograms.rules[bossId]??bossPrograms.rules[0],offers=[];
 const pool=()=>draw(next());
 let program=specialState&&entry.specialState||entry.primary;
 while(program.length===3){
  const [op,id,branches]=program;
  const i=op==='roll'?next()%id:op==='held'?Number(!!held(id)):Number(!!eligible('item',id));program=branches[i];
 }
 const primary=program[0]==='pool'?pool():program[1];if(program[0]==='remove')remove(primary);
 let item=0,trinket=0;
 if(next()%100===0){
  const rare=red?bossPrograms.red:entry.rare;
  if(rare){const id=rare.ids.length===1?rare.ids[0]:rare.ids[next()%rare.ids.length];
   if(eligible(rare.kind,id)){if(rare.kind==='item')item=id;else trinket=id;}}
 }
 const bonus=!!(item||trinket),group=(index|0)+1,add=(kind,id,x,grouped,spawnSeed)=>offers.push({kind,id,x,y:80,group:grouped?Math.max(3,group):0,spawnSeed});
 add('item',primary,count&&bonus?0:count||bonus?-40:0,!!count||!!item,next());
 if(count){const extra=pool();remove(extra);add('item',extra,bonus?-80:40,true,next());}
 if(item){remove(item);add('item',item,count?80:40,true,next());}
 if(trinket)add('trinket',trinket,count?80:40,false,globalSeed());
 return {offers,word};
}
function placeBossReward(g,r,x,y){
 const valid=(a,b)=>g.canStand(a,b,12)&&a>r.x+20&&a<r.x+r.width-20&&b>r.y+20&&b<r.y+r.height-20&&
  !r.pickups.some(p=>!p.gone&&['trinket','item'].includes(p.kind)&&Math.hypot(p.x-a,p.y-b)<34)&&!r.chests.some(p=>!p.opened&&Math.hypot(p.x-a,p.y-b)<34);
 if(valid(x,y))return {x,y};
 for(let radius=16;radius<Math.max(r.width,r.height);radius+=16)for(let i=0;i<16;i++){const a=x+radius*Math.cos(i*Math.PI/8),b=y+radius*Math.sin(i*Math.PI/8);if(valid(a,b))return {x:a,y:b};}
 return {x:r.cx,y:r.cy};
}
export function settleBossEncounter(g,r,e){
 if(r.kind!=='boss'||!r.active||r.bossDead||!r.guardianIds?.includes(e.id))return false;
 if(r.guardianIds.some(id=>r.enemies.some(p=>p.id===id&&p.hp>0)))return false;
 const bossId=bossPrograms.actors[r.guardian]??0,seed=r.bossRewardSeed??(nativeInitRngStep((g.seed^Math.imul(g.floor,169)^r.id)>>>0||1,[1,11,16]));
 const removed=g.bossRemovedItems??=new Set(),used=g.bossUsedTrinkets??=new Set();
 const result=bossPayout({bossId,seed,count:g.items[249]??0,held:id=>g.items[id]??0,index:r.pickups.reduce((m,p)=>!p.gone?Math.max(m,p.optionsPickupIndex||0):m,2),
  eligible:(kind,id)=>{const a=bossPrograms.locks[kind+':'+id];return (!a||g.unlockedRoomRewards.has(a))&&(kind==='item'?!!ITEMS[id]&&!removed.has(id):g.trinketPickup&&availableTrinkets.includes(id)&&!used.has(id));},
  draw:s=>g.drawItem('boss',s),remove:id=>{removed.add(id);for(const rows of Object.values(g.pools))for(const row of rows)if(row.id===id)row.weight=0;},globalSeed:()=>g.tearRng.next()});
 for(const o of result.offers){const xy=placeBossReward(g,r,r.cx+o.x*ENEMY_UNIT,r.cy+o.y*ENEMY_UNIT);
  if(o.kind==='trinket')used.add(o.id);r.pickups.push({kind:o.kind,id:o.id,...xy,age:0,optionsPickupIndex:o.group,spawnSeed:o.spawnSeed,bossReward:true});}
 r.bossDead=true;r.bossRewardLastSeed=result.word;return true;
}
