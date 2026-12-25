import test from 'node:test';
import assert from 'node:assert/strict';
import fs from 'node:fs';
import crypto from 'node:crypto';
import {createNativeWeaponFlags} from '../native-weapon-flags.js';
import {nativeBrimstoneDecision} from '../native-brimstone-control.js';
const root=new URL('../',import.meta.url),read=p=>fs.readFileSync(new URL(p,root)),digest=p=>crypto.createHash('sha256').update(read(p)).digest('hex');
const e=JSON.parse(read('qa/native-weapon-flags-evidence.json'));
const base=()=>{const q=structuredClone(e.cases[0].input);q.players[0].counts=[];return q;};
test('flags evidence uses original producer and real ownership queries without query replacements',()=>{
  assert.equal(e.peSha256,'3bdfc8bae0dc7e334b76009d0ad45dfbb16ee5f00c06ffbc3a0094e34d44616b');
  assert.equal(e.generatorSha256,digest('scripts/verify-native-weapon-flags.py'));assert.equal(e.harnessSha256,digest('scripts/native_query_harness.py'));
  for(const [p,hash] of Object.entries(e.dependencySha256))assert.equal(hash,digest(`scripts/${p}`));
  assert.equal(e.helperCounts.weaponFlags,e.cases.length);assert.ok(e.helperCounts.has>e.cases.length*10);assert.ok(e.cases.every(r=>r.trace.length===0));
});
for(const [i,row] of e.cases.entries())test(`native weapon flags ${i+1}: ${row.label}`,()=>assert.equal(createNativeWeaponFlags(row.input).weaponFlags(row.query.index),row.native));
test('ordinary Brimstone is flag 4; Soy and Almond share bit 7, not a stackable multiplier',()=>{
  const q=base();q.players[0].counts=[{id:118,value:1}];assert.equal(createNativeWeaponFlags(q).weaponFlags(0),4);
  for(const ids of [[330],[561],[330,561]]){q.players[0].counts=[118,...ids].map(id=>({id,value:1}));assert.equal(createNativeWeaponFlags(q).weaponFlags(0),132);}
});
test('ownership-produced flags drive continuous eligibility; Anti-Gravity cancels that eligibility',()=>{
  const q=base(),weapon={flags34:4,baseDelay:10,charge:0,cooldown:-1,held:true,interpolation:false,target:{x:0,y:0},owner:{x:0,y:0,step:1},player:{field1e68:0},laser:null};
  for(const [ids,expected] of [[[118],false],[[118,330],true],[[118,561],true],[[118,330,222],false]]){
    q.players[0].counts=ids.map(id=>({id,value:1}));weapon.flags34=createNativeWeaponFlags(q).weaponFlags(0);
    assert.equal(nativeBrimstoneDecision(weapon).sustainAllowed,expected);
  }
});
test('player type 28 produces bit 9 separately from item ownership and API snapshots are immutable',()=>{
  const q=base();q.players[0].playerType=28;const before=JSON.stringify(q),api=createNativeWeaponFlags(q);assert.equal(api.weaponFlags(0),512);assert.equal(JSON.stringify(q),before);
  q.players[0].playerType=0;assert.equal(api.weaponFlags(0),512);assert.equal(createNativeWeaponFlags(q).weaponFlags(0),0);assert.throws(()=>api.weaponFlags(9));
});
