import test from 'node:test';
import assert from 'node:assert/strict';
import fs from 'node:fs';
import {gunzipSync} from 'node:zlib';
import {resolveResourcePickup} from '../native-resource-pickup-selector.js';
import {nativeFamiliarReward} from '../native-familiar-rewards.js';
const file=s=>new URL(s,import.meta.url),load=s=>JSON.parse(gunzipSync(fs.readFileSync(file(s))));
const data=load('../qa/reward-resource-pipeline/selection.json.gz');
const upstream=load('../qa/familiar-rewards-10356/factory.json.gz');
const flags=['sticky','lucky','goldCoin','goldBomb','blackSack'];
const context=(variant,subtype,seed,mask,mode=0,items=[],ownerType=0)=>({variant,subtype,seed,mode,items,ownerType,unlocks:Object.fromEntries(flags.map((k,i)=>[k,!!(mask&(1<<i))]))});
const cases=[...[...data.matrix,...data.rare].map(([v,s,seed,f,m,ids,t,rv,rs,rng])=>[context(v,s,seed,f?31:0,m,ids,t),{variant:rv,subtype:rs,seed:rng}]),...data.mixed.map(([v,seed,mask,rv,rs,rng])=>[context(v,0,seed,mask),{variant:rv,subtype:rs,seed:rng}])];
test('complete prepared original selector: outputs AND final RNG',()=>{
 assert.equal(data.sha256,upstream.peSha256);assert.equal(cases.length,6278);
 for(const [input,want] of cases)assert.deepEqual(resolveResourcePickup(input),want,JSON.stringify(input));
});
test('batch joins every captured in-scope familiar request; unsupported request types counted separately',()=>{
 const rows=new Map();
 for(const [i,f,v,s,seed,profile,rv,rs,rng] of data.join){
  const [q,[,,events]]=upstream.rows[i], [variant,count,bodySeed,b,t,invalid,h,g,shifts]=q;
  assert.equal(f,variant);assert.ok(events.some(e=>e[0]==='spawn'&&e[1]===5&&e[2]===v&&e[3]===s&&e[4]===seed));
  const result=nativeFamiliarReward({variant,count,seed:bodySeed,shifts},{bff:b,valid:!invalid,playerType:t,trinket22:h,globalNext:()=>g});
  assert.deepEqual(result.spawn,{type:5,variant:v,subtype:s,seed});
  assert.deepEqual(resolveResourcePickup(context(v,s,seed,profile?31:0)),{variant:rv,subtype:rs,seed:rng});
  const profiles=rows.get(i)||[];profiles.push(profile);rows.set(i,profiles);
 }
 const excluded={};let covered=0;
 for(const [i,[,o]] of upstream.rows.entries())for(const e of o[2])if(e[0]==='spawn'){
  if([20,40,69].includes(e[2])){assert.deepEqual(rows.get(i),[0,1]);covered++;}else excluded[e[2]]=(excluded[e[2]]||0)+1;
 }
 assert.equal(rows.size,covered);assert.deepEqual(excluded,data.excluded);
});
test('independent selector rejects unsupported requests instead of granting a penny',()=>{
 const c=context(20,0,5,31);for(const q of [{variant:300},{subtype:99},{seed:0},{mode:5},{ownerType:36},{unlocks:{}}])assert.throws(()=>resolveResourcePickup({...c,...q}),RangeError);
});
test('counterexamples distinguish seven incorrect selector implementations',async()=>{
 const src=fs.readFileSync(file('../native-resource-pickup-selector.js'),'utf8').replace('./native-random-resource.js',file('../native-random-resource.js').href);
 for(const [a,b] of [['state>>>5','state>>>1'],['!(seed&0x8000)','!(state&0x8000)'],['ownerType===25','false'],['items.includes(250)','false'],['mode===7','false'],['unlocks.blackSack','false'],['subtype===4?6:3','3']]){
  assert.equal(src.split(a).length,2);const model=await import('data:text/javascript;base64,'+Buffer.from(src.replace(a,b)).toString('base64'));
  assert.ok(cases.some(([q,w])=>JSON.stringify(model.resolveResourcePickup(q))!==JSON.stringify(w)),'missing witness for '+a);
 }
});
