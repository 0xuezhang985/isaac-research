import test from 'node:test';
import assert from 'node:assert/strict';
import fs from 'node:fs';
import {Game} from '../game.js';
import {forcePillEffect} from '../native-pill-pool.js';
import {experimentalDose} from '../experimental-pill.js';
import {nativePillUseSeed} from '../native-player-rng-stream.js';
import {nativePlayerInitRng} from '../native-player-init-rng.js';
import {nativePlayerSize} from '../native-player-size.js';
import {familiarBodyPlan} from '../familiar-variants.js';
const read=p=>JSON.parse(fs.readFileSync(new URL(p,import.meta.url))),q=n=>read('../qa/pill-composition-10365/'+n+'.json'),data=read('../assets/data.json');
const game=seed=>new Game(data,seed),close=(a,b)=>assert.ok(Math.abs(a-b)<=Math.max(1,Math.abs(b))*1e-6,a+' vs '+b);
function dose(g,id,horse=false){g.pocketCard={kind:'pill',color:forcePillEffect(g.pillPool,id)|(horse?2048:0)};return g.useCard();}
test('slot 49 is the original third Player.Init vector, not room or loot RNG',()=>{
 for(const seed of [1,2,17,123,0xffffffff])assert.equal(nativePillUseSeed(seed,49),nativePlayerInitRng({seed,counts:[1,1,50,1]}).vectors[2].records[49][0]);
});
for(const [i,row] of q('experiment').entries())test('case49 original contribution '+i,()=>{
 const [seed,ids,active,maxHp,horse,expected,mask,health,end]=row,plan=experimentalDose(seed,{items:Object.fromEntries(ids.map(id=>[id,1])),active,maxHp});
 assert.equal(plan.seed,end);assert.deepEqual(Object.fromEntries(plan.children.map(id=>[id,1+horse])),expected);
 const flags={6:0,7:0,11:8,12:8,13:16,14:16,15:2,16:2,17:1024,18:1024,47:4,48:4};
 assert.equal(plan.children.reduce((m,id)=>m|flags[id],0),mask);assert.deepEqual(plan.children.flatMap(id=>id===6?[-2*(1+horse),'cleanup']:id===7?[2*(1+horse)]:[]),health);
});
for(const [i,row] of q('size').entries())test('size cache -> layers -> radius '+i,()=>{
 const {pills:[a,b],items,effects,output,layers,radius}=row,got=nativePlayerSize(items,effects,{32:a,33:b});assert.ok(row.returned);
 for(const k in output)close(got.cache[k],output[k]);close(got.radius,radius);
 got.layers.forEach((l,i)=>{for(const k of ['scale','offset'])l[k].forEach((v,j)=>close(v,layers[i][k][j]));});
});
for(const [id,file] of [[10,'fly'],[279,'horse']])for(const [n,e,x,want] of q(file))test('familiar request '+[id,n,e,x],()=>{
 const [variant,count]=id===10?want[0]:want;assert.equal(variant,id===10?33:65);assert.deepEqual(familiarBodyPlan(id,n,[{id,kind:4,count:e}],x),[count]);
});
test('real bodies, inventory independence, cap, teardown and floor persistence',()=>{
 const g=game(11),body=id=>g.familiars.filter(f=>f.item===id).length;
 assert.ok(dose(g,10));assert.equal(body(10),1);assert.ok(dose(g,10,true));assert.deepEqual([body(10),body(279)],[3,1]);
 assert.ok(!g.items[10]&&!g.items[279]);g.addItem(279);g.addItem(10);assert.deepEqual([body(10),body(279)],[5,2]);
 g.newFloor();assert.deepEqual([body(10),body(279)],[5,2]);for(let i=0;i<6;i++)dose(g,10,true);assert.deepEqual([body(10),body(279)],[10,8]);
 assert.equal(game(11).familiars.length,0);
 const sell=game(12);dose(sell,10,true);sell.addItem(279);assert.equal(sell.familiars.filter(f=>f.variant===65).length,2);
 assert.ok(sell.useReverseStars());assert.ok(!sell.items[279]);assert.equal(sell.familiars.filter(f=>f.variant===65).length,1);
});
test('shrinks both rendered body and real collision radius, but does not grant inventory or admit incomplete growth',()=>{
 const g=game(17),s=g.stats.playerScale,r=g.player.r;assert.ok(dose(g,33,true));assert.ok(g.stats.playerScale<s&&g.player.r<r);
 const now=g.player.r;g.newFloor();assert.equal(g.player.r,now);assert.equal(dose(g,32),false);assert.ok(g.pocketCard);assert.equal(g.effects.pillCounts[32],undefined);
});
test('successive experiments change actual gameplay and neither re-use the first seed nor identify twice',()=>{
 const g=game(123),ctrl=game(123);let seed=g.experimentalPillSeed;
 for(const horse of [false,true,false]){
  const before={...g.effects.pillCounts},plan=experimentalDose(seed,{maxHp:g.stats.maxHp});
  assert.ok(dose(g,49,horse));assert.deepEqual(g.lastPillUse.components,plan.children);assert.equal(g.experimentalPillSeed,seed=plan.seed);
  for(const id of plan.children)assert.equal(g.effects.pillCounts[id],(before[id]||0)+1+Number(horse));
  const persistent=g.experimentalPillSeed;g.newFloor();ctrl.newFloor();assert.equal(g.experimentalPillSeed,persistent);
 }
 assert.equal(g.effects.pillCounts[49],4);
});

test('dispatch captures the extra producer that prevents false admission of Larger',()=>{
 for(const [id,big,old,flags,addr,count,mask,calls] of q('dispatch')){
  assert.equal(count,old+1+big);assert.equal(mask,flags|(id===10?512:2048));
  const requests=calls.filter(c=>c[0]!=='0x7abb00');
  assert.deepEqual(requests,id===32?[['0x75e320',[13,1+big]]]:id===10&&big?[['0x930390',[107,1,1]]]:[]);
 }
});
test('pill-only orbitals actually intercept ordinary enemy projectiles; bypass bit 31 still passes',async()=>{
 const {familiarBlocksProjectile}=await import('../familiar-contact-runtime.js');const g=game(15);assert.ok(dose(g,10,true));
 for(const f of g.familiars){const b={x:f.x,y:f.y-8,r:5,flags:[]};assert.ok(familiarBlocksProjectile(f,b));assert.ok(!familiarBlocksProjectile(f,{...b,flags:[31]}));}
});
