// Run from any cwd against captured original instructions; no fixture generated from the port.
import assert from 'node:assert/strict';
import fs from 'node:fs';
import {nativeBoneSlotChange,nativeBoneDamageWrite,boneSlotsCanPick} from '../native-bone-slots.js';
import {boneHudSlots,settledBoneHit} from '../migration/candidates/bone-health/bone-health.js';
const a=fs.readFileSync(process.argv[2]),b=fs.readFileSync(process.argv[3]);assert.deepEqual(a,b);
const {pe,rows}=JSON.parse(a);assert.equal(pe,'3bdfc8bae0dc7e334b76009d0ad45dfbb16ee5f00c06ffbc3a0094e34d44616b');
const names=['maxRed','red','soul','blackMask','bone','boneMask'],from=v=>Object.fromEntries(v.map((x,i)=>[names[i],x]));
let steps=0,hud=0,cracks=0,black=0,dead=0,hit=0,touch=0,rejected=0,compactions=0;
const heroes=new Set();
for(const [start,hero,seq] of rows){
 heroes.add(hero);let h=from(start);
 for(const [op,n,event,result,plain,white] of seq){steps++;
  if(op==='hit'||op==='redFirst'){
   const first=nativeBoneDamageWrite(h,n,op==='redFirst'),s=settledBoneHit(h,n,op==='redFirst');hit++;
   assert.deepEqual(first.h,from(event[2]));assert.equal(s.pool,event[0]);assert.equal(s.dying,event[1]);dead+=Number(s.dying);
   const fx=[];if(s.pool==='shell'){fx.push(['spawn',35,8],['sound',462]);cracks++;}
   for(let i=0;i<s.bursts;i++){fx.push(['spawn',35,9],['sound',80]);black++;}
   assert.deepEqual(fx,event[3]);h=s.h;if(event[2][5]!==result[5])compactions++;
  }else if(op==='touch'){touch++;assert.equal(boneSlotsCanPick(h),event[0]);if(event[0])h=nativeBoneSlotChange(h,'bone',1);else rejected++;}
  else h=nativeBoneSlotChange(h,op,n);
  assert.deepEqual(h,from(result));assert.deepEqual(boneHudSlots(h),plain);assert.deepEqual(boneHudSlots(h,true),white);hud+=2;
 }
}
assert.ok(cracks&&black&&rejected&&dead&&compactions&&heroes.size===5);
console.log(JSON.stringify({sequences:rows.length,steps,hud,cracks,black,dead,hit,touch,rejected,compactions,heroes:[...heroes].sort()},null,2));
