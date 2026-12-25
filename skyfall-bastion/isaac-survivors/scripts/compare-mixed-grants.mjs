import fs from 'node:fs';import path from 'node:path';import {pathToFileURL} from 'node:url';import assert from 'node:assert/strict';
const [aa,bb,stage]=process.argv.slice(2),bytes=fs.readFileSync(aa);assert.ok(bytes.equals(fs.readFileSync(bb)));
const {rows,ids,layouts,schema,xml,pe}=JSON.parse(bytes);
assert.equal(pe,'3bdfc8bae0dc7e334b76009d0ad45dfbb16ee5f00c06ffbc3a0094e34d44616b');assert.equal(xml,'ee567ed920b1bcada61f2a2d65e48563286fe7e8bf00363ad763ac2aa3ae64b7');
const get=f=>import(pathToFileURL(path.resolve(stage,f)));
const {nativeStrengthUse:use,nativeStrengthMaxHearts:max,nativeStrengthRoomClear:clear}=await get('native-strength-health.js');
const {mixedContainerSlots}=await get('mixed-container-slots.js'),{applyCollectiblePickupGrant:grant}=await get('collectible-grant-runtime.js');
const {COLLECTIBLE_PICKUP_GRANTS:cfg}=await get('collectible-pickup-grants.js');
const all=Object.keys(cfg).filter(k=>['maxhearts','hearts','soulhearts','blackhearts'].some(f=>cfg[k][f])).map(Number);assert.deepEqual([...ids].sort((a,b)=>a-b),all);assert.equal(rows.length,ids.length*layouts.length);
let steps=0,kept=0,healedNoCredit=0,creditDebits=0,protectedLast=0;const combinations=new Set(),toRow=g=>schema.map(k=>k==='effects'?g.s.effects.map(e=>[e.kind,e.id,e.count]):['bombs','keys','coins'].includes(k)?g[k]:g.s[k]);
for(const [id,i,hero,expected] of rows){
 const values=Object.fromEntries(layouts[i].map((v,j)=>[schema[j],v])),g={s:{...values,type:hero,disabled:i===4,effects:[]},bombs:values.bombs,keys:values.keys,coins:values.coins,commitTemporaryHealth(h){this.s=h;},changeHealth(op,n){this.s={...this.s,...mixedContainerSlots(this.s,op,n)};}};
 for(let j=0;j<6;j++){const pre=g.s;
  if(j===0)g.s=use(g.s);
  else if(j===1||j===2)grant(g,cfg[id],g.s);
  else if(j===3)g.s=max(g.s,-4);else g.s=clear(g.s);
  assert.deepEqual(toRow(g),expected[j],JSON.stringify({id,i,hero,step:j,actual:toRow(g),expected:expected[j]}));steps++;
  if(g.s.red>g.s.maxRed)kept++;if(j===0&&g.s.bone&&g.s.red>pre.red&&g.s.strengthCredit===pre.strengthCredit)healedNoCredit++;
  if(g.s.otherCredit<pre.otherCredit||g.s.strengthCredit<pre.strengthCredit)creditDebits++;
  if(j===4&&pre.strengthCredit>0&&g.s.maxRed===pre.maxRed)protectedLast++;
 }
 combinations.add(id+':'+i);
}
assert.equal(combinations.size,rows.length);assert.ok(kept&&healedNoCredit&&creditDebits);
console.log(JSON.stringify({sourceIds:ids.length,layouts:layouts.length,sequences:rows.length,steps,kept,healedNoCredit,creditDebits,protectedLast,ids}));
