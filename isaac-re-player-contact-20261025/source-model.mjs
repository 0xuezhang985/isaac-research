// Verification model only, not a gameplay implementation. Bounded ordinary
// prepared NPC/player domain from the pinned original receiver instructions.
import assert from 'node:assert/strict';
const f=Math.fround, view=new DataView(new ArrayBuffer(4));
export const bits=x=>{view.setFloat32(0,x,true);return view.getUint32(0,true);};
export const float=x=>{view.setUint32(0,x,true);return view.getFloat32(0,true);};
const base=0x19000000,stride=0x4000,ptr=i=>i===null?0:base+i*stride;
const hex=n=>'0x'+n.toString(16);

export function modelSourceReceiver(input){
 const q=structuredClone(input),es=q.setup.entities,ctx=q.sourceContext??{},d=q.damage,t=q.target;
 assert.equal(es[t].type,10);assert.equal(es[t].parent,null);assert.equal(q.setup.request.duration,0);
 for(const link of ctx.linkOverrides??[])Object.assign(es[link.index],link);
 const players=es.flatMap((e,i)=>e.type===1?[i]:[]),indices=new Map(es.map((e,i)=>[ptr(i),i]));
 const scoreOwner=source=>{
  for(const key of ['parent','sourceOwner']){const seen=new Set();let i=indices.get(source)??null;
   while(i!==null){if(es[i].type===1)return i;if(seen.has(i))break;seen.add(i);i=es[i][key];}
  }return null;
 };
 const eventOwner=source=>{
  let i=indices.get(source)??null;if(i!==null){if(es[i].type===1)return i;i=es[i].sourceOwner;if(i!==null&&es[i].type===1)return i;}
  const m=q.dynamics[t].motion,dist=i=>{const p=q.dynamics[i].motion,x=f(m.x-p.x),y=f(m.y-p.y);return f(f(y*y)+f(x*x));};
  return players.reduce((a,b)=>dist(b)<dist(a)?b:a);
 };
 const counters=new Map(players.map(i=>[i,ctx.initialCounter??0]));
 // CoopStats stride is 0x68, but 0x4259b0 defines only 0x00..0x63:
 // metadata 12 bytes + memset(88). Last word is copied uninitialized stack data.
 let statsRows=ctx.emptyStats?[]:players.map((i,j)=>[j,0,1,...Array(22).fill(0)]),trace=[],queue=[],requests=[],steps=[];
 let hp=f(d.health),pending=f(d.pendingTotal),counter=d.counter214,room=d.roomFlag,lo=d.pendingLo,hi=d.pendingHi;
 assert.equal(d.pending.length,0);
 const snapshot=()=>({healthBits:bits(hp),maxHealthBits:bits(d.maxHealth),pendingTotalBits:bits(pending),pendingLo:lo,pendingHi:hi,counter210:d.counter210,counter214:counter,roomFlag:room,queue:structuredClone(queue)});
 const source=()=>({players:players.map(i=>({index:i,counter16b8:counters.get(i),counter16bc:counters.get(i)})),statsRows:structuredClone(statsRows),callbacks:structuredClone(trace)});
 const event=(player)=>{
  const m=q.dynamics[t].motion,p=q.dynamics[player].motion,dx=f(m.x-p.x),dy=f(m.y-p.y),length=f(Math.sqrt(f(f(dx*dx)+f(dy*dy)))),inv=length>0?f(1/length):0;
  const x=length>0?f(dx*inv):dx,y=length>0?f(dy*inv):dy;
  return {kind:'player-event',player,event:2,target:t,pointBits:{x:bits(f(m.x-f(x*10))),y:bits(f(m.y-f(y*10)))},directionBits:{x:bits(x),y:bits(y)}};
 };
 for(const r of d.requests){
  assert.ok(Math.abs(r.amount)<=1e6);assert.equal(r.flagsHi,0);assert.equal(r.flagsLo&2,0);
  const s=r.sourceWords,allied=s[2]===1||[1,3,8].includes(s[0])||s[2]===3||!!(s[8]&2)||(s[0]===1000&&[54,45,46,44,37,53,32,78,204,92,90,93].includes(s[1]));
  let accepted=!(!(r.flagsLo&0x2000)&&(es[t].flagsLo&0x20000000)&&allied),amount=f(r.amount),events=[];
  if(accepted&&(r.flagsLo&64)){if(counter>0)accepted=false;else counter=r.cooldown;}
  if(accepted&&d.maxHealth>0){
   if(!(r.flagsLo&0x2000)&&es[t].boss&&players.length>1)amount=f(amount*f(.8));
   if(es[t].flagsHi&0x400000)amount=f(amount+amount);
   queue.push({amountBits:bits(amount),flagsLo:r.flagsLo,flagsHi:r.flagsHi,sourceWords:[...s]});pending=f(pending+amount);lo=(lo|r.flagsLo)>>>0;hi=(hi|r.flagsHi)>>>0;
   let owner=null;
   if(s[9]){owner=scoreOwner(s[9]);trace.push({entry:'0x6a9140',source:hex(s[9])},{entry:'0x6ad2d9',resolvedOwner:hex(ptr(owner))});}
   if(owner!==null){
    trace.push({entry:'0x425ac0',statsObject:'0x1401bbe0',stat:15,player:hex(ptr(owner)),amountBits:bits(amount)});
    if((ctx.mode??1)<2&&!ctx.statsDisabled){
     const id=players.indexOf(owner);let row=statsRows.find(r=>r[0]===id&&r[1]===0);
     if(!row){row=[id,0,1,...Array(22).fill(0)];statsRows.push(row);}row[18]=bits(f(float(row[18])+amount));
    }
    // Bounded SSE unsigned conversion: negative integral result returns UINT_MAX.
    const whole=Math.trunc(amount),delta=whole<0?0xffffffff:whole>>>0;counters.set(owner,(counters.get(owner)+delta)>>>0);
   }
  }else accepted=false;
  if(!(es[t].flagsLo&0x20000000)&&([1,3].includes(s[0])||[1,3].includes(s[2])))room=0;
  if(accepted&&!(es[t].flagsLo&1)){
   const owner=eventOwner(s[9]);events.push(event(owner));
   for(const key of ctx.eventKeys??[])trace.push({entry:'0x9e01b0',key,player:hex(ptr(owner)),event:2,target:hex(ptr(t))});
  }
  requests.push({returned:accepted,damage:snapshot(),source:source(),playerEvents:events});
 }
 for(let tick=0;tick<q.ticks;tick++){
  if(counter>0)counter--;let lethal=null;
  if(!d.blocked)for(const hit of queue){const amount=float(hit.amountBits);if(amount<=0)continue;hp=f(hp-amount);if(hp<=0&&!(hit.flagsLo&1))lethal=hit.sourceWords;}
  if(!lethal){queue=[];pending=0;lo=hi=0;}
  steps.push({damage:snapshot(),source:source(),lethalSource:lethal});if(lethal)break;
 }
 return {requests,steps};
}
